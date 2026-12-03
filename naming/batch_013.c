// ===== 004043a0 FUN_004043a0

undefined4 FUN_004043a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00407e80 FUN_00407e80

undefined4 FUN_00407e80(void)

{
  return 1;
}



// ===== 0041b430 FUN_0041b430

undefined4 FUN_0041b430(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x168,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041ecf0 FUN_0041ecf0

uint FUN_0041ecf0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c95800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4140c00041b480);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041faa0 FUN_0041faa0

void FUN_0041faa0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041fa30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Notification");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4ed8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 004238c0 FUN_004238c0

void FUN_004238c0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if (*(int *)(in_ECX + 100) == 0) {
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      FUN_004227e0(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
      }
    }
    else if (*(int **)(in_ECX + 100) != param_1) {
      *(int **)(in_ECX + 100) = param_1;
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
  else {
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      *(undefined4 *)(in_ECX + 100) = 0;
      (**(code **)(*param_1 + 0x4c))();
      *(undefined1 *)(in_ECX + 0xb4) = 0;
      return;
    }
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      FUN_004227e0(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
        (**(code **)(*param_1 + 0x4c))();
        uVar2 = (undefined1)param_1[9];
        goto LAB_004239ab;
      }
    }
    else if (*(int **)(in_ECX + 100) != param_1) {
      *(int **)(in_ECX + 100) = param_1;
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
LAB_004239ab:
  FUN_00713d90(1,uVar2);
  FUN_00427ba0();
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  return;
}



// ===== 0042a540 FUN_0042a540

undefined4 FUN_0042a540(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00429d50(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// ===== 0042e0e0 FUN_0042e0e0

void FUN_0042e0e0(void)

{
  FUN_0042dff0();
  w_memset();
  return;
}



// ===== 0042eac0 FUN_0042eac0

undefined4 FUN_0042eac0(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// ===== 0042fc30 FUN_0042fc30

void FUN_0042fc30(void)

{
  FUN_0042fb40();
  w_memset();
  return;
}



// ===== 004306b0 FUN_004306b0

void FUN_004306b0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (DAT_01953f7c == '\0') {
    (**(code **)(*DAT_01277b7c + 0x90))();
    iStack_4 = param_1 >> 0x1f;
    iStack_8 = param_1;
    iVar1 = FUN_00744dc0(&iStack_8);
    iStack_c = 0;
    FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&iStack_c);
    if (iStack_c != 0) {
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype0",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype1",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype2",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype3",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,*(undefined4 *)(iVar1 + 0x20),&param_1);
      FUN_0042fd70(iStack_c);
    }
  }
  return;
}



// ===== 004315f0 FUN_004315f0

void FUN_004315f0(void)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 local_8;
  uint local_4;
  
  pwVar1 = L"SpinnerMatchPrivacy";
  local_4 = (uint)DAT_01268cf8;
  iVar2 = 0;
  do {
    local_8 = 0;
    FUN_00427b20(pwVar1,&local_8);
    FUN_00430f20(local_8);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_SpinnerMatchPrivacy_00f0fad0)[iVar2 * 0xd];
  } while (pwVar1 != (wchar_t *)0x0);
  pwVar1 = L"txt_MaxSize";
  iVar2 = 0;
  ppuVar3 = &PTR_u_Max_Players_00f0f9d0 + local_4;
  do {
    local_8 = 0;
    FUN_00427b20(pwVar1,&local_8);
    FUN_00b81a47(local_8,*ppuVar3);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_txt_MaxSize_00f0f9c8)[iVar2 * 0xd];
    ppuVar3 = ppuVar3 + 0xd;
  } while (pwVar1 != (wchar_t *)0x0);
  pwVar1 = L"XboxBackButton";
  iVar2 = 0;
  do {
    local_4 = 0;
    FUN_00427b20(pwVar1,&local_4);
    FUN_00430ee0(local_4);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_XboxBackButton_00f0f8c0)[iVar2 * 0xd];
  } while (pwVar1 != (wchar_t *)0x0);
  return;
}



// ===== 00435230 FUN_00435230

void FUN_00435230(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// ===== 00437df0 FUN_00437df0

void FUN_00437df0(void)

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



// ===== 0043a150 FUN_0043a150

void FUN_0043a150(uint *param_1,uint param_2,uint *param_3,uint param_4,char *param_5)

{
  uint uVar1;
  
  while ((param_1 != param_3 || (param_2 != param_4))) {
    uVar1 = 1 << ((byte)param_2 & 0x1f);
    if (*param_5 == '\0') {
      *param_1 = *param_1 & ~uVar1;
    }
    else {
      *param_1 = *param_1 | uVar1;
    }
    if (param_2 < 0x1f) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = 0;
      param_1 = param_1 + 1;
    }
  }
  return;
}



// ===== 0043d120 FUN_0043d120

void FUN_0043d120(undefined4 *param_1)

{
  FUN_0043d090();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 0043d150 FUN_0043d150

void FUN_0043d150(undefined4 *param_1)

{
  FUN_0043d090();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 00446d50 FUN_00446d50

void FUN_00446d50(uint param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c178;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar3 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x2c;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x2c;
    }
    FUN_00446a70(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
  }
  else if (iVar3 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar3) / 0x2c)) {
      FUN_004469c0(&param_1,param_1 * 0x2c + iVar3,*(int *)(in_ECX + 8));
    }
  }
  local_4 = 0xffffffff;
  FUN_005865e0(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 00449be0 FUN_00449be0

void FUN_00449be0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00449820(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0044eb10 FUN_0044eb10

void FUN_0044eb10(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044eaa0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004518c0 FUN_004518c0

void FUN_004518c0(void)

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



// ===== 004533a0 FUN_004533a0

void FUN_004533a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045b630 FUN_0045b630

void FUN_0045b630(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 004638a0 FUN_004638a0

void FUN_004638a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d300;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 4);
  uVar1 = param_3 - param_2 >> 2;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar6 >> 2;
  }
  if (uVar1 != 0) {
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    uVar2 = uVar1;
    if (0x3fffffffU - iVar5 < uVar1) {
      uVar2 = std::length_error::ctor_dtor();
      iVar6 = extraout_ECX;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    if (uVar7 < iVar5 + uVar2) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (uVar7 < iVar5 + uVar2) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar6 >> 2;
        }
        uVar7 = iVar6 + uVar2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      uVar3 = FUN_00461e40(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_00461dc0(param_2,param_3,uVar3);
      FUN_00461e40(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 2;
// ===== 00463eb0 FUN_00463eb0

void FUN_00463eb0(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_4c;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d360;
  local_10 = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_3c = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_34 = param_3[1];
  local_2c = param_3[2];
  local_24 = param_3[3];
  local_1c = param_3[4];
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x28;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x28;
    }
    puVar1 = &uStack_4c;
    if (0x6666666U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x28;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0x6666666 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x28;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = FUN_0045fed0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
// ===== 00467ae0 FUN_00467ae0

undefined4 FUN_00467ae0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g",(double)*param_2,(double)param_2[1]);
  return 1;
}



// ===== 00467db0 FUN_00467db0

undefined4 FUN_00467db0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g",(double)*param_2,(double)param_2[1],
             (double)param_2[2],(double)param_2[3]);
  return 1;
}



// ===== 0046b330 FUN_0046b330

void FUN_0046b330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  in_ECX[5] = param_6;
  in_ECX[6] = param_7;
  in_ECX[7] = param_8;
  in_ECX[8] = param_9;
  in_ECX[9] = param_10;
  in_ECX[10] = param_11;
  in_ECX[0xb] = param_12;
  in_ECX[0xc] = param_13;
  in_ECX[0xd] = param_14;
  in_ECX[0xe] = param_15;
  in_ECX[0xf] = param_16;
  return;
}



// ===== 0046eee0 FUN_0046eee0

undefined4 * FUN_0046eee0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x39) == '\0') {
    uVar1 = param_1[1];
    puVar4 = (undefined4 *)puVar3[1];
    do {
      uVar2 = puVar4[5];
      if ((puVar4[4] == *param_1) && (uVar2 == uVar1)) {
        if (((int)param_1[3] <= (int)puVar4[7]) &&
           (((int)param_1[3] < (int)puVar4[7] || (param_1[2] <= (uint)puVar4[6]))))
        goto LAB_0046ef20;
LAB_0046ef3b:
        puVar5 = (undefined4 *)puVar4[2];
      }
      else {
        if (((int)uVar2 <= (int)uVar1) &&
           (((int)uVar2 < (int)uVar1 || ((uint)puVar4[4] < *param_1)))) goto LAB_0046ef3b;
LAB_0046ef20:
        puVar5 = (undefined4 *)*puVar4;
        puVar3 = puVar4;
      }
      puVar4 = puVar5;
    } while (*(char *)((int)puVar5 + 0x39) == '\0');
  }
  return puVar3;
}



// ===== 0047c9a0 FUN_0047c9a0

void FUN_0047c9a0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_2[3];
  fVar2 = *param_3;
  fVar3 = param_3[3];
  fVar4 = *param_2;
  fVar5 = param_2[2];
  fVar6 = param_3[1];
  fVar7 = param_2[1];
  fVar8 = param_3[2];
  fVar9 = param_3[2];
  fVar10 = param_2[1];
  fVar11 = param_3[1];
  fVar12 = param_2[1];
  fVar13 = param_3[1];
  fVar14 = param_3[2];
  *param_1 = (fVar2 * fVar1 + fVar4 * fVar3 + param_3[1] * fVar5) - param_3[2] * param_2[1];
  param_1[1] = (fVar6 * fVar1 + fVar7 * fVar3 + fVar8 * fVar4) - fVar5 * fVar2;
  param_1[2] = (fVar9 * fVar1 + fVar5 * fVar3 + fVar10 * fVar2) - fVar11 * fVar4;
  param_1[3] = ((fVar1 * fVar3 - fVar2 * fVar4) - fVar12 * fVar13) - fVar14 * fVar5;
  return;
}



// ===== 00487460 FUN_00487460

void FUN_00487460(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f394;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[0x2c] = 0;
  local_4 = 0;
  w_InitializeCriticalSection(uVar1);
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  local_4 = CONCAT31(local_4._1_3_,5);
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x4f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x4f] + 4) = in_ECX[0x4f];
  *(undefined4 *)in_ECX[0x4f] = in_ECX[0x4f];
  *(undefined4 *)(in_ECX[0x4f] + 8) = in_ECX[0x4f];
  in_ECX[0x50] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x51));
  *in_ECX = 0x73727231;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  in_ECX[0x40] = 1;
  *(undefined1 *)((int)in_ECX + 0x105) = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[3] = 0;
  in_ECX[10] = 0x62617265;
  memset(in_ECX + 0x58,0,0x80);
  ExceptionList = local_c;
  return;
}



// ===== 00487660 FUN_00487660

void FUN_00487660(BYTE *param_1,DWORD param_2,undefined8 *param_3)

{
  HCRYPTHASH local_28;
  DWORD local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  CryptCreateHash(DAT_0126dee0,0x8004,0,0,&local_28);
  CryptHashData(local_28,&DAT_010f0be4,DAT_010f0b4c,0);
  CryptHashData(local_28,param_1,param_2,0);
  local_24 = 0x20;
  CryptGetHashParam(local_28,2,(BYTE *)&local_20,&local_24,0);
  if ((int)local_24 < 0x20) {
    memset((void *)((int)&local_20 + local_24),0,0x20 - local_24);
  }
  CryptDestroyHash(local_28);
  *param_3 = local_20;
  param_3[1] = local_18;
  param_3[2] = local_10;
  param_3[3] = local_8;
  return;
}



// ===== 0048e360 FUN_0048e360

int FUN_0048e360(void)

{
  int iVar1;
  
  DAT_012768ec = DAT_012768ec + -1;
  if (DAT_012768ec == 0) {
    FUN_004b8500();
    FUN_004b8970();
    FUN_00480730();
    FUN_0046e3c0();
    FUN_00488c70();
    FUN_00482f60();
    iVar1 = DAT_01277b18;
    if (DAT_01277b18 != 0) {
      FUN_004b8380();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    FUN_004b84d0();
  }
  return DAT_012768ec;
}



// ===== 00499040 FUN_00499040

undefined4 FUN_00499040(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if ((undefined4 *)piVar2[2] == param_1) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 != piVar1) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar2,DAT_011e86d8);
  }
  iVar3 = param_1[1];
  param_1[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    (**(code **)*param_1)(1);
  }
  return 1;
}



// ===== 0049b970 FUN_0049b970

void FUN_0049b970(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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



// ===== 0049e7f0 FUN_0049e7f0

void FUN_0049e7f0(void)

{
  uint3 uVar1;
  float *in_ECX;
  
  uVar1 = FUN_00487f60();
  *in_ECX = -0.0 - (float)uVar1 * DAT_0126e4b8;
  uVar1 = FUN_00487f60();
  in_ECX[1] = (float)uVar1 * DAT_0126e4b8;
  uVar1 = FUN_00487f60();
  in_ECX[2] = (in_ECX[1] - *in_ECX) * (float)uVar1 * DAT_0126e4b8 + *in_ECX;
  return;
}



// ===== 004a87f0 FUN_004a87f0

undefined4 FUN_004a87f0(void)

{
  int iVar1;
  undefined4 local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e317cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = std::bad_alloc::ctor_dtor(0xb0,DAT_01106d90 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = Anim::AnimAction::ctor_dtor(DAT_012779dc);
  }
  ExceptionList = local_10;
  return local_30;
}



// ===== 004aa6b0 FUN_004aa6b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004aa6b0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = 0.0;
  iVar5 = 0;
  iVar4 = -1;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    piVar6 = (int *)(in_ECX + 8);
    do {
      iVar1 = *piVar6;
      fVar7 = *(float *)(in_ECX + 0x48) - *(float *)(iVar1 + 0xc);
      fVar2 = *(float *)(in_ECX + 0x4c) - *(float *)(iVar1 + 0x10);
      fVar3 = *(float *)(in_ECX + 0x50) - *(float *)(iVar1 + 0x14);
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
      if (_DAT_01277a08 < ABS(fVar7 - DAT_012779f8)) {
LAB_004aa84b:
        fVar7 = fVar2 * fVar2 + fVar7 * fVar7 + fVar3 * fVar3;
        if (*(float *)(iVar1 + 0x1c) <= ABS(fVar7)) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0 - SQRT(fVar7) / *(float *)(iVar1 + 0x18);
        }
      }
      else {
        if (_DAT_01277a0c < ABS(fVar2 - DAT_012779fc)) goto LAB_004aa84b;
        if (_DAT_01277a10 < ABS(fVar3 - DAT_01277a00)) goto LAB_004aa84b;
        fVar7 = 1.0;
      }
      *(float *)(iVar1 + 0x20) = fVar7;
      if (fVar8 < fVar7) {
        iVar4 = iVar5;
        fVar8 = fVar7;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x2c));
    if (-1 < iVar4) {
      return (float10)*(float *)(*(int *)(in_ECX + 8 + iVar4 * 4) + 0x24);
    }
  }
  return (float10)0;
}



// ===== 004b0610 FUN_004b0610

uint FUN_004b0610(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x60);
  if (((uVar2 != 0) && (*(int *)(in_ECX + 100) == 0)) &&
     (piVar1 = (int *)(uVar2 + 0x24), uVar2 = 0, *piVar1 != 0)) {
    uVar2 = FUN_00488ca0(DAT_01277a64);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_004af810();
      if ((uVar2 == 0xffffffff) || (uVar2 == *(uint *)(*(int *)(in_ECX + 0x60) + 0x28))) {
        return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x60) >> 8),
                        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x60) + 0x24) + 0x84));
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 004b55d0 FUN_004b55d0

int FUN_004b55d0(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint *in_ECX;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_c;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  uVar5 = 0;
  uVar4 = ~uVar1;
  uVar7 = 0;
  local_c = 0;
  while ((uVar4 & 1) == 0) {
    uVar4 = __allshr();
    bVar6 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    bVar3 = SCARRY4(local_c,(uint)bVar6);
    local_c = local_c + (uint)bVar6;
    if ((-1 < local_c) && ((local_c != 0 && !bVar3 || (0xff < uVar5)))) goto LAB_004b5633;
  }
  uVar7 = __allshl();
LAB_004b5633:
  *in_ECX = uVar1 | (uint)uVar7;
  in_ECX[1] = uVar2 | (uint)((ulonglong)uVar7 >> 0x20);
  return uVar5 * 4;
}



// ===== 004bd630 FUN_004bd630

void FUN_004bd630(void)

{
  int in_ECX;
  
  FUN_004bcfa0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004bd910 FUN_004bd910

void FUN_004bd910(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004bcfa0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004cd880 FUN_004cd880

void FUN_004cd880(void)

{
  FUN_004f5780();
  FUN_004f6b40();
  return;
}



// ===== 004cf2f0 FUN_004cf2f0

void FUN_004cf2f0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xb0))(param_1);
  if (iVar1 == 0) {
    if ((short)in_ECX[0x58] != -1) {
      FUN_004ce4d0();
      return;
    }
    FUN_004f9ae0(*(undefined4 *)(in_ECX[0x5c] + 0x48));
    FUN_004ce4d0();
  }
  return;
}



// ===== 004d5030 FUN_004d5030

void FUN_004d5030(void)

{
  FUN_004d3d90();
  return;
}



// ===== 004dc410 FUN_004dc410

void FUN_004dc410(void)

{
  FUN_004dafd0();
  return;
}



// ===== 004e8df0 FUN_004e8df0

void FUN_004e8df0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// ===== 004e90f0 FUN_004e90f0

void FUN_004e90f0(void)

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



// ===== 004eabc0 FUN_004eabc0

void FUN_004eabc0(void)

{
  FUN_00480d20();
  return;
}



// ===== 004eaed0 FUN_004eaed0

undefined4 FUN_004eaed0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// ===== 004ee180 FUN_004ee180

void FUN_004ee180(void)

{
  return;
}



// ===== 004ee830 FUN_004ee830

void FUN_004ee830(void)

{
  int in_ECX;
  
  FUN_004ee5f0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004efc00 FUN_004efc00

void FUN_004efc00(void)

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



// ===== 004f46a0 FUN_004f46a0

void FUN_004f46a0(void)

{
  int in_ECX;
  
  FUN_004f4630();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f7f40 FUN_004f7f40

void FUN_004f7f40(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005064c0 FUN_005064c0

void FUN_005064c0(void)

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



// ===== 00506630 FUN_00506630

void FUN_00506630(void)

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



// ===== 0050b500 FUN_0050b500

void FUN_0050b500(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 *param_6)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  *in_ECX = param_1;
  in_ECX[1] = *param_2;
  in_ECX[2] = param_2[1];
  in_ECX[3] = param_2[2];
  in_ECX[5] = param_4;
  in_ECX[4] = param_3;
  *(undefined1 *)(in_ECX + 6) = param_5;
  in_ECX[7] = *param_6;
  return;
}



// ===== 0050cd70 FUN_0050cd70

undefined4 * FUN_0050cd70(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_46 [42];
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e35801;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -6);
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  IO::Resource::ctor_dtor(in_ECX + 0x10,0,1);
  local_4 = 1;
  std::bad_alloc::ctor_dtor(local_1c);
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 00513cb0 FUN_00513cb0

void FUN_00513cb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0051c7d0 FUN_0051c7d0

void FUN_0051c7d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0051c080(param_1,param_2,param_3);
  return;
}



// ===== 00532450 FUN_00532450

void FUN_00532450(int param_1)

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



// ===== 00536260 FUN_00536260

void FUN_00536260(void)

{
  return;
}



// ===== 00536840 FUN_00536840

undefined4 FUN_00536840(undefined2 *param_1,ushort param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  int in_ECX;
  
  uVar2 = param_2;
  puVar1 = param_1;
  *param_1 = 0;
  param_1 = (undefined2 *)0x0;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)*(ushort *)(in_ECX + 0x14) * 2,(uint)param_2 * 2,&param_1);
  *puVar1 = *(undefined2 *)(in_ECX + 0x14);
  *(short *)(in_ECX + 0x14) = *(short *)(in_ECX + 0x14) + uVar2;
  return 0x800;
}



// ===== 0053a340 FUN_0053a340

int FUN_0053a340(int param_1,int param_2)

{
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return aiStack_14[param_1] + param_2;
}



// ===== 00546c20 FUN_00546c20

void FUN_00546c20(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x4d4) == 0.0) {
    *(undefined4 *)(in_ECX + 0x4d4) = *(undefined4 *)(in_ECX + 0x4cc);
  }
  return;
}



// ===== 0054e220 FUN_0054e220

int * FUN_0054e220(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  int aiStack_28 [2];
  
  piVar1 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x10))();
  iVar3 = 0;
  if (0 < unaff_EDI) {
    iVar4 = 0;
    while( true ) {
      aiStack_28[1] = 8;
      iVar5 = *param_2 + iVar4;
      aiStack_28[0] = iVar5;
      piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 8,4);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 0xc,4);
      (**(code **)(*piVar2 + 0x1c))(iVar5 + 0x10,4);
      aiStack_28[0] = 0;
      (**(code **)(*param_1 + 0x1c))(aiStack_28,4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
      if (unaff_EDI <= iVar3) break;
      param_2 = piVar1;
    }
  }
  return param_1;
}



// ===== 00552c70 FUN_00552c70

ushort * FUN_00552c70(int param_1,undefined4 param_2,void *param_3,rsize_t param_4)

{
  rsize_t _DstSize;
  ushort *puVar1;
  int in_ECX;
  
  _DstSize = param_4;
  puVar1 = (ushort *)FUN_00558880(&param_4,param_2,0x10,param_4);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)),_DstSize,param_3,_DstSize);
  return puVar1;
}



// ===== 00557120 FUN_00557120

void FUN_00557120(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_EDI;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2ac;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  float local_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  float local_220;
  float fStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 local_210 [524];
  
  if (0 < *(int *)(in_ECX + 0x29c)) {
    FUN_0057eeb0(in_ECX);
    local_250 = 0x3f000000;
    piVar1 = (int *)DAT_0127967c[1];
    uStack_28c = 0xbf000000;
    local_290 = 0;
    uStack_288 = 0;
    uStack_284 = 0;
    local_280 = 0;
    uStack_27c = 0;
    uStack_274 = 0;
    uStack_268 = 0;
    local_270 = 0.5 / ((float)DAT_0110127c * 8.0) + 0.5;
    uStack_24c = 0;
    uStack_248 = 0;
    uStack_244 = 0;
    local_240 = 0;
    uStack_23c = 0xbf000000;
    uStack_238 = 0;
    uStack_234 = 0;
    uStack_278 = 0x3f800000;
    fStack_26c = 0.5 / (float)DAT_0110127c + 0.5;
    uStack_264 = 0x3f800000;
    local_230 = 0;
    uStack_22c = 0;
    uStack_228 = 0x3f800000;
    uStack_224 = 0;
    uStack_218 = 0;
    uStack_214 = 0x3f800000;
    if (0 < param_1) {
      local_2b8 = 0;
      local_2bc = 0;
      local_2ac = param_1;
      local_220 = local_270;
      fStack_21c = fStack_26c;
// ===== 0055cd60 FUN_0055cd60

void FUN_0055cd60(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  iVar2 = param_1[1];
  if (iVar2 < 1) {
    return;
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar2;
  iVar2 = std::bad_alloc::ctor_dtor(iVar2,&DAT_011e86e0);
  *in_ECX = iVar2;
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined1 *)(iVar2 + *in_ECX) = *(undefined1 *)(iVar2 + iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[1]);
  }
  return;
}



// ===== 0055cdc0 FUN_0055cdc0

void FUN_0055cdc0(void)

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



// ===== 00563a30 FUN_00563a30

void FUN_00563a30(void)

{
  FUN_005636c0();
  return;
}



// ===== 0057cd90 FUN_0057cd90

void FUN_0057cd90(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0057ca40(piVar6[1]);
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



// ===== 0057f640 FUN_0057f640

void FUN_0057f640(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 00584670 FUN_00584670

void FUN_00584670(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00584480(uVar3,param_2,&param_3);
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
// ===== 00586cd0 FUN_00586cd0

void FUN_00586cd0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_00586120(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00586d16:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00586d1b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00586d16;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00586d1b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 0058eea0 FUN_0058eea0

void FUN_0058eea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cc60(param_1,param_2,param_3);
  return;
}



// ===== 005a4d10 FUN_005a4d10

void FUN_005a4d10(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x35c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005a8ff0 FUN_005a8ff0

void FUN_005a8ff0(void)

{
  int iVar1;
  
  FUN_005b24d0();
  iVar1 = FUN_005b2470();
  if (iVar1 == 5) {
    FUN_0059be20();
    return;
  }
  if (iVar1 == 6) {
    FUN_005a31a0();
    return;
  }
  if (iVar1 == 7) {
    FUN_005a3940();
    return;
  }
  return;
}



// ===== 005aa1f0 FUN_005aa1f0

void FUN_005aa1f0(void)

{
  if (DAT_01279d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d04)(1);
  }
  DAT_01279d04 = (undefined4 *)0x0;
  return;
}



// ===== 005b1290 FUN_005b1290

void FUN_005b1290(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// ===== 005b28d0 FUN_005b28d0

void FUN_005b28d0(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00587d40((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00587d40(0);
  return;
}



// ===== 005b4b50 FUN_005b4b50

void FUN_005b4b50(void)

{
  thunk_FUN_0046bd30();
  return;
}



// ===== 005b5750 FUN_005b5750

void FUN_005b5750(void)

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



// ===== 005b95f0 FUN_005b95f0

int FUN_005b95f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1);
  if (iVar1 != 0) {
    FUN_005b9040(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



// ===== 005bb4c0 FUN_005bb4c0

void FUN_005bb4c0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005d87a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005bf7e0 FUN_005bf7e0

void FUN_005bf7e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005ca640 FUN_005ca640

undefined4 * FUN_005ca640(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005d4110 FUN_005d4110

void FUN_005d4110(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  return;
}



// ===== 005d73b0 FUN_005d73b0

void FUN_005d73b0(void)

{
  FUN_005d6f00();
  return;
}



// ===== 005d7520 FUN_005d7520

void FUN_005d7520(void)

{
  FUN_005d6ea0();
  return;
}



// ===== 005e36f0 FUN_005e36f0

uint FUN_005e36f0(float *param_1,undefined4 *param_2,int param_3,float param_4,float *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar8;
  float fVar10;
  float fVar11;
  float local_90;
  float local_8c;
  float local_88;
  undefined8 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [4];
  float *local_5c;
  undefined4 local_50;
  undefined1 local_40 [4];
  float *local_3c;
  float local_28;
  undefined1 local_20 [32];
  
  local_64 = *(float *)(param_3 + 0x1c);
  local_6c = *(float *)(param_3 + 0x14);
  local_90 = (float)param_2[5];
  local_88 = (float)param_2[7];
  iVar3 = in_ECX[1];
  fVar11 = (float)param_2[6] - *(float *)(param_3 + 0x18);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar4 = iVar3 * 0x5c;
  if (*(float *)(uVar4 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) <= fVar11) {
    uVar4 = FUN_005e6e40();
    local_6c = local_6c - local_90;
    local_64 = local_64 - local_88;
    fVar10 = SQRT(local_6c * local_6c + 0.0 + local_64 * local_64);
    local_84 = (double)(CONCAT44(local_84._4_4_,fVar10 - 0.0) & 0xffffffff7fffffff);
    if (0.0001 < (float)local_84) {
      iVar3 = in_ECX[1];
      if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      fVar1 = *param_1;
      fVar10 = *(float *)(iVar3 * 0x5c + 0x74 + **(int **)(DAT_01279d80 + 0x3c0)) / fVar10;
      local_6c = fVar10 * local_6c;
      local_68 = fVar10 * 0.0;
      local_64 = local_64 * fVar10;
      fVar11 = SQRT((fVar11 * 2.0) / DAT_010f41b0);
      iVar3 = 0;
      local_84 = (double)CONCAT44(local_84._4_4_,fVar11);
      if (((fVar1 == 1.4013e-45) || (fVar1 == 5.60519e-45)) || (fVar1 == 4.2039e-45)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      pfVar6 = (float *)(iVar5 * 0x5c);
      fVar10 = *(float *)((int)pfVar6 + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
      if (param_5 != (float *)0x0) {
        if (param_5[1] != 0.0) {
// ===== 005f9270 FUN_005f9270

float10 FUN_005f9270(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x20) != '\0') goto LAB_005f936b;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if (0.0001 < ABS(*(float *)(in_ECX + 0x7c) - 0.0)) {
LAB_005f934d:
    fVar1 = (float10)_CIatan2();
    *(float *)(in_ECX + 0x14) = -(float)fVar1;
  }
  else if (0.0001 < ABS(SQRT(*(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
                             *(float *)(in_ECX + 0x80) * *(float *)(in_ECX + 0x80)) - 0.0))
  goto LAB_005f934d;
  *(undefined1 *)(in_ECX + 0x20) = 1;
LAB_005f936b:
  return (float10)*(float *)(in_ECX + 0x14);
}



// ===== 005f9970 FUN_005f9970

float10 FUN_005f9970(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  if (((param_1 != 3) && (param_2 != 3)) && ((param_3 <= param_4 || (param_4 <= param_5)))) {
    return (float10)(((float)param_2 * 50.0 + (float)param_1 * 20.0 + 1000.0) - param_3);
  }
  return (float10)0;
}



// ===== 005fb260 FUN_005fb260

float10 FUN_005fb260(int param_1,int param_2,float param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined8 local_1c;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_1c._0_4_ = *(float *)(param_2 + 0x14) - *(float *)(param_4 + 0x14);
  local_1c._4_4_ = *(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18);
  local_14 = *(float *)(param_2 + 0x1c) - *(float *)(param_4 + 0x1c);
  FUN_00598270(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((710.0 - local_4) - (float)fVar4 * 0.5);
  }
  local_20 = 0;
  FUN_005efdb0(local_c,&local_20);
  FUN_00608d20(local_c);
  uVar2 = FUN_006083a0(0,1,&local_10,0);
  uVar3 = FUN_006083a0(local_20,1,0,0);
  fVar4 = (float10)FUN_005f9ae0(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)FUN_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)10.0);
  if (0.0 < param_3) {
    cVar1 = FUN_005dabf0(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// ===== 00600080 FUN_00600080

void FUN_00600080(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2e6 [2];
  int local_2e4;
  undefined4 local_2e0;
  int local_2dc;
  ushort *local_2d8;
  undefined1 local_2d4 [4];
  undefined1 local_2d0 [8];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  undefined1 local_2b0 [8];
  int local_2a8;
  int local_2a4;
  int local_2a0;
  undefined1 local_290 [16];
  undefined4 local_280;
  undefined1 local_270 [96];
  char local_210;
  int *local_194;
  uint local_190;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb11;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2e6 + -0x12);
  ExceptionList = &local_c;
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  local_2d8 = (ushort *)(in_ECX + 8);
  local_2e4 = 0;
  local_2dc = in_ECX;
  do {
    FUN_005e6e40(uVar2);
    FUN_005da4a0(param_1[2],param_1[3],local_2e4,local_290);
    if ((((*local_2d8 & 0xfff) == 0xffe) &&
        (uVar3 = 1 << ((byte)local_2e4 & 0x1f), (uVar3 & *(ushort *)(in_ECX + 4)) != 0)) &&
       ((uVar3 & *(ushort *)(in_ECX + 2)) != 0)) {
      FUN_006015e0();
      local_4 = 0;
      FUN_004e8df0(0xfe);
      FUN_00601680(local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
      gaia::AIMap_GridPath::ctor_dtor();
      local_4._0_1_ = 1;
      if (local_210 == '\0') {
        FUN_005d95e0(local_280);
      }
      else {
        iVar4 = FUN_006080b0(local_270,1,0);
        if (iVar4 < 1) {
          if (3 < local_190) {
            if (*param_3 < 0xfee) {
              iVar4 = *param_3 + 1;
              *param_3 = iVar4;
              FUN_005d8ce0(local_2e4,iVar4);
              piVar6 = (int *)*local_194;
              if (piVar6 != local_194) {
                do {
                  uVar1 = *(undefined4 *)piVar6[2];
                  FUN_005e6e40();
                  FUN_005e8cd0(uVar1,local_2d0);
// ===== 00608e70 FUN_00608e70

void FUN_00608e70(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// ===== 0060be10 FUN_0060be10

float10 FUN_0060be10(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(param_1 * 0x60 + 0x10 + *(int *)(in_ECX + 0x60)));
}



// ===== 0060c280 FUN_0060c280

undefined4 FUN_0060c280(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)(param_1 * 0x80) >> 8),
                  *(int *)(param_1 * 0x80 + 0x60 + *(int *)(in_ECX + 0x10)) != 0);
}



// ===== 006224f0 FUN_006224f0

void FUN_006224f0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00620710();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006379d0 FUN_006379d0

void FUN_006379d0(void)

{
  return;
}



// ===== 00639d20 FUN_00639d20

void FUN_00639d20(int param_1)

{
  int iVar1;
  
  FUN_0065cc60(param_1 + 1);
  iVar1 = 0x10;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063e710 FUN_0063e710

void FUN_0063e710(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0064fd30 FUN_0064fd30

void FUN_0064fd30(void)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined *puVar9;
  bool bVar10;
  undefined1 local_1e [2];
  uint local_1c;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar9 = DAT_0153d858;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43dc8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(local_1e + -0x12);
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0xef0) != '\0') && (*(char *)(in_ECX + 0xef1) == '\0')) {
    uVar6 = *(uint *)(in_ECX + 0xea8);
    if ((uVar6 != 0) && (*(uint *)(in_ECX + 0xf00) < uVar6)) {
      bVar10 = DAT_0153d858 == (undefined *)0x0;
      *(uint *)(in_ECX + 0xf00) = uVar6;
      if (bVar10) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_0153d858 == (undefined *)0x0) {
          if ((DAT_0153d854 & 1) == 0) {
            DAT_0153d854 = DAT_0153d854 | 1;
            local_4 = 0;
            FUN_00633920(1,"dyconet:bandwidth-test");
            local_4 = 0xffffffff;
          }
          DAT_0153d858 = &DAT_0153d848;
        }
        puVar9 = DAT_0153d858;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        FUN_006337a0(puVar9,"bandwidth test new known good %d kbps",*(uint *)(in_ECX + 0xf00) / 1000
                    );
      }
    }
    puVar9 = DAT_0153d844;
    uVar6 = *(uint *)(in_ECX + 0xea4);
    if ((uVar6 != 0) && ((*(uint *)(in_ECX + 0xf04) == 0 || (uVar6 < *(uint *)(in_ECX + 0xf04))))) {
      bVar10 = DAT_0153d844 == (undefined *)0x0;
      *(uint *)(in_ECX + 0xf04) = uVar6;
      if (bVar10) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_0153d844 == (undefined *)0x0) {
          if ((DAT_0153d854 & 2) == 0) {
            DAT_0153d854 = DAT_0153d854 | 2;
            local_4 = 1;
            FUN_00633920(1,"dyconet:bandwidth-test");
            local_4 = 0xffffffff;
          }
          DAT_0153d844 = &DAT_0153d838;
        }
        puVar9 = DAT_0153d844;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        FUN_006337a0(puVar9,"bandwidth test new known bad %d kbps",*(uint *)(in_ECX + 0xf04) / 1000)
        ;
      }
// ===== 00656250 FUN_00656250

void FUN_00656250(void)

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



// ===== 0065cca0 FUN_0065cca0

void FUN_0065cca0(undefined4 param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(uint *)(in_ECX + 0x18) == uVar2;
  if (*pbVar1 == 0) {
    *(bool *)param_1 =
         (*(byte *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) & (byte)(1 << ((byte)uVar2 & 7))) != 0;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  }
  return;
}



// ===== 00662cb0 FUN_00662cb0

void FUN_00662cb0(void)

{
  return;
}



// ===== 0066a0a0 FUN_0066a0a0

void FUN_0066a0a0(void)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint local_8;
  undefined4 local_4;
  
  w_timeGetTime(&local_8);
  if ((*(int *)(in_ECX + 0x10) == 0) && (*(int *)(in_ECX + 0x14) == -0x80000000)) {
    *(uint *)(in_ECX + 0x10) = local_8;
    *(undefined4 *)(in_ECX + 0x14) = local_4;
  }
  uVar7 = *(uint *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x10);
  if (uVar7 <= local_8) {
    if (0x14 < (int)((local_8 - *(int *)(in_ECX + 0x10)) / *(uint *)(in_ECX + 0x2c))) {
      *(undefined4 *)(in_ECX + 0x178) = 0;
      *(undefined4 *)(in_ECX + 0x180) = 0;
      *(undefined4 *)(in_ECX + 0x184) = 0;
      w_memset(in_ECX + 0x38,0,0x140);
      *(uint *)(in_ECX + 0x10) = local_8;
      *(undefined4 *)(in_ECX + 0x14) = local_4;
      *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(in_ECX + 0x30);
      *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(in_ECX + 0x28);
      return;
    }
    while (uVar7 <= local_8) {
      iVar5 = (*(int *)(in_ECX + 0x34) + 4) * 0x10;
      iVar6 = *(int *)(in_ECX + 0x34) * 0x10;
      *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) - *(int *)(iVar6 + 0x38 + in_ECX);
      uVar3 = *(uint *)(iVar5 + in_ECX);
      puVar1 = (uint *)(in_ECX + 0x180);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 - uVar3;
      *(int *)(in_ECX + 0x184) =
           (*(int *)(in_ECX + 0x184) - *(int *)(iVar5 + 4 + in_ECX)) - (uint)(uVar7 < uVar3);
      *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) + *(int *)(in_ECX + 0x18);
      puVar1 = (uint *)(in_ECX + 0x180);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + *(uint *)(in_ECX + 0x20);
      puVar2 = (undefined8 *)(iVar6 + 0x38 + in_ECX);
      *(int *)(in_ECX + 0x184) =
           *(int *)(in_ECX + 0x184) + *(int *)(in_ECX + 0x24) +
           (uint)CARRY4(uVar7,*(uint *)(in_ECX + 0x20));
      *puVar2 = *(undefined8 *)(in_ECX + 0x18);
      puVar2[1] = *(undefined8 *)(in_ECX + 0x20);
      *(int *)(in_ECX + 0x34) = (*(int *)(in_ECX + 0x34) + 1) % 0x14;
      puVar1 = (uint *)(in_ECX + 0x10);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + *(uint *)(in_ECX + 0x2c);
      *(int *)(in_ECX + 0x14) =
           *(int *)(in_ECX + 0x14) + (uint)CARRY4(uVar7,*(uint *)(in_ECX + 0x2c));
      *(undefined4 *)(in_ECX + 0x14) = 0;
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x20) = 0;
      *(undefined4 *)(in_ECX + 0x24) = 0;
      if (*(uint *)(in_ECX + 0x188) < *(uint *)(in_ECX + 0x28)) {
        iVar5 = *(uint *)(in_ECX + 0x188) + *(int *)(in_ECX + 0x2c);
        fVar4 = (float)iVar5;
        *(int *)(in_ECX + 0x188) = iVar5;
        if (iVar5 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)(in_ECX + 0x18c) = 1000.0 / fVar4;
      }
      uVar7 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x10);
    }
  }
  return;
}



// ===== 0066a600 FUN_0066a600

void FUN_0066a600(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    FUN_00669400(3);
  }
  if (*(int *)(in_ECX + 0x8074) == 0) {
    FUN_00670c30(6);
  }
  return;
}



// ===== 0067af60 FUN_0067af60

void FUN_0067af60(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x149) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x149) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x149);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x149);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x149);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x149);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 0067baa0 FUN_0067baa0

void FUN_0067baa0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x14) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x14) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00686d70 FUN_00686d70

void FUN_00686d70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_006840a0();
  FUN_006840a0();
  for (iVar1 = *(int *)(param_1 + 0x50); iVar1 != param_1 + 0x58; iVar1 = *(int *)(iVar1 + 0x50)) {
    if (*(int *)(param_2 + 0xb0) == *(int *)(param_3 + 0xb0)) {
      rand();
    }
    FUN_00686380(iVar1);
  }
  return;
}



// ===== 0068a020 FUN_0068a020

void FUN_0068a020(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47ddb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined1 *)(iVar2 + 0x189) = (undefined1)uStack_4;
  *(undefined4 *)(iVar2 + 0x184) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068aea0 FUN_0068aea0

void FUN_0068aea0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068aaa0();
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 0068c880 FUN_0068c880

undefined4 FUN_0068c880(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    iVar1 = FUN_00636b90(param_1 + 0x46,in_ECX + 0x46,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0x44);
  }
  if (cVar2 != '\0') {
    if (*(char *)(param_1 + 0x4e) == '\0') {
      iVar1 = FUN_00636b90(param_1 + 0x50,in_ECX + 0x50,0x10);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)(in_ECX + 0x4e);
    }
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 00690cf0 FUN_00690cf0

void FUN_00690cf0(int param_1,wchar_t *param_2)

{
  int in_ECX;
  int iVar1;
  wchar_t *pwVar2;
  int *piVar3;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  if ((param_1 != 0) && (*(uint *)(in_ECX + 0x12d0) < 3)) {
    memset(local_40,0,0x40);
    wcsncpy_s(local_40,0x20,param_2,0x1f);
    local_2 = 0;
    piVar3 = (int *)(*(int *)(in_ECX + 0x12c4) +
                    ((uint)(*(int *)(in_ECX + 0x12cc) + *(int *)(in_ECX + 0x12d0)) % 0x14) * 0x44);
    *piVar3 = param_1;
    pwVar2 = local_40;
    for (iVar1 = 0x10; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *(int *)pwVar2;
      pwVar2 = pwVar2 + 2;
    }
    if (*(int *)(in_ECX + 0x12d0) == 0x14) {
      *(int *)(in_ECX + 0x12cc) = *(int *)(in_ECX + 0x12cc) + 1;
      return;
    }
    *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + 1;
  }
  return;
}



// ===== 00692330 FUN_00692330

void FUN_00692330(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 auStack_60 [10];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  TypeDescriptor *pTStack_2c;
  TypeDescriptor *pTStack_28;
  ushort *puStack_24;
  uint uStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48cee;
  local_c = ExceptionList;
  uStack_20 = DAT_01106d90 ^ (uint)(auStack_60 + 0x11);
  ExceptionList = &local_c;
  piVar9 = DAT_0193f954;
  if (DAT_0193f954 == (int *)0x0) {
    puStack_24 = (ushort *)0x692365;
    FUN_00471d60();
    if (DAT_0193f954 == (int *)0x0) {
      if ((DAT_0193f950 & 1) == 0) {
        DAT_0193f950 = DAT_0193f950 | 1;
        puStack_24 = (ushort *)0xf3c3c8;
        pTStack_28 = (TypeDescriptor *)0x1;
        local_4 = 0;
        pTStack_2c = (TypeDescriptor *)0x69239a;
        FUN_00473140();
        local_4 = 0xffffffff;
      }
      DAT_0193f954 = &DAT_0193f944;
    }
    piVar9 = DAT_0193f954;
    puStack_24 = (ushort *)0x6923ad;
    FUN_00471d80();
  }
  iVar5 = *piVar9;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar9[1])) {
    uVar2 = *(undefined4 *)(in_ECX + 0x6f8);
    puVar10 = (undefined4 *)(param_1 + 0x10);
    puVar11 = auStack_60;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    FUN_00472900(piVar9,"%s: received party inform kick message for gamertag %s",uVar2);
  }
  pTStack_28 = (TypeDescriptor *)0x5;
  pTStack_2c = (TypeDescriptor *)0x692402;
  puStack_24 = (ushort *)(param_1 + 0x10);
  FUN_00690cf0();
  puStack_24 = (ushort *)0x692409;
  iVar3 = FUN_0063d950();
  iVar5 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar5 == iVar3 + 0x60) {
      ExceptionList = local_c;
      return;
    }
    uStack_34 = *(undefined4 *)(iVar5 + 0x50);
// ===== 0069d400 FUN_0069d400

bool FUN_0069d400(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    FUN_0067e6c0(iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return iVar1 != 0;
}



// ===== 006ac080 FUN_006ac080

void FUN_006ac080(undefined4 param_1)

{
  FUN_006abb60(param_1);
  return;
}



// ===== 006ba0f0 FUN_006ba0f0

int FUN_006ba0f0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xe0) +
         ((uint)*(ushort *)(in_ECX + 0x134) * param_1 + (uint)*(byte *)(in_ECX + 0x140)) * 4;
}



// ===== 006be210 FUN_006be210

void FUN_006be210(void)

{
  if (DAT_019420b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420b0)(1);
  }
  DAT_019420b0 = (undefined4 *)0x0;
  return;
}



// ===== 006c3680 FUN_006c3680

void FUN_006c3680(void)

{
  if (DAT_01942110 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942110)(1);
  }
  DAT_01942110 = (undefined4 *)0x0;
  return;
}



// ===== 006d7740 FUN_006d7740

void FUN_006d7740(void)

{
  if (DAT_01942180 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942180)(1);
  }
  DAT_01942180 = (undefined4 *)0x0;
  return;
}



// ===== 006f22a0 FUN_006f22a0

void FUN_006f22a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined1 auStack_8c [2];
  undefined1 uStack_8a;
  char local_89;
  uint local_88;
  LPCRITICAL_SECTION local_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined8 uStack_66;
  undefined8 uStack_5e;
  undefined8 uStack_56;
  undefined8 uStack_4e;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4cb78;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_8c;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_8c + -0xc);
  ExceptionList = &local_14;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_84 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar5 = DAT_01279fd8;
  local_c = 0;
  local_88 = 0;
  local_89 = '\0';
  iVar3 = (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  if (iVar3 == 0) {
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    uVar2 = *(uint *)(iVar5 + 0x2d0);
    if (uVar2 < 4) {
      if (*(int *)(iVar5 + 0x24 + uVar2 * 4) == 2) {
LAB_006f2350:
        local_89 = '\x01';
        local_88 = uVar2;
      }
    }
    else {
      piVar6 = (int *)(iVar5 + 0x24);
      for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
        if (*piVar6 == 2) goto LAB_006f2350;
        piVar6 = piVar6 + 1;
      }
    }
    if ((DAT_01942c0c != '\0') &&
       (100.0 < *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x340))) {
      FUN_004ea990();
      FUN_006eecb0();
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 800) = 0xc;
    }
    if (local_89 == '\0') {
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
// ===== 0070d6b0 FUN_0070d6b0

void FUN_0070d6b0(void)

{
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x54] != 0) {
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x1c))(DAT_01106d90 ^ (uint)(auStack_e + -10));
    }
    (**(code **)(*in_ECX + 0x94))();
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection);
    uStack_4 = 0;
    FUN_004838b0(in_ECX[0x54]);
    in_ECX[0x54] = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00711d40 FUN_00711d40

void FUN_00711d40(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(0x19,0,param_1);
  return;
}



// ===== 0071d9d0 FUN_0071d9d0

void FUN_0071d9d0(void)

{
  return;
}



// ===== 0071dbe0 FUN_0071dbe0

void FUN_0071dbe0(void)

{
  FUN_00480d20();
  return;
}



// ===== 00731c20 FUN_00731c20

undefined4 FUN_00731c20(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x8c);
  local_8 = 0;
  if (0 < iVar1) {
    puVar3 = (undefined4 *)(in_ECX + 0x2c);
    iVar4 = in_ECX + 0xac;
    do {
      *puVar3 = 0;
      puVar3[2] = 0;
      puVar3[1] = 0;
      puVar3[3] = 0;
      if (((((*(int *)(iVar4 + -8) != 0) &&
            (cVar2 = std::bad_alloc::ctor_dtor
                               (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,2
                                ,puVar3,iVar4 + -4,iVar4,puVar3 + 4), cVar2 == '\0')) ||
           ((*(int *)(iVar4 + 4) != 0 &&
            (cVar2 = std::bad_alloc::ctor_dtor
                               (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,2
                                ,puVar3 + 1,iVar4 + 8,iVar4 + 0xc,puVar3 + 5), cVar2 == '\0')))) ||
          ((*(int *)(iVar4 + 0x10) != 0 &&
           (cVar2 = std::bad_alloc::ctor_dtor
                              (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,2,
                               puVar3 + 2,iVar4 + 0x14,iVar4 + 0x18,puVar3 + 6), cVar2 == '\0'))))
         || ((*(int *)(iVar4 + 0x1c) != 0 &&
             (cVar2 = std::bad_alloc::ctor_dtor
                                (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,
                                 2,puVar3 + 3,iVar4 + 0x20,iVar4 + 0x24,puVar3 + 7), cVar2 == '\0'))
            )) goto LAB_00731d50;
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x30;
      puVar3 = puVar3 + 8;
    } while (local_8 < iVar1);
  }
  cVar2 = FUN_00731b30();
  if (cVar2 != '\0') {
    return 1;
  }
LAB_00731d50:
  FUN_00731740();
  return 0;
}



// ===== 007368c0 FUN_007368c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007368c0(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_42 [34];
  void *pvStack_20;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ff54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Ordinal_5262(param_1,DAT_01106d90 ^ (uint)(auStack_42 + -0xe));
  if (iVar2 != 0) {
    if (DAT_01943d78 == '\0') {
      _DAT_01943578 = 0;
      _DAT_01943588 = 0x63e83fff;
      _DAT_01943580 = (ulonglong)param_1;
      _DAT_01943590 = 6;
      _DAT_01943598 = 0x194397800000400;
      Netlib::Bitstream::ctor_dtor(0x3f0,0x400,&DAT_01943978);
      puStack_8 = (undefined1 *)0x0;
      FUN_0073ffa0(auStack_42 + -6);
      _DAT_01943558 = 0;
      _DAT_01943560 = 0;
      _DAT_01943570 = 0;
      _DAT_01943568 = (ulonglong)param_1 << 0x20;
      iVar2 = Ordinal_5337(param_1,1,&DAT_01943578,&DAT_01943558);
      if (iVar2 == 0x3e5) {
        DAT_01943d78 = '\x01';
      }
      else {
        *(undefined1 *)(param_1 + 0xa1) = 0;
      }
      Netlib::Bitstream::ctor_dtor();
      ExceptionList = pvStack_20;
      return;
    }
    if ((DAT_01943558 != 0x3e5) && (DAT_0194356c == param_1)) {
      iVar2 = Ordinal_1082(&DAT_01943558);
      if (iVar2 == 0) {
        DAT_01943d78 = '\0';
      }
      else if (iVar2 != -0x7ff8fb70) {
        if (iVar2 == -0x7fffbffb) {
          puVar3 = DAT_01943554;
          if (DAT_01943554 == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_01943554 == (undefined *)0x0) {
              if ((DAT_01943550 & 1) == 0) {
                DAT_01943550 = DAT_01943550 | 1;
                puStack_8 = (undefined1 *)0x1;
                FUN_00473140(3,"playerProfile");
                puStack_8 = (undefined1 *)0xffffffff;
              }
              DAT_01943554 = &DAT_01943544;
            }
            puVar3 = DAT_01943554;
            FUN_00471d80();
          }
          cVar1 = FUN_0043e760();
          if (cVar1 != '\0') {
            FUN_00472900(puVar3,"Saving out player profile failed");
          }
        }
        else {
          puVar3 = DAT_01943540;
          if (DAT_01943540 == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_01943540 == (undefined *)0x0) {
              if ((DAT_01943550 & 2) == 0) {
                DAT_01943550 = DAT_01943550 | 2;
// ===== 0074d410 FUN_0074d410

/* WARNING: Removing unreachable block (ram,0x0074d451) */

void FUN_0074d410(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined4 *)(iVar1 + 0x120) = uRam0000008f;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000093;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined4 *)(iVar1 + 0x1fc) = *unaff_retaddr;
  return;
}



// ===== 0074e2c0 FUN_0074e2c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074e2c0(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1e4 [4];
  int aiStack_1e0 [2];
  int *local_1d8;
  int iStack_1d4;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e523ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_1e4;
  ExceptionList = &local_c;
  local_1d8 = in_ECX;
  AK::SoundEngine::RenderAudio_dup();
  iVar6 = DAT_01279fd8;
  uStack_4 = 0;
  iStack_1d4 = DAT_01279fd8;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    FUN_0068cdb0();
    FUN_0068cdc0();
    if (DAT_019401c8 == 0) {
      aiStack_1e0[1] = 1;
      cVar2 = FUN_00632520();
      if ((((cVar2 != '\0') && (*(uint *)(DAT_0153cb1c + 0xc) < 3)) &&
          (*(int *)(DAT_0153cb1c + 0xc) != 2)) &&
         (((*(uint *)(iVar6 + 0x1c) < 4 && (*(char *)(*(int *)(iVar6 + 0x1c) + 5 + iVar6) != '\0'))
          && (*(char *)(DAT_0153cb1c + 0x10) == '\0')))) {
        aiStack_1e0[1] = 1;
        aiStack_1e0[0] = *(int *)(iVar6 + 0x1c);
        Netlib::Moniker::ctor_dtor(aiStack_1e0,aiStack_1e0 + 1,&PTR_vftable_01101d1c);
      }
    }
    if ((DAT_019401c8 == 7) && (DAT_01940f60 != 0)) {
      aiStack_1e0[0] = DAT_01940f60;
      iVar3 = FUN_0063d950();
      iVar7 = *(int *)(iVar3 + 0x54);
      if (iVar7 != iVar3 + 0x60) {
        do {
          iVar4 = __RTDynamicCast(*(undefined4 *)(iVar7 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor);
          iVar7 = *(int *)(iVar7 + 0x54);
          if ((*(char *)(iVar4 + 0x150) != '\0') && (cVar2 = FUN_0074bf80(), cVar2 == '\0')) {
            FUN_0074d570();
            Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
          }
        } while (iVar7 != iVar3 + 0x60);
        in_ECX = local_1d8;
      }
      if ((char)in_ECX[0x7a] == '\0') {
        for (uVar5 = 0; uVar5 < 0x10; uVar5 = uVar5 + 4) {
          iVar7 = *(int *)((int)&DAT_0153cdc0 + uVar5);
          if (iVar7 != 0) {
            cVar2 = thunk_FUN_0063d930();
            if (cVar2 == '\0') {
              uVar1 = *(undefined4 *)(DAT_01940e08 + 0xb08);
              cVar2 = FUN_0066ae70();
              if (cVar2 == '\0') {
                Netlib::Moniker::ctor_dtor
                          (uVar1,iVar7 + 8,aiStack_1e0[0] + 0x98,iVar7 + 0xb94,iVar7 + 0x58);
                FUN_0066a800();
              }
            }
            iVar6 = iStack_1d4;
// ===== 00753030 FUN_00753030

void FUN_00753030(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_004e70e0(iVar4);
      iVar2 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = FUN_00480a20(iVar5);
          if (iVar3 != 0) {
            FUN_0077bd60(param_1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 0075df50 FUN_0075df50

void FUN_0075df50(uint param_1)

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
  puStack_c = &LAB_00e53030;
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
    FUN_00756790(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 0076a2c0 FUN_0076a2c0

void FUN_0076a2c0(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x40) & 2) != 0) && (0.0 <= *(float *)(in_ECX + 0x3c))) {
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
  return;
}



// ===== 00784670 FUN_00784670

void FUN_00784670(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  void *pvVar5;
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
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_004e62c0,FUN_004e62d0);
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
              uVar2 = puVar1[1];
              if ((int)uVar2 < 1) {
                if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar2 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar2;
                  pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
                  if (pvVar5 == (void *)0x0) {
                    pvVar5 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar5,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
                  }
                  *puVar8 = (uint)pvVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    uVar2 = *puVar8;
                    *(undefined4 *)(uVar2 + iVar6 * 8) = *(undefined4 *)(uVar3 + iVar6 * 8);
                    *(undefined4 *)(uVar2 + 4 + iVar6 * 8) = *(undefined4 *)(uVar3 + 4 + iVar6 * 8);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
// ===== 007904f0 FUN_007904f0

int * FUN_007904f0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_0078d860(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 00790b00 FUN_00790b00

undefined4 FUN_00790b00(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 007a1e50 FUN_007a1e50

void FUN_007a1e50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007b0500 FUN_007b0500

int FUN_007b0500(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xa0)) || (iVar3 == 0)) ||
     (cVar1 = FUN_00488ca0(DAT_01959e94), cVar1 == '\0')) {
    iVar3 = 0;
  }
  return iVar3;
}



// ===== 007befd0 FUN_007befd0

void FUN_007befd0(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_182 [2];
  undefined1 local_180 [220];
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [104];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e57b3b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar3 = (int *)FUN_007beea0(DAT_01106d90 ^ (uint)(auStack_182 + -0xe));
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((piVar3 != (int *)0x0) && (bVar1)) {
    iVar4 = FUN_005583f0(param_2);
    if (iVar4 != 0) {
      cVar2 = FUN_005535c0(param_1,2);
      if (cVar2 != '\0') {
        FUN_0056b0e0();
        local_14 = 0;
        (**(code **)(*param_1 + 0x18))(local_180);
        FUN_00552720(param_1,0x39,auStack_a4);
        FUN_00552560(param_1,0x3a,auStack_84);
        FUN_00554150(param_1);
        (**(code **)(*piVar3 + 0x48))(param_1,iVar4);
        local_14 = 0xffffffff;
        FUN_0056b810();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// ===== 007cc880 FUN_007cc880

void FUN_007cc880(void)

{
  int iVar1;
  int in_ECX;
  
  thunk_FUN_0053cfe0();
  iVar1 = FUN_0072f0b0();
  if ((iVar1 != 0) &&
     ((DAT_01277b7c == 0 ||
      ((*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942de0 &&
       (*(undefined **)(DAT_01277b7c + 0xd4) != &DAT_01942da0)))))) {
    *(undefined4 *)(in_ECX + 0x3f4) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x400) = 0;
    FUN_007cc240((undefined4 *)(in_ECX + 0x3f4));
  }
  return;
}



// ===== 007d4d60 FUN_007d4d60

void FUN_007d4d60(void)

{
  FUN_007d0fe0();
  return;
}



// ===== 007ecd70 FUN_007ecd70

void FUN_007ecd70(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007eb570(piVar6[1]);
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



// ===== 007efa10 FUN_007efa10

void FUN_007efa10(undefined4 *param_1,undefined4 *param_2)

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
LAB_007efa66:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007efa6b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_007efa66;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_007efa6b:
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
    FUN_007eace0();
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



// ===== 007efe40 FUN_007efe40

undefined4 * FUN_007efe40(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_007eace0();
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
      FUN_007eb520();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_007effbb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_007effbb:
  puVar4 = (undefined4 *)FUN_007efa10(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 008158e0 FUN_008158e0

int FUN_008158e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2ec) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0x2f0) - *(int *)(in_ECX + 0x2ec)) / 0x14;
}



// ===== 0081c380 FUN_0081c380

void FUN_0081c380(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0081a320(param_1,param_2,param_3);
  return;
}



// ===== 0081c830 FUN_0081c830

void FUN_0081c830(undefined4 param_1)

{
  FUN_0081c720(param_1,0x3f8000003f800000,0x3f8000003f800000,0x3f8000003f800000,0x3f800000);
  return;
}



// ===== 0082ab80 FUN_0082ab80

void FUN_0082ab80(int *param_1)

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



// ===== 00831f60 FUN_00831f60

void FUN_00831f60(void)

{
  if (DAT_01959694 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959694)(1);
  }
  DAT_01959694 = (undefined4 *)0x0;
  return;
}



// ===== 00838e50 FUN_00838e50

int FUN_00838e50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  undefined4 unaff_EBX;
  int *piVar12;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_34 = 0xffffffff;
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  puVar6 = (uint *)(**(code **)(*piVar12 + 0x19c))();
  iVar10 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2] != *puVar6) {
    iVar10 = 0;
  }
  iVar7 = (**(code **)(*piVar12 + 0x24c))(1);
  if (iVar7 == 0) {
    return -1;
  }
  cVar4 = FUN_005ce750();
  if ((cVar4 != '\0') || (iVar8 = iVar7 + 0x110, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar8 = iVar7 + 0xe0;
  }
  uVar1 = *(undefined4 *)(iVar8 + 0x24);
  piVar11 = *(int **)(in_ECX + 0x48);
  uVar2 = *(undefined4 *)(iVar8 + 0x28);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  iStack_38 = iVar10;
  if (piVar11 != *(int **)(in_ECX + 0x4c)) {
    do {
      if (piVar11[2] == -1) goto LAB_00838f93;
      if ((iVar10 == 0) || (cVar4 = FUN_005a5140(piVar12,*piVar11), cVar4 == '\0')) {
LAB_00838f8d:
        *piVar11 = -1;
      }
      else {
        uVar9 = FUN_005c2290(piVar11[2]);
        switch(uVar9) {
        case 0:
        case 3:
          goto LAB_00838f8d;
        case 1:
          return *piVar11;
        case 2:
          iStack_38 = -2;
        }
      }
LAB_00838f93:
      piVar11 = piVar11 + 3;
    } while (piVar11 != *(int **)(in_ECX + 0x4c));
  }
  *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x48);
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x4c)) {
    do {
      if ((iVar10 == 0) ||
         (cVar4 = FUN_005a5140(piVar12,**(undefined4 **)(in_ECX + 0x54)), cVar4 == '\0')) {
// ===== 00839500 FUN_00839500

void FUN_00839500(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float fStack_8;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = (undefined8 *)((int)puVar6 + 0xc), puVar4 != param_2) {
      uVar2 = *puVar4;
      fVar1 = *(float *)((int)param_1 + 4);
      uVar3 = *(undefined4 *)(puVar4 + 1);
      fStack_8 = (float)((ulonglong)uVar2 >> 0x20);
      puVar5 = puVar4;
      if (((fVar1 < 0.0) && (0.0 <= fStack_8)) ||
         (((fVar1 < 0.0 || (0.0 <= fStack_8)) && (fStack_8 < fVar1)))) {
        for (; param_1 != puVar5; puVar5 = (undefined8 *)((int)puVar5 + -0xc)) {
          *puVar5 = *(undefined8 *)((int)puVar5 + -0xc);
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)((int)puVar5 + -4);
        }
        *param_1 = uVar2;
        *(undefined4 *)(param_1 + 1) = uVar3;
        puVar6 = puVar4;
      }
      else {
        puVar5 = puVar6 + 2;
        puVar6 = puVar4;
        while( true ) {
          fVar1 = *(float *)((int)puVar5 + -0xc);
          if (((0.0 <= fVar1) || (fStack_8 < 0.0)) &&
             (((0.0 <= fVar1 && (fStack_8 < 0.0)) || (fVar1 <= fStack_8)))) break;
          *puVar6 = puVar5[-2];
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + -1);
          puVar6 = puVar5 + -2;
          puVar5 = (undefined8 *)((int)puVar5 + -0xc);
        }
        *puVar6 = uVar2;
        *(undefined4 *)(puVar6 + 1) = uVar3;
        puVar6 = puVar4;
      }
    }
  }
  return;
}



// ===== 00839980 FUN_00839980

void FUN_00839980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00838820(param_1,param_2,param_3);
  return;
}



// ===== 008468f0 FUN_008468f0

void FUN_008468f0(void)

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



// ===== 00848000 FUN_00848000

void FUN_00848000(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_00847bf0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00846290(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 0084c0a0 FUN_0084c0a0

void FUN_0084c0a0(void)

{
  if (DAT_0195970c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195970c)(1);
  }
  DAT_0195970c = (undefined4 *)0x0;
  return;
}



// ===== 008557b0 FUN_008557b0

void FUN_008557b0(void)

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



// ===== 0085acd0 FUN_0085acd0

void FUN_0085acd0(uint param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    FUN_0085a6a0(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = FUN_00859e80(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// ===== 0085fda0 FUN_0085fda0

void FUN_0085fda0(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x30))(param_1);
  }
  return;
}



// ===== 008639c0 FUN_008639c0

void FUN_008639c0(void)

{
  if (DAT_01959cac != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cac)(1);
  }
  DAT_01959cac = (undefined4 *)0x0;
  return;
}



// ===== 00863ff0 FUN_00863ff0

undefined4 FUN_00863ff0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0086bad0 FUN_0086bad0

void FUN_0086bad0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_0086b8e0(uVar3,param_2,&param_3);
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
// ===== 00872720 FUN_00872720

void FUN_00872720(void)

{
  if (DAT_01959cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cdc)(1);
  }
  DAT_01959cdc = (undefined4 *)0x0;
  return;
}



// ===== 00888240 FUN_00888240

void FUN_00888240(void)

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



// ===== 008886b0 FUN_008886b0

void FUN_008886b0(void)

{
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
  }
  return;
}



// ===== 00897620 FUN_00897620

void FUN_00897620(void)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_00895890(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_0093e3e0();
  }
  return;
}



// ===== 008a29d0 FUN_008a29d0

void FUN_008a29d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 4;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (0x10 < (int)(param_2 - param_1 & 0xfffffff0U)) {
            FUN_008a1bd0(param_1,param_2,0,0);
          }
          FUN_008a24f0(param_1,param_2);
          return;
        }
        break;
      }
      FUN_008a0ac0(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffff0U) < (int)(param_2 - local_4 & 0xfffffff0U)) {
        FUN_008a29d0(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        FUN_008a29d0(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 4;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_008a10b0(param_1,param_2,0);
  }
  return;
}



// ===== 008a5ec0 FUN_008a5ec0

int FUN_008a5ec0(int param_1,int param_2,undefined4 param_3)

{
  FUN_008a4f70(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// ===== 008a6fb0 FUN_008a6fb0

void FUN_008a6fb0(uint param_1,undefined1 param_2)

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
    FUN_008a6c10(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_008a6480(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 008a7a70 FUN_008a7a70

undefined4 FUN_008a7a70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(600,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::Dialogue::ctor_dtor(DAT_01959dec);
  return uVar2;
}



// ===== 008abe00 FUN_008abe00

void FUN_008abe00(void)

{
  if (DAT_01959df4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959df4)(1);
  }
  DAT_01959df4 = (undefined4 *)0x0;
  return;
}



// ===== 008b05d0 FUN_008b05d0

void FUN_008b05d0(void)

{
  FUN_008b0280();
  return;
}



// ===== 008b7880 FUN_008b7880

int FUN_008b7880(int param_1,int param_2,undefined4 param_3)

{
  FUN_008b74a0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008b7aa0 FUN_008b7aa0

void FUN_008b7aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008b7320(param_1,param_2,param_3);
  return;
}



// ===== 008bb8a0 FUN_008bb8a0

void FUN_008bb8a0(int param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 local_8;
  
  local_8 = *param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (0x1fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x1fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = FUN_008bb720(uVar2,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 8;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 8;
      return;
    }
// ===== 008c1450 FUN_008c1450

bool FUN_008c1450(void)

{
  int iVar1;
  
  iVar1 = FUN_004af700();
  FUN_004af810();
  return iVar1 == 7;
}



// ===== 008c9480 FUN_008c9480

void FUN_008c9480(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  
  fVar3 = *param_1 - *(float *)(in_ECX + 0x60);
  fVar4 = param_1[1] - *(float *)(in_ECX + 100);
  fVar5 = param_1[2] - *(float *)(in_ECX + 0x68);
  fVar1 = *(float *)(in_ECX + 0xf8);
  fVar6 = fVar1 * fVar3 - *(float *)(in_ECX + 0xf0) * fVar5;
  fVar2 = *(float *)(in_ECX + 0xf4);
  fVar3 = *(float *)(in_ECX + 0xf0) * fVar4 - fVar2 * fVar3;
  param_2[2] = fVar3;
  *param_2 = fVar2 * fVar5 - fVar1 * fVar4;
  param_2[3] = 0.0;
  param_2[1] = fVar6;
  *param_2 = *(float *)(in_ECX + 0xe0) + *param_2;
  param_2[1] = *(float *)(in_ECX + 0xe4) + fVar6;
  param_2[2] = *(float *)(in_ECX + 0xe8) + fVar3;
  param_2[3] = *(float *)(in_ECX + 0xec) + 0.0;
  return;
}



// ===== 008cf690 FUN_008cf690

void FUN_008cf690(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x7f) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined1 *)(in_ECX + 0x80) = param_2;
  *(undefined4 *)(in_ECX + 0x90) = *param_3;
  *(undefined4 *)(in_ECX + 0x94) = param_3[1];
  *(undefined4 *)(in_ECX + 0x98) = param_3[2];
  return;
}



// ===== 008dfa70 FUN_008dfa70

void FUN_008dfa70(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e659db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)in_ECX + 0x345) == '\0') {
    iVar1 = FUN_0071eba0(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    if ((*(int *)(iVar1 + 0xe0) != DAT_01277b08) || (*(int *)(iVar1 + 0xe4) != DAT_01277b0c)) {
      iVar2 = FUN_004ce200();
      iVar2 = iVar2 + 0x90;
      iVar3 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        pcVar10 = FUN_007fc340;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar4 = FUN_008de190(local_10);
        piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  ((int *)(iVar1 + 0xe0),uVar4,uVar6,uVar7,iVar2,uVar8,uVar9,pcVar10
                                  );
      }
      iVar1 = *piVar5;
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar1 + 0x18))(uVar4);
      pcVar10 = *(code **)(*piVar5 + 8);
      piVar5[0x21] = in_ECX[0x20];
      (*pcVar10)();
    }
    *(undefined1 *)((int)in_ECX + 0x345) = 1;
  }
  ExceptionList = local_c;
  return;
}



// ===== 008e7140 FUN_008e7140

void FUN_008e7140(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xd8);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xe0) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0xdc) - iVar1 >> 2)))
  {
    FUN_008e4140(*(undefined4 *)(in_ECX + 0xdc),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0xdc);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0xdc) = puVar2 + 1;
  return;
}



// ===== 008f18b0 FUN_008f18b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f18b0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  in_ECX[3] = DAT_0195a100;
  in_ECX[4] = DAT_0195a104;
  in_ECX[5] = DAT_0195a108;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[6] = *param_1;
  in_ECX[7] = param_1[1];
  in_ECX[8] = param_1[2];
  return;
}



// ===== 008f2270 FUN_008f2270

undefined4 FUN_008f2270(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  
  uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar5 = 0;
  }
  uVar3 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar5 + 0x11c)) && (piVar1 != (int *)0x0)) {
    uVar4 = FUN_006fd750();
    cVar2 = FUN_008dc880(uVar4);
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
      return 1;
    }
  }
  return 0;
}



// ===== 009007f0 FUN_009007f0

void FUN_009007f0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 009086a0 FUN_009086a0

void FUN_009086a0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc0) = *param_1;
  *(undefined4 *)(in_ECX + 0xc4) = param_1[1];
  *(undefined4 *)(in_ECX + 200) = param_1[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_1[3];
  return;
}



// ===== 00915010 FUN_00915010

void FUN_00915010(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x38);
    do {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      param_1 = param_1 + 0x44;
      piVar1 = piVar1 + 0x11;
    } while (param_1 != param_2);
  }
  return;
}



// ===== 009187f0 FUN_009187f0

void FUN_009187f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 00918860 FUN_00918860

void FUN_00918860(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 009196f0 FUN_009196f0

void FUN_009196f0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00923f20 FUN_00923f20

void FUN_00923f20(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 009258b0 FUN_009258b0

void FUN_009258b0(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_00922700();
  }
  return;
}



// ===== 0093d270 FUN_0093d270

void FUN_0093d270(void)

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



// ===== 00946390 FUN_00946390

undefined4 * FUN_00946390(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00951c90 FUN_00951c90

void FUN_00951c90(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = param_1;
  FUN_0062ed10(param_1);
  FUN_0065d2a0(iVar1 + 4);
  FUN_0062fa30(iVar1 + 8);
  FUN_0065cca0(iVar1 + 0x55);
  FUN_0065cca0(iVar1 + 0x56);
  FUN_0065d880(iVar1 + 0xc);
  FUN_0065d930(iVar1 + 0x10);
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed90(iVar1 + 0x14);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed90(iVar1 + 0x18);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed90(iVar1 + 0x1c);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x48);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x4c);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x50);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062f0d0(iVar1 + 0x20);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062f0d0(iVar1 + 0x28);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x30);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x34);
  }
  FUN_0062ed70(iVar1 + 0x38);
  FUN_0062ed70(iVar1 + 0x3c);
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x40);
  }
  FUN_0065cca0(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ed70(iVar1 + 0x44);
  }
  FUN_0062ed70(iVar1 + 0x58);
  *(bool *)(iVar1 + 0x54) = *(char *)(in_ECX + 0x31) == '\0';
  return;
}



// ===== 009534d0 FUN_009534d0

void FUN_009534d0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x14) {
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -5;
  }
  return;
}



// ===== 00966050 FUN_00966050

void FUN_00966050(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    *(int *)(in_ECX + 0x494) = param_1;
    iVar1 = FUN_006fd750();
    *(undefined4 *)(in_ECX + 0x498) =
         *(undefined4 *)(*(int *)(iVar1 + 0x7f8) + *(int *)(in_ECX + 0x494) * 4);
  }
  return;
}



// ===== 009767a0 FUN_009767a0

void FUN_009767a0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e6b9ce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 2;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x5f0),0xc,0x32,Generic::Obfuscated::ctor_dtor);
  local_4._0_1_ = 1;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x398),0xc,0x32,Generic::Obfuscated::ctor_dtor);
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x134),0xc,0x32,Generic::Obfuscated::ctor_dtor);
  local_4 = 0xffffffff;
  Generic::Obfuscated::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 0098cba0 FUN_0098cba0

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cba0(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cbce:
      LeaveCriticalSection(in_ECX);
      return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    if ((p_Var1->ProcessLocksList).Blink == param_1) {
      if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var1->CriticalSection =
             (_RTL_CRITICAL_SECTION *)((int)&p_Var1->CriticalSection->DebugInfo + 1);
        LeaveCriticalSection(in_ECX);
        return p_Var1;
      }
      goto LAB_0098cbce;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// ===== 0098fa00 FUN_0098fa00

void FUN_0098fa00(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x35];
  in_ECX[0x35] = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  return;
}



// ===== 00991420 FUN_00991420

void FUN_00991420(void)

{
  FUN_0098fbf0();
  FUN_0098fb60();
  FUN_009909e0();
  FUN_00990a80();
  FUN_00992ac0();
  FUN_009913b0();
  FUN_009913b0();
  return;
}



// ===== 00994780 FUN_00994780

int FUN_00994780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_009944f0(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  puVar3 = (undefined4 *)FUN_009943c0();
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    *puVar3 = param_1;
    puVar3[1] = param_2;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3[4] = 0x3f800000;
    iVar2 = FUN_009cb750(&PTR_PTR_0110c808,param_2,piVar1);
    if ((iVar2 == 1) && ((int *)*piVar1 != (int *)0x0)) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 8))(&PTR_PTR_0110c808,param_3,param_4);
      if (iVar2 == 1) {
        return 1;
      }
      (**(code **)(*(int *)*piVar1 + 0xc))(&PTR_PTR_0110c808);
      FUN_009944f0(param_1);
      return iVar2;
    }
    FUN_009944f0(param_1);
  }
  return 2;
}



// ===== 00997a90 FUN_00997a90

int FUN_00997a90(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_00997abc:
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
      goto LAB_00997abc;
    }
  }
  return 0;
}



// ===== 00998510 FUN_00998510

int FUN_00998510(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009b2210(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b23e0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009985cf;
  }
  FUN_00998030(param_2,piVar3);
LAB_009985cf:
  FUN_00992f40();
  return iVar4;
}



// ===== 0099bb90 FUN_0099bb90

int FUN_0099bb90(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099bbbc:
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
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_0099bbbc;
    }
  }
  return 0;
}



// ===== 009a4530 FUN_009a4530

void FUN_009a4530(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633c4;
  in_ECX[0x21] = 0;
  in_ECX[1] = 0xffffffff;
  in_ECX[0x42] = 0;
  in_ECX[0x22] = 0xffffffff;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4a] = 0xffffffff;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x52] = 0xffffffff;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0xffffffff;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x62] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  return;
}



// ===== 009a8c20 FUN_009a8c20

void FUN_009a8c20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_009c1e50(param_1,param_2);
  *in_ECX = &PTR_FUN_00f634c0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfc;
  iVar1 = *param_3;
  in_ECX[0x12] = iVar1;
  if (iVar1 != 0) {
    w_InterlockedIncrement();
  }
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  in_ECX[0x11] = 0xffffffff;
  return;
}



// ===== 009aaeb0 FUN_009aaeb0

void FUN_009aaeb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635e4;
  FUN_009c1760();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009ac040 FUN_009ac040

short FUN_009ac040(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  short sVar6;
  
  sVar6 = 0;
  if (((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) &&
     (uVar3 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))(), 1 < uVar3)) {
    if (((*(byte *)(in_ECX + 0xe8) & 8) == 0) && ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0)) {
      piVar4 = (int *)FUN_009abad0(param_1);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = *piVar4;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0xd0);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (iVar5 != 0) {
      if (*(char *)(iVar5 + 4) == '\0') {
        sVar6 = *(short *)(iVar5 + 6) + -1;
        if (*(short *)(iVar5 + 6) < 1) {
          sVar6 = 1;
        }
      }
      else {
        sVar1 = *(short *)(iVar5 + 6);
        sVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
        if (sVar1 < (short)(sVar2 + -1)) {
          return sVar1 + 1;
        }
        if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
          return sVar1 + -1;
        }
      }
    }
  }
  return sVar6;
}



// ===== 009ac2a0 FUN_009ac2a0

int FUN_009ac2a0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = FUN_009aa890();
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = FUN_009abb50(8,0xffffffff,DAT_01106dd4);
  if (iVar1 != 1) {
    return iVar1;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    iVar1 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_009c5810();
      goto LAB_009ac315;
    }
  }
  else {
    iVar1 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_009c5a30();
      goto LAB_009ac315;
    }
  }
  piVar2 = (int *)0x0;
LAB_009ac315:
  *(int **)(in_ECX + 0xac) = piVar2;
  if (piVar2 == (int *)0x0) {
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x009ac324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*piVar2 + 4))();
  return iVar1;
}



// ===== 009ac5b0 FUN_009ac5b0

void FUN_009ac5b0(int param_1)

{
  int in_ECX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != piVar2) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      if (piVar3 < piVar2 + -2) {
        uVar1 = ((uint)((int)(piVar2 + -2) + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe
        ;
        piVar2 = piVar3 + 2;
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
    }
  }
  return;
}



// ===== 009afa00 FUN_009afa00

int FUN_009afa00(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009afa39:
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
      if (puVar1 + 1 != (undefined4 *)0x0) {
        puVar1[1] = 0;
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009afa39;
    }
  }
  return 0;
}



// ===== 009afb50 FUN_009afb50

undefined4
FUN_009afb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int *in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  local_10 = &local_20;
  local_8 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_b = 0;
  local_4 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x148))
                    (param_1,param_2,&local_18,param_3,param_4,param_5,param_6,1,0,0);
  if (iVar2 != 0) {
    FUN_009a9b10();
  }
  return uVar1;
}



// ===== 009b3ef0 FUN_009b3ef0

void FUN_009b3ef0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x98);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0098ed30(*(undefined4 *)(in_ECX + 0xc),2,0);
      return;
    }
    if ((float)puVar1[5] < -0.01) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}



// ===== 009b4c20 FUN_009b4c20

void FUN_009b4c20(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if (((*(char *)(param_1 + 8) == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b7250 FUN_009b7250

void FUN_009b7250(byte param_1)

{
  FUN_009b7280();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009b76c0 FUN_009b76c0

undefined4 FUN_009b76c0(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[0x1f] != 0) {
    (**(code **)(*in_ECX + 0x50))(0);
    return 1;
  }
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) | 1;
  puVar1 = (undefined4 *)FUN_009c7590(0x88,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x34;
  }
  FUN_009c6b30();
  *puVar1 = &PTR_FUN_00f642d0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[1] = in_ECX[3];
  in_ECX[0x1f] = (int)puVar1;
  return 1;
}



// ===== 009b9370 FUN_009b9370

undefined4 FUN_009b9370(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0xc0))();
  if (iVar2 == 0) {
    return 1;
  }
  cVar1 = (**(code **)(*in_ECX + 0xd0))();
  if (cVar1 == '\0') {
    return 1;
  }
  if (param_1 < 0x2001) {
    if (param_1 == 0x2000) {
      param_1 = FUN_009aadb0();
    }
    else if (param_1 == 1) {
      param_1 = FUN_009aac50();
    }
    else if (param_1 == 4) {
      param_1 = FUN_009aad00();
    }
  }
  else if (param_1 == 0x4000) {
    param_1 = FUN_009aae60();
  }
  if (param_1 == 1) {
    return 0;
  }
  return 1;
}



// ===== 009bb570 FUN_009bb570

void FUN_009bb570(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6464c;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x34] = param_1;
  in_ECX[0x35] = 1;
  return;
}



// ===== 009bb760 FUN_009bb760

void FUN_009bb760(byte param_1)

{
  FUN_009bb700();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009bbd50 FUN_009bbd50

undefined4 FUN_009bbd50(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xb8);
  uVar2 = 1;
  if (piVar1 != (int *)0x0) {
    FUN_0099bf90(piVar1);
    uVar2 = (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
    *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  piVar1 = *(int **)(in_ECX + 200);
  if (piVar1 != (int *)0x0) {
    FUN_0099bf90(piVar1);
    uVar2 = (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
    *(undefined4 *)(in_ECX + 0xc4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  return uVar2;
}



// ===== 009bc850 FUN_009bc850

void FUN_009bc850(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float local_4;
  
  fVar1 = 1.0;
  for (iVar3 = *(int *)(in_ECX + 0x1c); iVar3 != *(int *)(in_ECX + 0x20); iVar3 = iVar3 + 0xc) {
    fVar1 = fVar1 * (float)*(byte *)(iVar3 + 8) * 0.003921569;
  }
  if (*(byte *)(in_ECX + 0xae) != 0xff) {
    fVar1 = fVar1 * (float)*(byte *)(in_ECX + 0xae) * 0.003921569;
  }
  if (*(byte *)(in_ECX + 0xaf) != 0xff) {
    fVar1 = fVar1 * (float)*(byte *)(in_ECX + 0xaf) * 0.003921569;
  }
  local_4 = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 0x24);
  if (0.0 <= local_4) {
    local_4 = 0.0;
  }
  fVar2 = *(float *)(in_ECX + 0x70) + *(float *)(in_ECX + 0x28);
  if (0.0 <= fVar2) {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x6c) = (local_4 - -96.3) * fVar1 - 96.3;
  *(float *)(in_ECX + 0x74) = (fVar2 - -96.3) * fVar1 - 96.3;
  return;
}



// ===== 009bf7b0 FUN_009bf7b0

undefined4 FUN_009bf7b0(void)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    uVar1 = *(uint *)(in_ECX + 0x1c);
    if ((uVar1 & 1) == 0) {
      cVar2 = '\0';
      *(short *)(in_ECX + 0x14) = *(short *)(in_ECX + 0x14) + 1;
      if (*(ushort *)(in_ECX + 0x14) < *(ushort *)(in_ECX + 0x16)) {
        if ((uVar1 & 2) != 0) {
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 8;
        }
      }
      else {
        if ((uVar1 & 2) != 0) {
          *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
        }
        *(undefined2 *)(in_ECX + 0x14) = 0;
        cVar2 = '\x01';
      }
    }
    else {
      cVar2 = FUN_009bf460();
    }
    if (((*(byte *)(in_ECX + 0x1c) & 2) != 0) &&
       ((cVar2 == '\0' || (*(char *)(in_ECX + 0x21) != '\0')))) {
      *(undefined2 *)(in_ECX + 0x18) = 0;
      return 1;
    }
  }
  return 0x11;
}



// ===== 009c5d50 FUN_009c5d50

undefined4 * FUN_009c5d50(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009c59a0(0x10);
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



// ===== 009c6890 FUN_009c6890

undefined4 FUN_009c6890(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c8340 FUN_009c8340

void FUN_009c8340(int param_1)

{
  int *in_ECX;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (in_ECX[1] == 0) {
    *in_ECX = param_1;
    in_ECX[1] = param_1;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  *(int *)(in_ECX[1] + 4) = param_1;
  in_ECX[1] = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}



// ===== 009ca2c0 FUN_009ca2c0

int FUN_009ca2c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_14;
  int local_10 [4];
  
  FUN_009bbb90(&local_14);
  iVar2 = FUN_009c1590();
  piVar4 = DAT_0195b004;
  while( true ) {
    if (piVar4 == DAT_0195b008) {
      FUN_009c15f0(local_10);
      iVar2 = FUN_009c9cf0(local_14);
      if (iVar2 != 0) {
        iVar3 = (**(code **)(*DAT_0195afdc + 0x18))(iVar2 + 0x14);
        if (iVar3 != 1) {
          return 0;
        }
        if (DAT_0195afdc[1] == 2) {
          if (DAT_01106f9c == '\0') {
            FUN_009d0b30();
          }
          else {
            FUN_009d0f30();
          }
        }
        if ((local_10[0] != -2) && (cVar1 = FUN_009c15e0(), cVar1 == '\0')) {
          FUN_009cedd0(0xffffffff);
        }
      }
      return iVar2;
    }
    iVar3 = *piVar4;
    if ((*(int *)(iVar3 + 0x10) == iVar2) && (*(int *)(iVar3 + 0x18) != 2)) break;
    piVar4 = piVar4 + 1;
  }
  return iVar3;
}



// ===== 009d6010 FUN_009d6010

void FUN_009d6010(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f655a8;
  if ((void *)in_ECX[0x17] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[0x17]);
    in_ECX[0x17] = 0;
  }
  FUN_009d8650();
  FUN_009d8140();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009d7b40 FUN_009d7b40

void FUN_009d7b40(undefined4 *param_1,int *param_2)

{
  short *psVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ushort uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  
  pfVar8 = (float *)*param_2;
  uVar4 = *(ushort *)((int)param_1 + 6);
  psVar5 = (short *)*param_1;
  uVar6 = uVar4 & 0xfff0;
  iVar7 = uVar4 - uVar6;
  if (0xf < uVar6) {
    psVar1 = psVar5 + uVar6 * 2;
    for (; psVar5 < psVar1; psVar5 = psVar5 + 0x20) {
      uVar2 = *(undefined8 *)(psVar5 + 4);
      uVar3 = *(undefined8 *)psVar5;
      *pfVar8 = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar8[1] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar8[2] = (float)(int)(short)uVar2 * 3.0517578e-05;
      pfVar8[3] = (float)(int)(short)((ulonglong)uVar2 >> 0x20) * 3.0517578e-05;
      uVar2 = *(undefined8 *)(psVar5 + 0xc);
      uVar3 = *(undefined8 *)(psVar5 + 8);
      pfVar8[4] = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar8[5] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar8[6] = (float)(int)(short)uVar2 * 3.0517578e-05;
      pfVar8[7] = (float)(int)(short)((ulonglong)uVar2 >> 0x20) * 3.0517578e-05;
      uVar2 = *(undefined8 *)(psVar5 + 0x14);
      uVar3 = *(undefined8 *)(psVar5 + 0x10);
      pfVar8[8] = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar8[9] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar8[10] = (float)(int)(short)uVar2 * 3.0517578e-05;
      pfVar8[0xb] = (float)(int)(short)((ulonglong)uVar2 >> 0x20) * 3.0517578e-05;
      uVar2 = *(undefined8 *)(psVar5 + 0x1c);
      uVar3 = *(undefined8 *)(psVar5 + 0x18);
      pfVar8[0xc] = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar8[0xd] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar8[0xe] = (float)(int)(short)uVar2 * 3.0517578e-05;
      pfVar8[0xf] = (float)(int)(short)((ulonglong)uVar2 >> 0x20) * 3.0517578e-05;
      pfVar8 = pfVar8 + 0x10;
    }
  }
  if (iVar7 == 0) {
    *(ushort *)((int)param_2 + 6) = uVar4;
    return;
  }
  do {
    *pfVar8 = (float)(int)*psVar5 * 3.0517578e-05;
    pfVar8 = pfVar8 + 1;
    psVar5 = psVar5 + 2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(ushort *)((int)param_2 + 6) = uVar4;
  return;
}



// ===== 009da3a0 FUN_009da3a0

void FUN_009da3a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 unaff_EDI;
  undefined1 **ppuStack_2c;
  undefined4 *puStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 uStack_8;
  undefined1 local_4 [4];
  
  piVar1 = param_1;
  puStack_1c = &local_c;
  puStack_20 = local_4;
  puStack_24 = local_10;
  puStack_28 = &param_1;
  ppuStack_2c = (undefined1 **)0x9da3c4;
  (**(code **)(*param_1 + 0x18))();
  ppuStack_2c = &puStack_20;
  if (((uint)piVar1[0x22] >> 2 & 1) == 0) {
    iVar2 = (**(code **)(*DAT_0195b450 + 0xc))(local_c,uStack_8);
  }
  else {
    iVar2 = (**(code **)(*DAT_0195b450 + 0x10))();
  }
  if (iVar2 == 0x2e) {
    DVar3 = WaitForSingleObject(ppuStack_2c[4],0xffffffff);
    if (DVar3 == 0) {
      iVar2 = (**(code **)(*DAT_0195b450 + 0x14))(unaff_EDI,&ppuStack_2c);
    }
    else {
      iVar2 = 2;
    }
  }
  uVar4 = 1;
  if ((iVar2 != 0x2d) && (iVar2 != 0x11)) {
    thunk_FUN_0098e790(0x3f3);
    puStack_24 = (undefined1 *)0x0;
    uVar4 = 0;
  }
  (**(code **)(*piVar1 + 0x1c))(uStack_8,puStack_24,uVar4);
  return;
}



// ===== 009da500 FUN_009da500

void FUN_009da500(void)

{
  int in_ECX;
  
  if (*(HANDLE *)(in_ECX + 0x38) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x38));
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  FUN_009db330();
  return;
}



// ===== 009e1850 FUN_009e1850

undefined4 FUN_009e1850(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  int local_18 [6];
  
  local_18[0] = 0;
  uVar4 = 4;
  do {
    uVar1 = FUN_009899f6();
    uVar1 = FUN_009e1220(uVar1);
    *(undefined4 *)((int)local_18 + uVar4) = uVar1;
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x18);
  in_ECX[5] = local_18[5];
  puVar2 = (undefined4 *)(**(code **)*param_1)(local_18[5] << 2);
  in_ECX[6] = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  in_ECX[7] = puVar2 + in_ECX[5];
  for (uVar4 = in_ECX[5] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *in_ECX = in_ECX[6];
  in_ECX[1] = in_ECX[7] + local_18[0] * -4;
  in_ECX[2] = in_ECX[7] + local_18[1] * -4;
  in_ECX[3] = in_ECX[7] + local_18[2] * -4;
  in_ECX[4] = in_ECX[7] + local_18[3] * -4;
  in_ECX[8] = local_18[0] - unaff_ESI;
  in_ECX[9] = local_18[1] - local_18[0];
  in_ECX[10] = local_18[2] - local_18[1];
  in_ECX[0xb] = local_18[3] - local_18[2];
  in_ECX[0xc] = local_18[4] - local_18[3];
  in_ECX[0xe] = 1;
  in_ECX[0xd] = in_ECX[8];
  return 1;
}



// ===== 009f7c50 FUN_009f7c50

undefined4 FUN_009f7c50(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  in_ECX[0xc] = param_1[5];
  in_ECX[0xd] = param_1[6];
  in_ECX[0xe] = param_1[7];
  in_ECX[0xf] = param_1[8];
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 00a0eeb0 FUN_00a0eeb0

void FUN_00a0eeb0(void)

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
  in_ECX[8] = 0;
  return;
}



// ===== 00a3eee0 FUN_00a3eee0

void FUN_00a3eee0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// ===== 00a49c70 FUN_00a49c70

void FUN_00a49c70(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  if ((0x2000 < param_1) || (*(int *)(in_ECX + 0x34) == 0)) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_1,param_2);
    return;
  }
  if (param_1 < 0x201) {
    iVar3 = (int)*(char *)(param_1 + 0x104 + in_ECX);
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x308 + (param_1 + -1 >> 10) * 4);
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x38 + iVar3 * 8);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00a49b60(iVar3);
    return;
  }
  piVar1 = (int *)(in_ECX + 0x3c + iVar3 * 8);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)(in_ECX + 0x38 + iVar3 * 8) = *puVar2;
  return;
}



// ===== 00a4a6e0 FUN_00a4a6e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a6e0(int param_1,char *param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a6ea;
  _vsnprintf(local_2728,0x2728,param_2,&param_3);
  iVar1 = **(int **)(param_1 + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a4cfd0 FUN_00a4cfd0

undefined8 FUN_00a4cfd0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar1 = in_ECX[2];
  uVar7 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar2 = *in_ECX;
  uVar3 = (uint)uVar7 & uVar1;
  uVar5 = *(uint *)(iVar2 + uVar3 * 8);
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20) & (int)uVar1 >> 0x1f;
  uVar6 = *(uint *)(iVar2 + 4 + uVar3 * 8);
  if (uVar5 != 0 || uVar6 != 0) {
    do {
      if ((uVar5 == param_1) && (uVar6 == param_2)) goto LAB_00a4d04c;
      uVar4 = uVar4 + (0xfffffffe < uVar3) & (int)uVar1 >> 0x1f;
      uVar3 = uVar3 + 1 & uVar1;
      uVar5 = *(uint *)(iVar2 + uVar3 * 8);
      uVar6 = *(uint *)(iVar2 + 4 + uVar3 * 8);
    } while (uVar5 != 0 || uVar6 != 0);
  }
  uVar3 = uVar1 + 1;
LAB_00a4d04c:
  return CONCAT44(uVar4,uVar3);
}



// ===== 00a590f0 FUN_00a590f0

void FUN_00a590f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a979f0 FUN_00a979f0

void FUN_00a979f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00bd9280(param_2);
  FUN_00bd9280(param_2);
  FUN_00bd90c0(local_20,local_1c,&DAT_00fc896c);
  puVar1 = &local_24;
  pcVar2 = "HK_INTERLEAVED_ANIMATION";
  FUN_00bd9210("HK_INTERLEAVED_ANIMATION",puVar1);
  FUN_00a50050();
  FUN_00a511c0(pcVar2,puVar1);
  FUN_00bd90c0(local_18,local_14,&DAT_00fc896c);
  puVar1 = (undefined4 *)FUN_00bd9160(0);
  *puVar1 = local_24;
  return;
}



// ===== 00a9def0 FUN_00a9def0

void FUN_00a9def0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 **ppuVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 *local_130;
  undefined4 local_12c;
  float local_128 [2];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 *local_100;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  undefined4 *puStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  undefined4 *local_cc;
  float local_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  undefined1 auStack_80 [48];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 auStack_40 [15];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b4c == -1) {
    DAT_01161b4c = FUN_00a999b0();
  }
  FUN_00bd90c0(local_108,local_104,"basisB");
  FUN_00bd92a0(&local_130);
  FUN_00bd90c0(local_130,local_12c,"pivot");
  puVar4 = (undefined4 *)FUN_00bd91b0(0);
  local_b0 = *puVar4;
  local_ac = puVar4[1];
  local_a8 = puVar4[2];
  local_a4 = puVar4[3];
  FUN_00bd90c0(local_130,local_12c,"shaft");
  pfVar5 = (float *)FUN_00bd91b0(0);
  local_120 = *pfVar5;
  local_11c = pfVar5[1];
// ===== 00aa18f0 FUN_00aa18f0

void FUN_00aa18f0(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < *(int *)(unaff_EDI + 4)) {
    do {
      FUN_00a4c5a0();
      FUN_00aa1870();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_EDI + 4));
  }
  return;
}



// ===== 00acebf0 FUN_00acebf0

void FUN_00acebf0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  uVar2 = *(uint *)(param_1 + 0x308);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x80000000;
  piVar3 = TlsGetValue(DAT_0195b754);
  local_34 = piVar3[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_34 + uVar5;
  if ((uint)piVar3[0xb] < uVar1) {
    local_34 = (**(code **)(*piVar3 + 0x14))(uVar5);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_38 = uVar2 | 0x80000000;
  local_40 = local_34;
  (**(code **)(*param_2 + 0x14))(local_30);
  (**(code **)(**(int **)(param_1 + 0x54) + 8))(param_2 + 9,&local_34,&iStack_44);
  if (unaff_ESI != 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x6c) + 8;
    }
    FUN_00bdbeb0(unaff_EDI,unaff_ESI,iVar4);
  }
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iStack_44;
  if (iStack_44 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iStack_44);
  }
  if (-1 < unaff_EBX) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(unaff_EDI,unaff_EBX * 8,0x15);
  }
  return;
}



// ===== 00ae4580 FUN_00ae4580

void FUN_00ae4580(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  float *in_ECX;
  float *pfVar8;
  float *unaff_EDI;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  local_30 = 1.3611281e+38;
  local_2c = 1.3611281e+38;
  local_28 = 1.3611281e+38;
  param_1 = param_1 / 3;
  local_40 = -1.3611281e+38;
  local_3c = -1.3611281e+38;
  local_38 = -1.3611281e+38;
  if (0 < param_1) {
    fVar1 = in_ECX[1];
    fVar2 = *in_ECX;
    fVar3 = in_ECX[2];
    do {
      fVar4 = *in_EAX;
      fVar5 = in_EAX[1];
      fVar6 = in_EAX[2];
      pfVar8 = (float *)((int)in_EAX + param_2);
      fVar7 = fVar3 * fVar6 + fVar1 * fVar5 + fVar2 * fVar4;
      if (fVar7 < local_30) {
        local_30 = fVar7;
      }
      if (local_40 < fVar7) {
        local_40 = fVar7;
      }
      fVar7 = in_ECX[6] * fVar6 + in_ECX[4] * fVar4 + in_ECX[5] * fVar5;
      if (fVar7 < local_2c) {
        local_2c = fVar7;
      }
      if (local_3c < fVar7) {
        local_3c = fVar7;
      }
      fVar4 = in_ECX[9] * fVar5 + in_ECX[8] * fVar4 + in_ECX[10] * fVar6;
      if (fVar4 < local_28) {
        local_28 = fVar4;
      }
      if (local_38 < fVar4) {
        local_38 = fVar4;
      }
      fVar4 = *pfVar8;
      fVar5 = pfVar8[1];
      fVar6 = pfVar8[2];
      pfVar8 = (float *)((int)pfVar8 + param_2);
      fVar7 = fVar3 * fVar6 + fVar1 * fVar5 + fVar2 * fVar4;
      if (fVar7 < local_30) {
        local_30 = fVar7;
      }
      if (local_40 < fVar7) {
        local_40 = fVar7;
      }
      fVar7 = in_ECX[6] * fVar6 + in_ECX[4] * fVar4 + in_ECX[5] * fVar5;
      if (fVar7 < local_2c) {
        local_2c = fVar7;
      }
      if (local_3c < fVar7) {
        local_3c = fVar7;
      }
      fVar4 = in_ECX[9] * fVar5 + in_ECX[8] * fVar4 + in_ECX[10] * fVar6;
      if (fVar4 < local_28) {
        local_28 = fVar4;
// ===== 00ae8590 FUN_00ae8590

void FUN_00ae8590(uint param_1)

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
  iVar4 = (param_1 + 1) * 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00af2690 FUN_00af2690

void FUN_00af2690(int *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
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
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  undefined1 local_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  piVar4 = (int *)param_1[1];
  iVar5 = *piVar4;
  iVar6 = *(int *)*param_1;
  pfVar19 = (float *)((int *)*param_1)[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 1;
  pfVar19 = local_50 + 2;
  pfVar20 = (float *)(iVar6 + 0x38);
  do {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar19[-1] = fVar14 * fVar3 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    *pfVar19 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)piVar4[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
// ===== 00b04a40 FUN_00b04a40

void FUN_00b04a40(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  param_1[0xe] = param_2;
  fVar1 = *(float *)(in_ECX + 0x20 + (int)param_2 * 4);
  fVar2 = *(float *)(in_ECX + 0x30 + (int)param_2 * 4);
  fVar3 = *(float *)(in_ECX + 0x40 + (int)param_2 * 4);
  if (0.0 <= *(float *)(in_ECX + 0xc0 + (int)param_2 * 4)) {
    param_1[0xc] = 1.0;
    param_1[4] = -*(float *)(in_ECX + 0x70);
    param_1[5] = -*(float *)(in_ECX + 0x74);
    param_1[6] = -*(float *)(in_ECX + 0x78);
    fVar4 = -*(float *)(in_ECX + 0x7c);
  }
  else {
    param_1[0xc] = -1.0;
    param_1[4] = *(float *)(in_ECX + 0x70);
    param_1[5] = *(float *)(in_ECX + 0x74);
    param_1[6] = *(float *)(in_ECX + 0x78);
    fVar4 = *(float *)(in_ECX + 0x7c);
  }
  param_1[7] = fVar4;
  local_30 = -1e-05;
  local_2c = -1e-05;
  local_28 = -1e-05;
  if (0.0 < *(float *)(in_ECX + 0xd0)) {
    local_30 = 1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 0xd4)) {
    local_2c = 1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 0xd8)) {
    local_28 = 1e-05;
  }
  fVar4 = param_1[0xc];
  param_1[4] = (float)((uint)param_1[4] ^ (uint)(fVar4 * local_30 + fVar1) & 0x80000000);
  param_1[5] = (float)((uint)param_1[5] ^ (uint)(local_2c * fVar4 + fVar2) & 0x80000000);
  param_1[6] = (float)((uint)param_1[6] ^ (uint)(local_28 * fVar4 + fVar3) & 0x80000000);
  param_1[7] = (float)((uint)param_1[7] ^ (uint)(fVar4 * -1e-05 + 0.0) & 0x80000000);
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  *param_1 = fVar2 * *(float *)(in_ECX + 0x30) + fVar1 * *(float *)(in_ECX + 0x20) +
             fVar3 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
  param_1[1] = *(float *)(in_ECX + 0x44) * fVar3 +
               *(float *)(in_ECX + 0x24) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2 +
               *(float *)(in_ECX + 0x54);
  param_1[2] = fVar3 * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x38) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1 +
               *(float *)(in_ECX + 0x58);
  param_1[3] = 0.0;
  return;
}



// ===== 00b3af80 FUN_00b3af80

float10 FUN_00b3af80(float *param_1)

{
  float *pfVar1;
  float *in_ECX;
  
  pfVar1 = (float *)in_ECX[4];
  return (float10)(in_ECX[2] * (param_1[2] - pfVar1[2]) +
                  *in_ECX * (*param_1 - *pfVar1) + in_ECX[1] * (param_1[1] - pfVar1[1]));
}



// ===== 00b3e490 FUN_00b3e490

void FUN_00b3e490(undefined1 *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float local_40;
  float local_3c;
  float local_38;
  
  fVar1 = ABS(in_ECX[1] - param_2[1]);
  fVar2 = ABS(in_ECX[2] - param_2[2]);
  bVar6 = 8;
  if (param_3 < ABS(*in_ECX - *param_2)) {
    bVar6 = 0;
  }
  if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  if ((byte)(bVar7 | bVar5 | bVar6) == 0xe) {
    fVar1 = ABS(in_ECX[8] - param_2[8]);
    fVar2 = ABS(in_ECX[9] - param_2[9]);
    fVar3 = ABS(in_ECX[10] - param_2[10]);
    bVar6 = 8;
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar6 = 0;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 2;
    }
    if ((byte)(bVar7 | bVar5 | bVar6) == 0xe) {
      local_40 = in_ECX[4];
      local_3c = in_ECX[5];
      local_38 = in_ECX[6];
      fVar1 = in_ECX[7];
      if (fVar1 * param_2[7] < 0.0) {
        local_40 = local_40 * -1.0;
        local_3c = local_3c * -1.0;
        local_38 = local_38 * -1.0;
        fVar1 = fVar1 * -1.0;
      }
      fVar2 = ABS(local_40 - param_2[4]);
      fVar3 = ABS(local_3c - param_2[5]);
      fVar4 = ABS(local_38 - param_2[6]);
      fVar1 = ABS(fVar1 - param_2[7]);
      if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 8;
      }
      if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 4;
// ===== 00b3ebd0 FUN_00b3ebd0

void FUN_00b3ebd0(undefined1 param_1)

{
  undefined1 local_40 [64];
  
  FUN_00b3cc20(local_40);
  FUN_00b3e920(&param_1,local_40);
  return;
}



// ===== 00b443e0 FUN_00b443e0

void FUN_00b443e0(void)

{
  int in_ECX;
  
  FUN_00b44c80(in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x28));
  return;
}



// ===== 00b46890 FUN_00b46890

/* WARNING: Removing unreachable block (ram,0x00b46969) */
/* WARNING: Removing unreachable block (ram,0x00b46974) */
/* WARNING: Removing unreachable block (ram,0x00b4698c) */
/* WARNING: Removing unreachable block (ram,0x00b46990) */
/* WARNING: Removing unreachable block (ram,0x00b46999) */
/* WARNING: Removing unreachable block (ram,0x00b4699f) */
/* WARNING: Removing unreachable block (ram,0x00b469a7) */
/* WARNING: Removing unreachable block (ram,0x00b469ab) */
/* WARNING: Removing unreachable block (ram,0x00b469b9) */
/* WARNING: Removing unreachable block (ram,0x00b469c6) */
/* WARNING: Removing unreachable block (ram,0x00b469d4) */
/* WARNING: Removing unreachable block (ram,0x00b469da) */
/* WARNING: Removing unreachable block (ram,0x00b469e4) */
/* WARNING: Removing unreachable block (ram,0x00b469e9) */
/* WARNING: Removing unreachable block (ram,0x00b46a07) */
/* WARNING: Removing unreachable block (ram,0x00b46a0b) */
/* WARNING: Removing unreachable block (ram,0x00b46a14) */
/* WARNING: Removing unreachable block (ram,0x00b46a18) */
/* WARNING: Removing unreachable block (ram,0x00b46a3f) */
/* WARNING: Removing unreachable block (ram,0x00b46a4e) */
/* WARNING: Removing unreachable block (ram,0x00b46a54) */
/* WARNING: Removing unreachable block (ram,0x00b46a5a) */
/* WARNING: Removing unreachable block (ram,0x00b46a5f) */
/* WARNING: Removing unreachable block (ram,0x00b46a71) */
/* WARNING: Removing unreachable block (ram,0x00b46a73) */
/* WARNING: Removing unreachable block (ram,0x00b46a88) */
/* WARNING: Removing unreachable block (ram,0x00b46970) */
/* WARNING: Removing unreachable block (ram,0x00b46a90) */

void FUN_00b46890(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_3;
  iVar4 = param_1;
  FUN_00a4cc80(param_1,0);
  param_1 = FUN_00a4c480();
  iVar5 = 0;
  if (0 < param_1) {
    do {
      iVar2 = thunk_FUN_00a4c4a0(iVar5);
      if (*(int *)(iVar2 + 4) != 0) {
        uVar3 = FUN_00a50040();
        iVar2 = FUN_00a4cd00(uVar3);
        if (*(int *)(iVar1 + 8) < iVar2) {
          uVar3 = FUN_00a50040(param_2,iVar1);
          FUN_00b46890(uVar3);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  while (param_1 = iVar4, param_1 != 0) {
    FUN_00b46bc0(0,&param_1,1);
    iVar4 = FUN_00a4c2d0();
  }
  return;
}



// ===== 00b49b20 FUN_00b49b20

void FUN_00b49b20(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = FUN_00a4cd40(param_1,0);
  while( true ) {
    if ((uVar2 & 1) != 0) {
      return;
    }
    FUN_00a4cc80(param_1,uVar2 | 1);
    iVar3 = FUN_00a4c520("hasVtable");
    uVar2 = (uint)*(ushort *)(iVar3 + 0x12);
    iVar3 = FUN_00a4c2e0();
    if (iVar3 != 0) {
      do {
        *(undefined4 *)(param_1 + uVar2) = 0;
        param_1 = FUN_00a4c2e0();
        iVar3 = FUN_00a4c2e0();
      } while (iVar3 != 0);
    }
    if (*(char *)(param_1 + uVar2) != '\0') {
      iVar3 = FUN_00a4c520("numImplementedInterfaces");
      piVar1 = (int *)((uint)*(ushort *)(iVar3 + 0x12) + param_1);
      *piVar1 = *piVar1 + 1;
    }
    *(undefined4 *)(param_1 + uVar2) = 0;
    iVar5 = 0;
    iVar3 = FUN_00a4c500();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_00a4c510(iVar5);
        if (*(int *)(iVar3 + 4) != 0) {
          uVar4 = FUN_00a50040(param_2);
          FUN_00b49b20(uVar4);
        }
        iVar5 = iVar5 + 1;
        iVar3 = FUN_00a4c500();
      } while (iVar5 < iVar3);
    }
    iVar3 = FUN_00a4c2e0();
    if (iVar3 == 0) break;
    param_1 = FUN_00a4c2e0();
    uVar2 = FUN_00a4cd40(param_1,0);
  }
  return;
}



// ===== 00b4e060 FUN_00b4e060

void FUN_00b4e060(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4f7f0 FUN_00b4f7f0

void FUN_00b4f7f0(int param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  
  iVar1 = in_EAX[1];
  iVar3 = unaff_EBX + iVar1;
  if ((int)(in_EAX[2] & 0x3fffffffU) < iVar3) {
    FUN_00a4dbe0();
  }
  in_EAX[1] = iVar3;
  iVar3 = *in_EAX + iVar1 * 8;
  if (0 < unaff_EBX) {
    puVar2 = (undefined4 *)(iVar3 + 4);
    iVar3 = param_1 - iVar3;
    do {
      puVar2[-1] = param_1;
      *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 2;
      unaff_EBX = unaff_EBX + -1;
    } while (unaff_EBX != 0);
  }
  return;
}



// ===== 00b50ce0 FUN_00b50ce0

void FUN_00b50ce0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b513a0 FUN_00b513a0

void FUN_00b513a0(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  iStack_10 = 0;
  iStack_c = 0;
  uStack_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iStack_4 = piVar2[8];
  uVar5 = in_EAX + 0x10 & 0xfffffff0;
  uVar4 = iStack_4 + uVar5;
  if ((uint)piVar2[0xb] < uVar4) {
    iStack_4 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar4;
  }
  iVar3 = iStack_c;
  uStack_8 = in_EAX | 0x80000000;
  iStack_10 = iStack_4;
  if (iStack_c < (int)in_EAX) {
    if ((int)(in_EAX & 0x3fffffff) < (int)in_EAX) {
      uVar4 = (in_EAX & 0x3fffffff) * 2;
      if ((int)uVar4 <= (int)in_EAX) {
        uVar4 = in_EAX;
      }
      FUN_00a4dbe0(&iStack_10,uVar4,1);
    }
    for (; iVar3 < (int)in_EAX; iVar3 = iVar3 + 1) {
      *(undefined1 *)(iVar3 + iStack_10) = 0;
    }
  }
  uVar1 = in_EAX - 1 & uVar1;
  if (uVar1 != 0) {
    (**(code **)(*param_1 + 0xc))(iStack_10,in_EAX - uVar1);
  }
  iVar3 = iStack_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  if (-1 < (int)uStack_8) {
    uVar4 = uStack_8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(iStack_10,uVar4,0x15);
  }
  return;
}



// ===== 00b51c90 FUN_00b51c90

/* Source: r.cpp */

void FUN_00b51c90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  int local_244;
  int local_23c;
  int local_234;
  int local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 local_200 [512];
  
  if (param_7 == 0) {
    uVar3 = FUN_00a4c2c0();
    if (*(uint *)(param_6 + 0x1c) == (*(uint *)(param_6 + 0x20) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(param_6 + 0x18),8);
    }
    iVar4 = *(int *)(param_6 + 0x1c);
    iVar16 = *(int *)(param_6 + 0x18);
    *(int *)(iVar16 + iVar4 * 8) = param_5;
    *(undefined4 *)(iVar16 + 4 + iVar4 * 8) = uVar3;
    *(int *)(param_6 + 0x1c) = *(int *)(param_6 + 0x1c) + 1;
  }
  param_7 = param_7 + 1;
  local_230 = 0;
  iVar4 = FUN_00a4c480();
  if (0 < iVar4) {
    do {
      puVar5 = (undefined4 *)FUN_00a4c4a0(local_230);
      iVar4 = FUN_00a4c520(*puVar5);
      if (iVar4 != 0) {
        piVar15 = (int *)((uint)*(ushort *)(iVar4 + 0x12) + param_1);
        if ((*(char *)(iVar4 + 0xc) == *(char *)(puVar5 + 3)) &&
           (cVar1 = *(char *)((int)puVar5 + 0xd), *(char *)(iVar4 + 0xd) == cVar1)) {
          switch(*(char *)(puVar5 + 3)) {
          case '\x01':
          case '\x02':
          case '\x03':
          case '\x04':
          case '\x05':
          case '\x06':
          case '\a':
          case '\b':
          case '\t':
          case '\n':
          case '\v':
          case '\f':
          case '\r':
          case '\x0e':
          case '\x0f':
// ===== 00b52800 FUN_00b52800

void FUN_00b52800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0xc),0xc);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) * 0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// ===== 00b55460 FUN_00b55460

void FUN_00b55460(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b77d8f FUN_00b77d8f

int FUN_00b77d8f(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_3 = 0;
    iVar3 = FUN_00b77a9a(param_1,&param_3);
    puVar2 = param_3;
    if (-1 < iVar3) {
      if (param_3[0xb] == 0) {
        iVar3 = -0x7fcffffe;
      }
      else {
        iVar3 = FUN_00b75505(param_2,&param_3);
        if (-1 < iVar3) {
          iVar3 = (*(code *)puVar2[0xb])(param_1,puVar1);
        }
      }
    }
  }
  return iVar3;
}



// ===== 00b7e4a8 FUN_00b7e4a8

void FUN_00b7e4a8(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00b9a63d(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x34));
  }
  else {
    FUN_00b97252(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00b9a5ee(param_1);
  *(undefined4 *)(param_1 + 0x28) = 1;
  FUN_00427720(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// ===== 00b7fc7f FUN_00b7fc7f

void FUN_00b7fc7f(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0xc);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// ===== 00b7fd09 FUN_00b7fd09

void FUN_00b7fd09(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 *unaff_EBX;
  
  FUN_00b7fb11(0x26);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined4 *)(unaff_EBX + 2) = param_2;
  *(undefined1 *)(unaff_EBX + 4) = param_3;
  return;
}



// ===== 00b84306 FUN_00b84306

undefined4 FUN_00b84306(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x30),4,2);
  }
  return uVar2;
}



// ===== 00b84943 FUN_00b84943

int FUN_00b84943(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 local_1c [20];
  int local_8;
  
  if (((((byte)param_4 < 4) || ((byte)param_4 == 0xff)) || ((byte)param_4 == 0xfe)) ||
     ((byte)param_4 == 0xfd)) {
    if ((param_1 == 0) || (param_3 == 0)) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      uVar3 = FUN_00b75ba6(param_1);
      uVar4 = FUN_00b75ba6(param_3);
      if ((byte)param_4 == -3) {
        uVar1 = FUN_00b830e2(uVar3);
        param_4 = CONCAT31(param_4._1_3_,uVar1);
      }
      FUN_00b7fe7e(uVar4);
      FUN_00b7adf4(uVar3,local_1c);
      if (local_8 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_00b803aa(local_8,uVar3);
        if (iVar2 == 0) {
          FUN_00b80e46(uVar3);
          param_1 = 0;
          FUN_00b81065(local_8,&param_1);
          if (param_1 == 0) {
            FUN_00b81065(uVar3,&param_1);
            if (param_1 == 0) {
              return -0x7fcffff5;
            }
            FUN_00b81119(uVar3,&param_3);
            iVar2 = FUN_00b81191(param_1,local_8,uVar3,param_3);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          FUN_00b7fb11(0x29);
          FUN_00b7bdd2(local_8,extraout_ECX);
          if ((byte)param_4 != -2) {
            FUN_00b83e1d(local_8,param_4,1);
          }
          FUN_00b80f6b(uVar3,0);
          FUN_00b80f6b(local_8,0);
          iVar2 = FUN_00b80311(uVar3,DAT_019871d8);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0x24) = local_8;
          }
          FUN_00b8437b(uVar3,param_2 == 0);
          FUN_00b84354(local_8);
          iVar2 = 0;
        }
        else {
          iVar2 = -0x7fff0001;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}



// ===== 00b85cb4 FUN_00b85cb4

void FUN_00b85cb4(int *param_1)

{
  if (*param_1 == 5) {
    FUN_00427720(param_1[1]);
    param_1[1] = 0;
  }
  *param_1 = 0;
  return;
}



// ===== 00b86849 FUN_00b86849

undefined4 FUN_00b86849(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  iVar1 = FUN_00b866d2(&local_8,param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00ba0cde(local_8);
    FUN_00427720(local_8);
  }
  return uVar2;
}



// ===== 00b88405 FUN_00b88405

float10 FUN_00b88405(void)

{
  float *in_ECX;
  
  return (float10)(in_ECX[2] - *in_ECX);
}



// ===== 00b887e8 FUN_00b887e8

void FUN_00b887e8(void)

{
  FUN_00b8845d(2000);
  w_memset();
  return;
}



// ===== 00b8a206 FUN_00b8a206

int FUN_00b8a206(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  *param_1 = 0;
  if ((*(byte *)(in_ECX + 0xc) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0x10);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0x10);
    if (*piVar1 != 0) {
      FUN_00ba4908(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = FUN_00ba5f43(*(undefined4 *)(in_ECX + 8),piVar1);
    if (-1 < iVar2) {
      *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
      *param_1 = *piVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00b8be80 FUN_00b8be80

int FUN_00b8be80(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x18) {
    uVar3 = in_ECX[1];
LAB_00b8bece:
    **(undefined4 **)(param_1 + 0x10) = uVar3;
  }
  else {
    if (iVar1 == 0x19) {
      puVar2 = in_ECX + 1;
    }
    else {
      if (iVar1 == 0x1f) {
        *(undefined4 *)(param_1 + 8) = 1;
        FUN_00b8aa67(*in_ECX);
        return 0;
      }
      if (iVar1 == 0x22) {
        uVar3 = in_ECX[2];
        goto LAB_00b8bece;
      }
      if (iVar1 != 0x23) {
        return 0;
      }
      puVar2 = in_ECX + 2;
    }
    iVar1 = FUN_00b75bf5(puVar2,**(undefined4 **)(param_1 + 0x10));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b8cab2 FUN_00b8cab2

undefined4 FUN_00b8cab2(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00b8ca77();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) + 1 != *(int *)(extraout_ECX + 0x6c))) {
    return 0;
  }
  return 1;
}



// ===== 00b8da11 FUN_00b8da11

void FUN_00b8da11(void)

{
  undefined4 *in_ECX;
  
  FUN_00b81704(*in_ECX,1);
  return;
}



// ===== 00b8fc38 FUN_00b8fc38

uint FUN_00b8fc38(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  iVar2 = in_ECX[2];
  iVar1 = iVar2 + param_2;
  uVar3 = FUN_00b86cdd(iVar1 + 1);
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    memcpy((void *)(*in_ECX + iVar2 * 2),param_1,param_2 * 2);
    iVar2 = *in_ECX;
    in_ECX[2] = iVar1;
    *(undefined2 *)(iVar2 + iVar1 * 2) = 0;
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}



// ===== 00b907ff FUN_00b907ff

undefined4 FUN_00b907ff(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *in_ECX;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0x24) {
    iVar3 = FUN_00b85746(*(undefined1 *)(*(int *)(param_2 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar4 = in_ECX[1];
      uVar2 = FUN_00b75ba6(param_1);
      FUN_00b8ab5b(uVar2,param_2,uVar4);
    }
    else {
      *(undefined4 *)(param_2 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = FUN_00ba1c94(param_1,param_2);
      return uVar2;
    }
    if (iVar3 == 2000) {
      *(undefined4 *)(param_2 + 8) = 1;
      **(uint **)(param_2 + 0x10) = (uint)(((byte)*in_ECX & 2) == 2);
    }
    else if (iVar3 == 0x7d1) {
      *(undefined4 *)(param_2 + 8) = 1;
      piVar1 = *(int **)(param_2 + 0x10);
      uVar2 = FUN_00b75ba6(param_1);
      iVar3 = FUN_00b893c3(uVar2);
      if (iVar3 == 0) {
        uVar4 = *in_ECX;
        if (((byte)uVar4 & 2) == 2) {
          if (*piVar1 != 0) {
            return 0;
          }
          uVar4 = uVar4 & 0xfffffffd;
        }
        else {
          if (*piVar1 == 0) {
            return 0;
          }
          uVar4 = uVar4 | 2;
        }
        *in_ECX = uVar4;
        uVar2 = FUN_00b75ba6(param_1);
        FUN_00b894d2(uVar2);
      }
      else if (*piVar1 == 0) {
        *in_ECX = *in_ECX & 0xfffffffd;
      }
      else {
        *in_ECX = *in_ECX | 2;
      }
    }
    else if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00b8ad29(param_1,*(undefined4 *)(param_2 + 0x10));
    }
  }
  return 0;
}



// ===== 00b9452c FUN_00b9452c

undefined4 FUN_00b9452c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x94) & 4) == 0) {
    if (param_1 == 0) goto LAB_00b94557;
  }
  else if (param_1 == 0) {
    return 0x80004001;
  }
  *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 1;
LAB_00b94557:
  uVar1 = FUN_00b80cf3(*(undefined4 *)(in_ECX + 0x58));
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffd;
    uVar1 = uVar1 & 0xffffdfff | 0x30;
  }
  else {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 2;
    uVar1 = uVar1 & 0xffffffcf | 0x2000;
  }
  FUN_00b80ccd(*(undefined4 *)(in_ECX + 0x58),uVar1);
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// ===== 00b99833 FUN_00b99833

void FUN_00b99833(uint param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x200));
  psVar2 = (short *)((param_1 & 0x1ff) * 0xc + *(int *)(in_ECX + (param_1 >> 9 & 0x7f) * 4));
  uVar1 = *(undefined4 *)(in_ECX + 0x224);
  psVar2[2] = -1;
  psVar2[3] = -1;
  psVar2[1] = 0;
  *psVar2 = *psVar2 + 1;
  *(undefined4 *)(psVar2 + 4) = uVar1;
  *(uint *)(*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x224) >> 9 & 0x7fU) * 4) + 4 +
           (*(uint *)(in_ECX + 0x224) & 0x1ff) * 0xc) = param_1 & 0xffff;
  *(int *)(in_ECX + 0x218) = *(int *)(in_ECX + 0x218) + -1;
  *(uint *)(in_ECX + 0x224) = param_1 & 0xffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x200));
  return;
}



// ===== 00b9a6c7 FUN_00b9a6c7

int FUN_00b9a6c7(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00427700((param_2 * 0x14 + 0x1c) * param_1);
  if (iVar1 != 0) {
    iVar3 = param_1 * 0x1c + iVar1;
    *param_3 = iVar3;
    if (0 < param_1) {
      iVar4 = iVar1;
      do {
        FUN_00b9a68b(iVar4);
        *(int *)(iVar4 + 0x18) = iVar3;
        iVar2 = param_2;
        if (0 < param_2) {
          do {
            FUN_00b85c4f(iVar3);
            iVar3 = iVar3 + 0x14;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar4 = iVar4 + 0x1c;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return iVar1;
}



// ===== 00b9be48 FUN_00b9be48

undefined4 FUN_00b9be48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    iVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = FUN_00b85b0d();
    if (iVar2 == iVar1) {
      FUN_00b8551d(*in_ECX,1);
      FUN_00b85b13();
    }
  }
  return 0;
}



// ===== 00b9c56e FUN_00b9c56e

undefined4 FUN_00b9c56e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 10) & 1) == 0) {
    iVar1 = FUN_00b9b0c1(*in_ECX);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 00ba3329 FUN_00ba3329

void FUN_00ba3329(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff35c4;
  if ((in_ECX[4] == 0) || (in_ECX[1] == 0)) {
    FUN_00427720(in_ECX[1]);
    return;
  }
  FUN_00b75333(in_ECX[1]);
  return;
}



// ===== 00ba51ad FUN_00ba51ad

void FUN_00ba51ad(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2d] = 0;
  in_ECX[0x2a] = 0;
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,8,3 - (uint)(DAT_01988ba8 != 0));
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x16,1);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x1b,1);
  in_ECX[0x34] = 1;
  FUN_00ba3821();
  in_ECX[0x35] = 0;
  FUN_00ba3887();
  in_ECX[0x2b] = 2;
  (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,6,2);
  in_ECX[0x2c] = 2;
  (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,5,2);
  (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,7,2);
  FUN_00ba3c75();
  return;
}



// ===== 00ba74e3 FUN_00ba74e3

void FUN_00ba74e3(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    puVar1 = (uint *)(in_ECX + 400);
    if (*puVar1 < 100) {
      *(int *)(in_ECX + *puVar1 * 4) = param_1;
      *puVar1 = *puVar1 + 1;
    }
    else {
      FUN_00427720(param_1);
    }
  }
  return;
}



// ===== 00ba88d1 FUN_00ba88d1

void FUN_00ba88d1(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (DAT_01988bd4 != '\0') {
    iVar1 = *(int *)(in_ECX + 0xd0);
    iVar2 = *(int *)(in_ECX + 0xcc);
    while (iVar3 = iVar2, iVar3 != iVar1) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      if (*(char *)(iVar3 + 0x55) != '\0') {
        FUN_00ba7f09(iVar3);
        FUN_00ba7edb(iVar3);
        *(undefined1 *)(iVar3 + 0x55) = 0;
      }
    }
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x55) = 0;
    }
  }
  return;
}



// ===== 00bac0c4 FUN_00bac0c4

void FUN_00bac0c4(int param_1,char *param_2)

{
  void *_Dst;
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar3 = 0;
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x10c + iVar6);
    uVar5 = (uint)bVar1;
    iVar6 = iVar6 + 1;
    if ((uVar5 - 0x29 < 0x52) && ((uVar5 < 0x5b || (0x60 < uVar5)))) {
      *(byte *)(iVar3 + in_ECX) = bVar1;
      iVar4 = iVar3;
    }
    else {
      *(undefined1 *)(iVar3 + in_ECX) = 0x5b;
      *(char *)(iVar3 + 1 + in_ECX) = "0123456789ABCDEF1.0.5"[(int)uVar5 >> 4];
      *(char *)(iVar3 + 2 + in_ECX) = "0123456789ABCDEF1.0.5"[uVar5 & 0xf];
      iVar4 = iVar3 + 3;
      *(undefined1 *)(iVar4 + in_ECX) = 0x5d;
    }
    iVar3 = iVar4 + 1;
  } while (iVar6 < 4);
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(iVar3 + in_ECX) = 0;
  }
  else {
    *(undefined1 *)(iVar3 + in_ECX) = 0x3a;
    *(undefined1 *)(iVar4 + 2 + in_ECX) = 0x20;
    pcVar7 = param_2;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    pcVar7 = pcVar7 + (1 - (int)(param_2 + 1));
    if (0x3f < (int)pcVar7) {
      pcVar7 = (char *)0x40;
    }
    _Dst = (void *)(iVar4 + 3 + in_ECX);
    memcpy(_Dst,param_2,(size_t)pcVar7);
    *(undefined1 *)((int)_Dst + 0x3f) = 0;
  }
  return;
}



// ===== 00bae460 FUN_00bae460

void FUN_00bae460(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int local_c;
  
  iVar3 = param_3;
  iVar6 = param_2;
  piVar2 = (int *)param_1;
  iVar1 = *(int *)param_1;
  if ((char)*(int *)((int)param_1 + 8) == '\0') {
    if (param_3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(param_3 + 8);
    }
    bVar7 = *(byte *)((int)param_1 + 9);
    if (bVar7 < 8) {
      local_c = iVar1;
      if (bVar7 == 1) {
        uVar4 = uVar4 * 0xff;
        param_1 = (byte *)(iVar1 + -1 + param_2);
        pbVar5 = (byte *)((iVar1 - 1U >> 3) + param_2);
        if (iVar1 != 0) {
          param_2 = 7 - (iVar1 - 1U & 7);
          do {
            *param_1 = -((*pbVar5 >> ((byte)param_2 & 0x1f) & 1) != 0);
            if (param_2 == 7) {
              param_2 = 0;
              pbVar5 = pbVar5 + -1;
            }
            else {
              param_2 = param_2 + 1;
            }
            param_1 = param_1 + -1;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      else if (bVar7 == 2) {
        uVar4 = uVar4 * 0x55;
        param_1 = (byte *)(iVar1 + -1 + param_2);
        pbVar5 = (byte *)((iVar1 - 1U >> 2) + param_2);
        if (iVar1 != 0) {
          param_2 = (3 - (iVar1 - 1U & 3)) * 2;
          do {
            bVar7 = *pbVar5 >> ((byte)param_2 & 0x1f) & 3;
            *param_1 = ((bVar7 << 2 | bVar7) << 2 | bVar7) << 2 | bVar7;
            if (param_2 == 6) {
              param_2 = 0;
              pbVar5 = pbVar5 + -1;
            }
            else {
              param_2 = param_2 + 2;
            }
            param_1 = param_1 + -1;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      else if (bVar7 == 4) {
        uVar4 = uVar4 * 0x11;
        param_1 = (byte *)(iVar1 + -1 + param_2);
        pbVar5 = (byte *)((iVar1 - 1U >> 1) + param_2);
        if (iVar1 != 0) {
          param_2 = (iVar1 - 1U & 1) * -4 + 4;
          do {
            bVar7 = *pbVar5 >> ((byte)param_2 & 0x1f);
            *param_1 = bVar7 << 4 | bVar7 & 0xf;
            iVar3 = 4;
// ===== 00baeef7 FUN_00baeef7

void FUN_00baeef7(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_00bac1ba(param_1,&DAT_00f0b108);
    FUN_00bac1ba(param_1,&DAT_00f0b108);
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}



// ===== 00baf62f FUN_00baf62f

void FUN_00baf62f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    FUN_00baf5f3(1);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    FUN_00baf611(1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    FUN_00baf5f3(1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00baf611(1);
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  return;
}



// ===== 00bb2867 FUN_00bb2867

undefined4 FUN_00bb2867(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29e);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[5] + (float)param_1[5]));
      sVar3 = FUN_009899c0();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00bb7593 FUN_00bb7593

void FUN_00bb7593(void)

{
  FUN_00bb718d();
  return;
}



// ===== 00bd3150 FUN_00bd3150

void FUN_00bd3150(void)

{
  return;
}



// ===== 00bd6050 FUN_00bd6050

void FUN_00bd6050(void)

{
  FUN_00bd5cf0();
  return;
}



// ===== 00be5eb0 FUN_00be5eb0

void FUN_00be5eb0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  char *pcVar4;
  int unaff_ESI;
  float *pfVar5;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [36];
  
  pcVar4 = (char *)((int)*(short *)(unaff_ESI + 4) + *(int *)(param_1 + 0x4c));
  pfVar5 = (float *)((int)*(short *)(unaff_ESI + 6) + *(int *)(param_1 + 0x4c));
  if ((*(char *)(unaff_ESI + 2) == '\0') || (iVar1 = *(int *)(unaff_ESI + 0xc), iVar1 == 0)) {
    pfVar5 = (float *)*param_4;
    *(undefined1 *)(pfVar5 + 1) = 1;
    *pfVar5 = *pfVar5 + 1.1920929e-07;
    *(undefined1 *)pfVar5 = 3;
    *param_4 = pfVar5 + 4;
  }
  else {
    if (*pcVar4 == '\0') {
      *pfVar5 = *(float *)(unaff_ESI + 8);
    }
    uVar2 = *param_4;
    local_38 = 0;
    local_34 = 0;
    FUN_00befff0((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3,(float *)(param_2 + 0x30),param_1,
                 uVar2,local_40);
    local_3c = param_1;
    local_38 = **(undefined4 **)(param_1 + 0x4c);
    local_34 = (*(undefined4 **)(param_1 + 0x4c))[1];
    local_30 = *(float *)(unaff_ESI + 8) - *pfVar5;
    pfVar3 = (float *)((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3);
    local_2c = *pfVar5 - (pfVar3[2] * (*(float *)(param_2 + 0x38) - *(float *)(param_3 + 0x38)) +
                         *pfVar3 * (*(float *)(param_2 + 0x30) - *(float *)(param_3 + 0x30)) +
                         pfVar3[1] * (*(float *)(param_2 + 0x34) - *(float *)(param_3 + 0x34)));
    FUN_00befd80(iVar1,local_40,local_28);
    FUN_00bf02c0(local_28,param_1,uVar2,param_4);
    if ((*(float *)(unaff_ESI + 8) != *pfVar5) || (*pcVar4 == '\0')) {
      *pfVar5 = *(float *)(unaff_ESI + 8);
      *pcVar4 = '\x01';
      return;
    }
  }
  return;
}



// ===== 00beab30 FUN_00beab30

float10 FUN_00beab30(int param_1,int param_2,float *param_3)

{
  float *in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x30) * param_3[4] * in_ECX[4] +
                   *(float *)(param_1 + 0x30) * *param_3 * *in_ECX +
                   *(float *)(param_1 + 0x34) * param_3[1] * in_ECX[1] +
                   *(float *)(param_2 + 0x34) * param_3[5] * in_ECX[5] +
                  *(float *)(param_2 + 0x38) * param_3[6] * in_ECX[6] +
                  *(float *)(param_1 + 0x38) * param_3[2] * in_ECX[2]);
}



// ===== 00bebcd0 FUN_00bebcd0

void FUN_00bebcd0(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  
  param_4 = param_1 * 0x20 + param_4;
  pbVar1 = (byte *)(param_1 * 0x40 + param_3);
  if ((*pbVar1 >> ((char)param_2 * '\x02' & 0x1fU) & 3) == 1) {
    *(undefined4 *)(param_4 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x14 + 4);
    return;
  }
  *(undefined4 *)(param_4 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x14 + 8);
  return;
}



// ===== 00bef4e0 FUN_00bef4e0

void FUN_00bef4e0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *local_8c;
  float *local_88;
  int local_84;
  int local_80;
  
  param_3 = param_1 * 0x60 + param_3;
  param_2 = param_1 * 0x90 + param_2;
  local_8c = (float *)(param_6 + 0x30);
  pfVar6 = (float *)(param_3 + 0x10);
  pfVar4 = (float *)(param_2 + 0x28);
  local_80 = 3;
  do {
    local_88 = local_8c;
    local_84 = 3;
    pfVar3 = (float *)(param_2 + 0xa8);
    pfVar5 = (float *)(param_3 + 0x68);
    do {
      iVar2 = *(int *)(param_4 + 4 + param_1 * 4) + param_5;
      fVar1 = *(float *)(iVar2 + 0x3c);
      local_88[-0xc] =
           (*(float *)(iVar2 + 0x34) * pfVar4[-1] * pfVar3[-1] - fVar1 * pfVar3[-5] * pfVar4[-9]) +
           (*(float *)(iVar2 + 0x30) * pfVar3[-2] * pfVar4[-2] - fVar1 * pfVar3[-6] * pfVar4[-10]) +
           (*(float *)(iVar2 + 0x38) * *pfVar4 * *pfVar3 - fVar1 * pfVar3[-4] * pfVar4[-8]);
      local_88[0x18] =
           *(float *)(iVar2 + 0x34) * pfVar6[1] * pfVar5[-1] +
           *pfVar6 * pfVar5[-2] * *(float *)(iVar2 + 0x30) +
           *(float *)(iVar2 + 0x38) * pfVar6[2] * *pfVar5;
      *local_88 = *(float *)(iVar2 + 0x34) * pfVar5[-1] * pfVar4[-1] +
                  pfVar4[-2] * pfVar5[-2] * *(float *)(iVar2 + 0x30) +
                  *(float *)(iVar2 + 0x38) * *pfVar5 * *pfVar4;
      local_84 = local_84 + -1;
      local_88[0xc] =
           *(float *)(iVar2 + 0x34) * pfVar3[-1] * pfVar6[1] +
           *(float *)(iVar2 + 0x30) * pfVar3[-2] * *pfVar6 +
           *(float *)(iVar2 + 0x38) * *pfVar3 * pfVar6[2];
      pfVar3 = pfVar3 + 0xc;
      pfVar5 = pfVar5 + 8;
      local_88 = local_88 + 4;
    } while (local_84 != 0);
    local_8c = local_8c + 1;
    pfVar4 = pfVar4 + 0xc;
    pfVar6 = pfVar6 + 8;
    local_80 = local_80 + -1;
  } while (local_80 != 0);
  return;
}



// ===== 00befd80 FUN_00befd80

void FUN_00befd80(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = (int)param_1;
  switch(*(undefined1 *)((int)param_1 + 8)) {
  case 1:
    fVar1 = param_2[5];
    fVar2 = *(float *)((int)param_2[1] + 0xc) * fVar1 * *(float *)((int)param_1 + 0x1c);
    fVar3 = fVar1 - fVar2;
    fVar4 = *(float *)((int)param_1 + 0x20) * *(float *)((int)param_2[1] + 0xc);
    if (ABS(fVar3) <= fVar4) {
      param_1 = fVar1;
    }
    else {
      if (fVar3 <= 0.0) {
        fVar4 = -fVar4;
      }
      param_1 = fVar2 + fVar4;
    }
    fVar2 = -ABS(fVar1) - param_2[3];
    fVar1 = ABS(fVar1) - param_2[3];
    if (fVar2 <= param_1) {
      if (fVar1 < param_1) goto LAB_00befe60;
    }
    else {
      fVar1 = fVar2;
LAB_00befe60:
      param_1 = fVar1;
    }
    local_10 = (param_1 + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    local_8 = param_2[3];
    local_c = *(float *)(iVar5 + 0x10);
    local_4 = -local_c;
    param_1 = *(float *)(iVar5 + 0x14);
    local_14 = *(float *)(iVar5 + 0x18);
    goto LAB_00beff91;
  case 2:
    if (*(char *)((int)param_1 + 0x1c) == '\0') {
      local_10 = *(float *)((int)param_1 + 0x18);
    }
    else {
      local_10 = (param_2[5] + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    }
    local_8 = param_2[3];
    local_14 = *(float *)((int)param_1 + 0x14);
    param_1 = *(float *)((int)param_1 + 0x14);
    break;
  case 3:
    local_10 = 0.0;
    local_8 = param_2[5] + param_2[4];
    fVar1 = *(float *)param_2[1];
    param_1 = (1.0 / *param_2) * fVar1 * fVar1 * *(float *)((int)param_1 + 0x14);
    if (0.0 <= param_1) {
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
    }
    else {
      param_1 = 0.0;
    }
    local_14 = *(float *)(iVar5 + 0x18) * fVar1 * (1.0 / *param_2);
    if (0.0 <= local_14) {
      if (1.0 < local_14) {
        local_14 = 1.0;
        break;
      }
    }
    else {
// ===== 00bf1ff0 FUN_00bf1ff0

void FUN_00bf1ff0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  if ((float)fVar10 <= 1e-16) {
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    fVar9 = param_2[3];
  }
  else {
    fVar9 = 1.0 / (float)fVar10;
    local_50 = fVar9 * (fVar1 + fVar2);
    local_4c = fVar9 * (fVar3 + fVar4);
    local_48 = fVar9 * (fVar5 + fVar6);
    fVar9 = fVar9 * (fVar7 + fVar8);
  }
  fVar3 = local_4c * param_4[2] - local_48 * param_4[1];
  fVar2 = *param_4 * local_48 - local_50 * param_4[2];
  fVar1 = param_4[1] * local_50 - *param_4 * local_4c;
  fVar10 = (float10)FUN_00b3f3d0(fVar2 * param_3[1] + *param_3 * fVar3 + param_3[2] * fVar1,
                                 param_3[2] * (fVar3 * local_4c - fVar2 * local_50) +
                                 param_3[1] * (fVar1 * local_50 - fVar3 * local_48) +
                                 *param_3 * (fVar2 * local_48 - fVar1 * local_4c));
  *param_6 = (float)fVar10;
  *param_5 = local_50;
  param_5[1] = local_4c;
  param_5[2] = local_48;
  param_5[3] = fVar9;
  return;
}



// ===== 00bf2c30 FUN_00bf2c30

void FUN_00bf2c30(float param_1,float *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  *(float *)(param_3 + 0x20) =
       *(float *)(param_3 + 0x20) + *param_2 * param_1 * *(float *)(param_3 + 0x30);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_3 + 0x24) + fVar4 * *(float *)(param_3 + 0x34) * param_1;
  *(float *)(param_3 + 0x28) =
       *(float *)(param_3 + 0x28) + fVar5 * *(float *)(param_3 + 0x38) * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar6 * fVar1 * param_1;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}



// ===== 00c21f20 FUN_00c21f20

void FUN_00c21f20(float *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int local_118;
  int local_114;
  int local_10c;
  float *local_104;
  float *local_100;
  float local_d0 [13];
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
  float local_70 [7];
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
  
  local_d0[0] = *param_1;
  local_d0[1] = param_1[1];
  local_d0[2] = param_1[2];
  local_d0[3] = param_1[3];
  local_d0[4] = param_1[4];
  local_d0[5] = param_1[5];
  local_d0[6] = param_1[6];
  local_d0[7] = param_1[7];
  local_d0[8] = param_1[8];
  local_d0[9] = param_1[9];
  local_d0[10] = param_1[10];
  local_d0[0xb] = param_1[0xb];
  local_d0[0xc] = param_1[0xc];
  local_9c = param_1[0xd];
  local_98 = param_1[0xe];
  local_94 = param_1[0xf];
  local_90 = param_1[0x10];
  local_8c = param_1[0x11];
  local_88 = param_1[0x12];
  local_84 = param_1[0x13];
  local_80 = param_1[0x14];
  local_7c = param_1[0x15];
  local_78 = param_1[0x16];
  local_74 = param_1[0x17];

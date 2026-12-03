// ===== 00404230 FUN_00404230

void FUN_00404230(undefined4 *param_1)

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



// ===== 00407ad0 FUN_00407ad0

undefined4 FUN_00407ad0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// ===== 004083d0 FUN_004083d0

void FUN_004083d0(void)

{
  char cVar1;
  LPVOID pvVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  int in_ECX;
  HANDLE hEvent;
  undefined1 auStack_348 [3];
  char local_345;
  LPVOID local_344;
  tagMSG local_340;
  WCHAR local_324 [200];
  WCHAR local_194 [200];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_348;
  CoInitialize((LPVOID)0x0);
  pvVar2 = TlsGetValue(DAT_01268e00);
  local_344 = pvVar2;
  FUN_006733c0(*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c),
               *(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),
               *(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x5c),
               *(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 100),
               *(undefined4 *)(in_ECX + 0x68),DAT_01942c0c);
  local_345 = DAT_01942c0c;
  if (DAT_01942c0c == '\0') {
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = std::bad_alloc::ctor_dtor(DAT_0193da68,*(undefined1 *)(in_ECX + 0x3d),0);
        iVar5 = iVar5 + 1;
        if (iVar3 != 0) {
          DAT_01279688 = *(int *)(DAT_01279050 + 0x10);
          goto LAB_004084f6;
        }
        if (*(int *)(in_ECX + 0x74) <= iVar5) break;
        Sleep(500);
      }
      LoadStringW(*(HINSTANCE *)(in_ECX + 0x48),0x70,local_324,200);
      LoadStringW(*(HINSTANCE *)(in_ECX + 0x48),0x6f,local_194,200);
      iVar3 = MessageBoxW((HWND)0x0,local_194,local_324,5);
    } while (iVar3 != 2);
    *(undefined1 *)(in_ECX + 0x44) = 1;
LAB_004084f6:
    pvVar2 = local_344;
  }
  else {
    std::bad_alloc::ctor_dtor(DAT_0193da68);
    ShowWindow(DAT_0193da68,5);
    DAT_01279688 = *(int *)(DAT_01279050 + 0x10);
  }
  SetEvent(*(HANDLE *)(in_ECX + 0x24));
  local_340.hwnd = (HWND)0x0;
  local_340.message = 0;
  local_340.wParam = 0;
  local_340.lParam = 0;
  local_340.time = 0;
  local_340.pt.x = 0;
  local_340.pt.y = 0;
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0xffffffff);
  if (*(char *)(in_ECX + 0x44) == '\0') {
    if (local_345 == '\0') {
      if (*(char *)(in_ECX + 0x3c) == '\0') {
        thunk_FUN_00408350(*(undefined1 *)(in_ECX + 0x3e),*(undefined1 *)(in_ECX + 0x3f),0,
                           *(undefined4 *)(in_ECX + 0x30),*(undefined1 *)(in_ECX + 0x40),
                           *(undefined1 *)(in_ECX + 0x41),*(undefined1 *)(in_ECX + 0x42),
                           *(undefined1 *)(in_ECX + 0x43),*(undefined4 *)(in_ECX + 0x34),
                           *(undefined4 *)(in_ECX + 0x38));
      }
      else {
        FUN_0070cfa0(0,0,*(undefined4 *)(in_ECX + 0x6c),*(undefined4 *)(in_ECX + 0x70),1,
                     *(undefined1 *)(in_ECX + 0x3f),*(undefined1 *)(in_ECX + 0x3e),1);
      }
    }
    DAT_01279688 = *(int *)(DAT_01279050 + 0x10);
    FUN_00672210(0xffffffff);
// ===== 00410290 FUN_00410290

void FUN_00410290(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  return;
}



// ===== 00415830 FUN_00415830

uint FUN_00415830(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiControl";
  local_30 = 0xf0b68c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409840004129a0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041a360 FUN_0041a360

undefined4 FUN_0041a360(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0xc0,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSRBasicTrainingLoading::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041cc30 FUN_0041cc30

uint FUN_0041cc30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b82c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412bf00041a240);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00425020 FUN_00425020

uint FUN_00425020(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c87800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41404000424320);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004273d0 FUN_004273d0

void FUN_004273d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004272a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004317d0 FUN_004317d0

void FUN_004317d0(void)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_3c;
  wchar_t *local_38;
  wchar_t *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x78) != 0) {
    iVar3 = FUN_00b755f3(*(int *)(in_ECX + 0x78));
    if (iVar3 == 0) goto LAB_00431828;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x78));
  iVar3 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x78));
  if (-1 < iVar3) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
LAB_00431828:
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(&DAT_00f10b00,&local_38);
  pwVar1 = local_38;
  local_34 = L"SR_frame_popup_large";
  FUN_004311e0(local_38,L"Visual",&local_34);
  local_2c = 0x43370000;
  local_28 = 0xbf800000;
  local_24 = 0;
  FUN_00b81239(pwVar1,&local_2c);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"frame",&local_38);
  FUN_00430d90(local_38);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"frame_header_text",&local_38);
  local_34 = L"SR_frame_header_text_popup";
  FUN_004311e0(local_38,L"Visual",&local_34);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxBackButton",&local_38);
  pwVar1 = local_38;
  FUN_00b83298(local_38,0x43480000,0x42200000);
  local_2c = 0x443c2000;
  local_28 = 0x440ac000;
  local_24 = 0;
  FUN_00b81239(pwVar1,&local_2c);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxSettingsButton",&local_38);
  pwVar1 = local_38;
  FUN_00b83298(local_38,0x43480000,0x42200000);
  FUN_00430d90(pwVar1);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxXButton",&local_34);
  pwVar2 = local_34;
  FUN_00b83298(local_34,0x43960000,0x42200000);
  local_2c = 0x43638000;
  local_28 = 0x440ac000;
  local_24 = 0;
  FUN_00b81239(pwVar2,&local_2c);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxPartyButton",&local_34);
  local_2c = 0x450e0800;
  local_28 = 0x440ac000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  FUN_00430d90(pwVar1);
  local_34 = (wchar_t *)0x0;
// ===== 00435950 FUN_00435950

int FUN_00435950(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6768 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6350,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6768 != 0)) {
      *(undefined1 *)(DAT_011e6768 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6768 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6768) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6768)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6768 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6768 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6768 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6768 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6768 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00437e60 FUN_00437e60

void FUN_00437e60(void)

{
  FUN_00437df0();
  w_memset();
  return;
}



// ===== 00438160 FUN_00438160

undefined4 FUN_00438160(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437fc0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0043cae0 FUN_0043cae0

undefined4 FUN_0043cae0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    iVar1 = FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
    if (*(int *)(iVar1 + 4) != 0) {
      *(int *)(param_1 + 4) = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
      *param_2 = 1;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *param_2 = 1;
  return 0;
}



// ===== 00443e30 FUN_00443e30

void FUN_00443e30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0x150;
  if (iVar1 < 0x29) {
    FUN_004438b0(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0x150 + param_1;
  FUN_004438b0(param_1,iVar1,iVar2 * 0x2a0 + param_1,param_4);
  FUN_004438b0(param_2 + iVar2 * -0x150,param_2,iVar2 * 0x150 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -0x150;
  FUN_004438b0(param_3 + iVar2 * -0x2a0,iVar3,param_3,param_4);
  FUN_004438b0(iVar1,param_2,iVar3,param_4);
  return;
}



// ===== 0044fc70 FUN_0044fc70

void FUN_0044fc70(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044fbc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453640 FUN_00453640

void FUN_00453640(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004533a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00456750 FUN_00456750

undefined4 FUN_00456750(int *param_1,undefined4 *param_2)

{
  wchar_t *pwVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) <= *param_1) {
    *param_2 = 0;
    return 1;
  }
  if (param_1[1] == 0) {
    param_1[4] = (int)L"images\\icon_lock.png";
  }
  else if (param_1[1] == 1) {
    pwVar1 = L"images\\icon_gold.png";
    if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + *param_1 * 4) + 0x144) & 0x20) == 0) {
      pwVar1 = L"images\\icon_notgold.png";
    }
    param_1[4] = (int)pwVar1;
    *param_2 = 1;
    return 0;
  }
  *param_2 = 1;
  return 0;
}



// ===== 00458840 FUN_00458840

void FUN_00458840(void)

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



// ===== 0045e8e0 FUN_0045e8e0

undefined4 * FUN_0045e8e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    FUN_0045e440(param_1 + 2);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 0045fb70 FUN_0045fb70

void FUN_0045fb70(void)

{
  int in_ECX;
  
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x168));
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x16c));
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x170));
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x174));
  switch(*(undefined4 *)(in_ECX + 0x1bc)) {
  case 0:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x168));
    return;
  case 1:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x16c));
    return;
  case 2:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x170));
    return;
  case 3:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x174));
  }
  return;
}



// ===== 0046f0d0 FUN_0046f0d0

void FUN_0046f0d0(void)

{
  FUN_0046ea80();
  return;
}



// ===== 00476270 FUN_00476270

void FUN_00476270(int *param_1)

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



// ===== 00476690 FUN_00476690

void FUN_00476690(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004944e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00482510 FUN_00482510

void FUN_00482510(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00482280(uVar2,param_2,&param_3);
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
// ===== 00482b30 FUN_00482b30

void FUN_00482b30(undefined4 param_1,undefined4 param_2)

{
  FUN_004826f0(param_1,param_2);
  return;
}



// ===== 00485720 FUN_00485720

void FUN_00485720(void)

{
  FUN_00485160();
  return;
}



// ===== 00486d30 FUN_00486d30

undefined4 * FUN_00486d30(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = FUN_00454360(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00454360(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_00484af0();
      cVar3 = FUN_00454360(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00454360(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_00485160();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00454360(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_00486eb2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00486eb2:
  puVar4 = (undefined4 *)FUN_00486c10(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00488470 FUN_00488470

float10 FUN_00488470(uint param_1,float param_2,float param_3,byte param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = (1 << (param_4 & 0x1f)) - 1;
  if (param_5 != '\0') {
    uVar4 = uVar4 - (uVar4 & 1);
  }
  if (param_1 == 0) {
    return (float10)param_2;
  }
  if (uVar4 <= param_1) {
    return (float10)param_3;
  }
  fVar1 = (float)(int)(uVar4 - param_1);
  if ((int)(uVar4 - param_1) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  return (float10)((fVar3 * param_3 + fVar1 * param_2) / fVar2);
}



// ===== 00488ce0 FUN_00488ce0

int * FUN_00488ce0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  
  cVar2 = (**(code **)(*in_ECX + 4))(param_1);
  if (cVar2 != '\0') {
    return in_ECX;
  }
  iVar1 = in_ECX[3];
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_00488ce0(param_1);
    if (piVar3 != (int *)0x0) break;
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return piVar3;
}



// ===== 00496a90 FUN_00496a90

undefined1 FUN_00496a90(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30878;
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



// ===== 00498210 FUN_00498210

int FUN_00498210(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30b08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(in_ECX + 0x10);
  uVar7 = uVar1 / 0x50000;
  iVar4 = uVar7 * 0x28;
  uVar6 = iVar3 + iVar4;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  do {
    if (iVar3 + ((iVar2 + -1 + uVar1) / 0x50000) * 0x28 < uVar6) {
      iVar2 = *(int *)(param_1 + 8);
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x10) + iVar4);
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return (uVar6 & 0xffff0000) + iVar2 + uVar7 * -0x50000;
    }
    iVar5 = *(int *)(uVar6 + 4);
    if (iVar5 != 0) {
      while( true ) {
        w_InterlockedCompareExchange(1);
        iVar8 = *(int *)(iVar5 + 0x1c) >> 0x18;
        if (param_2 <= iVar8) break;
        LeaveCriticalSection(lpCriticalSection);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0x3f000000;
        local_10 = 0x3f800000;
        iVar5 = FUN_004be080(iVar5,iVar8,param_2,&local_1c);
        EnterCriticalSection(lpCriticalSection);
        FUN_004bce40(1);
        if ((iVar5 != 0) || (iVar5 = *(int *)(uVar6 + 4), iVar5 == 0)) goto LAB_00498342;
      }
      FUN_004bce40(1);
    }
LAB_00498342:
    uVar6 = uVar6 + 0x28;
  } while( true );
}



// ===== 004983a0 FUN_004983a0

int FUN_004983a0(uint param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30b38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar3 = (param_1 / 0x50000) * 0x28;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  for (uVar4 = iVar1 + iVar3; uVar4 <= iVar1 + (((param_1 - 1) + param_2) / 0x50000) * 0x28;
      uVar4 = uVar4 + 0x28) {
    iVar2 = *(int *)(uVar4 + 4);
    if (iVar2 != 0) {
      w_InterlockedCompareExchange(1);
      LeaveCriticalSection(lpCriticalSection);
      local_1c = 0;
      local_18 = 0;
      local_14 = 0x3f000000;
      local_10 = 0x3f800000;
      w_WaitForSingleObject(iVar2,&local_1c);
      EnterCriticalSection(lpCriticalSection);
      FUN_004bce40(1);
    }
  }
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x10) + iVar3);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return (uVar4 & 0xffff0000) + param_1 % 0x50000;
}



// ===== 004a1230 FUN_004a1230

void FUN_004a1230(void)

{
  if (DAT_012779b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779b8)(1);
  }
  DAT_012779b8 = (undefined4 *)0x0;
  return;
}



// ===== 004a3850 FUN_004a3850

bool FUN_004a3850(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) == 6;
}



// ===== 004a4010 FUN_004a4010

void FUN_004a4010(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x40) = param_1;
  *(int *)(in_ECX + 0x90) = param_1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}



// ===== 004b8740 FUN_004b8740

void FUN_004b8740(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStackY_a4 [128];
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*in_ECX + 8))(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar3 = param_1[4];
    iVar4 = param_1[3];
    (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
    (**(code **)(*param_1 + 0x1c))(auStackY_a4 + 0x9c,4);
    (**(code **)(*param_1 + 0xc))(iVar3 - iVar4);
  }
  return;
}



// ===== 004cad20 FUN_004cad20

void FUN_004cad20(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 0x40,uVar1);
  } while (uVar2 != uVar1);
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    (**(code **)(*DAT_01279074 + 0x50))();
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xffffffbf,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// ===== 004cc440 FUN_004cc440

undefined4 * FUN_004cc440(uint *param_1)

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



// ===== 004d3100 FUN_004d3100

void FUN_004d3100(byte param_1)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004d3160 FUN_004d3160

void FUN_004d3160(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0052f6f0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004d3560 FUN_004d3560

undefined1 FUN_004d3560(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  void *unaff_EBX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e330a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  uVar4 = 0;
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = FUN_0063d930(param_1 + 0x60);
    if (cVar1 != '\0') {
      cVar1 = FUN_0063d930(param_2 + 0x60);
      if (cVar1 != '\0') {
        iVar2 = FUN_0063d940(param_1 + 0x60);
        iVar3 = FUN_0063d940(param_2 + 0x60);
        if (((*(uint *)(iVar2 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar3 + 0x50) & 0x1f)) != 0) ||
           ((*(uint *)(iVar3 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar2 + 0x50) & 0x1f)) != 0)) {
          uVar4 = 1;
        }
        local_c = (void *)0xffffffff;
        FUN_00631560();
        ExceptionList = unaff_EBX;
        return uVar4;
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 0;
}



// ===== 004d9ea0 FUN_004d9ea0

void FUN_004d9ea0(void)

{
  undefined4 *in_ECX;
  
  CloseHandle((HANDLE)*in_ECX);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 7));
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// ===== 004dbac0 FUN_004dbac0

void FUN_004dbac0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 004dc820 FUN_004dc820

void FUN_004dc820(void)

{
  FUN_004db2f0();
  return;
}



// ===== 004dd4d0 FUN_004dd4d0

void FUN_004dd4d0(void)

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



// ===== 004e0ad0 FUN_004e0ad0

void FUN_004e0ad0(undefined4 *param_1,uint *param_2)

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
    FUN_004db340();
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



// ===== 004e0db0 FUN_004e0db0

void FUN_004e0db0(undefined4 *param_1,uint *param_2)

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
    FUN_004db590();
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



// ===== 004e0e70 FUN_004e0e70

void FUN_004e0e70(void)

{
  int in_ECX;
  
  FUN_004dfbb0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004e13e0 FUN_004e13e0

void FUN_004e13e0(void)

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



// ===== 004ec080 FUN_004ec080

void FUN_004ec080(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// ===== 004ed1c0 FUN_004ed1c0

void FUN_004ed1c0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 004f1a50 FUN_004f1a50

void FUN_004f1a50(int *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x10) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x10)) {
    piVar3 = (int *)0x0;
  }
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x9c)) {
    piVar2 = (int *)0x0;
  }
  if (piVar3 != piVar2) {
    (**(code **)(*piVar3 + 0x3c))(iVar4);
    (**(code **)(*piVar2 + 0x8c))(param_1);
    (**(code **)(*param_1 + 0xa8))();
  }
  return;
}



// ===== 004f2490 FUN_004f2490

undefined4 FUN_004f2490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined1 auStack_86 [10];
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [48];
  int local_40;
  int local_38;
  undefined4 local_34;
  int local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e34920;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00469760(&local_7c,param_1,DAT_01106d90 ^ (uint)(auStack_86 + -10));
  local_14 = 0;
  piVar2 = (int *)FUN_00469d70(&local_78,".model");
  iVar1 = *piVar2;
  if (local_78 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_78 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_78 + -4,DAT_011e86d8);
    }
  }
  if (iVar1 != 0) {
    IO::Resource::ctor_dtor(local_7c,0,1);
    local_14._0_1_ = 1;
    if ((local_2c != 0) && (local_40 != 0)) {
      local_74 = local_34;
      local_78 = local_38;
      FUN_00466f70(param_3);
      uVar4 = Connect::ParamErrorBase::ctor_dtor(&local_78,param_2,local_70,param_4);
      local_14 = (uint)local_14._1_3_ << 8;
      IO::Stream::ctor_dtor();
      if (local_7c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_7c + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_1c;
      return uVar4;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    IO::Stream::ctor_dtor();
  }
  if (local_7c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_7c + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_7c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_1c;
  return 0;
}



// ===== 004f5dc0 FUN_004f5dc0

void FUN_004f5dc0(void)

{
  _SYSTEMTIME local_10;
  
  if (DAT_012790d5 != '\0') {
    GetLocalTime(&local_10);
    FUN_004f61f0(0,DAT_012791f0,0,"Close Spew File : %d:%d:%d %d-%d-%d",local_10.wHour,
                 local_10.wMinute,local_10.wSecond,local_10.wMonth,local_10.wDay,local_10.wYear);
    CloseHandle(DAT_012791e0);
    DAT_012790d5 = '\0';
    DAT_012791e0 = (HANDLE)0x0;
  }
  return;
}



// ===== 005049e0 FUN_005049e0

void FUN_005049e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00aa3940(param_1,param_2);
  return;
}



// ===== 0050fd10 FUN_0050fd10

int * FUN_0050fd10(int *param_1)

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
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x10),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar5 = unaff_ESI;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)(uVar5 * 0x10 + 8 + iVar1);
        do {
          puVar4 = puVar3 + -4;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-8 - iVar1));
          uVar5 = uVar5 - 1;
          puVar3[-6] = *puVar2;
          puVar3[-5] = puVar2[1];
          *puVar4 = puVar2[2];
          puVar3[-3] = puVar2[3];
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
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 4);
  }
  return param_1;
}



// ===== 00513410 FUN_00513410

void FUN_00513410(void)

{
  if (DAT_01279330 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279330)(1);
  }
  DAT_01279330 = (undefined4 *)0x0;
  return;
}



// ===== 005156a0 FUN_005156a0

void FUN_005156a0(char param_1)

{
  float *pfVar1;
  uint uVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = *(uint *)(in_ECX + 0x84) & 0x18;
  if (uVar2 != 0) {
    if (uVar2 == 8) {
      pfVar1 = *(float **)(in_ECX + 0x250);
      *(float *)(in_ECX + 0x40) =
           pfVar1[3] * *(float *)(in_ECX + 0x124) + *pfVar1 * *(float *)(in_ECX + 0x120) +
           pfVar1[6] * *(float *)(in_ECX + 0x128) + pfVar1[9];
      *(float *)(in_ECX + 0x44) =
           pfVar1[1] * *(float *)(in_ECX + 0x120) + pfVar1[4] * *(float *)(in_ECX + 0x124) +
           pfVar1[7] * *(float *)(in_ECX + 0x128) + pfVar1[10];
      *(float *)(in_ECX + 0x48) =
           pfVar1[2] * *(float *)(in_ECX + 0x120) + pfVar1[5] * *(float *)(in_ECX + 0x124) +
           pfVar1[8] * *(float *)(in_ECX + 0x128) + pfVar1[0xb];
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 300);
      FUN_00468cc0(pfVar1);
      *(float *)(in_ECX + 0x50) =
           (local_20 * *(float *)(in_ECX + 0x13c) + local_14 * *(float *)(in_ECX + 0x130) +
           local_1c * *(float *)(in_ECX + 0x138)) - *(float *)(in_ECX + 0x134) * local_18;
      *(float *)(in_ECX + 0x54) =
           (*(float *)(in_ECX + 0x134) * local_14 + local_1c * *(float *)(in_ECX + 0x13c) +
           local_18 * *(float *)(in_ECX + 0x130)) - local_20 * *(float *)(in_ECX + 0x138);
      *(float *)(in_ECX + 0x58) =
           (local_18 * *(float *)(in_ECX + 0x13c) + local_14 * *(float *)(in_ECX + 0x138) +
           *(float *)(in_ECX + 0x134) * local_20) - local_1c * *(float *)(in_ECX + 0x130);
      *(float *)(in_ECX + 0x5c) =
           ((local_14 * *(float *)(in_ECX + 0x13c) - local_20 * *(float *)(in_ECX + 0x130)) -
           *(float *)(in_ECX + 0x134) * local_1c) - local_18 * *(float *)(in_ECX + 0x138);
      goto LAB_0051582b;
    }
    if (uVar2 != 0x10) {
      return;
    }
    if (param_1 == '\0') {
      return;
    }
  }
  pfVar1 = *(float **)(in_ECX + 0x250);
  *(float *)(in_ECX + 0x40) =
       pfVar1[3] * *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0x120) * *pfVar1 +
       pfVar1[6] * *(float *)(in_ECX + 0x128) + pfVar1[9];
  *(float *)(in_ECX + 0x44) =
       pfVar1[1] * *(float *)(in_ECX + 0x120) + pfVar1[4] * *(float *)(in_ECX + 0x124) +
       pfVar1[7] * *(float *)(in_ECX + 0x128) + pfVar1[10];
  *(float *)(in_ECX + 0x48) =
       pfVar1[2] * *(float *)(in_ECX + 0x120) + pfVar1[5] * *(float *)(in_ECX + 0x124) +
       pfVar1[8] * *(float *)(in_ECX + 0x128) + pfVar1[0xb];
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 300);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x134);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x138);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x13c);
LAB_0051582b:
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x140);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x148);
  return;
}



// ===== 0051d840 FUN_0051d840

undefined4 FUN_0051d840(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 8:
    return 1;
  case 1:
    return 2;
  case 2:
    return 3;
  case 3:
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 7;
  case 7:
    return 8;
  default:
    return 0;
  }
}



// ===== 00520de0 FUN_00520de0

undefined4 FUN_00520de0(float *param_1)

{
  float *in_ECX;
  
  if (((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) {
    return 1;
  }
  return 0;
}



// ===== 0052bf80 FUN_0052bf80

void FUN_0052bf80(int param_1)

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
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 0052d180 FUN_0052d180

void FUN_0052d180(undefined4 param_1,undefined4 param_2)

{
  FUN_0052cff0(param_1,param_2);
  return;
}



// ===== 005309f0 FUN_005309f0

bool FUN_005309f0(void)

{
  int iVar1;
  int *in_ECX;
  int unaff_ESI;
  int local_2c;
  
  (**(code **)(*in_ECX + 0x10))();
  if ((local_2c == 2) && (unaff_ESI == 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x6c))();
    return -1 < iVar1;
  }
  return false;
}



// ===== 0053a8a0 FUN_0053a8a0

void FUN_0053a8a0(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = param_1 * 0xa0 + *(int *)(in_ECX + 8);
  (**(code **)(*DAT_0127967c + 0x164))(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0,0);
  (**(code **)(*DAT_0127967c + 0x150))(iVar1 + 0x5c);
  return;
}



// ===== 0053d0a0 FUN_0053d0a0

void FUN_0053d0a0(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x160) = param_1;
  *(int *)(param_1 + 0xc) = in_ECX;
  return;
}



// ===== 0054b5b0 FUN_0054b5b0

float10 FUN_0054b5b0(int param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
    local_8 = *(undefined4 *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x48);
    fVar1 = (float10)FUN_0054b470(&local_c);
    return fVar1;
  }
  return (float10)1;
}



// ===== 00552900 FUN_00552900

ushort * FUN_00552900(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,6,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  return puVar1;
}



// ===== 00552ab0 FUN_00552ab0

ushort * FUN_00552ab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,10,1);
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



// ===== 00555b40 FUN_00555b40

void FUN_00555b40(void)

{
  FUN_0057de40();
  return;
}



// ===== 0055dd30 FUN_0055dd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055dd30(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (0 < DAT_01279ad8) {
    DAT_01279ad8 = 0;
  }
  if (0 < DAT_01279ae4) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01279ae0,DAT_011e86d8);
  }
  _DAT_01279adc = 0;
  if (DAT_01279ad0 != 0) {
    puVar1 = (undefined4 *)(DAT_01279ad0 + 4);
    FUN_0055d380(local_4,**(undefined4 **)(DAT_01279ad0 + 4),*(undefined4 **)(DAT_01279ad0 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  DAT_01279ad0 = 0;
  return;
}



// ===== 0055fbf0 FUN_0055fbf0

undefined4 FUN_0055fbf0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x70) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  local_4 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x70)) && (iVar1 != 0)) {
    local_10 = param_1;
    local_8 = iVar1;
    piVar3 = (int *)FUN_0055f350(local_c,&local_10);
    if (*piVar3 != *(int *)(iVar1 + 0x54)) {
      uVar4 = FUN_0055e160();
      return uVar4;
    }
  }
  return 0;
}



// ===== 00561990 FUN_00561990

void FUN_00561990(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38f08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = DAT_01279b0c;
  FUN_00bbb660(DAT_01106d90 ^ (uint)(local_18 + -0x10));
  local_10 = **(int **)(iVar4 + 4);
  local_4 = 0;
  if (local_10 != *(int *)(iVar4 + 4)) {
    do {
      iVar1 = local_10;
      piVar3 = *(int **)(local_10 + 0x18);
      if ((param_1 == 0) ||
         (iVar2 = FUN_00485d10(*(undefined4 *)(local_10 + 0x10),*(undefined4 *)(local_10 + 0x14),0),
         iVar2 != 0)) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x1c))();
        }
        piVar3 = (int *)std::out_of_range::ctor_dtor(local_18,iVar1);
        local_10 = *piVar3;
      }
      else {
        FUN_00560110();
        iVar4 = local_14;
      }
    } while (local_10 != *(int *)(iVar4 + 4));
  }
  local_4 = 0xffffffff;
  FUN_00bbb6a0();
  ExceptionList = local_c;
  return;
}



// ===== 00572810 FUN_00572810

void FUN_00572810(void)

{
  if (DAT_01279b94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b94)(1);
  }
  DAT_01279b94 = (undefined4 *)0x0;
  return;
}



// ===== 00577950 FUN_00577950

void FUN_00577950(undefined4 param_1)

{
  FUN_0049bb60(param_1);
  return;
}



// ===== 0057c540 FUN_0057c540

void FUN_0057c540(void)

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



// ===== 00580330 FUN_00580330

void FUN_00580330(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00586510 FUN_00586510

void FUN_00586510(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a7f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  local_4 = 1;
  FUN_00467320(&DAT_00f0d35c);
  FUN_00585c70(local_14);
  if (local_14[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0058d500 FUN_0058d500

void FUN_0058d500(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0059ee80 FUN_0059ee80

void FUN_0059ee80(float *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  piVar3 = *(int **)(in_ECX + 0x88);
  *param_1 = DAT_012779a8;
  piVar1 = *(int **)(in_ECX + 0x8c);
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    iVar2 = *piVar3;
    if (*param_1 < *(float *)(iVar2 + 0x20)) {
      *param_1 = *(float *)(iVar2 + 0x20);
    }
    if (param_1[1] < *(float *)(iVar2 + 0x24)) {
      param_1[1] = *(float *)(iVar2 + 0x24);
    }
    if (param_1[2] < *(float *)(iVar2 + 0x28)) {
      param_1[2] = *(float *)(iVar2 + 0x28);
    }
  }
  return;
}



// ===== 005a6700 FUN_005a6700

void FUN_005a6700(void)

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



// ===== 005a6d40 FUN_005a6d40

void FUN_005a6d40(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x360) & 0xffff;
  local_1c = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x360)) {
    local_1c = 0;
  }
  local_20 = *(int *)(in_ECX + 0x2d8);
  if (local_20 != *(int *)(in_ECX + 0x2dc)) {
    do {
      iVar3 = FUN_00588470(local_1c);
      cVar1 = FUN_00480840(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x2b8);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_14);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x2dc));
  }
  local_20 = *(int *)(in_ECX + 0x2e8);
  if (local_20 != *(int *)(in_ECX + 0x2ec)) {
    do {
      iVar3 = FUN_00588470(local_1c);
      cVar1 = FUN_00480840(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_10 = 0;
        }
        else {
          local_10 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x2c8);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_10);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x2ec));
  }
  local_20 = *(int *)(in_ECX + 0x318);
  if (local_20 != *(int *)(in_ECX + 0x31c)) {
    do {
      iVar3 = FUN_00588470(local_1c);
      cVar1 = FUN_00480840(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_c = 0;
        }
        else {
          local_c = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x2f8);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_c);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
// ===== 005ad9e0 FUN_005ad9e0

undefined1 FUN_005ad9e0(void)

{
  float fVar1;
  bool bVar2;
  int in_ECX;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined1 local_21;
  
  fVar1 = *(float *)(in_ECX + 0xb8);
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  local_21 = 0;
  bVar2 = false;
  if ((((*(int *)(in_ECX + 0x9c) == 0) ||
       (*(int *)(in_ECX + 0xa0) - *(int *)(in_ECX + 0x9c) >> 4 == 0)) ||
      (pfVar3 = *(float **)(in_ECX + 0xac), pfVar3 == (float *)0x0)) ||
     (*(int *)(in_ECX + 0xb0) - (int)pfVar3 >> 4 == 0)) {
    return 0;
  }
  if (pfVar3 != *(float **)(in_ECX + 0xb0)) {
    do {
      if ((((float)(&DAT_011e8cf4)[((uint)pfVar3[3] & 0xffff) * 2] == pfVar3[3]) &&
          ((&DAT_011e8cf0)[((uint)pfVar3[3] & 0xffff) * 2] != 0)) &&
         (pfVar4 = *(float **)(in_ECX + 0x9c), pfVar4 != *(float **)(in_ECX + 0xa0))) {
        do {
          if (((float)(&DAT_011e8cf4)[((uint)pfVar4[3] & 0xffff) * 2] == pfVar4[3]) &&
             ((&DAT_011e8cf0)[((uint)pfVar4[3] & 0xffff) * 2] != 0)) {
            fVar5 = pfVar3[1] - pfVar4[1];
            if (*(char *)(in_ECX + 0x69) != '\0') {
              fVar5 = 0.0;
            }
            if (fVar1 * fVar1 <=
                fVar5 * fVar5 + (*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
                (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2])) {
              if ((*(char *)(in_ECX + 0x6a) == '\0') && (!bVar2)) {
                local_21 = 0;
                goto LAB_005adbee;
              }
            }
            else {
              FUN_005b6420((&DAT_011e8cf0)[((uint)pfVar4[3] & 0xffff) * 2]);
              if ((*(char *)(in_ECX + 0x6a) != '\0') && (!bVar2)) {
                local_21 = 1;
LAB_005adbee:
                bVar2 = true;
              }
            }
          }
          pfVar4 = pfVar4 + 4;
        } while (pfVar4 != *(float **)(in_ECX + 0xa0));
      }
      pfVar3 = pfVar3 + 4;
    } while (pfVar3 != *(float **)(in_ECX + 0xb0));
  }
  return local_21;
}



// ===== 005b2810 FUN_005b2810

void FUN_005b2810(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar1 = 0;
  }
  FUN_00587d60(param_1,uVar1);
  return;
}



// ===== 005b7010 FUN_005b7010

void FUN_005b7010(int param_1,uint param_2,int *param_3)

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
  puStack_c = &LAB_00e3d678;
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
      iVar2 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_005b5950(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_005b6340(uVar3,param_2,&param_3);
      FUN_005b5950(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
// ===== 005bc7c0 FUN_005bc7c0

void FUN_005bc7c0(int param_1)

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
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 005c6480 FUN_005c6480

undefined4 FUN_005c6480(int param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x78) == '\0') ||
     (((*(int *)(in_ECX + 0x44) == 0 || (param_1 == 1)) &&
      ((*(int *)(in_ECX + 0x40) == 0 || (param_1 == 0)))))) {
    return 0;
  }
  return 1;
}



// ===== 005cd380 FUN_005cd380

void FUN_005cd380(void)

{
  undefined8 *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x2c) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x2c) = 1;
    *(undefined4 *)(in_ECX + 5) = 0;
    in_ECX[4] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    *in_ECX = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 005ce4d0 FUN_005ce4d0

void FUN_005ce4d0(void)

{
  int *piVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    piVar1 = (int *)(*in_ECX + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  return;
}



// ===== 005d1740 FUN_005d1740

void FUN_005d1740(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar3 = 0;
  }
  *(double *)(in_ECX + 0x478) = (double)(float)*(double *)(iVar3 + 0x30);
  *(undefined1 *)(in_ECX + 0x490) = 1;
  *(undefined1 *)(in_ECX + 0x441) = 0;
  FUN_00514b80(in_ECX + 0xe0);
  FUN_00514b80(in_ECX + 0x80);
  local_c = *(undefined4 *)(in_ECX + 0x104);
  local_8 = *(undefined4 *)(in_ECX + 0x108);
  local_4 = *(undefined4 *)(in_ECX + 0x10c);
  FUN_005f9820(in_ECX + 0x50,&local_c);
  FUN_005f9820(in_ECX + 0x20,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x74);
  local_8 = *(undefined4 *)(in_ECX + 0x78);
  local_4 = *(undefined4 *)(in_ECX + 0x7c);
  FUN_005f9820(in_ECX + 0xe0,&local_c);
  FUN_005f9820(in_ECX + 0x80,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x134);
  local_8 = *(undefined4 *)(in_ECX + 0x138);
  local_4 = *(undefined4 *)(in_ECX + 0x13c);
  FUN_005f9820(in_ECX + 0x50,&local_c);
  FUN_005d0a40(in_ECX + 0x170);
  if (*(char *)(in_ECX + 0x18e) == '\0') {
    fVar1 = SQRT(*(float *)(in_ECX + 0x17c));
    *(float *)(in_ECX + 0x178) = fVar1;
    *(undefined1 *)(in_ECX + 0x18e) = 1;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x178);
  }
  fVar1 = *(float *)(in_ECX + 0x45c) - fVar1;
  *(float *)(in_ECX + 0x458) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x458) = 0;
  }
  return;
}



// ===== 005d2860 FUN_005d2860

void FUN_005d2860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d2310(param_1,param_2,param_3);
  return;
}



// ===== 005d40d0 FUN_005d40d0

void FUN_005d40d0(void)

{
  int in_ECX;
  
  FUN_00601950(in_ECX);
  *(undefined4 *)(in_ECX + 0x164) = 1;
  *(undefined4 *)(in_ECX + 0xb0) = 1;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  return;
}



// ===== 005d69d0 FUN_005d69d0

void FUN_005d69d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x29) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x29) == '\0');
  }
  return;
}



// ===== 005d87a0 FUN_005d87a0

void FUN_005d87a0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279e2c,DAT_011e86d8);
}



// ===== 005e7f20 FUN_005e7f20

void FUN_005e7f20(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    FUN_005fcb10(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005ec0c0 FUN_005ec0c0

void FUN_005ec0c0(void)

{
  undefined4 *in_ECX;
  
  _eh_vector_constructor_iterator_
            (in_ECX + 2,0x18,10,(_func_void_void_ptr *)&LAB_005ebe00,FUN_00596a00);
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0xffffffff;
  in_ECX[0x3e] = 0xffffffff;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x40] = 0xffffffff;
  in_ECX[0x41] = 0xffffffff;
  in_ECX[0x42] = 0xffffffff;
  in_ECX[0x43] = 0xffffffff;
  in_ECX[0x44] = 0xffffffff;
  in_ECX[0x45] = 0xffffffff;
  in_ECX[0x46] = 0xffffffff;
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x48] = 0xffffffff;
  in_ECX[0x49] = 0xffffffff;
  in_ECX[0x4a] = 0xffffffff;
  in_ECX[0x4b] = 0xffffffff;
  in_ECX[0x4c] = 0xffffffff;
  in_ECX[0x4d] = 0xffffffff;
  in_ECX[0x4e] = 0xffffffff;
  in_ECX[0x4f] = 0xffffffff;
  in_ECX[0x50] = 0xffffffff;
  in_ECX[0x51] = 0xffffffff;
  in_ECX[0x52] = 0xffffffff;
  in_ECX[0x53] = 0xffffffff;
  in_ECX[0x54] = 0xffffffff;
  in_ECX[0x55] = 0xffffffff;
  in_ECX[0x56] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x57) = 0;
  return;
}



// ===== 005f0080 FUN_005f0080

float10 FUN_005f0080(void)

{
  int in_ECX;
  
  FUN_005d3b30();
  return (float10)*(float *)(in_ECX + 0xa64);
}



// ===== 005f07b0 FUN_005f07b0

void FUN_005f07b0(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  if (*in_ECX == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar2 = FUN_005d4020();
  if (cVar2 == '\0') {
    return;
  }
  FUN_005d3b30();
  puVar1 = (uint *)(*(int *)(iVar4 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24);
  *puVar1 = *puVar1 ^ (*(uint *)(*(int *)(iVar4 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24) ^
                      DAT_01279e9c) & 1;
  uVar3 = (*puVar1 ^ DAT_01279e9c) & 2 ^ *puVar1;
  *puVar1 = uVar3;
  uVar3 = (uVar3 ^ DAT_01279e9c) & 4 ^ uVar3;
  *puVar1 = uVar3;
  *puVar1 = (uVar3 ^ DAT_01279e9c) & 8 ^ uVar3;
  w_LeaveCriticalSection();
  return;
}



// ===== 005f2f80 FUN_005f2f80

float10 FUN_005f2f80(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *(int *)((int)param_2 + 4);
  iVar1 = *(int *)((int)param_2 + 8);
  while( true ) {
    if (iVar3 == iVar1) {
      iVar3 = FUN_00487f60();
      param_2 = (float)(iVar3 % 100);
      FUN_005e6e40();
      FUN_005dc540(param_1 + 8,local_20,param_3);
      cVar2 = FUN_005daa10(local_20,0,&DAT_01279e9c);
      if (cVar2 != '\0') {
        param_2 = param_2 + 100.0;
      }
      return (float10)param_2;
    }
    cVar2 = FUN_005e7230(iVar3);
    if (cVar2 != '\0') break;
    iVar3 = iVar3 + 0x24;
  }
  return (float10)0;
}



// ===== 005f8660 FUN_005f8660

void FUN_005f8660(void)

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



// ===== 00602830 FUN_00602830

void FUN_00602830(void)

{
  int in_ECX;
  
  FUN_00602780();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00610040 FUN_00610040

void FUN_00610040(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e404a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = hkAllCdPointCollector::vftable;
  uVar1 = in_ECX[6];
  uStack_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(in_ECX[4],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkCdPointCollector::vftable;
  ExceptionList = pvStack_c;
  return;
}



// ===== 00617b40 FUN_00617b40

void FUN_00617b40(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x13);
  return;
}



// ===== 00620710 FUN_00620710

void FUN_00620710(void)

{
  uint uVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e40d66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x24);
  local_4 = 1;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x1c),uVar1 & 0x3fffffff,0x15);
  }
  uVar1 = *(uint *)(in_ECX + 0x18);
  local_4 = local_4 & 0xffffff00;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x10),(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_4 = 0xffffffff;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 4),(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0062f110 FUN_0062f110

void FUN_0062f110(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,2);
  FUN_0065d1d0(2);
  return;
}



// ===== 0062fa70 FUN_0062fa70

void FUN_0062fa70(undefined4 param_1)

{
  FUN_0065d6a0(param_1,2);
  return;
}



// ===== 006303d0 FUN_006303d0

uint FUN_006303d0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2);
}



// ===== 00636b40 FUN_00636b40

void FUN_00636b40(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 0x1320; uVar1 = uVar1 + 0x4c8) {
    FUN_00636a10();
  }
  return;
}



// ===== 0063a050 FUN_0063a050

void FUN_0063a050(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  in_ECX[0xc] = 0;
  *(undefined8 *)(in_ECX + 0x4c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined2 *)(in_ECX + 0x54) = *(undefined2 *)(param_1 + 0x54);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined2 *)(in_ECX + 0x66) = *(undefined2 *)(param_1 + 0x66);
  return;
}



// ===== 00648fd0 FUN_00648fd0

void FUN_00648fd0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4347e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar8 = DAT_0153d25c;
  if (DAT_0153d25c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    w_EnterCriticalSection();
    if (DAT_0153d25c == (undefined *)0x0) {
      if ((DAT_0153d258 & 1) == 0) {
        DAT_0153d258 = DAT_0153d258 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d25c = &DAT_0153d24c;
    }
    puVar8 = DAT_0153d25c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_006337a0(puVar8,"removing client %s",param_1 + 1);
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar2 = *(int *)(iVar1 + 0x5c);
  while (iVar2 != iVar1 + 0x68) {
    iVar3 = *(int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    if (param_1 == (undefined4 *)0xffffff68) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = param_1 + 0x37;
    }
    if (*(int *)(iVar3 + 0xec) == *piVar6) {
      iVar4 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x47);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = Netlib::UserIdentifier::ctor_dtor();
      }
      *(undefined4 *)(iVar4 + 0xd0) = 1;
      if (iVar3 == -0x58) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(iVar3 + 0xa0);
      }
      *(undefined4 *)(iVar4 + 0x120) = *puVar7;
      *(undefined4 *)(iVar4 + 0x124) = puVar7[1];
      *(undefined1 *)(iVar4 + 0xdc) = 0;
      FUN_00646030(iVar4);
    }
  }
  uVar5 = FUN_00646ce0(param_1 + 0x12,param_1 + 0x39);
  FUN_00646030(uVar5);
  ExceptionList = local_c;
// ===== 00649190 FUN_00649190

int FUN_00649190(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  piVar1 = (int *)w_timeGetTime(local_8);
  return *piVar1 - *(int *)(in_ECX + 0x70);
}



// ===== 0064a0c0 FUN_0064a0c0

bool FUN_0064a0c0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  int *in_ECX;
  int *piVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_96 [10];
  int aiStack_8c [2];
  int aiStack_84 [3];
  undefined4 uStack_78;
  undefined1 auStack_74 [104];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43624;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(*(int *)(in_ECX[0x38a] + 8) + 200);
  iVar4 = FUN_0064a020(DAT_01106d90 ^ (uint)(auStack_96 + -0x12));
  uVar5 = (**(code **)(*in_ECX + 0x1c))();
  puVar13 = DAT_0153d3c8;
  if (DAT_0153d3c8 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d3c8 == (undefined *)0x0) {
      if ((DAT_0153d3c4 & 1) == 0) {
        DAT_0153d3c4 = DAT_0153d3c4 | 1;
        uStack_4 = 0;
        FUN_00633920(1,"dyconet:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153d3c8 = &DAT_0153d3b8;
    }
    puVar13 = DAT_0153d3c8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
    iVar12 = 0;
    uStack_78 = 0x80000000;
    if (in_ECX[0x1a] == 7) {
      w_timeGetTime(aiStack_8c);
      iVar12 = aiStack_8c[0] + in_ECX[0x1c7];
      uStack_78 = 0;
    }
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    FUN_006337a0(puVar13,
                 "Received request to reserve %u slots for %s at time %u; currently %u used and %u reserved of %u allowed"
                 ,param_1,param_2 + 1,iVar12,iVar1,iVar4,uVar5);
  }
  if (param_1 == 0) {
    iVar1 = *(int *)(*(int *)(in_ECX[0x38a] + 8) + 200);
    uVar5 = (**(code **)(*in_ECX + 0x1c))();
    bVar15 = (uint)(iVar1 + iVar4) <= uVar5;
  }
  else {
    uVar6 = 0;
    piVar7 = in_ECX + 0x36;
    do {
      if (param_2 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
// ===== 00655080 FUN_00655080

void FUN_00655080(void)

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



// ===== 00656390 FUN_00656390

void FUN_00656390(int *param_1)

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



// ===== 00656d30 FUN_00656d30

void FUN_00656d30(byte param_1)

{
  FUN_00654fd0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// ===== 0066c430 FUN_0066c430

void FUN_0066c430(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 8);
  while (uVar2 <= param_1) {
    *(undefined1 *)((*(uint *)(in_ECX + 8) & 0x7f) + 0x14 + in_ECX) = 0;
    puVar1 = (uint *)(in_ECX + 8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(0xfffffffe < uVar2);
    *(undefined4 *)(in_ECX + 0xc) = 0;
    uVar2 = *(uint *)(in_ECX + 8);
  }
  FUN_0066b930();
  return;
}



// ===== 00679df0 FUN_00679df0

void FUN_00679df0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x108) = *param_1;
  *(undefined4 *)(in_ECX + 0x10c) = param_1[1];
  *(undefined1 *)(in_ECX + 0x100) = 0;
  return;
}



// ===== 0068cdb0 FUN_0068cdb0

void FUN_0068cdb0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1340) = param_1;
  return;
}



// ===== 00692930 FUN_00692930

void FUN_00692930(int *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  LONG LVar7;
  int *in_ECX;
  uint uVar8;
  uint *puVar9;
  
  uVar3 = in_ECX[1];
  uVar1 = uVar3 + 1;
  if (uVar1 != uVar3) {
    if ((int)uVar1 < 1) {
      pvVar5 = (void *)*in_ECX;
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        puVar9 = (uint *)0x0;
      }
      else {
        puVar9 = puVar6 + 1;
        *puVar6 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar9,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
      }
      if (*in_ECX != 0) {
        uVar8 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar8 = uVar1;
        }
        while (uVar8 != 0) {
          iVar4 = *in_ECX;
          uVar8 = uVar8 - 1;
          if ((puVar9[uVar8] != 0) &&
             (LVar7 = InterlockedDecrement((LONG *)(puVar9[uVar8] - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(puVar9[uVar8] - 4,DAT_011e86d8);
          }
          uVar1 = *(uint *)(iVar4 + uVar8 * 4);
          puVar9[uVar8] = uVar1;
          if (uVar1 != 0) {
            InterlockedIncrement((LONG *)(uVar1 - 4));
          }
        }
        pvVar5 = (void *)*in_ECX;
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)puVar9;
    }
    in_ECX[1] = uVar3 + 1;
  }
  piVar2 = (int *)(*in_ECX + uVar3 * 4);
  if ((*piVar2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar2 + -4,DAT_011e86d8);
  }
  iVar4 = *param_1;
  *piVar2 = iVar4;
  if (iVar4 == 0) {
    return;
  }
// ===== 0069bfb0 FUN_0069bfb0

/* WARNING: Removing unreachable block (ram,0x0069bff1) */

void FUN_0069bfb0(void)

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
  *(undefined4 *)(iVar1 + 0xd0) = 2;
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



// ===== 006a3d40 FUN_006a3d40

undefined4 * FUN_006a3d40(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_006a1e40();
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
      FUN_0067afc0();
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
  puVar5 = (undefined4 *)FUN_006a3940(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 006a4540 FUN_006a4540

void FUN_006a4540(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_006b3770();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006a5470 FUN_006a5470

undefined4 FUN_006a5470(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 006b2170 FUN_006b2170

void FUN_006b2170(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006b2460 FUN_006b2460

void FUN_006b2460(void)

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



// ===== 006b3560 FUN_006b3560

void FUN_006b3560(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006bb240 FUN_006bb240

undefined4 FUN_006bb240(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006c2000 FUN_006c2000

void FUN_006c2000(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 local_110;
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
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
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
  undefined4 *local_74;
  undefined4 *local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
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
  
  local_110 = *(undefined4 *)(in_ECX + 0x90);
  local_e8 = *(undefined4 *)(in_ECX + 0xb8);
  local_e4 = *(undefined4 *)(in_ECX + 0xbc);
  local_10c = *(undefined4 *)(in_ECX + 0x94);
  local_108 = *(undefined4 *)(in_ECX + 0x98);
  local_104 = *(undefined4 *)(in_ECX + 0x9c);
  local_100 = *(undefined4 *)(in_ECX + 0xa0);
  local_fc = *(undefined4 *)(in_ECX + 0xa4);
  local_f8 = *(undefined4 *)(in_ECX + 0xa8);
  local_f4 = *(undefined4 *)(in_ECX + 0xac);
  local_f0 = *(undefined4 *)(in_ECX + 0xb0);
  local_ec = *(undefined4 *)(in_ECX + 0xb4);
// ===== 006eb640 FUN_006eb640

void FUN_006eb640(void)

{
  undefined1 auStackY_9c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e30f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uStack_4 = 2;
  FUN_004b5090(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  FUN_004756d0();
  FUN_004756d0();
  uStack_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = pvStack_c;
  return;
}



// ===== 006f4650 FUN_006f4650

void FUN_006f4650(undefined4 *param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cdf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_48 + -0x14));
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4 = 0;
    uVar1 = FUN_00586510();
    iStack_4._0_1_ = 1;
    FUN_005a7fd0(uVar1);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_005865e0();
    FUN_00467320(*param_1);
    iStack_4._0_1_ = 2;
    FUN_00585fa0(&param_1);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if (param_1 != (undefined4 *)0x0) {
      LVar2 = InterlockedDecrement(param_1 + -1);
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -1,DAT_011e86d8);
      }
    }
    uVar1 = FUN_004ea990();
    FUN_00467320(uVar1);
    iStack_4 = CONCAT31(iStack_4._1_3_,3);
    FUN_00588f90(&uStack_4c,&param_1,auStack_48,0);
    FUN_006eecb0();
    if (uStack_4c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(uStack_4c + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_4c + -4,DAT_011e86d8);
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      LVar2 = InterlockedDecrement(param_1 + -1);
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -1,DAT_011e86d8);
      }
    }
    iStack_4 = 0xffffffff;
    FUN_00446970();
  }
  ExceptionList = local_c;
  return;
}



// ===== 006f62f0 FUN_006f62f0

void FUN_006f62f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_1c;
  
  puVar7 = param_2 + (((int)param_3 - (int)param_2 >> 3) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 2;
  FUN_006f5ae0(param_2,puVar7,param_3 + -2,param_4);
  puVar1 = puVar7;
  while (local_1c = puVar1, param_2 < local_1c) {
    puVar1 = local_1c + -2;
    cVar4 = (*param_4)(puVar1,local_1c);
    if ((cVar4 != '\0') || (cVar4 = (*param_4)(local_1c,puVar1), cVar4 != '\0')) break;
  }
  do {
    puVar7 = puVar7 + 2;
    puVar1 = puVar7;
    puVar8 = local_1c;
    puVar6 = local_1c;
    if (param_3 <= puVar7) break;
    cVar4 = (*param_4)(puVar7,local_1c);
    if ((cVar4 != '\0') || (cVar4 = (*param_4)(local_1c,puVar7), cVar4 != '\0')) break;
  } while( true );
joined_r0x006f6389:
  if (param_3 <= puVar1) {
LAB_006f63d4:
    puVar9 = puVar8;
    if (param_2 < puVar6) {
      do {
        puVar5 = puVar6 + -2;
        cVar4 = (*param_4)(puVar5,puVar8);
        puVar9 = puVar8;
        if (cVar4 == '\0') {
          cVar4 = (*param_4)(puVar8,puVar5);
          if (cVar4 != '\0') break;
          uVar2 = puVar8[-2];
          uVar3 = puVar8[-1];
          puVar9 = puVar8 + -2;
          *puVar9 = *puVar5;
          puVar8[-1] = puVar6[-1];
          *puVar5 = uVar2;
          puVar6[-1] = uVar3;
        }
        local_1c = local_1c + -2;
        puVar8 = puVar9;
        puVar6 = puVar5;
      } while (param_2 < local_1c);
      puVar6 = local_1c;
    }
    if (puVar6 == param_2) {
      if (puVar1 == param_3) {
        *param_1 = puVar9;
        param_1[1] = puVar7;
        return;
      }
      if (puVar7 != puVar1) {
        uVar2 = *puVar9;
        uVar3 = puVar9[1];
        *puVar9 = *puVar7;
        puVar9[1] = puVar7[1];
        *puVar7 = uVar2;
        puVar7[1] = uVar3;
      }
      uVar2 = *puVar9;
      uVar3 = puVar9[1];
      *puVar9 = *puVar1;
      puVar9[1] = puVar1[1];
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar7 = puVar7 + 2;
// ===== 006fc4b0 FUN_006fc4b0

void FUN_006fc4b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  uint uVar6;
  float fVar7;
  float local_c [3];
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = fVar1 * fVar2 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  if (ABS(fVar3 - 1.0) <= 0.0001) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (0.0001 < ABS(fVar3 - -1.0)) {
    fVar7 = param_2[1] * param_1[2] - param_2[2] * param_1[1];
    fVar4 = param_2[2] * fVar2 - param_1[2] * fVar1;
    fVar1 = param_1[1] * fVar1 - param_2[1] * fVar2;
    fVar2 = 1.0 / SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar1 * fVar1);
    fVar5 = SQRT((1.0 - fVar3) * 0.5);
    *in_ECX = fVar5 * fVar2 * fVar7;
    in_ECX[1] = fVar5 * fVar2 * fVar4;
    in_ECX[2] = fVar5 * fVar2 * fVar1;
    in_ECX[3] = SQRT((fVar3 + 1.0) * 0.5);
    return;
  }
  fVar2 = ABS(param_2[1]);
  fVar3 = ABS(fVar1);
  fVar7 = fVar3;
  if (fVar2 < fVar3) {
    fVar7 = fVar2;
  }
  uVar6 = (uint)(fVar2 < fVar3);
  fVar2 = ABS(param_2[2]);
  if (fVar2 < fVar7) {
    uVar6 = 2;
    fVar7 = fVar2;
  }
  local_c[0] = 0.0;
  local_c[1] = 0.0;
  local_c[2] = 0.0;
  local_c[uVar6] = 1.0;
  if (0.0001 < ABS(fVar7 - 0.0)) {
    fVar2 = param_2[1] * local_c[1] + fVar1 * local_c[0] + param_2[2] * local_c[2];
    local_c[0] = local_c[0] - fVar1 * fVar2;
    local_c[1] = local_c[1] - param_2[1] * fVar2;
    local_c[2] = local_c[2] - param_2[2] * fVar2;
    fVar1 = 1.0 / SQRT(local_c[0] * local_c[0] + local_c[1] * local_c[1] + local_c[2] * local_c[2]);
    local_c[0] = fVar1 * local_c[0];
    local_c[1] = fVar1 * local_c[1];
    local_c[2] = fVar1 * local_c[2];
  }
  *in_ECX = local_c[0];
  in_ECX[1] = local_c[1];
  in_ECX[2] = local_c[2];
  in_ECX[3] = 0.0;
  return;
}



// ===== 00712cc0 FUN_00712cc0

undefined4 FUN_00712cc0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00714a80 FUN_00714a80

void FUN_00714a80(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x150) {
    FUN_00442310(param_3);
  }
  return;
}



// ===== 0071d330 FUN_0071d330

void FUN_0071d330(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 007254e0 FUN_007254e0

void FUN_007254e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int iStack_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f371;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_48 = DAT_01279074;
  local_44 = 0;
  local_40 = 0;
  FUN_0065d610(&local_44,0x10);
  FUN_0065d610(&local_40,0x10);
  FUN_0065d580(&local_4c,8);
  if (*(int *)(iVar4 + 4) == 2) {
    FUN_0065cca0(&param_3);
  }
  else {
    FUN_0065cc60(&param_3);
  }
  local_34 = 0;
  piVar3 = (int *)FUN_0048e550(local_44);
  local_30 = 0;
  iVar4 = FUN_0048e550(local_40);
  if ((char)param_3 == '\0') {
    if (iVar4 == 0) {
      ExceptionList = local_c;
      return;
    }
    if ((*(uint *)(iVar4 + 0x28) >> 3 & 1) != 0) {
      ExceptionList = local_c;
      return;
    }
    FUN_0065da30(&local_28,0x20);
    FUN_0065da30(&local_2c,0x20);
    uVar5 = FUN_00720cf0();
    FUN_008878d0(local_2c,uVar5);
    FUN_00887900(local_28,uVar5);
    if (piVar3 == (int *)0x0) {
      uVar5 = 7;
    }
    else {
      uVar5 = FUN_009405c0(iVar4);
    }
    FUN_0088e430("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop weapon",piVar3,iVar4
                 ,uVar5);
    local_38 = std::bad_alloc::ctor_dtor(0x1c);
    local_4 = 2;
    if (local_38 != 0) {
      uVar5 = sr::BipedWeaponChange::ctor_dtor(iVar4);
      goto LAB_0072593c;
    }
  }
// ===== 00729e50 FUN_00729e50

void FUN_00729e50(void)

{
  if (DAT_01942f94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942f94)(1);
  }
  DAT_01942f94 = (undefined4 *)0x0;
  return;
}



// ===== 00732300 FUN_00732300

undefined4 FUN_00732300(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    return 1;
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8))) {
    return 0;
  }
  if (*(char *)(in_ECX + 0x10f) == '\0') {
    _BinkNextFrame_4(iVar1);
  }
  _BinkDoFrame_4(iVar1);
  iVar2 = _BinkShouldSkip_4(iVar1);
  while (iVar2 != 0) {
    _BinkNextFrame_4(iVar1);
    _BinkDoFrame_4(iVar1);
    iVar2 = _BinkShouldSkip_4(iVar1);
  }
  FUN_00731d90();
  FUN_00731e50();
  *(undefined1 *)(in_ECX + 0x10f) = 0;
  return 1;
}



// ===== 00734d50 FUN_00734d50

void FUN_00734d50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (DAT_011e6fc0 != 0) {
    iVar1 = *(int *)(in_ECX + 0x44);
    if ((iVar1 == 0) || (*(int *)(in_ECX + 0x48) - iVar1 >> 2 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
      }
      iVar1 = *(int *)(iVar1 + -4 + iVar2 * 4);
    }
    if (iVar1 == DAT_011e6fc0) {
      FUN_0044f940(param_1);
    }
  }
  return;
}



// ===== 0073e9a0 FUN_0073e9a0

void FUN_0073e9a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_0073e7d0(1);
  }
  uVar3 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(4,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// ===== 00744090 FUN_00744090

void FUN_00744090(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int local_10;
  int local_c;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0x98) - *(int *)(in_ECX + 0x94) >> 2;
  }
  local_c = 0;
  if (0 < local_10) {
    do {
      cVar2 = FUN_00466dc0();
      if (cVar2 != '\0') {
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 0x74)) {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + local_c * 4);
          piVar3 = *(int **)(in_ECX + 0x70);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = FUN_004ea990();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 0x74));
        }
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 100)) {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + local_c * 4);
          piVar3 = *(int **)(in_ECX + 0x60);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = FUN_004ea990();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 100));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_10);
  }
  if (*(int *)(in_ECX + 0xac) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0xb0) - *(int *)(in_ECX + 0xac) >> 2;
  }
  local_c = 0;
  if (0 < local_10) {
    do {
      cVar2 = FUN_00466dc0();
      if (cVar2 != '\0') {
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 0x74)) {
          iVar1 = *(int *)(local_c * 4 + *(int *)(in_ECX + 0xac));
          piVar3 = *(int **)(in_ECX + 0x70);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = FUN_004ea990();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 0x74));
// ===== 0074d210 FUN_0074d210

void FUN_0074d210(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 **ppuVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *local_8;
  undefined8 *local_4;
  
  iVar8 = (int)param_3 - param_1 >> 4;
  iVar12 = (int)param_2 - param_1 >> 4;
  iVar10 = iVar12;
  iVar7 = iVar8;
  while (iVar3 = iVar10, iVar3 != 0) {
    iVar10 = iVar7 % iVar3;
    iVar7 = iVar3;
  }
  if ((iVar7 < iVar8) && (0 < iVar7)) {
    puVar13 = (undefined8 *)(iVar7 * 0x10 + param_1);
    do {
      uVar1 = *puVar13;
      uVar2 = puVar13[1];
      if (puVar13 + iVar12 * 2 == param_3) {
        puVar9 = &param_1;
      }
      else {
        param_2 = puVar13 + iVar12 * 2;
        puVar9 = &param_2;
      }
      puVar6 = (undefined8 *)*puVar9;
      puVar5 = puVar13;
      while (puVar4 = puVar6, puVar4 != puVar13) {
        *puVar5 = *puVar4;
        iVar10 = (int)param_3 - (int)puVar4 >> 4;
        puVar5[1] = puVar4[1];
        if (iVar12 < iVar10) {
          local_8 = puVar4 + iVar12 * 2;
          ppuVar11 = &local_8;
        }
        else {
          ppuVar11 = &local_4;
          local_4 = (undefined8 *)(iVar12 * 0x10 + iVar10 * -0x10 + param_1);
        }
        puVar5 = puVar4;
        puVar6 = *ppuVar11;
      }
      iVar7 = iVar7 + -1;
      puVar13 = puVar13 + -2;
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
    } while (0 < iVar7);
  }
  return;
}



// ===== 0074d480 FUN_0074d480

/* WARNING: Removing unreachable block (ram,0x0074d4c1) */

void FUN_0074d480(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 1;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  return;
}



// ===== 0076e680 FUN_0076e680

void FUN_0076e680(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x4c);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x50)) {
      FUN_00464bb0(&param_1);
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return;
}



// ===== 00771df0 FUN_00771df0

undefined4 FUN_00771df0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007727f0 FUN_007727f0

void FUN_007727f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      FUN_007ab680(9,1);
      (**(code **)(*DAT_0127905c + 0x100))();
      uVar3 = FUN_0058cdf0(param_1,0);
      *(undefined4 *)(iVar2 + 0xb8c) = uVar3;
    }
    FUN_008b9ea0(3,in_ECX);
  }
  return;
}



// ===== 0077d520 FUN_0077d520

void FUN_0077d520(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xbd0);
  param_1[1] = *(undefined4 *)(in_ECX + 0xbd4);
  param_1[2] = *(undefined4 *)(in_ECX + 0xbd8);
  return;
}



// ===== 0077ed10 FUN_0077ed10

void FUN_0077ed10(void)

{
  FUN_0077cfc0();
  FUN_0077d000();
  return;
}



// ===== 0078c730 FUN_0078c730

void FUN_0078c730(void)

{
  FUN_0078b6b0();
  return;
}



// ===== 0079c2c0 FUN_0079c2c0

void FUN_0079c2c0(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0079a990(&param_2,param_1);
  local_4 = 0;
  FUN_0079a990(&param_2,param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 007a0950 FUN_007a0950

undefined4
FUN_007a0950(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [64];
  
  uVar2 = param_1[0x21] & 0x18;
  if (uVar2 == 0) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 100))(*(undefined4 *)(param_2 + 0x21c));
    uStack_54 = *puVar4;
    uStack_50 = puVar4[1];
    uStack_4c = puVar4[2];
    uStack_48 = puVar4[3];
    cVar1 = FUN_004fe1f0(&uStack_54,param_5);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 != 0) {
        FUN_00553ee0(puVar4);
LAB_007a0999:
        FUN_00554150(param_2);
        (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
        return 1;
      }
    }
  }
  else if (uVar2 == 8) {
    uVar5 = *(undefined4 *)(param_2 + 0x21c);
    (**(code **)(*param_1 + 100))(uVar5);
    FUN_0079fe60(auStack_44);
    cVar1 = FUN_005008d0(auStack_44,param_5);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 != 0) {
        FUN_00553eb0(uVar5);
        FUN_00554150(param_2);
        (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
        return 1;
      }
    }
  }
  else if (uVar2 == 0x10) {
    iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
    if (iVar3 != 0) goto LAB_007a0999;
  }
  return 0;
}



// ===== 007a2990 FUN_007a2990

void FUN_007a2990(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  undefined4 *puVar1;
  int in_ECX;
  
  param_3 = param_3 * 0x10;
  if (param_2 == -2) {
    puVar1 = (undefined4 *)(param_3 + *(int *)(in_ECX + 0x24));
  }
  else if (param_2 < 0) {
    puVar1 = (undefined4 *)(param_3 + *(int *)(param_1 * 0x40 + 0x30 + *(int *)(in_ECX + 0xc)));
  }
  else {
    puVar1 = (undefined4 *)(param_3 + *(int *)(*(int *)(in_ECX + 0x14) + param_2 * 8));
  }
  *param_6 = *puVar1;
  param_6[1] = puVar1[1];
  param_6[2] = puVar1[2];
  param_6[3] = puVar1[3];
  return;
}



// ===== 007a9580 FUN_007a9580

float10 FUN_007a9580(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x998) == 0.0) {
    return (float10)0;
  }
  fVar2 = (float10)FUN_00671f90();
  fVar1 = (float)(fVar2 - (float10)*(double *)(in_ECX + 0x990));
  if (*(float *)(in_ECX + 0x998) < fVar1) {
    *(undefined8 *)(in_ECX + 0x990) = 0;
    fVar1 = 0.0;
  }
  return (float10)fVar1 / (float10)*(float *)(in_ECX + 0x998);
}



// ===== 007ade90 FUN_007ade90

bool FUN_007ade90(void)

{
  char cVar1;
  
  cVar1 = FUN_007ade20();
  return cVar1 == '\0';
}



// ===== 007b0e80 FUN_007b0e80

void FUN_007b0e80(void)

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



// ===== 007cbfd0 FUN_007cbfd0

void FUN_007cbfd0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 4);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 007cfb10 FUN_007cfb10

void FUN_007cfb10(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e588a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Connect::ParamErrorBase::ctor_dtor(param_1 + 8,param_1 + 0xc);
  AK::SoundEngine::RenderAudio_dup(uVar2);
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x68) == 7)) && (*(int *)(iVar1 + 0x1138) != 0)) {
    FUN_0069eda0(1);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_007cdb90();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 007d4920 FUN_007d4920

undefined4 FUN_007d4920(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_0077bd70();
    return uVar2;
  }
  return 3;
}



// ===== 007eac20 FUN_007eac20

void FUN_007eac20(void)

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



// ===== 0081d380 FUN_0081d380

void FUN_0081d380(void)

{
  undefined4 uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint3 uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int in_ECX;
  int *piVar13;
  float fStack_8;
  
  uVar9 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar13 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  if ((&DAT_011e8cf4)[uVar9 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar13 = (int *)0x0;
  }
  iVar10 = (**(code **)(*piVar13 + 0x254))(1);
  pfVar11 = (float *)FUN_0081d0a0();
  fVar3 = *(float *)(in_ECX + 0xd0);
  fVar4 = *(float *)(in_ECX + 0xcc);
  *(undefined1 *)(in_ECX + 0x58) = 1;
  dVar2 = *(double *)(piVar13 + 0xc);
  uVar8 = FUN_00487f60();
  fVar5 = *(float *)(in_ECX + 0xdc);
  fVar6 = *(float *)(in_ECX + 0xe0);
  *(double *)(in_ECX + 0x68) =
       (double)((fVar3 - fVar4) * (float)uVar8 * DAT_0126e4b8 + fVar4) * (double)pfVar11[4] + dVar2;
  *(undefined4 *)(in_ECX + 0x54) = 1;
  dVar2 = *(double *)(piVar13 + 0xc);
  uVar8 = FUN_00487f60();
  *(double *)(in_ECX + 0x60) =
       (double)((fVar6 - fVar5) * (float)uVar8 * DAT_0126e4b8 + fVar5) * (double)pfVar11[6] + dVar2;
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(piVar13 + 0xc);
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x8c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x90) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x94) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x98) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x9c) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01279d98;
  fVar3 = *(float *)(in_ECX + 0xac);
  fVar4 = pfVar11[10];
  fVar5 = *(float *)(in_ECX + 0x100);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = FUN_00487f60();
  *(float *)(in_ECX + 0x90) =
       ((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6 + fVar3) * *pfVar11;
  fVar3 = *(float *)(in_ECX + 0xb0);
  fVar4 = pfVar11[10];
  fVar5 = *(float *)(in_ECX + 0x100);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = FUN_00487f60();
  *(float *)(in_ECX + 0x9c) =
       ((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6 + fVar3) * *pfVar11;
  fVar3 = *(float *)(in_ECX + 0xb4);
  fVar4 = pfVar11[0xb];
  fVar5 = *(float *)(in_ECX + 0x104);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = FUN_00487f60();
  *(float *)(in_ECX + 0x8c) =
// ===== 0081da80 FUN_0081da80

void FUN_0081da80(void)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  int *piVar6;
  uint3 uVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  int in_ECX;
  float unaff_EDI;
  int *piVar11;
  float10 fVar12;
  char cStack_4;
  
  fVar8 = (float)FUN_0081d0a0();
  FUN_0081d280();
  uVar9 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  fVar2 = (float)(&DAT_011e8cf4)[uVar9 * 2];
  if (fVar2 != *(float *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  dVar5 = *(double *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x54) = 2;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  piVar6 = DAT_01277b7c;
  uVar7 = FUN_00487f60();
  iVar3 = *piVar6;
  fVar4 = (float)uVar7 * DAT_0126e4b8;
  uVar1 = *(undefined8 *)(piVar11 + 0xc);
  uVar10 = (**(code **)(*piVar11 + 0x154))();
  fVar12 = (float10)(**(code **)(iVar3 + 0x8c))(7,uVar10);
  *(double *)(in_ECX + 0x60) =
       (double)(fVar12 * (float10)(fVar2 + unaff_EDI * (fVar8 - fVar2)) *
                (float10)*(float *)((int)fVar4 + 0x20) + (float10)dVar5);
  piVar11 = (int *)piVar11[0x76];
  if (2 < piVar11[0x76]) {
    return;
  }
  cStack_4 = (char)((ulonglong)uVar1 >> 0x20);
  if (cStack_4 == '\0') {
    if (piVar11[0x9c] == 0) goto LAB_0081dbd9;
    fVar8 = (float)piVar11[0x9c] / (float)piVar11[0x9e];
    fVar2 = *(float *)(in_ECX + 0x10c);
  }
  else {
    fVar8 = (float)piVar11[0x9c] / (float)piVar11[0x9e];
    fVar2 = *(float *)(in_ECX + 0x110);
  }
  if (fVar2 <= fVar8) {
    return;
  }
LAB_0081dbd9:
  (**(code **)(*piVar11 + 0x1c))();
  return;
}



// ===== 00825560 FUN_00825560

void FUN_00825560(void)

{
  if (DAT_01959624 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959624)(1);
  }
  DAT_01959624 = (undefined4 *)0x0;
  return;
}



// ===== 00826b50 FUN_00826b50

void FUN_00826b50(void)

{
  if (DAT_01959630 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959630)(1);
  }
  DAT_01959630 = (undefined4 *)0x0;
  return;
}



// ===== 0082fc50 FUN_0082fc50

void FUN_0082fc50(void)

{
  int in_ECX;
  
  FUN_008e3870(in_ECX + 0xc0);
  FUN_0097aee0();
  return;
}



// ===== 00844260 FUN_00844260

void FUN_00844260(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  
  FUN_00480c70();
  iVar6 = -1;
  piVar2 = (int *)FUN_00480de0();
  if (piVar2 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
      if (cVar1 == '\0') {
        iVar3 = FUN_00773040(1,1);
        if (iVar6 < iVar3) {
          iVar6 = iVar3;
        }
      }
      piVar2 = (int *)FUN_00480de0();
    } while (piVar2 != (int *)0x0);
    if (0 < iVar6) {
      if (3 < iVar6) {
        iVar6 = 3;
      }
      uVar5 = 2;
      if (iVar6 != 1) {
        if (iVar6 == 2) {
          uVar5 = 4;
        }
        else if (iVar6 == 3) {
          uVar5 = 5;
        }
      }
      uVar4 = (**(code **)(*in_ECX + 0x154))();
      cVar1 = FUN_008b9240(uVar5,uVar4);
      if (cVar1 != '\0') {
        FUN_00772760(uVar5);
      }
    }
  }
  return;
}



// ===== 00846c10 FUN_00846c10

void FUN_00846c10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = FUN_00846170(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// ===== 0084df90 FUN_0084df90

undefined4 * FUN_0084df90(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00850220 FUN_00850220

void FUN_00850220(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00480a20(2);
  if (*(int *)(in_ECX + 0xbc) == 0) goto LAB_008502ef;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00480a20(0);
  if (*(char *)(in_ECX + 0xb4) == '\0') {
LAB_008502c1:
    if (*(char *)(in_ECX + 0xb1) != '\0') goto LAB_008502ef;
  }
  else {
    if (*(char *)(in_ECX + 0xb1) == '\0') goto LAB_008502ef;
    if (*(char *)(in_ECX + 0xb4) == '\0') goto LAB_008502c1;
  }
  if (*(char *)(in_ECX + 0xb5) != '\0') {
    return;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 200) <= 30.0) {
    return;
  }
LAB_008502ef:
  FUN_00846f70();
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  return;
}



// ===== 0085a0c0 FUN_0085a0c0

undefined4 FUN_0085a0c0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = FUN_0059fd60(param_1,0);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00480de0();
  }
  return 1;
}



// ===== 0086fdd0 FUN_0086fdd0

void FUN_0086fdd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0087be50 FUN_0087be50

void FUN_0087be50(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar6 = (int *)**(int **)(in_ECX + 0xdc), piVar6 != *(int **)(in_ECX + 0xdc))) {
    do {
      piVar1 = piVar6 + 2;
      piVar6 = (int *)*piVar6;
      uVar5 = *(uint *)*piVar1 & 0xffff;
      piVar2 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(uint *)*piVar1) && (piVar2 != (int *)0x0)) {
        uVar4 = (&DAT_011e8cf0)[(piVar2[7] & 0xffffU) * 2];
        if ((&DAT_011e8cf4)[(piVar2[7] & 0xffffU) * 2] != piVar2[7]) {
          uVar4 = 0;
        }
        cVar3 = FUN_008dc880(uVar4);
        if (((cVar3 != '\0') &&
            (uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff,
            (&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0x1c))) &&
           ((&DAT_011e8cf0)[uVar5 * 2] != 0)) {
          (**(code **)(*piVar2 + 0x1d4))(0);
        }
        FUN_0087aad0(piVar2);
      }
    } while (piVar6 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// ===== 0087cd80 FUN_0087cd80

float10 FUN_0087cd80(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    iVar1 = FUN_007d1880();
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    return (float10)(1.0 - (float)local_4 / *(float *)(iVar1 + 0x88));
  }
  if (*(int *)(in_ECX + 0x28) == 5) {
    return (float10)0;
  }
  return (float10)1;
}



// ===== 00880a10 FUN_00880a10

float10 FUN_00880a10(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  double dVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    return (float10)0.0;
  }
  if (*(float *)(iVar2 + 0x98) == 0.0) {
    dVar3 = 0.0;
  }
  else {
    dVar3 = (double)*(float *)(in_ECX + 0x3c) / (double)*(float *)(iVar2 + 0x98);
  }
  return (float10)(float)(1.0 - dVar3);
}



// ===== 008859d0 FUN_008859d0

void FUN_008859d0(void)

{
  if (DAT_01959d24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d24)(1);
  }
  DAT_01959d24 = (undefined4 *)0x0;
  return;
}



// ===== 0089dee0 FUN_0089dee0

void FUN_0089dee0(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e628d0;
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
      uVar3 = FUN_0089d820(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0089dde0(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_0089d820(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 008a0280 FUN_008a0280

void FUN_008a0280(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 008a5970 FUN_008a5970

void FUN_008a5970(void)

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



// ===== 008ad110 FUN_008ad110

void FUN_008ad110(void)

{
  if (DAT_01959dfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dfc)(1);
  }
  DAT_01959dfc = (undefined4 *)0x0;
  return;
}



// ===== 008b00a0 FUN_008b00a0

void FUN_008b00a0(void)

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



// ===== 008b1fb0 FUN_008b1fb0

undefined4 FUN_008b1fb0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_18 [2];
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = 0;
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (uint)(local_18 + -0xc));
  if (cVar1 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  piVar2 = (int *)FUN_008b1a00(local_18,param_1);
  if (*piVar2 != 0) {
    iVar5 = piVar2[1];
  }
  if (*(int *)(iVar5 + 0x10) == 0) {
    iVar3 = std::bad_alloc::ctor_dtor(0x340);
    local_4 = 0;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_009795d0();
    }
    local_4 = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x10) = uVar4;
    FUN_00978960();
  }
  ExceptionList = local_c;
  return *(undefined4 *)(iVar5 + 0x10);
}



// ===== 008bc3d0 FUN_008bc3d0

void FUN_008bc3d0(uint param_1,undefined1 param_2)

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
    FUN_008bbf90(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_008bb750(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 008f2fe0 FUN_008f2fe0

void FUN_008f2fe0(void)

{
  int in_ECX;
  
  FUN_008f2c50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008f4950 FUN_008f4950

void FUN_008f4950(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int local_20;
  
  uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
  local_20 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xc)) {
    local_20 = 0;
  }
  iVar9 = 0;
  bVar1 = false;
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x60) == 0) && (*(int *)(in_ECX + 100) == -0x80000000)) {
    bVar1 = true;
  }
  *(float *)(in_ECX + 0x1bc) = *(float *)(in_ECX + 0x1b8) + 1.0;
  *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  FUN_00480c70();
  iVar4 = FUN_00480de0();
  while (iVar4 != 0) {
    FUN_00480d20();
    if (bVar1) {
      uVar3 = *(uint *)(iVar4 + 0x11c) & 0xffff;
      iVar8 = (&DAT_011e8cf0)[uVar3 * 2];
      if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar4 + 0x11c)) && (iVar8 != 0)) {
        if (iVar9 == 0) {
          iVar9 = iVar4;
        }
        if (*(int *)(iVar8 + 0x80) == *(int *)(local_20 + 0x128)) {
          if (iVar4 == -0x10) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)(iVar4 + 0x58);
          }
          *(undefined4 *)(in_ECX + 0x60) = *puVar6;
          *(undefined4 *)(in_ECX + 100) = puVar6[1];
          *(undefined1 *)(in_ECX + 0x1c) = 0;
          if (iVar4 == 0) {
            *(undefined4 *)(in_ECX + 0x10) = 0;
            FUN_0077cd70(iVar8);
          }
          else {
            *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar4 + 4);
            FUN_0077cd70(iVar8);
          }
          goto LAB_008f4c72;
        }
        if (!bVar2) {
          bVar2 = true;
          iVar9 = iVar4;
        }
      }
    }
    else {
      if (in_ECX == -0x18) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(in_ECX + 0x60);
      }
      if ((*(int *)(iVar4 + 0x58) == *piVar5) && (*(int *)(iVar4 + 0x5c) == piVar5[1])) {
        bVar1 = true;
      }
    }
    iVar4 = FUN_00480de0();
  }
  FUN_00480c70();
// ===== 00900020 FUN_00900020

void FUN_00900020(int param_1)

{
  LONG LVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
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



// ===== 00900a60 FUN_00900a60

void FUN_00900a60(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00900870(uVar2,param_2,&param_3);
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
// ===== 00917af0 FUN_00917af0

void FUN_00917af0(void)

{
  FUN_009172a0();
  return;
}



// ===== 0091dad0 FUN_0091dad0

void FUN_0091dad0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 009246a0 FUN_009246a0

void FUN_009246a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0091f210(param_1,param_2,param_3);
  return;
}



// ===== 00924ab0 FUN_00924ab0

void FUN_00924ab0(float param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_c [12];
  
  iVar5 = 0;
  piVar2 = (int *)FUN_00924500(local_c);
  if (*piVar2 != 0) {
    pfVar3 = (float *)piVar2[1];
    pfVar1 = *(float **)(*piVar2 + 8);
    if (pfVar3 != pfVar1) {
      while ((((param_1 < *pfVar3 || (pfVar3[2] < param_1)) || (param_2 < pfVar3[1])) ||
             (pfVar3[3] < param_2))) {
        pfVar3 = pfVar3 + 4;
        iVar5 = iVar5 + 1;
        if (pfVar3 == pfVar1) {
          return;
        }
      }
      *(int *)(in_ECX + 0xe0) = iVar5;
      uVar4 = FUN_006f7fd0();
      FUN_00921950(uVar4);
    }
  }
  return;
}



// ===== 00948a80 FUN_00948a80

void FUN_00948a80(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if (0 < (int)in_ECX[1]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  in_ECX[1] = param_1[1];
  *in_ECX = *param_1;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// ===== 00982fc0 FUN_00982fc0

undefined4 FUN_00982fc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 009851d0 FUN_009851d0

void FUN_009851d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = gaia::AICache::vf03(param_1,param_2);
  if (iVar1 == 0) {
    Connect::ParamErrorBase::ctor_dtor(param_1,param_2);
  }
  return;
}



// ===== 00988070 FUN_00988070

void FUN_00988070(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iStack_118;
  int iStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_104 [256];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&iStack_118;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  *in_ECX = param_1;
  bVar1 = true;
  uVar3 = 0;
  do {
    iVar2 = Ordinal_5262(uVar3);
    if (iVar2 == 2) {
      iVar2 = Ordinal_5261(uVar3,&iStack_118);
      if ((iVar2 == 0) && (iStack_118 != 0 || iStack_114 != 0)) {
        bVar1 = false;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  if (!bVar1) {
    uStack_110 = 0;
    uStack_108 = 0;
    iVar2 = Ordinal_5334(0x4d5307d6,&uStack_110);
    if (iVar2 == 0) {
      *(undefined1 *)(in_ECX + 1) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
      goto LAB_0098812b;
    }
    w_vsprintf_s(auStack_104,"Error 0x%08x while signing into the Live service",iVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
LAB_0098812b:
  __security_check_cookie(local_4 ^ (uint)&iStack_118);
  return;
}



// ===== 0098a0f3 FUN_0098a0f3

undefined4 FUN_0098a0f3(void)

{
  return 0;
}



// ===== 0098ca50 FUN_0098ca50

void FUN_0098ca50(byte param_1)

{
  undefined4 *in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 9));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 0098f680 FUN_0098f680

undefined4 FUN_0098f680(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0098f490();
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



// ===== 009913b0 FUN_009913b0

undefined4 FUN_009913b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009905c0();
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



// ===== 009925b0 FUN_009925b0

void FUN_009925b0(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x84) = pvVar1;
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x88) = pvVar1;
  DAT_0195aee4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00992530,in_ECX,4,(LPDWORD)0x0);
  SetThreadPriority(DAT_0195aee4,DAT_0195afc8);
  if (DAT_0195afcc != 0) {
    SetThreadAffinityMask(DAT_0195aee4,DAT_0195afcc);
  }
  ResumeThread(DAT_0195aee4);
  return;
}



// ===== 009972d0 FUN_009972d0

undefined4 FUN_009972d0(void)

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



// ===== 0099b9a0 FUN_0099b9a0

undefined4 FUN_0099b9a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_1) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x80) == param_2)))) {
      FUN_009bd8c0(param_3,param_4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 0099cd20 FUN_0099cd20

undefined4 FUN_0099cd20(int param_1)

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



// ===== 0099d890 FUN_0099d890

int * FUN_0099d890(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 4;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 + 1 != (int *)0x0)) {
      return piVar4 + 1;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 4;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_0099cbd0(4);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar1 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar1 + 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  return piVar1 + 1;
}



// ===== 0099f0e0 FUN_0099f0e0

undefined4 FUN_0099f0e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + -1;
  }
  if ((*(char *)(param_1 + 0x30) == '\0') && (*(char *)(param_1 + 0x31) == '\0')) {
    uVar1 = FUN_0099f070();
    return uVar1;
  }
  return 1;
}



// ===== 009a65f0 FUN_009a65f0

float10 FUN_009a65f0(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)FUN_009c12b0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)FUN_009c12b0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)FUN_009c12b0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c12b0(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)FUN_009c12b0((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c12b0(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)FUN_009c12b0(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)FUN_009c12b0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)FUN_009c12b0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)FUN_009c12b0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a6603_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a6603_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// ===== 009a6a00 FUN_009a6a00

void FUN_009a6a00(void)

{
  if (DAT_0195af1c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195af1c)(1);
    AK::MemoryMgr::Free(DAT_01106dd0,DAT_0195af1c);
    DAT_0195af1c = (undefined4 *)0x0;
  }
  return;
}



// ===== 009a6eb0 FUN_009a6eb0

void FUN_009a6eb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633f4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009a77f0 FUN_009a77f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a77f0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 local_10 [4];
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x200000) != 0) {
    uVar3 = FUN_009c8e10();
    iVar1 = (uint)uVar3 * 0x28 + 0x14;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar4 = (undefined4 *)FUN_009926b0(iVar1), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x200000;
      puVar4[1] = DAT_0195aeec;
      puVar4[2] = (float)CONCAT44((param_2 - DAT_0195af4c) - (uint)(param_1 < DAT_0195af48),
                                  param_1 - DAT_0195af48) / _DAT_0195aec0;
      *(ushort *)(puVar4 + 3) = uVar3;
      FUN_009c15f0(local_10);
      puVar4[4] = local_10[0];
      FUN_009c8e40(puVar4 + 5);
      iVar2 = DAT_0195aee0;
      DAT_0195af4c = param_2;
      DAT_0195af48 = param_1;
      FUN_00992850(puVar4,iVar1);
      SetEvent(*(HANDLE *)(iVar2 + 0xc));
    }
  }
  return;
}



// ===== 009a8970 FUN_009a8970

void FUN_009a8970(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = 1;
  return;
}



// ===== 009aa6a0 FUN_009aa6a0

void FUN_009aa6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 2;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009ac350 FUN_009ac350

uint FUN_009ac350(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0xe0) != *(int *)(in_ECX + 0xdc)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  uVar2 = *(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xd8) + iVar1;
  return ((int)uVar2 < 0) - 1 & uVar2;
}



// ===== 009ac720 FUN_009ac720

void FUN_009ac720(undefined4 param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c5ec0(param_1);
  in_ECX[0x2b] = 0;
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  *(byte *)(in_ECX + 0x3a) = *(byte *)(in_ECX + 0x3a) & 0xf2 | 0x12;
  *(undefined1 *)((int)in_ECX + 0xee) = 0;
  *(undefined2 *)(in_ECX + 0x35) = 0;
  *(undefined2 *)(in_ECX + 0x3b) = 1;
  in_ECX[0x39] = (param_2 & 7) << 6 | in_ECX[0x39] & 0xfffffe00;
  return;
}



// ===== 009b7a60 FUN_009b7a60

undefined4 FUN_009b7a60(int *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined2 local_4;
  
  uVar4 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  uVar3 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  *param_2 = *param_2 + -2;
  uVar5 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  cVar2 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  *(short *)(in_ECX + 0x84) = (short)uVar4;
  FUN_009b9da0(uVar3);
  local_4 = (undefined2)uVar5;
  *(undefined2 *)(in_ECX + 0x86) = local_4;
  FUN_009b9db0(cVar1 != '\0');
  FUN_009b9dd0(cVar2 != '\0');
  return 1;
}



// ===== 009bbe70 FUN_009bbe70

undefined4 FUN_009bbe70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0xb4) == param_1) {
    uVar1 = FUN_009a5260(*(undefined4 *)(in_ECX + 0xb8),param_2,param_3,0);
    return uVar1;
  }
  if (*(int *)(in_ECX + 0xc4) == param_1) {
    uVar1 = FUN_009a5260(*(undefined4 *)(in_ECX + 200),param_2,param_3,0);
  }
  return uVar1;
}



// ===== 009bbfd0 FUN_009bbfd0

void FUN_009bbfd0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 0x34) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x80),1)
    ;
  }
  return;
}



// ===== 009bc920 FUN_009bc920

void FUN_009bc920(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((*(int **)(in_ECX + 0x60) != (int *)0x0) && (*(int *)(in_ECX + 0x34) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x80),1)
    ;
  }
  return;
}



// ===== 009be410 FUN_009be410

void FUN_009be410(uint *param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar2 = *param_1;
  *(uint *)(in_ECX + 0x14c) = uVar2;
  puVar5 = (uint *)(in_ECX + 0x150);
  puVar4 = param_1;
  for (uVar1 = uVar2 >> 2; puVar4 = puVar4 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *puVar4;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar5 = (char)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  uVar2 = *(uint *)(in_ECX + 0x14c);
  puVar4 = param_1 + 9;
  puVar5 = (uint *)(in_ECX + 0x170);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar5 = (char)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  iVar3 = *(int *)(in_ECX + 0x14c);
  while ((iVar3 != 0 && (*(char *)(*(int *)(in_ECX + 0x14c) + 0x16f + in_ECX) == '\0'))) {
    iVar3 = *(int *)(in_ECX + 0x14c) + -1;
    *(int *)(in_ECX + 0x14c) = iVar3;
  }
  return;
}



// ===== 009bf3b0 FUN_009bf3b0

void FUN_009bf3b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  return;
}



// ===== 009c59a0 FUN_009c59a0

undefined4 FUN_009c59a0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009c7ce0 FUN_009c7ce0

void FUN_009c7ce0(undefined4 *param_1)

{
  HWND pHVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pHVar1 = GetForegroundWindow();
  *param_1 = pHVar1;
  param_1[1] = 1;
  param_1[3] = 0x1000000;
  param_1[4] = 0xcb500;
  *(undefined2 *)(param_1 + 5) = 4;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  return;
}



// ===== 009cb750 FUN_009cb750

char FUN_009cb750(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  *param_3 = 0;
  piVar1 = DAT_0195b034;
  if (DAT_0195b034 != DAT_0195b038) {
    do {
      if (*piVar1 == param_2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b038);
    if ((piVar1 != DAT_0195b038) && (piVar1 != (int *)0xfffffffc)) {
      if ((code *)piVar1[2] == (code *)0x0) {
        return '\x01';
      }
      iVar2 = (*(code *)piVar1[2])(param_1);
      *param_3 = iVar2;
      return (iVar2 == 0) + '\x01';
    }
  }
  FUN_0098e7f0(0x3fa,param_2);
  return '\x02';
}



// ===== 009cb8c0 FUN_009cb8c0

undefined4 FUN_009cb8c0(float param_1)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == 0.0) {
    return 2;
  }
  fVar1 = 1.0 / param_1;
  puVar3 = &DAT_0195b094;
  param_1 = 1.12104e-44;
  do {
    puVar4 = &DAT_01106f5c;
    puVar5 = (undefined4 *)(puVar3 + -0x4c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(float *)(puVar3 + 0x24) = fVar1;
    local_24 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0x3f800000;
    FUN_009c7810(&DAT_01106fe0,&local_24,puVar3);
    *(undefined4 *)(puVar3 + -0x1c) = 0;
    *(undefined4 *)(puVar3 + -0x18) = 0;
    *(undefined4 *)(puVar3 + -0x14) = 0;
    *(undefined4 *)(puVar3 + -0x10) = 0;
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *(undefined4 *)(puVar3 + -8) = 0;
    puVar3[-4] = 1;
    puVar3 = puVar3 + 0x78;
    param_1 = (float)((int)param_1 + -1);
  } while (param_1 != 0.0);
  return 1;
}



// ===== 009d34a0 FUN_009d34a0

void FUN_009d34a0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  FUN_009d3830();
  return;
}



// ===== 009d4a30 FUN_009d4a30

uint FUN_009d4a30(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  uVar5 = *(ushort *)((int)param_1 + 6);
  pfVar11 = (float *)*param_1;
  pfVar6 = *(float **)(in_ECX + 4);
  for (uVar9 = (uint)uVar5; uVar9 != 0; uVar9 = uVar9 - uVar10) {
    uVar10 = 0x80;
    if (uVar9 < 0x81) {
      uVar10 = uVar9;
    }
    if (*(uint *)(*(int *)(in_ECX + 4) + 0x38) < 8) {
      FUN_009d48f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 0x30));
      iVar7 = *(int *)(in_ECX + 4);
      *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x3c) + *(float *)(iVar7 + 0x30);
      piVar1 = (int *)(*(int *)(in_ECX + 4) + 0x38);
      *piVar1 = *piVar1 + 1;
    }
    if (*(char *)(*(int *)(in_ECX + 4) + 0x44) == '\0') {
      fVar2 = pfVar6[10];
      fVar13 = *pfVar6;
      fVar15 = pfVar6[1];
      fVar12 = pfVar6[2];
      fVar17 = pfVar6[3];
      fVar3 = pfVar6[8];
      fVar4 = pfVar6[9];
      if (uVar10 != 0) {
        uVar8 = uVar10;
        fVar14 = fVar15;
        fVar16 = fVar17;
        do {
          fVar17 = fVar12;
          fVar15 = fVar13;
          fVar13 = *pfVar11;
          fVar12 = fVar16 * pfVar6[0xb] + (*pfVar11 + fVar14) * fVar3 + fVar4 * fVar15 +
                   fVar2 * fVar17;
          *pfVar11 = fVar12;
          pfVar11 = pfVar11 + 1;
          uVar8 = uVar8 - 1;
          fVar14 = fVar15;
          fVar16 = fVar17;
        } while (uVar8 != 0);
      }
      *pfVar6 = fVar13;
      pfVar6[1] = fVar15;
      pfVar6[2] = fVar12;
      pfVar6[3] = fVar17;
    }
    else {
      if (1 < uVar10) {
        **(float **)(in_ECX + 4) = pfVar11[uVar10 - 1];
        *(float *)(*(int *)(in_ECX + 4) + 4) = pfVar11[uVar10 - 2];
        *(float *)(*(int *)(in_ECX + 4) + 8) = pfVar11[uVar10 - 1];
        *(float *)(*(int *)(in_ECX + 4) + 0xc) = pfVar11[uVar10 - 2];
      }
      pfVar11 = pfVar11 + uVar10;
    }
  }
  if (*(int *)(*(int *)(in_ECX + 4) + 0x38) == 8) {
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x46) = 1;
// ===== 009dbb80 FUN_009dbb80

void FUN_009dbb80(void)

{
  int in_ECX;
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  iVar1 = *(int *)(in_ECX + 0x14) + 1;
  *(int *)(in_ECX + 0x14) = iVar1;
  if ((iVar1 == 1) && (*(char *)(in_ECX + 0x18) == '\0')) {
    SetEvent(*(HANDLE *)(in_ECX + 0xc));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  return;
}



// ===== 00a402a0 FUN_00a402a0

void FUN_00a402a0(int param_1,float *param_2)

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
  int in_ECX;
  int local_8c;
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
  
  local_8c = 0;
  if (0 < *(int *)(in_ECX + 0x24) / *(int *)(in_ECX + 0x10)) {
    pfVar1 = param_2 + 4;
    do {
      pfVar2 = (float *)((*(int *)(in_ECX + 0x10) * local_8c + param_1) * 0x30 +
                        *(int *)(in_ECX + 0x20));
      fVar3 = *pfVar2;
      fVar4 = pfVar2[1];
      fVar5 = pfVar2[2];
      local_40 = pfVar2[4];
      local_3c = pfVar2[5];
      local_38 = pfVar2[6];
      local_34 = pfVar2[7];
      local_30 = pfVar2[8];
      local_2c = pfVar2[9];
      local_28 = pfVar2[10];
      local_24 = pfVar2[0xb];
      fVar6 = param_2[7];
      fVar9 = fVar6 * fVar6;
      fVar10 = param_2[6] * fVar5 + *pfVar1 * fVar3 + param_2[5] * fVar4;
      local_20 = param_2[5] * fVar5 - param_2[6] * fVar4;
      local_1c = param_2[6] * fVar3 - *pfVar1 * fVar5;
      local_18 = fVar4 * *pfVar1 - param_2[5] * fVar3;
      fVar8 = local_20 * fVar6 + fVar3 * (fVar9 + -0.5) + fVar10 * *pfVar1;
      fVar7 = local_1c * fVar6 + param_2[5] * fVar10 + fVar4 * (fVar9 + -0.5);
      fVar4 = local_18 * fVar6 + param_2[6] * fVar10 + fVar5 * (fVar9 + -0.5);
      fVar3 = fVar6 * 0.0 + fVar10 * param_2[7] + (fVar9 + -0.5) * pfVar2[3];
      *pfVar2 = *param_2 + fVar8 + fVar8;
      pfVar2[1] = fVar7 + fVar7 + param_2[1];
      pfVar2[2] = param_2[2] + fVar4 + fVar4;
      pfVar2[3] = param_2[3] + fVar3 + fVar3;
      FUN_0061bff0(pfVar1,&local_40);
      local_8c = local_8c + 1;
      pfVar2[8] = local_30 * param_2[8];
      pfVar2[9] = param_2[9] * local_2c;
      pfVar2[10] = param_2[10] * local_28;
      pfVar2[0xb] = param_2[0xb] * local_24;
    } while (local_8c < *(int *)(in_ECX + 0x24) / *(int *)(in_ECX + 0x10));
  }
  return;
}



// ===== 00a490b0 FUN_00a490b0

void FUN_00a490b0(undefined4 param_1,int param_2,ushort param_3,ushort param_4)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar2 = param_3;
  uVar4 = (uint)param_4;
  bVar1 = 0 < (short)param_4;
  uVar3 = param_4;
  _param_4 = uVar4;
  if (bVar1) {
    do {
      uVar3 = (ushort)_param_4;
      if (uVar3 == uVar2) break;
      FUN_00a495c0(0,&param_4,1);
      uVar3 = *(ushort *)(*(int *)(param_2 + 4) + (short)uVar3 * 2);
      _param_4 = (uint)uVar3;
    } while (0 < (short)uVar3);
  }
  FUN_00a495c0(0,&param_3,1);
  *(bool *)param_1 = 0 < (short)uVar3;
  return;
}



// ===== 00a503c0 FUN_00a503c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00a503c0(char *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined *local_8;
  int local_4;
  
  iVar3 = strncmp(param_1,"enum ",5);
  if (iVar3 == 0) {
    return 0x18;
  }
  iVar3 = strncmp(param_1,"hkArray<",8);
  if (iVar3 == 0) {
    return 0x16;
  }
  iVar3 = strncmp(param_1,"hkSimpleArray<",0xe);
  if (iVar3 == 0) {
    return 0x1a;
  }
  iVar3 = strncmp(param_1,"char*",5);
  if (iVar3 == 0) {
    return 0x1d;
  }
  pcVar4 = strrchr(param_1,0x2a);
  if ((pcVar4 != (char *)0x0) && (pcVar4[1] == '\0')) {
    return 0x14;
  }
  if (param_1 == (char *)0x0) {
    _DAT_0195b90c = _DAT_0195b90c + 1;
    local_8 = &DAT_0195b910;
  }
  else {
    iVar3 = FUN_00a4e000(param_1);
    iVar5 = FUN_00a4e450(iVar3);
    local_8 = (undefined *)(iVar5 + 0xc);
    memcpy(local_8,param_1,iVar3 + 1);
  }
  pcVar4 = strchr(param_1,0x5b);
  if (pcVar4 != (char *)0x0) {
    puVar6 = (undefined4 *)FUN_00a4e9a0(&local_4,0,(int)pcVar4 - (int)param_1);
    puVar2 = (undefined *)*puVar6;
    *(int *)(puVar2 + -4) = *(int *)(puVar2 + -4) + 1;
    piVar1 = (int *)(local_8 + -4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      FUN_00a4e3d0();
    }
    piVar1 = (int *)(local_4 + -4);
    *piVar1 = *piVar1 + -1;
    local_8 = puVar2;
    if (*piVar1 < 0) {
      FUN_00a4e3d0();
    }
  }
  iVar3 = 0;
  ppuVar7 = &PTR_DAT_00fcad64;
  do {
    iVar5 = FUN_00a4de70(local_8,*ppuVar7);
    if (iVar5 == 0) {
      piVar1 = (int *)(local_8 + -4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        FUN_00a4e3d0();
      }
      return iVar3;
    }
    ppuVar7 = ppuVar7 + 3;
    iVar3 = iVar3 + 1;
  } while ((int)ppuVar7 < 0xfcaed8);
  piVar1 = (int *)(local_8 + -4);
  *piVar1 = *piVar1 + -1;
// ===== 00a55780 FUN_00a55780

void FUN_00a55780(float *param_1,float *param_2)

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



// ===== 00a71070 FUN_00a71070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00a71070(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined1 uStack_21d;
  undefined4 auStack_21c [3];
  undefined1 auStack_210 [524];
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,auStack_210);
  pcVar3 = (char *)FUN_00a71400(&uStack_21d,iVar2 + 0x20,iVar2 + 0x30,iVar2 + 0x40,_DAT_0110fe50);
  if (*pcVar3 != '\0') {
    return (uint)pcVar3 & 0xffff0000;
  }
  auStack_21c[0] = 0;
  iVar4 = 0;
  do {
    FUN_00a70e70(param_2,iVar2,param_1,iVar4,auStack_21c);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return CONCAT22(extraout_var,(undefined2)auStack_21c[0]);
}



// ===== 00a94ca0 FUN_00a94ca0

void FUN_00a94ca0(undefined1 *param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(byte *)(in_ECX + 0x21) - 1;
  if (-1 < iVar1) {
    do {
      if ((*(char *)(in_ECX + iVar1 * 4) == *param_2) &&
         (*(char *)(in_ECX + 1 + iVar1 * 4) == param_2[1])) {
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *param_1 = 0;
  return;
}



// ===== 00aa98b0 FUN_00aa98b0

void FUN_00aa98b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  char *pcVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_a8;
  int local_a4;
  undefined1 local_9d;
  int local_9c;
  int *local_98;
  int local_94 [2];
  undefined1 *local_8c;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_a8 = CONCAT22(CONCAT11(local_a8._3_1_,(undefined1)param_2),
                        CONCAT11((undefined1)param_1,0x14));
    FUN_00ac8ce0(&local_a8);
    return;
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtUpdateFilterOnWorld";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (param_1 == 0) {
    local_a8 = 0;
    if (0 < *(int *)(in_ECX + 0x2c)) {
      do {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x28) + local_a8 * 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar7 + 0x50)) {
          do {
            FUN_00aa6d70(*(undefined4 *)(*(int *)(iVar7 + 0x4c) + iVar9 * 4),0,param_2);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x50));
        }
        local_a8 = local_a8 + 1;
      } while (local_a8 < *(int *)(in_ECX + 0x2c));
    }
    local_a8 = 0;
    if (0 < *(int *)(in_ECX + 0x38)) {
      do {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x34) + local_a8 * 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar7 + 0x50)) {
          do {
            FUN_00aa6d70(*(undefined4 *)(*(int *)(iVar7 + 0x4c) + iVar9 * 4),0,param_2);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x50));
        }
        local_a8 = local_a8 + 1;
      } while (local_a8 < *(int *)(in_ECX + 0x38));
    }
    iVar7 = 0;
    if (0 < *(int *)(in_ECX + 0xec)) {
      do {
        FUN_00aa6b30(*(undefined4 *)(*(int *)(in_ECX + 0xe8) + iVar7 * 4),param_2);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(in_ECX + 0xec));
    }
  }
  else {
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
    local_94[0] = in_ECX + 0x28;
// ===== 00aa9e70 FUN_00aa9e70

void FUN_00aa9e70(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    FUN_00aa71e0(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(char *)(param_1 + 0x40) != '\0');
  }
  if (0 < *(int *)(param_1 + 0x30)) {
    FUN_00aa7fc0(*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 0x30));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar1 * 4) != 0) {
        FUN_00aa7b60(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x24));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_00aa9c30(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  return;
}



// ===== 00aabec0 FUN_00aabec0

void FUN_00aabec0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    FUN_00bd95e0();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// ===== 00ab3760 FUN_00ab3760

void FUN_00ab3760(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[3];
    if (iVar2 == 10) {
      (**(code **)(piVar1[4] + 4))();
    }
    if ((*(char *)(in_ECX + 0xa8) != '\a') && ((iVar2 == 0x1b || (iVar2 == 0x13)))) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))();
      (**(code **)(*piVar3 + 4))();
    }
    if (iVar2 == 2) {
      (**(code **)(*(int *)(*(int *)(in_ECX + 0x10) + 0x10) + 4))();
    }
    if ((*(char *)(in_ECX + 0xa8) != '\a') && (iVar2 == 0xb)) {
                    /* WARNING: Could not recover jumptable at 0x00ab37d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar1[4] + 4))();
      return;
    }
  }
  return;
}



// ===== 00ab4ac0 FUN_00ab4ac0

void FUN_00ab4ac0(float *param_1,int param_2,int param_3,int param_4)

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
    puVar14[-3] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
    puVar14[-2] = fVar6 * fVar12 + fVar4 * fVar10 + fVar5 * fVar11;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar7 * fVar10 + fVar8 * fVar11;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < param_3);
  return;
}



// ===== 00aba9e0 FUN_00aba9e0

void FUN_00aba9e0(int param_1,char param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0xa2) = param_2;
  *(bool *)(in_ECX + 0xb6) = param_2 == '\0';
  if ((param_1 != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0x1c), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}



// ===== 00ac7390 FUN_00ac7390

int FUN_00ac7390(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0060a190();
  iVar1 = *(int *)(in_ECX + 0xfc);
  *(int *)(in_ECX + 0xfc) = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x168) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14c));
  return iVar1;
}



// ===== 00ac73d0 FUN_00ac73d0

void FUN_00ac73d0(int *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtSimulate";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_00ac70a0(*param_1 == 1);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// ===== 00adff30 FUN_00adff30

undefined4 FUN_00adff30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 9;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  iVar4 = *(int *)(in_ECX + 4);
  puVar5 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  puVar5[2] = param_1[2];
  puVar5[3] = param_1[3];
  if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *puVar5 = param_1[4];
  puVar5[1] = param_1[5];
  puVar5[2] = param_1[6];
  puVar5[3] = param_1[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar5 = param_1[8];
  puVar5[1] = param_1[9];
  puVar5[2] = param_1[10];
  puVar5[3] = param_1[0xb];
  *(undefined1 *)(in_ECX + 0x17) = 1;
  return uVar2;
}



// ===== 00ae3350 FUN_00ae3350

void FUN_00ae3350(int param_1,char param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0xa2) = param_2;
  *(bool *)(in_ECX + 0xf2) = param_2 == '\0';
  if ((param_1 != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0x1c), puVar1 != (undefined4 *)0x0)) {
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  return;
}



// ===== 00aedbb0 FUN_00aedbb0

/* Source: e.inl */

void FUN_00aedbb0(int *param_1,byte *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int *in_ECX;
  uint uVar10;
  byte *pbVar11;
  uint auStack_4e4 [68];
  float afStack_3d4 [6];
  float afStack_3bc [16];
  int *piStack_37c;
  byte *pbStack_378;
  float *pfStack_374;
  int local_350;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
// ===== 00b0d1b0 FUN_00b0d1b0

void FUN_00b0d1b0(undefined1 *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  short *psVar2;
  
  uVar1 = 0;
  if (param_1[2] != '\0') {
    psVar2 = (short *)(param_1 + 6);
    do {
      if (*psVar2 != -1) {
        (**(code **)(*param_2 + 0x10))(*psVar2,param_3);
      }
      uVar1 = uVar1 + 1;
      psVar2 = psVar2 + 4;
    } while (uVar1 < (byte)param_1[2]);
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// ===== 00b12630 FUN_00b12630

void FUN_00b12630(int *param_1,float *param_2,int *param_3,int param_4,float *param_5,float *param_6
                 ,float param_7,float param_8,float param_9,float param_10,int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_ESI;
  undefined4 *puVar14;
  float10 fVar15;
  undefined4 local_288;
  undefined2 local_284;
  float local_280;
  char local_279;
  float local_278;
  float local_274;
  undefined8 local_270;
  float fStack_268;
  float fStack_264;
  undefined8 local_260;
  float local_258;
  float fStack_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  double local_238;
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
  float local_200;
  float local_1fc;
  float local_1f8;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float *local_188;
  float local_184;
  undefined4 auStack_180 [4];
// ===== 00b2fe00 FUN_00b2fe00

void FUN_00b2fe00(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_10;
  
  iVar5 = *(int *)(param_1 + 4);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      uVar6 = *(uint *)(*(int *)(param_1 + 4) + local_10 * 8);
      uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4 + local_10 * 8);
      if ((local_10 < (int)uVar8) && (local_10 < (int)(uint)*(ushort *)(iVar5 + 4 + uVar8 * 8))) {
        uVar3 = *(ushort *)(iVar5 + uVar8 * 8);
        uVar4 = *(ushort *)(iVar5 + (uint)*(ushort *)(iVar5 + 4 + uVar8 * 8) * 8);
        iVar7 = *(int *)(param_2 + 0x10);
        iVar1 = iVar7 + 1;
        uVar8 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
        if ((int)uVar8 < iVar1) {
          iVar9 = uVar8 * 2;
          if (iVar9 <= iVar1) {
            iVar9 = iVar1;
          }
          FUN_00a4dbe0((int *)(param_2 + 0xc),iVar9,0xc);
        }
        puVar2 = (uint *)(*(int *)(param_2 + 0xc) + iVar7 * 0xc);
        *(int *)(param_2 + 0x10) = iVar1;
        *puVar2 = uVar6 & 0xffff;
        puVar2[1] = (uint)uVar4;
        puVar2[2] = (uint)uVar3;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 8));
  }
  return;
}



// ===== 00b41b90 FUN_00b41b90

void FUN_00b41b90(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *in_ECX - *param_1;
  in_ECX[1] = in_ECX[1] - param_1[1];
  in_ECX[2] = in_ECX[2] - param_1[2];
  in_ECX[3] = in_ECX[3] - param_1[3];
  in_ECX[4] = in_ECX[4] - param_1[4];
  in_ECX[5] = in_ECX[5] - param_1[5];
  in_ECX[6] = in_ECX[6] - param_1[6];
  in_ECX[7] = in_ECX[7] - param_1[7];
  in_ECX[8] = in_ECX[8] - param_1[8];
  in_ECX[9] = in_ECX[9] - param_1[9];
  in_ECX[10] = in_ECX[10] - param_1[10];
  in_ECX[0xb] = in_ECX[0xb] - param_1[0xb];
  return;
}



// ===== 00b4be30 FUN_00b4be30

void FUN_00b4be30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_2;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b57e40 FUN_00b57e40

undefined4 FUN_00b57e40(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// ===== 00b64ac0 FUN_00b64ac0

void FUN_00b64ac0(void)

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



// ===== 00b7440e FUN_00b7440e

void FUN_00b7440e(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 8));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x14));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x18));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x1c));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x20));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x24));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x2c));
  return;
}



// ===== 00b74850 FUN_00b74850

undefined4 FUN_00b74850(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 < 0) || (5 < param_1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(in_ECX + 4) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7747e FUN_00b7747e

int FUN_00b7747e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = FUN_00b945cf(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b79422 FUN_00b79422

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79422(void)

{
  if ((_DAT_01987a38 & 1) == 0) {
    _DAT_01987a38 = _DAT_01987a38 | 1;
    FUN_00b85c85(&DAT_01987a24,0xbf800000);
    FUN_0098982e(&LAB_00f0143f);
  }
  return &DAT_01987a24;
}



// ===== 00b79762 FUN_00b79762

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79762(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987a40 & 1) == 0) {
    _DAT_01987a40 = _DAT_01987a40 | 1;
    _DAT_0116579c = 0;
    _DAT_011657a0 = 4;
    _DAT_011657a4 = 0;
    _DAT_011657a8 = L"PressPath";
    _DAT_011657ac = 5;
    _DAT_011657b0 = FUN_00b77dea();
    _DAT_011657b4 = 0;
    _DAT_011657b8 = 0;
    _DAT_011657bc = 0;
    _DAT_011657c0 = 0;
    _DAT_011657c4 = 0;
    _DAT_011657c8 = L"FilePathEditor(1)";
    _DAT_011657cc = 0;
    _DAT_011657d0 = 1;
    _DAT_011657d4 = 8;
    _DAT_011657d8 = 1;
    _DAT_011657dc = L"StayVisible";
    _DAT_011657e0 = 1;
    _DAT_011657e4 = FUN_00b77e26();
    puVar2 = &DAT_011657e8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165800 = 0;
    _DAT_01165804 = 2;
    _DAT_01165808 = 0xc;
    _DAT_0116580c = 0;
    _DAT_01165810 = L"SrcTransIndex";
    _DAT_01165814 = 3;
    _DAT_01165818 = FUN_00b8326b();
    puVar2 = &DAT_0116581c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165834 = 0;
    _DAT_01165838 = 3;
    _DAT_0116583c = 0x10;
    _DAT_01165840 = 0;
    _DAT_01165844 = L"DestTransIndex";
    _DAT_01165848 = 3;
    _DAT_0116584c = FUN_00b8326b();
    puVar2 = &DAT_01165850;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 4;
  return &DAT_01165798;
}



// ===== 00b7b3f4 FUN_00b7b3f4

undefined4 FUN_00b7b3f4(undefined4 param_1,float param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b89712(param_2);
  if ((iVar1 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    param_2 = (float)param_3[1];
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    FUN_00b7b2cc(param_2,*(undefined4 *)(iVar1 + 0x10));
    *(float *)(iVar1 + 0xc) = param_2;
    FUN_00b89b2f(param_2,*(undefined4 *)(iVar1 + 0x10));
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b7c79e FUN_00b7c79e

int FUN_00b7c79e(void)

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
  local_24[1] = L"XuiNineGrid";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b78385;
  local_10 = FUN_00b783ba;
  local_24[3] = (wchar_t *)&LAB_00b76397;
  local_c = FUN_00b7aa14(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_0198722c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7ceac FUN_00b7ceac

void FUN_00b7ceac(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7c8d5();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7cee2 FUN_00b7cee2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7cee2(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_019884d8 & 1) == 0) {
    _DAT_019884d8 = _DAT_019884d8 | 1;
    _DAT_0198819c = 0;
    _DAT_019881a0 = 4;
    _DAT_019881a4 = 0;
    _DAT_019881a8 = &DAT_00f10950;
    _DAT_019881ac = 5;
    _DAT_019881b0 = FUN_00b77dea();
    _DAT_019881b4 = 0;
    _DAT_019881b8 = 0;
    _DAT_019881bc = 0;
    _DAT_019881c0 = 0;
    _DAT_019881c4 = 0;
    _DAT_019881c8 = L"ElementIdEditor";
    _DAT_019881cc = 0;
    _DAT_019881d0 = 1;
    _DAT_019881d4 = 0xc;
    _DAT_019881d8 = 0;
    _DAT_019881dc = L"Width";
    _DAT_019881e0 = 4;
    _DAT_019881e4 = FUN_00b8fbb9();
    _DAT_019881e8 = 0;
    _DAT_019881ec = 0;
    _DAT_019881f0 = FUN_00b7b3f4;
    DAT_019881f4 = 0;
    DAT_019881f8 = 0;
    DAT_019881fc = 0;
    _DAT_01988200 = 0;
    _DAT_01988204 = 2;
    _DAT_01988208 = 0x10;
    _DAT_0198820c = 0;
    _DAT_01988210 = L"Height";
    _DAT_01988214 = 4;
    _DAT_01988218 = FUN_00b8fbee();
    _DAT_0198821c = 0;
    _DAT_01988220 = 0;
    _DAT_01988224 = FUN_00b7b467;
    DAT_01988228 = 0;
    DAT_0198822c = 0;
    DAT_01988230 = 0;
    _DAT_01988234 = 0;
    _DAT_01988238 = 3;
    _DAT_0198823c = 0x2c;
    _DAT_01988240 = 0;
    _DAT_01988244 = L"Position";
    _DAT_01988248 = 7;
    _DAT_0198824c = FUN_00b831a3();
    _DAT_01988250 = 0;
    _DAT_01988254 = 0;
    _DAT_01988258 = &LAB_00b73cb3;
    _DAT_0198825c = 0;
    _DAT_01988260 = 0;
    _DAT_01988264 = L"Vec3Editor";
    _DAT_01988268 = 0;
    _DAT_0198826c = 4;
    _DAT_01988270 = 0x38;
    _DAT_01988274 = 0;
    _DAT_01988278 = L"Scale";
    _DAT_0198827c = 7;
    _DAT_01988280 = FUN_00b831e4();
    _DAT_01988284 = 0;
    _DAT_01988288 = 0;
    _DAT_0198828c = &LAB_00b73cc7;
    _DAT_01988290 = 0;
    _DAT_01988294 = 0;
    _DAT_01988298 = L"Vec3Editor";
    _DAT_0198829c = 0;
    _DAT_019882a0 = 5;
    _DAT_019882a4 = 0x44;
    _DAT_019882a8 = 0;
    _DAT_019882ac = L"Rotation";
// ===== 00b7e5d7 FUN_00b7e5d7

undefined4 FUN_00b7e5d7(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  iVar1 = 0;
  if (0 < DAT_019884fc) {
    do {
      if (*(int *)(DAT_019884f8 + iVar1 * 4) == param_1) {
        RemoveAt(iVar1);
        if (iVar1 <= DAT_01165e8c) {
          DAT_01165e8c = DAT_01165e8c + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_019884fc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// ===== 00b7f7d1 FUN_00b7f7d1

void FUN_00b7f7d1(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  iVar1 = 0;
  if (0 < DAT_01988528) {
    do {
      FUN_00b7f1f3(*(undefined4 *)(DAT_01988524 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_01988528);
  }
  FUN_00b7f748();
  if (DAT_0198851c != 0) {
    FUN_00427720(DAT_0198851c);
    DAT_0198851c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return;
}



// ===== 00b7fba2 FUN_00b7fba2

void FUN_00b7fba2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b80c30 FUN_00b80c30

undefined4 FUN_00b80c30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}



// ===== 00b81e0e FUN_00b81e0e

int FUN_00b81e0e(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_00427700(0x10);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00b99956();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00b99f33(param_1);
      if (iVar1 < 0) {
        thunk_FUN_00b99ca2();
        FUN_00427720(iVar2);
      }
      else {
        *param_2 = iVar2;
      }
    }
  }
  return iVar1;
}



// ===== 00b82294 FUN_00b82294

int FUN_00b82294(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 3;
  if (param_1 != 0) {
    if (param_1 == 1) {
      *(undefined4 *)(in_ECX + 0xc) = param_2;
    }
    else {
      if ((param_1 < 2) || (3 < param_1)) {
        *(undefined4 *)(in_ECX + 0x88) = 0;
        return -0x7ff8ffa9;
      }
      FUN_00b768b6();
      iVar1 = FUN_00b8221e(param_3,param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_00b768cb(param_1 == 3);
    }
  }
  *(undefined4 *)(in_ECX + 0x40) = param_5;
  *(int *)(in_ECX + 0x88) = param_1;
  *(undefined4 *)(in_ECX + 0x34) = *param_6;
  *(undefined4 *)(in_ECX + 0x38) = param_6[1];
  *(undefined4 *)(in_ECX + 0x28) = *param_7;
  *(undefined4 *)(in_ECX + 0x2c) = param_7[1];
  return 0;
}



// ===== 00b847cd FUN_00b847cd

int FUN_00b847cd(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    FUN_00b80f2f(1);
    param_2 = (int *)0x0;
    local_8 = 1;
    iVar3 = FUN_00b844c2(param_1,&param_2,param_4,param_5,param_6,&local_8,0);
    FUN_00b80f2f(0);
    iVar2 = (int)param_2;
    if (-1 < iVar3) {
      if ((param_3 == 0) || (param_2 = (int *)FUN_00b8353d(param_2,0), -1 < (int)param_2)) {
        iVar3 = FUN_00b80311(iVar2,DAT_019871c4);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = local_8;
        }
        *piVar1 = iVar2;
        iVar3 = 0;
      }
      else {
        FUN_00b7bd38(iVar2);
        iVar3 = (int)param_2;
      }
    }
  }
  return iVar3;
}



// ===== 00b84d04 FUN_00b84d04

undefined4 FUN_00b84d04(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar2 = FUN_00b820ff(param_1);
  if (iVar2 < 0) {
    uVar3 = 0x80004005;
  }
  else {
    puVar1 = (undefined4 *)(DAT_019885a8 + iVar2 * 8);
    FUN_00b97252(*puVar1);
    iVar2 = puVar1[1];
    if (iVar2 != 0) {
      FUN_00b97252(iVar2);
    }
    FUN_00b843d8(param_1);
    uVar3 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return uVar3;
}



// ===== 00b85d1c FUN_00b85d1c

void FUN_00b85d1c(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// ===== 00b86233 FUN_00b86233

void FUN_00b86233(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 8;
  FUN_00b861f6(param_2);
  return;
}



// ===== 00b86d2d FUN_00b86d2d

int FUN_00b86d2d(ushort *param_1)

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
LAB_00b86d67:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b86d6c;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b86d67;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b86d6c:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00b86f97 FUN_00b86f97

int FUN_00b86f97(undefined2 *param_1,undefined2 *param_2,int param_3,int *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  local_8 = (int *)0x0;
  local_c = (int *)FUN_00b86849(param_1,param_2);
  if (local_c == (int *)0x0) {
LAB_00b86fe4:
    iVar1 = FUN_00b86f54(param_1,&local_c);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_8);
      if (-1 < iVar1) {
        if (param_3 == 0) {
LAB_00b8715f:
          *param_4 = (int)local_8;
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00427700(0x24);
          if (iVar1 == 0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)FUN_00b86608();
          }
          if (piVar2 == (int *)0x0) {
            iVar1 = -0x7ff8fff2;
            goto LAB_00b8703a;
          }
          iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,local_8);
          (**(code **)(*local_8 + 4))(local_8);
          local_8 = (int *)0x0;
          iVar4 = *piVar2;
          if (-1 < iVar1) {
            iVar1 = (**(code **)(iVar4 + 0x14))(piVar2,param_3,&local_8);
            if (-1 < iVar1) {
              local_10 = 0;
              iVar1 = FUN_00b866d2(&local_10,param_1,param_2,0);
              if (-1 < iVar1) {
                iVar1 = FUN_00b9fd85(local_10);
                if (-1 < iVar1) {
                  FUN_00ba0e7f(local_10,piVar2);
                }
                FUN_00427720(local_10);
              }
              (**(code **)(*piVar2 + 4))(piVar2);
              goto LAB_00b8715f;
            }
            iVar4 = *piVar2;
          }
          (**(code **)(iVar4 + 4))(piVar2);
        }
        piVar2 = param_4;
        if (-1 < iVar1) {
          if ((*param_4 != 0) && (param_5 != (undefined4 *)0x0)) {
            param_3 = 0;
            iVar4 = FUN_00b868a4(*param_4,&param_3);
            if (-1 < iVar4) {
              *param_5 = 1;
              FUN_00b868c7(*piVar2,param_3);
            }
          }
          goto LAB_00b870b1;
        }
// ===== 00b88ac6 FUN_00b88ac6

void FUN_00b88ac6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e1);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_3;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b89008 FUN_00b89008

int FUN_00b89008(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 local_24 [32];
  
  FUN_00b88504(param_2,param_3,param_4);
  iVar1 = FUN_00b7adf4(param_1,local_24);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_4 = 0;
    FUN_00b810a1(param_1,&param_4);
    do {
      if (param_4 == 0) {
        return 0;
      }
      iVar1 = FUN_00b89008(param_4,param_2,param_1,param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00b81119(param_4,&param_4);
    } while (-1 < iVar1);
  }
  return iVar1;
}



// ===== 00b8932a FUN_00b8932a

undefined4 FUN_00b8932a(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b891eb();
  puVar2 = (undefined4 *)(in_ECX + 0x60);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// ===== 00b8988e FUN_00b8988e

undefined4 FUN_00b8988e(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xe0);
  return 0;
}



// ===== 00b8d9dc FUN_00b8d9dc

void FUN_00b8d9dc(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_1 + 4) = 2;
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 4) = 1;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_ECX + 0x84);
  return;
}



// ===== 00b98c31 FUN_00b98c31

void FUN_00b98c31(void)

{
  FUN_00b98b77(0x7fc);
  w_memset();
  return;
}



// ===== 00b9be07 FUN_00b9be07

void FUN_00b9be07(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x40) != 0) {
    uVar2 = FUN_00b80cf3(*(int *)(in_ECX + 0x40));
    if (((byte)uVar1 & 2) == 2) {
      uVar2 = uVar2 & 0xffffffcf | 0x2000;
    }
    else {
      uVar2 = uVar2 & 0xffffdfff | 0x30;
    }
    FUN_00b80ccd(*(undefined4 *)(in_ECX + 0x40),uVar2);
  }
  return;
}



// ===== 00b9de99 FUN_00b9de99

void FUN_00b9de99(uint param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = param_1 >> 1;
  if ((param_1 & 4) == 0) {
    iVar1 = FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),&param_1);
    if (iVar1 < *(int *)(in_ECX + 0xac) + -1) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0xb0) + 4 + iVar1 * 4) + -1;
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x20);
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x20);
  }
  FUN_00b9dc39(iVar1,uVar2 & 1);
  return;
}



// ===== 00b9e344 FUN_00b9e344

undefined4 FUN_00b9e344(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    local_8 = *(undefined4 *)(in_ECX + 0x110);
    param_1 = *(undefined4 *)(in_ECX + 0x114);
    FUN_00b9be94(&local_8,&param_1);
    uVar1 = FUN_00b9c758(local_8,param_1);
    FUN_00b9dc39(uVar1,1);
  }
  return 0;
}



// ===== 00b9f833 FUN_00b9f833

int FUN_00b9f833(void)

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
  local_24[1] = L"XuiCandidateList";
  local_24[2] = L"XuiList";
  local_14 = &LAB_00b9d52e;
  local_10 = &LAB_00b9d56b;
  local_24[3] = (wchar_t *)&LAB_00b9f823;
  iVar1 = FUN_00b7bad7(local_24,&DAT_01988670);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9fb3d FUN_00b9fb3d

void FUN_00b9fb3d(undefined4 param_1,int param_2)

{
  param_2 = CONCAT13(param_2 != 0,(undefined3)param_2);
  FUN_00b9f9c3(param_1,(int)&param_2 + 3,1);
  return;
}



// ===== 00ba0ca7 FUN_00ba0ca7

void FUN_00ba0ca7(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  FUN_00ba0b88();
  if (DAT_01988a8c != 0) {
    FUN_00427720(DAT_01988a8c);
  }
  DAT_01988a8c = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00ba32ce FUN_00ba32ce

void FUN_00ba32ce(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0x7f7fffff;
  in_ECX[6] = 0x7f7fffff;
  in_ECX[7] = 0xff7fffff;
  in_ECX[8] = 0xff7fffff;
  *in_ECX = &PTR_FUN_00ff35c4;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 1;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  in_ECX[0xc] = 0;
  return;
}



// ===== 00ba3821 FUN_00ba3821

void FUN_00ba3821(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = in_ECX[0x34];
  uVar3 = 5;
  uVar2 = 1;
  uVar4 = 6;
  if (iVar1 == 1) goto LAB_00ba385f;
  if (iVar1 == 2) {
    uVar3 = 1;
    uVar4 = 3;
    goto LAB_00ba385f;
  }
  if (iVar1 == 3) {
    uVar2 = 4;
LAB_00ba3850:
    uVar3 = 2;
  }
  else {
    if (iVar1 == 4) {
      uVar2 = uVar3;
      goto LAB_00ba3850;
    }
    if (iVar1 != 5) {
      if (iVar1 != 6) {
        return;
      }
      uVar2 = 2;
    }
  }
  uVar4 = 2;
LAB_00ba385f:
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0xab,uVar2);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x13,uVar3);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x14,uVar4);
  return;
}



// ===== 00ba3a25 FUN_00ba3a25

int FUN_00ba3a25(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7fff0001;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1,param_2);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba4ced FUN_00ba4ced

void FUN_00ba4ced(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00ba38bf(2);
  (**(code **)(*(int *)*param_1 + 0x58))((int *)*param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00ba4d40 FUN_00ba4d40

undefined4 FUN_00ba4d40(void)

{
  return 0;
}



// ===== 00ba8ba9 FUN_00ba8ba9

undefined4 * FUN_00ba8ba9(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0xd4);
  puVar3 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = (ushort)param_1;
    do {
      uVar1 = *(ushort *)(puVar4 + 9);
      if (uVar1 == (ushort)param_1) {
        FUN_00ba7e11(puVar4);
        return puVar4;
      }
      if (((ushort)param_1 < uVar1) &&
         ((puVar3 == (undefined4 *)0x0 || (uVar1 < *(ushort *)(puVar3 + 9))))) {
        puVar3 = puVar4;
      }
      puVar4 = (undefined4 *)puVar4[6];
    } while (puVar4 != (undefined4 *)0x0);
    if ((puVar3 != (undefined4 *)0x0) &&
       (FUN_00ba85c4(&param_1), puVar4 = param_1, param_1 != (undefined4 *)0x0)) {
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(puVar3 + 8);
      *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)puVar3 + 0x22);
      *(ushort *)(param_1 + 9) = uVar2;
      *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)puVar3 + 0x26);
      *(ushort *)(puVar3 + 8) = *(short *)(puVar3 + 8) + uVar2;
      *(ushort *)(puVar3 + 9) = *(short *)(puVar3 + 9) - uVar2;
      param_1[3] = puVar3;
      param_1[2] = puVar3[2];
      puVar3[2] = param_1;
      if (param_1[2] != 0) {
        *(undefined4 **)(param_1[2] + 0xc) = param_1;
      }
      FUN_00ba7e4d(param_1,*puVar3);
      return puVar4;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 00babc5d FUN_00babc5d

void FUN_00babc5d(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(in_ECX + 4 + (*(uint *)(param_1 + 4) % 0x11) * 4) =
         *(undefined4 *)(param_1 + 0x3c);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x40) = *(undefined4 *)(param_1 + 0x40);
  }
  FUN_00bab7ea(param_1);
  return;
}



// ===== 00bac02f FUN_00bac02f

void FUN_00bac02f(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  piVar4 = param_1;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0x11;
  do {
    param_1 = param_1 + 1;
    iVar2 = *param_1;
    while (iVar3 = iVar2, iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x3c);
      if ((*(int *)(iVar3 + 8) == 0) &&
         ((((byte)DAT_01988b94 & 1) == 0 ||
          ((*(int *)(iVar3 + 0x2c) != DAT_01988ba4 && (*(int *)(iVar3 + 0x2c) != DAT_01988ba4 + -1))
          )))) {
        piVar1 = piVar4 + 0x15;
        *piVar1 = *piVar1 - *(int *)(iVar3 + 0x38);
        if (*(int *)(iVar3 + 0x34) != 0) {
          piVar1 = piVar4 + 0x17;
          *piVar1 = *piVar1 + -1;
        }
        FUN_00babc5d(iVar3);
        FUN_00bab51d();
        FUN_00427720(iVar3);
      }
    }
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00baf822 FUN_00baf822

int FUN_00baf822(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,undefined4 param_9,int *param_10,int *param_11)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  void *local_18;
  undefined1 local_14 [12];
  int local_8;
  
  FUN_00bb2f67(param_10[1],&local_24);
  iVar1 = *param_10;
  *param_10 = 0;
  if (iVar1 == 0) {
    memset(local_18,0,local_20 * local_1c);
    local_8 = 0;
    if ((*(int *)(in_ECX + 0x30) == 0) ||
       (FUN_00baf2e9(param_1,*(int *)(in_ECX + 0x30),&local_8), local_8 == 0)) {
      uVar2 = *(undefined4 *)(in_ECX + 0x2c);
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 0x30);
    }
    FUN_00baf21f(param_1,uVar2,param_8 << 3);
    iVar1 = *param_11;
    *param_11 = 0;
    if (iVar1 == 0) {
      local_30 = param_5;
      local_28 = param_5 + param_7;
      local_34 = param_4;
      local_2c = param_4 + param_6;
      iVar1 = (**(code **)(*param_2 + 0x60))(param_2,param_3,0,local_14,&local_34,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_00baf4c2();
      (**(code **)(*param_2 + 100))(param_2,param_3,0);
      FUN_00bb2f92(param_10[1]);
      return 0;
    }
  }
  return -0x7fffbffb;
}



// ===== 00bb2792 FUN_00bb2792

int FUN_00bb2792(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = FUN_00bb2518(param_3);
  if (iVar3 == 0) {
    iVar1 = param_1 + 0x5c;
    FUN_00bb65e8(iVar1);
    puVar2 = *(undefined1 **)(param_1 + 0x44);
    if (((puVar2 != (undefined1 *)0x0) && (CONCAT11(*puVar2,puVar2[1]) != 0)) &&
       (iVar3 = FUN_00bb61c0(param_1,*(undefined4 *)(param_1 + 0x58),puVar2,0,iVar1), -1 < iVar3)) {
      iVar3 = FUN_00bb775a(param_1,param_2,param_1 + 0x4e,iVar1,param_4);
    }
  }
  return iVar3;
}



// ===== 00bb28d1 FUN_00bb28d1

undefined4 FUN_00bb28d1(int *param_1,float *param_2)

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
    sVar1 = *(short *)(*param_1 + 0x298);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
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



// ===== 00bb7137 FUN_00bb7137

undefined4 FUN_00bb7137(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int unaff_ESI;
  
  *(short *)(unaff_ESI + 4) = (short)*in_EAX;
  *(short *)(unaff_ESI + 6) = (short)in_EAX[1];
  *(short *)(unaff_ESI + 8) = (short)in_EAX[2];
  *(short *)(unaff_ESI + 10) = (short)in_EAX[3];
  iVar1 = (in_EAX[2] - *in_EAX) * 2 + 2;
  if (*(int *)(unaff_ESI + 200) < iVar1) {
    iVar2 = FUN_00427740(*(undefined4 *)(unaff_ESI + 0xc4),iVar1);
    if (iVar2 == 0) {
      return 0xfffffff8;
    }
    *(int *)(unaff_ESI + 200) = iVar1;
    *(int *)(unaff_ESI + 0xc4) = iVar2;
  }
  return 0;
}



// ===== 00bbab62 FUN_00bbab62

void FUN_00bbab62(void)

{
  int in_EAX;
  int iVar1;
  
  scan_tree(in_EAX);
  scan_tree(in_EAX);
  FUN_00bba984(in_EAX + 0xb28);
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00ff58cc)[iVar1] * 4) != 0) break;
    iVar1 = iVar1 + -1;
  } while (2 < iVar1);
  *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + iVar1 * 3 + 0x11;
  return;
}



// ===== 00bc33d0 FUN_00bc33d0

void FUN_00bc33d0(uint param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 == 0) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(0,DAT_011e86d8);
  }
  in_ECX[1] = param_1;
  uVar1 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
  *in_ECX = uVar1;
  return;
}



// ===== 00bc54e0 FUN_00bc54e0

void FUN_00bc54e0(float param_1,int param_2,float *param_3,float *param_4)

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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *param_3;
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  fVar4 = *(float *)(param_2 + 0x2c);
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  local_30 = param_3[3] * param_1;
  local_2c = param_3[4] * param_1;
  local_28 = param_3[5] * param_1;
  FUN_00bc4880(&local_30);
  FUN_00468cc0(param_2);
  fVar7 = (local_24 * local_20 + local_14 * local_30 + local_28 * local_1c) - local_2c * local_18;
  fVar8 = (local_2c * local_14 + local_1c * local_24 + local_18 * local_30) - local_28 * local_20;
  fVar9 = (local_18 * local_24 + local_28 * local_14 + local_2c * local_20) - local_1c * local_30;
  fVar10 = ((local_24 * local_14 - local_20 * local_30) - local_2c * local_1c) - local_18 * local_28
  ;
  param_4[9] = fVar1 * param_1 + fVar2;
  param_4[10] = fVar5 * param_1 + fVar3;
  param_4[0xb] = fVar6 * param_1 + fVar4;
  fVar1 = fVar8 * fVar8;
  fVar2 = fVar9 * fVar9;
  *param_4 = ((fVar7 * fVar7 + fVar10 * fVar10) - fVar1) - fVar2;
  param_4[3] = (fVar8 * fVar7 - fVar10 * fVar9) * 2.0;
  param_4[6] = (fVar10 * fVar8 + fVar9 * fVar7) * 2.0;
  param_4[1] = (fVar10 * fVar9 + fVar8 * fVar7) * 2.0;
  fVar3 = fVar10 * fVar10 - fVar7 * fVar7;
  param_4[4] = (fVar1 + fVar3) - fVar2;
  param_4[7] = (fVar9 * fVar8 - fVar10 * fVar7) * 2.0;
  param_4[5] = (fVar10 * fVar7 + fVar9 * fVar8) * 2.0;
  param_4[2] = (fVar9 * fVar7 - fVar10 * fVar8) * 2.0;
  param_4[8] = (fVar3 - fVar1) + fVar2;
  return;
}



// ===== 00bc83b0 FUN_00bc83b0

void FUN_00bc83b0(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
    return;
  }
  fVar1 = (float10)FUN_004b4d10(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  FUN_007d1eb0(in_ECX + 0x20,in_ECX + 0x30,(float)fVar1);
  return;
}



// ===== 00bdf540 FUN_00bdf540

void FUN_00bdf540(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  pfVar8 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar9 = *(int *)(param_2 + 0x30);
  fVar3 = 0.0;
  iVar10 = *(int *)(param_2 + 0x34);
  fVar2 = param_1[4];
  if (*(char *)(iVar9 + 1) == '\0') {
    fVar4 = param_1[5];
    fVar5 = param_1[6];
    *pfVar8 = fVar4 * *(float *)(iVar9 + 0x60) + fVar2 * *(float *)(iVar9 + 0x50) +
              fVar5 * *(float *)(iVar9 + 0x70);
    pfVar8[1] = *(float *)(iVar9 + 0x74) * fVar5 +
                *(float *)(iVar9 + 0x54) * fVar2 + *(float *)(iVar9 + 100) * fVar4;
    pfVar8[2] = fVar5 * *(float *)(iVar9 + 0x78) +
                *(float *)(iVar9 + 0x68) * fVar4 + *(float *)(iVar9 + 0x58) * fVar2;
    pfVar8[3] = 0.0;
  }
  else {
    *pfVar8 = fVar2;
    pfVar8[1] = param_1[5];
    pfVar8[2] = param_1[6];
    pfVar8[3] = param_1[7];
  }
  if (*(char *)(iVar10 + 1) == '\0') {
    fVar2 = -param_1[4];
    fVar4 = -param_1[5];
    fVar5 = -param_1[6];
    pfVar8[4] = fVar4 * *(float *)(iVar10 + 0x60) + fVar2 * *(float *)(iVar10 + 0x50) +
                fVar5 * *(float *)(iVar10 + 0x70);
    pfVar8[5] = *(float *)(iVar10 + 0x74) * fVar5 +
                *(float *)(iVar10 + 0x54) * fVar2 + *(float *)(iVar10 + 100) * fVar4;
    pfVar8[6] = fVar5 * *(float *)(iVar10 + 0x78) +
                *(float *)(iVar10 + 0x68) * fVar4 + *(float *)(iVar10 + 0x58) * fVar2;
  }
  else {
    pfVar8[4] = -param_1[4];
    pfVar8[5] = -param_1[5];
    pfVar8[6] = -param_1[6];
    fVar3 = -param_1[7];
  }
  pfVar8[7] = fVar3;
  pfVar8[3] = fVar1 / (*(float *)(iVar10 + 0x30) * pfVar8[4] * pfVar8[4] +
                       *(float *)(iVar9 + 0x30) * *pfVar8 * *pfVar8 +
                       *(float *)(iVar10 + 0x34) * pfVar8[5] * pfVar8[5] +
                       *(float *)(iVar9 + 0x34) * pfVar8[1] * pfVar8[1] +
                       *(float *)(iVar10 + 0x38) * pfVar8[6] * pfVar8[6] +
                       *(float *)(iVar9 + 0x38) * pfVar8[2] * pfVar8[2] + 1.1920929e-07);
  fVar1 = param_1[9];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar4 = param_1[8];
  fVar5 = param_1[10];
  fVar6 = param_1[2];
  fVar7 = *(float *)(param_2 + 0x1c);
  *param_3 = pfVar8 + 8;
  pfVar8[7] = -(fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2) * fVar7;
  *pfVar8 = *pfVar8 + 1.1920929e-07;
  *(undefined1 *)pfVar8 = 0xb;
  return;
}



// ===== 00e96d20 FUN_00e96d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e96d20(void)

{
  _DAT_01942d60 = 0x7d0a20;
  _DAT_01942d68 = 0;
  _DAT_01942d70 = 0x7d0af0;
  _DAT_01942d78 = 0;
  _DAT_01942d80 = 0x7d0bc0;
  _DAT_01942d88 = 0;
  _DAT_01942d90 = 0x7d0a10;
  _DAT_01942d98 = 0;
  return;
}



// ===== 00ea65d0 FUN_00ea65d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea65d0(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e67d7a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(0);
  _DAT_01105cb0 = 0x3f800000;
  _DAT_01105cb4 = 0x3f800000;
  _DAT_01105cb8 = 0x3f800000;
  _DAT_01105cbc = 0x3f800000;
  _DAT_01105cc0 = 0xffffffff;
  _DAT_01105cc4 = 0xffffffff;
  _DAT_01105cc8 = 0xffffffff;
  local_4 = 0;
  _DAT_01105cd0 = 1;
  FUN_00467320(0);
  _DAT_01105ce0 = 0x3f800000;
  _DAT_01105ce4 = 0x3f800000;
  _DAT_01105ce8 = 0x3f800000;
  _DAT_01105cec = 0x3f800000;
  _DAT_01105cf0 = 0xffffffff;
  _DAT_01105cf4 = 0xffffffff;
  _DAT_01105cf8 = 0xffffffff;
  local_4._0_1_ = 1;
  _DAT_01105d00 = 1;
  FUN_00467320(0);
  _DAT_01105d10 = 0x3f800000;
  _DAT_01105d14 = 0x3f800000;
  _DAT_01105d18 = 0x3f800000;
  _DAT_01105d1c = 0x3f800000;
  _DAT_01105d20 = 0xffffffff;
  _DAT_01105d24 = 0xffffffff;
  _DAT_01105d28 = 0xffffffff;
  local_4._0_1_ = 2;
  _DAT_01105d30 = 1;
  FUN_00467320(0);
  _DAT_01105d40 = 0x3f800000;
  _DAT_01105d44 = 0x3f800000;
  _DAT_01105d48 = 0x3f800000;
  _DAT_01105d4c = 0x3f800000;
  _DAT_01105d50 = 0xffffffff;
  _DAT_01105d54 = 0xffffffff;
  _DAT_01105d58 = 0xffffffff;
  local_4._0_1_ = 3;
  _DAT_01105d60 = 2;
  FUN_00467320(0);
  _DAT_01105d70 = 0x3f800000;
  _DAT_01105d74 = 0x3f800000;
  _DAT_01105d78 = 0x3f800000;
  _DAT_01105d7c = 0x3f800000;
  _DAT_01105d80 = 0xffffffff;
  _DAT_01105d84 = 0xffffffff;
  _DAT_01105d88 = 0xffffffff;
  local_4._0_1_ = 4;
  _DAT_01105d90 = 2;
  FUN_00467320(0);
  _DAT_01105da0 = 0x3f800000;
  _DAT_01105da4 = 0x3f800000;
  _DAT_01105da8 = 0x3f800000;
  _DAT_01105dac = 0x3f800000;
  _DAT_01105db0 = 0xffffffff;
  _DAT_01105db4 = 0xffffffff;
  _DAT_01105db8 = 0xffffffff;
  local_4._0_1_ = 5;
  _DAT_01105dc0 = 2;
  FUN_00467320(0);
  _DAT_01105dd0 = 0x3f800000;
  _DAT_01105dd4 = 0x3f800000;
  _DAT_01105dd8 = 0x3f800000;
  _DAT_01105ddc = 0x3f800000;
  _DAT_01105de0 = 0xffffffff;

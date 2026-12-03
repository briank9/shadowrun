// Ghidra decompile of Shadowrun.exe - chunk 4

// 0044fc00  FUN_0044fc00

void FUN_0044fc00(void)

{
  FUN_0044fbc0();
  w_memset();
  return;
}



// 0044fc20  FUN_0044fc20

void FUN_0044fc20(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044fbc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044fc50  FUN_0044fc50

void FUN_0044fc50(void)

{
  FUN_0044fbc0();
  w_memset();
  return;
}



// 0044fc70  FUN_0044fc70

void FUN_0044fc70(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044fbc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044fca0  FUN_0044fca0

undefined4 FUN_0044fca0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0044fc00(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0044fcd0  FUN_0044fcd0

void FUN_0044fcd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc20(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0044fd00  FUN_0044fd00

undefined4 FUN_0044fd00(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0044fc50(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0044fd30  FUN_0044fd30

void FUN_0044fd30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc70(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0044fd80  CSRPauseMenu::vf02

void CSRPauseMenu::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e71d0 = in_ECX;
  *(undefined1 *)(in_ECX + 0x24) = 1;
  FUN_00427b20(L"ResumeButton",in_ECX + 0x58);
  FUN_00427b20(L"BuyMenuButton",in_ECX + 0x5c);
  FUN_00427b20(L"BugReport",in_ECX + 0x60);
  FUN_00427b20(L"SettingsButton",in_ECX + 100);
  FUN_00427b20(L"QuitButton",in_ECX + 0x68);
  FUN_00427b20(L"YesLeave",in_ECX + 0x6c);
  FUN_00427b20(L"NoLeave",in_ECX + 0x70);
  FUN_00427b20(L"TextLeave",(undefined4 *)(in_ECX + 0x74));
  FUN_00427b20(L"PrivateHostLobbyLeave",(undefined4 *)(in_ECX + 0x78));
  FUN_00427b20(L"PrivateHostLeaveTransfer",(undefined4 *)(in_ECX + 0x7c));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x74));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x7c));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x78));
  *(undefined4 *)(in_ECX + 0x48) = 0;
  FUN_00b809bb(0);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044fe80  FUN_0044fe80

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



// 0044ff10  CSRPauseMenu::vf15

void CSRPauseMenu::vf15(void)

{
  int in_ECX;
  
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x6c));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x70));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x74));
  FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x54) = 2;
  return;
}



// 0044ff60  CSRPauseMenu::vf16

void CSRPauseMenu::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 3;
  return;
}



// 0044ff90  CSRPauseMenu::vf03

undefined4 CSRPauseMenu::vf03(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_1 == *(int *)(in_ECX + 0x58)) || (param_1 == *(int *)(in_ECX + 0xc))) {
    FUN_004277f0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    FUN_00711cb0(*(undefined4 *)(in_ECX + 0x2c));
    goto LAB_004501c6;
  }
  if (param_1 == *(int *)(in_ECX + 0x5c)) {
    FUN_004277d0();
    FUN_00713d10(*(undefined4 *)(in_ECX + 0x2c));
    goto LAB_004501c6;
  }
  if (param_1 == *(int *)(in_ECX + 0x60)) {
    FUN_004277d0();
    std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x2c));
    goto LAB_004501c6;
  }
  if (param_1 == *(int *)(in_ECX + 100)) {
    FUN_004277d0();
    std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x2c));
    goto LAB_004501c6;
  }
  if (param_1 != *(int *)(in_ECX + 0x68)) {
    if (param_1 == *(int *)(in_ECX + 0x6c)) {
      FUN_004277d0();
      FUN_0044fe80();
      FUN_00712a80();
    }
    else if (param_1 == *(int *)(in_ECX + 0x70)) {
      FUN_004277d0();
      FUN_0044fe80();
    }
    else if (param_1 == *(int *)(in_ECX + 0x14)) {
      CSRLogo::vf03(param_1,param_2,param_3);
    }
    goto LAB_004501c6;
  }
  FUN_004277d0();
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
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  cVar1 = FUN_00682cf0();
  if (cVar1 == '\0') {
    if ((DAT_011b63ed != '\0') && (iVar2 = FUN_0075b160(), iVar2 != 1)) {
      if (DAT_011b63ef == '\0') {
        if (DAT_011b63f1 == '\0') goto LAB_00450158;
        FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x78));
        uVar3 = *(undefined4 *)(in_ECX + 0x74);
      }
      else {
        FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x7c));
        uVar3 = *(undefined4 *)(in_ECX + 0x74);
      }
LAB_0045014e:
      FUN_0044fcd0(uVar3);
    }
  }
  else if (DAT_019401c8 == 7) {
    iVar2 = FUN_00641520();
    cVar1 = FUN_00693710();
    if ((cVar1 != '\0') && (1 < iVar2)) {
      FUN_0044fcd0(*(undefined4 *)(in_ECX + 0x7c));
      uVar3 = *(undefined4 *)(in_ECX + 0x74);
      goto LAB_0045014e;
    }
  }
LAB_00450158:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  thunk_FUN_00b8275b(*(undefined4 *)(in_ECX + 0x70),0xff);
LAB_004501c6:
  *param_3 = 1;
  ExceptionList = local_c;
  return 0;
}



// 004501f0  CSRPauseMenu::vf12

void CSRPauseMenu::vf12(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0044fd00(*(undefined4 *)(in_ECX + 0x6c));
  if ((iVar3 != 0) && (iVar3 = FUN_0044fca0(*(undefined4 *)(in_ECX + 0x6c)), iVar3 != 0)) {
    FUN_0044fd30(*(undefined4 *)(in_ECX + 0x5c));
    return;
  }
  piVar1 = DAT_0127905c;
  if (((DAT_0127905c != (int *)0x0) && (*(uint *)(in_ECX + 0x2c) < 4)) &&
     (iVar3 = FUN_004eafc0(in_ECX + 0x2c), iVar3 != 0)) {
    cVar2 = (**(code **)(*piVar1 + 0xe8))(iVar3);
    iVar3 = FUN_0044fd00(*(undefined4 *)(in_ECX + 0x5c));
    if ((bool)cVar2 != (iVar3 == 1)) {
      FUN_0044fd30(*(undefined4 *)(in_ECX + 0x5c));
    }
  }
  return;
}



// 00450280  FUN_00450280

void FUN_00450280(void)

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



// 004502a0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 004502c0  FUN_004502c0

void FUN_004502c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004502f0  FUN_004502f0

void FUN_004502f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00450320  FUN_00450320

void FUN_00450320(void)

{
  FUN_00450280();
  w_memset();
  return;
}



// 00450340  FUN_00450340

void FUN_00450340(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00450370  FUN_00450370

void FUN_00450370(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004503a0  FUN_004503a0

void FUN_004503a0(void)

{
  FUN_00450280();
  w_memset();
  return;
}



// 004503c0  FUN_004503c0

void FUN_004503c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004503f0  FUN_004503f0

void FUN_004503f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004502c0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00450420  FUN_00450420

undefined4 FUN_00450420(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450320(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00450460  FUN_00450460

void FUN_00450460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00450340(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00450490  FUN_00450490

int FUN_00450490(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00450370(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004504d0  FUN_004504d0

undefined4 FUN_004504d0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004503a0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00450510  FUN_00450510

void FUN_00450510(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004503c0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00450540  FUN_00450540

undefined4 FUN_00450540(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004504d0();
  iVar2 = FUN_00450490();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00450580  FUN_00450580

int FUN_00450580(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450460();
  if ((iVar1 < 0) || (iVar2 = FUN_00450540(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450510();
  return iVar1;
}



// 004505c0  CSettings_Control_Xbox::vf0A

undefined4 CSettings_Control_Xbox::vf0A(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x68));
  if (iVar1 == 0) {
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x54));
    if (iVar1 == 0) {
      iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x58));
      if (iVar1 == 0) {
        iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x5c));
        if (iVar1 == 0) {
          if (*param_3 == 0) {
            CSRLogo::vf0A(param_1,param_2,param_3);
          }
          return 0;
        }
      }
    }
  }
  FUN_00427cc0(param_1);
  *param_3 = 1;
  return 0;
}



// 00450640  CSettings_Control_Xbox::vf04

undefined4 CSettings_Control_Xbox::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if ((((param_1 == *(int *)(in_ECX + 0x68)) || (param_1 == *(int *)(in_ECX + 0x54))) ||
      (param_1 == *(int *)(in_ECX + 0x58))) || (param_1 == *(int *)(in_ECX + 0x5c))) {
    FUN_00427cc0(param_1);
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 00450690  CSettings_Control_Xbox::vf10

undefined4 CSettings_Control_Xbox::vf10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_00b81416(*(undefined4 *)(in_ECX + 0x68),uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_00b81416(*(undefined4 *)(in_ECX + 0x54),uVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_00b81416(*(undefined4 *)(in_ECX + 0x58),uVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_00b81416(*(undefined4 *)(in_ECX + 0x5c),uVar1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = *(int *)(in_ECX + 0x5c);
      }
      else {
        iVar2 = *(int *)(in_ECX + 0x58);
      }
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x54);
    }
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x68);
  }
  if (iVar2 != 0) {
    FUN_00427cc0(iVar2);
  }
  return 0;
}



// 00450700  FUN_00450700

int FUN_00450700(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e75f0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e73e8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e75f0 != 0)) {
      *(undefined1 *)(DAT_011e75f0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e75f0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e75f0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e75f0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e75f0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e75f0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_004502f0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e75f0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e75f0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e75f0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e75f0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004508a0  CSettings_Control_Xbox::vf02

void CSettings_Control_Xbox::vf02(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  DAT_011e73e0 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"SpinnerLookInversion1st",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"SpinnerLookInversion3rd",in_ECX + 0x58);
  FUN_00427b20(L"SpinnerLookRotation3rd",in_ECX + 0x5c);
  FUN_00427b20(L"SpinnerControlsInGame",(undefined4 *)(in_ECX + 0x68));
  FUN_00427b20(L"SliderSensitivityH",in_ECX + 0x60);
  FUN_00427b20(L"SliderSensitivityV",in_ECX + 100);
  FUN_00427b20(L"btn_SettingsAdvancedOptions",in_ECX + 0x6c);
  FUN_00427b20(L"SpinnerControlsInGame",(undefined4 *)(in_ECX + 0x70));
  bVar1 = true;
  if ((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) {
    bVar1 = false;
  }
  FUN_004503f0(*(undefined4 *)(in_ECX + 0x70));
  puVar2 = (undefined4 *)(in_ECX + 0x68);
  if (!bVar1) {
    puVar2 = (undefined4 *)(in_ECX + 0x54);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar2;
  DAT_011b6415 = 1;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0x188) = 0;
  *(undefined1 *)(in_ECX + 0x189) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 004509b0  CSettings_Control_Xbox::vf03

undefined4 CSettings_Control_Xbox::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar2 = param_1;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
  }
  else {
    FUN_004277d0();
  }
  if (((iVar2 == *(int *)(in_ECX + 0xc)) || (iVar2 == *(int *)(in_ECX + 0x6c))) &&
     (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = *(int *)(DAT_01279fd8 + 0x20);
    iVar3 = FUN_00450420(*(undefined4 *)(in_ECX + 0x54));
    *(undefined4 *)(in_ECX + 0x78 + iVar1 * 4) = *(undefined4 *)(&DAT_010f04c8 + iVar3 * 4);
    iVar3 = FUN_00450420(*(undefined4 *)(in_ECX + 0x58));
    *(undefined4 *)(in_ECX + 0x88 + iVar1 * 4) = *(undefined4 *)(&DAT_010f04c8 + iVar3 * 4);
    uVar4 = FUN_00450420(*(undefined4 *)(in_ECX + 0x5c));
    *(undefined4 *)(in_ECX + 0x98 + iVar1 * 4) = uVar4;
    iVar3 = FUN_00450420(*(undefined4 *)(in_ECX + 0x68));
    *(bool *)(in_ECX + 0x178 + iVar1) = iVar3 == 0;
    param_1 = 0;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x60),&param_1);
    *(int *)(in_ECX + 0xa8 + iVar1 * 4) = param_1;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 100),&param_1);
    *(int *)(in_ECX + 0xb8 + iVar1 * 4) = param_1;
    std::bad_alloc::ctor_dtor(0xd,in_ECX + 0x74,0x114,iVar1);
  }
  if (iVar2 == *(int *)(in_ECX + 0x18)) {
    *(undefined1 *)(in_ECX + 0x189) = 1;
    *param_3 = 1;
    return 0;
  }
  if (iVar2 == *(int *)(in_ECX + 0x6c)) {
    *(undefined1 *)(in_ECX + 0x188) = 1;
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(iVar2,param_2,param_3);
  }
  return 1;
}



// 00450af0  CSettings_Control_Xbox::vf12

void CSettings_Control_Xbox::vf12(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 local_128;
  undefined1 local_124 [52];
  undefined4 local_f0;
  undefined4 local_e0;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2caeb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_128;
  uVar1 = DAT_01106d90 ^ (uint)(local_124 + -0x14);
  ExceptionList = &local_c;
  if (DAT_011b6415 != '\0') {
    local_128 = 0;
    FUN_00b8163b(*(undefined4 *)(in_ECX + 4),&local_128);
    if ((local_128 != 0) && (*(int *)(local_128 + 4) == 1)) {
      DAT_011b6415 = '\0';
    }
  }
  if (*(char *)(in_ECX + 0x189) != '\0') {
    FUN_00415400(uVar1);
    local_4 = 0;
    FUN_0074b650(local_124);
    FUN_00450580();
    FUN_00450580();
    FUN_00450580();
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x60),local_f0);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 100),local_e0);
    FUN_00450580();
    *(undefined1 *)(in_ECX + 0x189) = 0;
    local_4 = 0xffffffff;
    FUN_00413080();
  }
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074b320(in_ECX + 0x74);
    uVar1 = *(uint *)(DAT_01279fd8 + 0x2d0);
    if (uVar1 < 4) {
      FUN_00450580();
      FUN_00450580();
      FUN_00450580();
      FUN_00450580();
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0xa8 + uVar1 * 4));
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0xb8 + uVar1 * 4));
      *(undefined1 *)(in_ECX + 0x26) = 0;
    }
  }
  if (*(char *)(in_ECX + 0x188) != '\0') {
    FUN_00450700(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *(undefined1 *)(in_ECX + 0x188) = 0;
  }
  CSRLogo::vf12();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_128);
  return;
}



// 00450cf0  FUN_00450cf0

void FUN_00450cf0(void)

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



// 00450d10  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00450d30  FUN_00450d30

void FUN_00450d30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00450d60  FUN_00450d60

void FUN_00450d60(void)

{
  FUN_00450cf0();
  w_memset();
  return;
}



// 00450d80  FUN_00450d80

void FUN_00450d80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00450db0  FUN_00450db0

void FUN_00450db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00450de0  FUN_00450de0

void FUN_00450de0(void)

{
  FUN_00450cf0();
  w_memset();
  return;
}



// 00450e00  FUN_00450e00

void FUN_00450e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00450e30  FUN_00450e30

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



// 00450e80  FUN_00450e80

void FUN_00450e80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00450ec0  FUN_00450ec0

undefined4 FUN_00450ec0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450d60(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00450f00  FUN_00450f00

void FUN_00450f00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00450d80(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00450f30  FUN_00450f30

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



// 00450f70  FUN_00450f70

undefined4 FUN_00450f70(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450de0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00450fb0  FUN_00450fb0

void FUN_00450fb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00450e00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00450fe0  FUN_00450fe0

void FUN_00450fe0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00450e80(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00451020  FUN_00451020

undefined4 FUN_00451020(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00450e30(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 00451060  FUN_00451060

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



// 004510a0  FUN_004510a0

int FUN_004510a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450f00();
  if ((iVar1 < 0) || (iVar2 = FUN_00451060(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450fb0();
  return iVar1;
}



// 004510e0  CSettings_Control_Xbox_Advanced::vf02

void CSettings_Control_Xbox_Advanced::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e75f0 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"btn_ThumbstickLayout",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"btn_ButtonLayout",in_ECX + 0x58);
  FUN_00427b20(L"SpinnerCrouchControl",in_ECX + 0x5c);
  FUN_00427b20(L"SpinnerVibration",in_ECX + 0x60);
  FUN_00427b20(L"ThumbstickLayoutLabels",in_ECX + 100);
  FUN_00427b20(L"ButtonLayoutLabels",in_ECX + 0x68);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_ThumbsticksDefault",in_ECX + 0x184);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_ThumbsticksSouthpaw",in_ECX + 0x188);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_ButtonDefault",in_ECX + 0x18c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_ButtonSouthpaw",in_ECX + 400);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0x180) = 0;
  *(undefined1 *)(in_ECX + 0x181) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 004511e0  CSettings_Control_Xbox_Advanced::vf0A

undefined4 CSettings_Control_Xbox_Advanced::vf0A(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x5c));
  if (iVar1 == 0) {
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x60));
    if (iVar1 == 0) {
      if (*param_3 == 0) {
        CSRLogo::vf0A(param_1,param_2,param_3);
      }
      return 0;
    }
  }
  FUN_00427cc0(param_1);
  *param_3 = 1;
  return 0;
}



// 00451240  CSettings_Control_Xbox_Advanced::vf04

undefined4 CSettings_Control_Xbox_Advanced::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if ((param_1 == *(int *)(in_ECX + 0x5c)) || (param_1 == *(int *)(in_ECX + 0x60))) {
    FUN_00427cc0(param_1);
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 00451280  FUN_00451280

int FUN_00451280(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7800 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e75f8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7800 != 0)) {
      *(undefined1 *)(DAT_011e7800 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7800 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7800) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7800)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7800 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7800 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00450d30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e7800 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7800 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7800 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7800 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00451420  FUN_00451420

int FUN_00451420(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7a10 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e7808,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7a10 != 0)) {
      *(undefined1 *)(DAT_011e7a10 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7a10 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7a10) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7a10)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7a10 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7a10 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00450d30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e7a10 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7a10 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7a10 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7a10 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7a10 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7a10 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7a10 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004515c0  CSettings_Control_Xbox_Advanced::vf12

void CSettings_Control_Xbox_Advanced::vf12(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074b320(in_ECX + 0x6c);
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      FUN_00451020(*(undefined4 *)(in_ECX + 100));
      FUN_00450fe0(*(undefined4 *)(in_ECX + 0x54));
      FUN_00451020(*(undefined4 *)(in_ECX + 0x68));
      FUN_00450fe0(*(undefined4 *)(in_ECX + 0x58));
      FUN_004510a0();
      FUN_004510a0();
    }
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  if (*(char *)(in_ECX + 0x180) != '\0') {
    FUN_00451420(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *(undefined1 *)(in_ECX + 0x180) = 0;
  }
  if (*(char *)(in_ECX + 0x181) != '\0') {
    FUN_00451280(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *(undefined1 *)(in_ECX + 0x181) = 0;
  }
  CSRLogo::vf12();
  return;
}



// 004516b0  CSettings_Control_Xbox_Advanced::vf03

void CSettings_Control_Xbox_Advanced::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_128;
  undefined1 local_124 [228];
  undefined4 local_40;
  undefined4 local_30;
  undefined1 local_18;
  undefined1 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cb2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_128;
  ExceptionList = &local_c;
  local_128 = param_2;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
  }
  else {
    FUN_004277d0(DAT_01106d90 ^ (uint)(local_124 + -0x14));
  }
  if ((((param_1 == *(int *)(in_ECX + 0xc)) || (param_1 == *(int *)(in_ECX + 0x54))) ||
      (param_1 == *(int *)(in_ECX + 0x58))) && (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = FUN_00450ec0(*(undefined4 *)(in_ECX + 0x60));
    if (iVar1 == 0) {
      *(undefined1 *)(in_ECX + 0x178 + *(int *)(in_ECX + 0x2c)) = 1;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)(in_ECX + 0x178 + *(int *)(in_ECX + 0x2c)) = 0;
    }
    iVar1 = FUN_00450ec0(*(undefined4 *)(in_ECX + 0x5c));
    if (iVar1 == 0) {
      *(undefined1 *)(in_ECX + 0x17c + *(int *)(in_ECX + 0x2c)) = 1;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)(in_ECX + 0x17c + *(int *)(in_ECX + 0x2c)) = 0;
    }
    std::bad_alloc::ctor_dtor(0xd,in_ECX + 0x6c,0x114,*(undefined4 *)(DAT_01279fd8 + 0x20));
  }
  if (param_1 == *(int *)(in_ECX + 0x18)) {
    FUN_00415400();
    local_4 = 0;
    FUN_0074b650(local_124);
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      iVar1 = *(int *)(DAT_01279fd8 + 0x20);
      *(undefined4 *)(in_ECX + 0x150 + iVar1 * 4) = local_40;
      *(undefined4 *)(in_ECX + 0x160 + iVar1 * 4) = local_30;
      *(undefined1 *)(in_ECX + 0x178 + iVar1) = local_18;
      *(undefined1 *)(in_ECX + 0x17c + iVar1) = local_14;
      std::bad_alloc::ctor_dtor(0xd,in_ECX + 0x6c,0x114,iVar1);
    }
    *(undefined1 *)(in_ECX + 0x26) = 1;
    local_4 = 0xffffffff;
    FUN_00413080();
  }
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    *(undefined1 *)(in_ECX + 0x180) = 1;
    *param_3 = 1;
  }
  else if (param_1 == *(int *)(in_ECX + 0x58)) {
    *(undefined1 *)(in_ECX + 0x181) = 1;
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    CSRLogo::vf03(param_1,local_128,param_3);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_128);
  return;
}



// 004518c0  FUN_004518c0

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



// 004518e0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00451900  FUN_00451900

void FUN_00451900(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// 00451920  FUN_00451920

void FUN_00451920(undefined4 *param_1,undefined4 param_2)

{
  FUN_004518c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00451950  FUN_00451950

void FUN_00451950(undefined4 *param_1,undefined4 param_2)

{
  FUN_004518c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00451980  FUN_00451980

void FUN_00451980(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// 004519a0  FUN_004519a0

void FUN_004519a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004518c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004519d0  FUN_004519d0

undefined4 FUN_004519d0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451900(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00451a10  FUN_00451a10

void FUN_00451a10(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451920(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00451a40  FUN_00451a40

int FUN_00451a40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00451950(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00451a80  FUN_00451a80

undefined4 FUN_00451a80(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451980(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00451ac0  FUN_00451ac0

void FUN_00451ac0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004519a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00451af0  FUN_00451af0

undefined4 FUN_00451af0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451a80();
  iVar2 = FUN_00451a40();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00451b30  FUN_00451b30

int FUN_00451b30(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451a10();
  if ((iVar1 < 0) || (iVar2 = FUN_00451af0(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451ac0();
  return iVar1;
}



// 00451b70  CSettings_Control_Xbox_Buttons::vf02

void CSettings_Control_Xbox_Buttons::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e7800 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"Spinner_Controller",(undefined4 *)(in_ECX + 0x54));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"default",in_ECX + 0x16c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"southpaw",in_ECX + 0x170);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00451bf0  CSettings_Control_Xbox_Buttons::vf0A

void CSettings_Control_Xbox_Buttons::vf0A(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    iVar1 = FUN_004519d0(*(int *)(in_ECX + 0x54));
    iVar1 = *(int *)(in_ECX + 0x16c + iVar1 * 4);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,1,1);
  }
  CSRLogo::vf0A(param_1,param_2,param_3);
  return;
}



// 00451c40  CSettings_Control_Xbox_Buttons::vf03

undefined4 CSettings_Control_Xbox_Buttons::vf03(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar1 < 4) {
      uVar2 = FUN_004519d0(*(undefined4 *)(in_ECX + 0x54));
      *(undefined4 *)(in_ECX + 0x14c + uVar1 * 4) = uVar2;
      std::bad_alloc::ctor_dtor(0xd,in_ECX + 0x58,0x114,uVar1);
    }
  }
  else {
    FUN_004277d0();
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(param_1,param_2,param_3);
  }
  return 1;
}



// 00451cc0  CSettings_Control_Xbox_Buttons::vf12

void CSettings_Control_Xbox_Buttons::vf12(void)

{
  int in_ECX;
  int iVar1;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074b320(in_ECX + 0x58);
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      iVar1 = *(int *)(in_ECX + 0x14c + *(uint *)(DAT_01279fd8 + 0x20) * 4);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else if (1 < iVar1) {
        iVar1 = 1;
      }
      FUN_00451b30();
      iVar1 = *(int *)(in_ECX + 0x16c + iVar1 * 4);
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,1,1);
    }
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  CSRLogo::vf12();
  return;
}



// 00451d30  FUN_00451d30

void FUN_00451d30(void)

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



// 00451d50  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00451d70  FUN_00451d70

void FUN_00451d70(void)

{
  FUN_00451d30();
  w_memset();
  return;
}



// 00451d90  FUN_00451d90

void FUN_00451d90(undefined4 *param_1,undefined4 param_2)

{
  FUN_00451d30();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00451dc0  FUN_00451dc0

void FUN_00451dc0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00451d30();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00451df0  FUN_00451df0

void FUN_00451df0(void)

{
  FUN_00451d30();
  w_memset();
  return;
}



// 00451e10  FUN_00451e10

void FUN_00451e10(undefined4 *param_1,undefined4 param_2)

{
  FUN_00451d30();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00451e40  FUN_00451e40

undefined4 FUN_00451e40(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451d70(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00451e80  FUN_00451e80

void FUN_00451e80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451d90(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00451eb0  FUN_00451eb0

int FUN_00451eb0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00451dc0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00451ef0  FUN_00451ef0

undefined4 FUN_00451ef0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451df0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00451f30  FUN_00451f30

void FUN_00451f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451e10(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00451f60  FUN_00451f60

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



// 00451fa0  FUN_00451fa0

int FUN_00451fa0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451e80();
  if ((iVar1 < 0) || (iVar2 = FUN_00451f60(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451f30();
  return iVar1;
}



// 00451fe0  CSettings_Control_Xbox_Thumbsticks::vf02

void CSettings_Control_Xbox_Thumbsticks::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e7a10 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"Spinner_Thumbsticks",(undefined4 *)(in_ECX + 0x54));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"default",in_ECX + 0x16c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"southpaw",in_ECX + 0x170);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00452060  CSettings_Control_Xbox_Thumbsticks::vf0A

void CSettings_Control_Xbox_Thumbsticks::vf0A(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    iVar1 = FUN_00451e40(*(int *)(in_ECX + 0x54));
    iVar1 = *(int *)(in_ECX + 0x16c + iVar1 * 4);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,1,1);
  }
  CSRLogo::vf0A(param_1,param_2,param_3);
  return;
}



// 004520b0  CSettings_Control_Xbox_Thumbsticks::vf03

undefined4 CSettings_Control_Xbox_Thumbsticks::vf03(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar1 < 4) {
      uVar2 = FUN_00451e40(*(undefined4 *)(in_ECX + 0x54));
      *(undefined4 *)(in_ECX + 0x13c + uVar1 * 4) = uVar2;
      std::bad_alloc::ctor_dtor(0xd,in_ECX + 0x58,0x114,uVar1);
    }
  }
  else {
    FUN_004277d0();
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(param_1,param_2,param_3);
  }
  return 1;
}



// 00452130  CSettings_Control_Xbox_Thumbsticks::vf12

void CSettings_Control_Xbox_Thumbsticks::vf12(void)

{
  int in_ECX;
  int iVar1;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074b320(in_ECX + 0x58);
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      iVar1 = *(int *)(in_ECX + 0x13c + *(uint *)(DAT_01279fd8 + 0x20) * 4);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else if (1 < iVar1) {
        iVar1 = 1;
      }
      FUN_00451fa0();
      iVar1 = *(int *)(in_ECX + 0x16c + iVar1 * 4);
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,1,1);
    }
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  CSRLogo::vf12();
  return;
}



// 00452240  FUN_00452240

errno_t FUN_00452240(LPCWSTR param_1,undefined4 *param_2)

{
  longlong lVar1;
  int iVar2;
  wchar_t *_Dst;
  errno_t eVar3;
  
  *param_2 = 0;
  if ((param_1 != (LPCWSTR)0x0) && (*param_1 != L'\0')) {
    iVar2 = lstrlenW(param_1);
    if (0 < iVar2) {
      lVar1 = (ulonglong)(iVar2 + 1U) * 2;
      _Dst = (wchar_t *)
             std::bad_alloc::ctor_dtor(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      *param_2 = _Dst;
      if (_Dst == (wchar_t *)0x0) {
        return -0x7ff8fff2;
      }
      eVar3 = wcscpy_s(_Dst,iVar2 + 1U,param_1);
      return eVar3;
    }
  }
  return 0;
}



// 00452460  FUN_00452460

void FUN_00452460(int *param_1)

{
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*param_1,DAT_011e86d8);
  }
  return;
}



// 00452490  FUN_00452490

void FUN_00452490(void)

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



// 004524b0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 004524d0  FUN_004524d0

void FUN_004524d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00452490();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00452530  FUN_00452530

void FUN_00452530(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004524d0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00452590  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX == -0x1610) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x1658);
  }
  uVar1 = puVar2[1];
  param_1[0x12] = *puVar2;
  param_1[0x13] = uVar1;
  puVar4 = (undefined4 *)(in_ECX + 0x1614);
  puVar2 = param_1;
  for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  *param_1 = vftable;
  return;
}



// 004525d0  CSRConnecting::vf06

undefined4 CSRConnecting::vf06(void)

{
  return 0;
}



// 00452670  FUN_00452670

void FUN_00452670(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cb68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x58) != '\0') {
    FUN_00712a80();
    ExceptionList = local_c;
    return;
  }
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 0) {
    (**(code **)(DAT_0193e520 + 8))();
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  if (((DAT_011e52e8 != 0) && (*(int *)(DAT_011b63d8 + 100) == DAT_011e52e8)) &&
     (*(int *)(in_ECX + 0x5c) == *(int *)(DAT_011e52e8 + 0x54))) {
    FUN_00427780(0xff);
  }
  if (DAT_011b63ed == '\0') {
    FUN_004214d0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
  else {
    if (DAT_0109ac54 == 0) {
      FUN_00420e50(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      ExceptionList = local_c;
      return;
    }
    if (DAT_0109ac54 == 1) {
      FUN_00420ff0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 00452790  CSRConnecting::vf02

void CSRConnecting::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  DAT_011e7c20 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  FUN_00427b20(L"NetworkStatus",puVar1);
  iVar3 = FUN_00427b20(L"notConnectedText",(undefined4 *)(in_ECX + 0x60));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  iVar3 = FUN_00427b20(L"waitingForServerAddressText",(undefined4 *)(in_ECX + 100));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  iVar3 = FUN_00427b20(L"waitingForServerGameSessionText",(undefined4 *)(in_ECX + 0x68));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  iVar3 = FUN_00427b20(L"waitingForClientText",(undefined4 *)(in_ECX + 0x6c));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  iVar3 = FUN_00427b20(L"waitingForClientGameSessionText",(undefined4 *)(in_ECX + 0x70));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  iVar3 = FUN_00427b20(L"joiningServerText",(undefined4 *)(in_ECX + 0x74));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  iVar3 = FUN_00427b20(L"connectedText",(undefined4 *)(in_ECX + 0x78));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  iVar3 = FUN_00427b20(L"stateUnknownText",(undefined4 *)(in_ECX + 0x7c));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  iVar3 = FUN_00427b20(L"bootMigrationOldServerText",(undefined4 *)(in_ECX + 0x80));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  iVar3 = FUN_00427b20(L"bootMigrationNewServerText",(undefined4 *)(in_ECX + 0x84));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar3 = FUN_00427b20(L"bootMigrationSeeNewServerText",(undefined4 *)(in_ECX + 0x88));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0;
  }
  iVar3 = FUN_00427b20(L"bootFailAckNewServerText",(undefined4 *)(in_ECX + 0x8c));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  iVar3 = FUN_00427b20(L"bootKickedText",(undefined4 *)(in_ECX + 0x90));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  iVar3 = FUN_00427b20(L"bootUnknownText",(undefined4 *)(in_ECX + 0x94));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectText",(undefined4 *)(in_ECX + 0x98));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x98) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectJoinTimeoutText",(undefined4 *)(in_ECX + 0x9c));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x9c) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectLostConnectionText",(undefined4 *)(in_ECX + 0xa0));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xa0) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectGamesessionErrorText",(undefined4 *)(in_ECX + 0xa4));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xa4) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectShutdownText",(undefined4 *)(in_ECX + 0xa8));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xa8) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectSessionFullText",(undefined4 *)(in_ECX + 0xac));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xac) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectFailedGetAddressText",(undefined4 *)(in_ECX + 0xb0));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xb0) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectFailedCreateSessionText",(undefined4 *)(in_ECX + 0xb4));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xb4) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectFailedJoinSessionText",(undefined4 *)(in_ECX + 0xb8));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectFailedJoinServerText",(undefined4 *)(in_ECX + 0xbc));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectBootedText",(undefined4 *)(in_ECX + 0xc0));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectConnectionTypeNAText",(undefined4 *)(in_ECX + 0xc4));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectSessionMigratedText",(undefined4 *)(in_ECX + 200));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectInternal1Text",(undefined4 *)(in_ECX + 0xcc));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xcc) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectInternal2Text",(undefined4 *)(in_ECX + 0xd0));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectLeftSessionText",(undefined4 *)(in_ECX + 0xd4));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xd4) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectShutdownOnCreateText",(undefined4 *)(in_ECX + 0xd8));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xd8) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectShutdownOnJoinText",(undefined4 *)(in_ECX + 0xdc));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xdc) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectKickedAFKText",(undefined4 *)(in_ECX + 0xe0));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  iVar3 = FUN_00427b20(L"disconnectUnknownText",(undefined4 *)(in_ECX + 0xe4));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0xe4) = 0;
  }
  FUN_00452530(*(undefined4 *)(in_ECX + 0xc));
  cVar2 = FUN_00466dc0();
  if (cVar2 != '\0') {
    uVar4 = FUN_00b81a6f(*puVar1);
    std::bad_alloc::ctor_dtor(uVar4);
  }
  FUN_00b81a47(*puVar1,*(undefined4 *)(in_ECX + 0xe8));
  *(undefined1 *)(in_ECX + 0x58) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00452be0  CSRConnecting::vf0C

undefined4 CSRConnecting::vf0C(undefined4 param_1,undefined4 *param_2)

{
  FUN_00452670();
  *param_2 = 1;
  return 0;
}



// 00452c00  CSRConnecting::vf07

undefined4 CSRConnecting::vf07(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x58) == '\0') {
    return 0;
  }
  uVar1 = CSRMainMenu::vf07();
  return uVar1;
}



// 00452c10  CSRConnecting::vf03

undefined4 CSRConnecting::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  FUN_004277d0();
  if ((param_1 == *(int *)(in_ECX + 0xc)) || (param_1 == *(int *)(in_ECX + 0x10))) {
    FUN_004277f0();
    FUN_00452670();
    *param_3 = 1;
    return 1;
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(param_1,param_2,param_3);
  }
  return 1;
}



// 00452c70  Netlib::UserIdentifier::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00452da4) */

void Netlib::UserIdentifier::ctor_dtor(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_b8 [2];
  undefined1 uStack_b6;
  char cStack_b5;
  int iStack_b4;
  undefined1 auStack_b0 [80];
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cba6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_b8;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_b8 + -0x10));
  uStack_4 = 0;
  cStack_b5 = '\0';
  if (DAT_0193e588 == 7) {
    FUN_0063d190();
  }
  bVar6 = DAT_0193e588 == 3;
  iStack_b4 = 0;
  uVar3 = 5;
  uVar4 = 0x16;
  if ((DAT_0193e588 == 0) && (cStack_b5 = '\x01', uVar4 = DAT_0193e598, DAT_0193e598 == 10)) {
    uVar3 = DAT_0193e59c;
  }
  *(bool *)(in_ECX + 0x58) = bVar6;
  if (bVar6) {
                    /* WARNING: This code block may not be properly labeled as switch case */
    uVar2 = FUN_00b81a6f(*(undefined4 *)(in_ECX + 0x74));
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x54),uVar2);
    goto LAB_00452f5a;
  }
  if (cStack_b5 == '\0') goto LAB_00452f5a;
  iVar5 = 0;
  if (uVar3 < 5) {
    switch(uVar3) {
    case 0:
      iVar5 = 0x20;
      break;
    default:
switchD_00452dd7_caseD_1:
      iVar5 = 0x23;
      break;
    case 2:
      iVar5 = 0x1f;
      break;
    case 3:
      iVar5 = 0x1e;
      break;
    case 4:
      iVar5 = 0x1d;
    }
  }
  else if (uVar4 < 0x16) {
    switch(uVar4) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 10:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
      iVar5 = 9;
      break;
    case 5:
      iVar5 = 0x21;
      break;
    default:
      goto switchD_00452dd7_caseD_1;
    case 0xc:
      iVar5 = 8;
      break;
    case 0x12:
      iVar5 = 0x22;
      break;
    case 0x15:
      iVar5 = 0x2e;
      if (DAT_019401c8 == 7) {
        uStack_18 = 0;
        uStack_14 = 0x80000000;
        uStack_5c = 0;
        ppuStack_60 = vftable;
        uVar2 = ctor_dtor(auStack_b0);
        FUN_0042a8a0(uVar2);
        cVar1 = thunk_FUN_0063d930(&ppuStack_60);
        if (cVar1 != '\0') {
          iStack_b4 = FUN_0068cee0(&ppuStack_60);
          iVar5 = 0x2f;
        }
      }
    }
  }
  *(int *)(in_ECX + 0x5c) = iVar5;
  if (iVar5 == 0) {
    FUN_00452670();
  }
  else {
    if (((DAT_011e52e8 != 0) && (*(int *)(DAT_011b63d8 + 100) == DAT_011e52e8)) &&
       (iVar5 != *(int *)(DAT_011e52e8 + 0x54))) {
      FUN_00427780(0xff);
    }
    if (*(int *)(DAT_011b63d8 + 100) == 0) {
      if ((iVar5 == 0x2f) && (iStack_b4 != 0)) {
        FUN_00467320(iStack_b4 + 0xf4);
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x2f,0,&iStack_b4);
        thunk_FUN_004020f0();
      }
      else {
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),iVar5);
      }
    }
  }
LAB_00452f5a:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_b8);
  return;
}



// 00453000  CSRConnecting::vf12

void CSRConnecting::vf12(void)

{
  int in_ECX;
  
  FUN_00711bf0();
  Netlib::UserIdentifier::ctor_dtor();
  if ((*(char *)(in_ECX + 0x58) == '\0') && (*(char *)(DAT_01279fd8 + 0x278) != '\0')) {
    FUN_00452670();
    return;
  }
  return;
}



// 00453150  FUN_00453150

void FUN_00453150(undefined4 *param_1,undefined8 *param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x46) = *param_1;
  *(undefined4 *)(in_ECX + 0x4a) = param_1[1];
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  *(undefined8 *)(in_ECX + 0x50) = *param_2;
  *(undefined8 *)(in_ECX + 0x58) = param_2[1];
  *(undefined1 *)(in_ECX + 0x4f) = 0;
  return;
}



// 004531a0  FUN_004531a0

undefined4 FUN_004531a0(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(in_ECX + 0x44) == '\0') {
    iVar1 = FUN_00636b90(in_ECX + 0x46,param_1 + 0x46,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x44);
  }
  if (cVar2 != '\0') {
    if (*(char *)(in_ECX + 0x4e) == '\0') {
      iVar1 = FUN_00636b90(in_ECX + 0x50,param_1 + 0x50,0x10);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)(param_1 + 0x4e);
    }
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 1;
}



// 00453210  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = vftable;
  iVar1 = 0x10;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  *in_ECX = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x11) = *(undefined8 *)(param_1 + 0x11);
  *(undefined2 *)(in_ECX + 0x13) = *(undefined2 *)(param_1 + 0x13);
  *(undefined8 *)((int)in_ECX + 0x4e) = *(undefined8 *)((int)param_1 + 0x4e);
  *(undefined8 *)((int)in_ECX + 0x56) = *(undefined8 *)((int)param_1 + 0x56);
  *(undefined2 *)((int)in_ECX + 0x5e) = *(undefined2 *)((int)param_1 + 0x5e);
  return;
}



// 004532c0  FUN_004532c0

void FUN_004532c0(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  return;
}



// 004532e0  FUN_004532e0

void FUN_004532e0(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  return;
}



// 00453300  FUN_00453300

LONG FUN_00453300(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 1));
  LeaveCriticalSection(in_ECX);
  return LVar1;
}



// 00453320  FUN_00453320

LONG FUN_00453320(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 1));
  LeaveCriticalSection(in_ECX);
  return LVar1;
}



// 00453360  FUN_00453360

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



// 00453380  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 004533a0  FUN_004533a0

void FUN_004533a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004533d0  FUN_004533d0

void FUN_004533d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00453400  FUN_00453400

void FUN_00453400(undefined4 *param_1)

{
  FUN_00453360();
  w_memset();
  *param_1 = 0;
  return;
}



// 00453430  FUN_00453430

void FUN_00453430(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00453460  FUN_00453460

void FUN_00453460(void)

{
  FUN_00453360();
  w_memset();
  return;
}



// 00453480  FUN_00453480

void FUN_00453480(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004534b0  FUN_004534b0

void FUN_004534b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004534e0  FUN_004534e0

void FUN_004534e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00453510  FUN_00453510

void FUN_00453510(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00453540  FUN_00453540

void FUN_00453540(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00453570  FUN_00453570

void FUN_00453570(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 004535c0  FUN_004535c0

void FUN_004535c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00453600  FUN_00453600

void FUN_00453600(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00453400(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00453640  FUN_00453640

void FUN_00453640(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004533a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00453670  FUN_00453670

void FUN_00453670(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00453360();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// 00453690  FUN_00453690

undefined4 FUN_00453690(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00453460(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 004536d0  FUN_004536d0

void FUN_004536d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00453480(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00453700  FUN_00453700

undefined4 FUN_00453700(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004534b0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00453730  FUN_00453730

int FUN_00453730(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_004534e0(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00453770  FUN_00453770

undefined4 FUN_00453770(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00453570(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 004537b0  FUN_004537b0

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



// 004537f0  FUN_004537f0

void FUN_004537f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00453430(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00453820  FUN_00453820

void FUN_00453820(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00453510(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00453850  FUN_00453850

void FUN_00453850(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00453540(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00453890  FUN_00453890

void FUN_00453890(undefined8 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined8 *)(in_ECX + 0x46) = *param_1;
  *(undefined8 *)(in_ECX + 0x4e) = param_1[1];
  *(undefined8 *)(in_ECX + 0x56) = param_1[2];
  *(undefined8 *)(in_ECX + 0x5e) = param_1[3];
  *(undefined4 *)(in_ECX + 0x66) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00453900  FUN_00453900

int FUN_00453900(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  return in_ECX + 0x50;
}



// 00453960  FUN_00453960

void FUN_00453960(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_011e7e34;
  if (DAT_011e7e34 != 0) {
    *(undefined4 *)(DAT_011e7e34 + 0x30) = param_1;
    *(undefined1 *)(iVar1 + 0x44) = 1;
  }
  return;
}



// 00453ee0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = vftable;
  iVar1 = 0x10;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  *in_ECX = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x11) = *(undefined1 *)(param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x45) = *(undefined1 *)((int)param_1 + 0x45);
  *(undefined8 *)((int)in_ECX + 0x46) = *(undefined8 *)((int)param_1 + 0x46);
  *(undefined8 *)((int)in_ECX + 0x4e) = *(undefined8 *)((int)param_1 + 0x4e);
  *(undefined8 *)((int)in_ECX + 0x56) = *(undefined8 *)((int)param_1 + 0x56);
  *(undefined8 *)((int)in_ECX + 0x5e) = *(undefined8 *)((int)param_1 + 0x5e);
  *(undefined4 *)((int)in_ECX + 0x66) = *(undefined4 *)((int)param_1 + 0x66);
  return;
}



// 00454070  FUN_00454070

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



// 00454100  FUN_00454100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00454100(void)

{
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_c;
  local_c = 0;
  DAT_010f056c = 0;
  DAT_010f056d = 0;
  DAT_010f0576 = 0;
  DAT_010f0577 = 0;
  _DAT_010f056e = 0;
  _DAT_010f0572 = 0;
  _DAT_010f0578 = 0;
  _DAT_010f0580 = 0;
  __security_check_cookie(local_4 ^ (uint)&local_c);
  return;
}



// 00454180  CPrivateMatchBase::vf0A_dup

undefined4 CPrivateMatchBase::vf0A_dup(void)

{
  FUN_004277b0();
  return 0;
}



// 00454190  FUN_00454190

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



// 00454360  FUN_00454360

undefined4 FUN_00454360(uint *param_1,uint *param_2)

{
  if ((param_2[1] < param_1[1]) || ((param_2[1] <= param_1[1] && (*param_2 <= *param_1)))) {
    return 0;
  }
  return 1;
}



// 00454390  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cbe9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"deque<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00454520  FUN_00454520

void FUN_00454520(void)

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



// 00454760  w__itow_s

void w__itow_s(int param_1,wchar_t *param_2,int param_3)

{
  _itow_s(param_1,param_2,0xc,param_3);
  return;
}



// 00454780  w__itow_s

void w__itow_s(int param_1,wchar_t *param_2,int param_3)

{
  _itow_s(param_1,param_2,0x18,param_3);
  return;
}



// 004547a0  w_wcscpy_s

void w_wcscpy_s(wchar_t *param_1,wchar_t *param_2)

{
  wcscpy_s(param_1,0x18,param_2);
  return;
}



// 004547c0  w_wcscat_s

void w_wcscat_s(wchar_t *param_1,wchar_t *param_2)

{
  wcscat_s(param_1,0x18,param_2);
  return;
}



// 004547f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xd8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0xd8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0510,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00454890  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0510,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00454bd0  FUN_00454bd0

void FUN_00454bd0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar6 = (int)param_3 - (int)param_1 >> 2;
  iVar9 = param_2 - (int)param_1 >> 2;
  iVar7 = iVar9;
  iVar5 = iVar6;
  while (iVar2 = iVar7, iVar2 != 0) {
    iVar7 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar8 = param_1 + iVar5;
    do {
      uVar1 = *puVar8;
      puVar4 = puVar8 + iVar9;
      puVar3 = puVar8;
      if (puVar8 + iVar9 == param_3) {
        puVar4 = param_1;
      }
      while (puVar4 != puVar8) {
        *puVar3 = *puVar4;
        iVar7 = (int)param_3 - (int)puVar4 >> 2;
        puVar3 = puVar4;
        if (iVar9 < iVar7) {
          puVar4 = puVar4 + iVar9;
        }
        else {
          puVar4 = param_1 + (iVar9 - iVar7);
        }
      }
      iVar5 = iVar5 + -1;
      puVar8 = puVar8 + -1;
      *puVar3 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// 00454d40  FUN_00454d40

void FUN_00454d40(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x88) = *(undefined1 *)(param_1 + 0x88);
  *(undefined1 *)(in_ECX + 0x89) = *(undefined1 *)(param_1 + 0x89);
  *(undefined8 *)(in_ECX + 0x8a) = *(undefined8 *)(param_1 + 0x8a);
  *(undefined8 *)(in_ECX + 0x92) = *(undefined8 *)(param_1 + 0x92);
  *(undefined8 *)(in_ECX + 0x9a) = *(undefined8 *)(param_1 + 0x9a);
  *(undefined8 *)(in_ECX + 0xa2) = *(undefined8 *)(param_1 + 0xa2);
  *(undefined4 *)(in_ECX + 0xaa) = *(undefined4 *)(param_1 + 0xaa);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  return;
}



// 00454dd0  FUN_00454dd0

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



// 00454e10  FUN_00454e10

void FUN_00454e10(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(in_ECX + 8);
  *(int *)(in_ECX + 0xc) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00468f90();
  return;
}



// 00454e90  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = vftable;
  puVar2 = param_1 + 3;
  puVar3 = in_ECX + 3;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[2] = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x13) = *(undefined8 *)(param_1 + 0x13);
  *(undefined2 *)(in_ECX + 0x15) = *(undefined2 *)(param_1 + 0x15);
  *(undefined8 *)((int)in_ECX + 0x56) = *(undefined8 *)((int)param_1 + 0x56);
  *(undefined8 *)((int)in_ECX + 0x5e) = *(undefined8 *)((int)param_1 + 0x5e);
  *(undefined2 *)((int)in_ECX + 0x66) = *(undefined2 *)((int)param_1 + 0x66);
  ctor_dtor(param_1 + 0x1a);
  return;
}



// 00454f00  FUN_00454f00

int FUN_00454f00(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e8090 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e7e88,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e8090 != 0)) {
      *(undefined1 *)(DAT_011e8090 + 0x27) = 1;
      *(undefined1 *)(DAT_011e8090 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e8090) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e8090)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e8090 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e8090 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_004533d0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e8090 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e8090 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e8090 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004550a0  FUN_004550a0

void FUN_004550a0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xa8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// 00455100  FUN_00455100

void FUN_00455100(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  *(undefined8 *)(in_ECX + 0xf0) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0xf8) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0xfa) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x102) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x10a) = *(undefined2 *)(param_1 + 0x5e);
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// 00455160  FUN_00455160

void FUN_00455160(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00454d40(param_1);
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// 00455180  FUN_00455180

void FUN_00455180(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1d0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1d0) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x1d0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x1d0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// 004551e0  FUN_004551e0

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



// 00455240  FUN_00455240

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



// 004552a0  FUN_004552a0

void FUN_004552a0(int *param_1,uint param_2)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (param_2 < 7) {
    iVar1 = *(int *)(in_ECX + 0x1dc + param_2 * 4);
    if (iVar1 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar1 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(in_ECX + 0x1dc + param_2 * 4) + -4,DAT_011e86d8);
      }
    }
    iVar1 = *param_1;
    *(int *)(in_ECX + 0x1dc + param_2 * 4) = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// 00455310  FUN_00455310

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



// 00455410  FUN_00455410

int FUN_00455410(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_3[1]) {
    piVar2 = (int *)*param_3;
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < (int)param_3[1]);
  }
  return -1;
}



// 004554a0  FUN_004554a0

void FUN_004554a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_4 = *(undefined4 *)(DAT_01279fd8 + 0x20);
    uVar1 = FUN_00737990(&local_4);
    *(undefined4 *)(in_ECX + 0x40) = uVar1;
  }
  return;
}



// 004554e0  FUN_004554e0

undefined4 FUN_004554e0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 0x18);
  *param_2 = 1;
  return 0;
}



// 00455500  FUN_00455500

undefined4 FUN_00455500(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// 00455530  FUN_00455530

int FUN_00455530(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  size_t sVar5;
  LONG LVar6;
  int *in_ECX;
  int iVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cc18;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  cVar2 = FUN_00466dc0(uVar3);
  if ((cVar2 == '\0') && (cVar2 = FUN_00466dc0(uVar3), cVar2 == '\0')) {
    sVar4 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
    sVar5 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    uVar1 = *param_1;
    if (param_2 <= (int)(sVar4 - sVar5)) {
      iVar7 = *in_ECX + param_2 * 2;
      do {
        FUN_00467320(iVar7);
        local_4 = 0;
        cVar2 = w_wcsncmp(uVar1,sVar5);
        if (cVar2 != '\0') {
          if ((param_1 != (undefined4 *)0x0) &&
             (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -1,DAT_011e86d8);
          }
          ExceptionList = local_c;
          return param_2;
        }
        local_4 = 0xffffffff;
        if ((param_1 != (undefined4 *)0x0) &&
           (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -1,DAT_011e86d8);
        }
        param_2 = param_2 + 1;
        iVar7 = iVar7 + 2;
      } while (param_2 <= (int)(sVar4 - sVar5));
    }
  }
  ExceptionList = local_c;
  return -1;
}



// 00455840  FUN_00455840

void FUN_00455840(int param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  
  piVar2 = (int *)std::bad_alloc::ctor_dtor(*in_ECX,param_1);
  if (*in_ECX != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00455990  FUN_00455990

undefined4 * FUN_00455990(uint *param_1)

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



// 004559f0  FUN_004559f0

void FUN_004559f0(void)

{
  FUN_00454520();
  return;
}



// 00455ca0  FUN_00455ca0

void FUN_00455ca0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00455e10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined **local_c [3];
  
  if ((int)param_2 < 1) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = param_2;
    if ((uint)(0xffffffff / ZEXT48(param_2)) < 4) {
      param_2 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_2);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar2 = 0;
  while ((0 < (int)pcVar1 && (iVar2 = FUN_004665d0((int)pcVar1 * 4,DAT_011e86d8), iVar2 == 0))) {
    pcVar1 = (char *)((int)pcVar1 / 2);
  }
  param_1[1] = (int)pcVar1;
  *param_1 = iVar2;
  return;
}



// 00455f00  FUN_00455f00

int FUN_00455f00(int param_1,int param_2,undefined4 *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 / 2;
    cVar2 = (*param_4)(*(undefined4 *)(param_1 + iVar3 * 4),*param_3);
    if (cVar2 != '\0') {
      param_1 = param_1 + 4 + iVar3 * 4;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}



// 00455f60  FUN_00455f60

int FUN_00455f60(int param_1,int param_2,undefined4 *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 / 2;
    cVar2 = (*param_4)(*param_3,*(undefined4 *)(param_1 + iVar3 * 4));
    if (cVar2 == '\0') {
      param_1 = param_1 + 4 + iVar3 * 4;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}



// 00456080  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(undefined4 *param_1,undefined4 *param_2)

{
  param_1[2] = vftable;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *(undefined1 *)((int)param_1 + 0x56) = 1;
  *(undefined1 *)(param_1 + 0x2b) = 1;
  param_1[0x1a] = NetworkAddress::vftable;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)(param_1 + 0x13) = *(undefined8 *)(param_2 + 0x15);
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0x17);
  *(undefined8 *)((int)param_1 + 0x56) = *(undefined8 *)((int)param_2 + 0x5e);
  *(undefined8 *)((int)param_1 + 0x5e) = *(undefined8 *)((int)param_2 + 0x66);
  *(undefined2 *)((int)param_1 + 0x66) = *(undefined2 *)((int)param_2 + 0x6e);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)((int)param_1 + 0xad) = *(undefined1 *)((int)param_2 + 0xf9);
  *(undefined8 *)((int)param_1 + 0xae) = *(undefined8 *)((int)param_2 + 0xfa);
  *(undefined8 *)((int)param_1 + 0xb6) = *(undefined8 *)((int)param_2 + 0x102);
  *(undefined8 *)((int)param_1 + 0xbe) = *(undefined8 *)((int)param_2 + 0x10a);
  *(undefined8 *)((int)param_1 + 0xc6) = *(undefined8 *)((int)param_2 + 0x112);
  *(undefined4 *)((int)param_1 + 0xce) = *(undefined4 *)((int)param_2 + 0x11a);
  return;
}



// 00456150  CDedicatedServerBrowser::vf03

undefined4 CDedicatedServerBrowser::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    *param_3 = 0;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      FUN_004277d0();
      *(undefined1 *)(in_ECX + 0x98) = 1;
    }
    else if (param_1 == *(int *)(in_ECX + 0x5c)) {
      FUN_004277d0();
      iVar1 = DAT_011e7e34;
      if (DAT_011e7e34 != 0) {
        *(undefined4 *)(DAT_011e7e34 + 0x30) = 1;
        *(undefined1 *)(iVar1 + 0x44) = 1;
      }
      FUN_00427ca0(*(undefined4 *)(DAT_011e7e34 + 4));
    }
    else if (param_1 == *(int *)(in_ECX + 0x60)) {
      FUN_004277d0();
      iVar1 = DAT_011e7e34;
      if (DAT_011e7e34 != 0) {
        *(undefined4 *)(DAT_011e7e34 + 0x30) = 2;
        *(undefined1 *)(iVar1 + 0x44) = 1;
      }
      FUN_00427ca0(*(undefined4 *)(DAT_011e7e34 + 4));
    }
    else if (param_1 == *(int *)(in_ECX + 100)) {
      FUN_004277d0();
      FUN_00453960(0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e7e34 + 4));
    }
    else if (param_1 == *(int *)(in_ECX + 0x68)) {
      if (DAT_011b6409 == '\0') {
        FUN_004277d0();
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x24);
      }
    }
    else {
      cVar2 = FUN_00455310(param_1);
      if (cVar2 == '\0') goto LAB_00456245;
    }
    *param_3 = 1;
  }
LAB_00456245:
  FUN_00454070();
  if (*param_3 == 0) {
    uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar3;
  }
  return 0;
}



// 00456270  FUN_00456270

void FUN_00456270(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  cVar2 = FUN_00466dc0();
  puVar3 = &DAT_00f0d35c;
  if (cVar2 == '\0') {
    puVar3 = (undefined2 *)*param_3;
  }
  std::bad_alloc::ctor_dtor(puVar3);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0x3f | 0x80;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  if (in_ECX[0x4d] != 0) {
    pvVar1 = (void *)in_ECX[0x4c];
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    in_ECX[0x4c] = 0;
    in_ECX[0x4d] = 0;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0xc0;
  *(undefined1 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)((int)in_ECX + 0x141) = 0;
  *(undefined1 *)((int)in_ECX + 0x142) = 0;
  *(undefined1 *)((int)in_ECX + 0x143) = 0;
  in_ECX[0x4f] = 9999;
  return;
}



// 00456360  FUN_00456360

int FUN_00456360(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *param_3) {
    piVar2 = (int *)param_3[2];
    do {
      if ((*(int *)*piVar2 == param_1) && (((int *)*piVar2)[1] == param_2)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *param_3);
  }
  return -1;
}



// 004563b0  FUN_004563b0

undefined4 FUN_004563b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_4;
  
  DAT_011e7e34 = in_ECX;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  local_4 = in_ECX;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_4 = *(int *)(DAT_01279fd8 + 0x20);
    uVar2 = FUN_00737990(&local_4);
    *(undefined4 *)(in_ECX + 0x40) = uVar2;
  }
  iVar1 = *(int *)(in_ECX + 0x40);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  else if (*(int *)(iVar1 + 0x10c) == 0) {
    *(uint *)(in_ECX + 0x30) = -(uint)(*(int *)(iVar1 + 0x114) != 0) & 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined1 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 1;
  *(undefined1 *)(in_ECX + 0x46) = 1;
  *(undefined1 *)(in_ECX + 0x45) = 1;
  FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xbb40e64d,1000);
  FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xbb40e64e,30000);
  *param_2 = 1;
  return 0;
}



// 00456460  FUN_00456460

void FUN_00456460(int *param_1)

{
  char cVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cc48;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement((LONG *)((int)param_1 + -4));
  }
  local_4 = 0;
  FUN_00468f90(uVar2);
  cVar1 = FUN_00429800(&param_1,*(undefined4 *)(in_ECX + 0x34));
  if (cVar1 != '\0') {
    if ((*(int *)(in_ECX + 0x34) != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x34) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x34) + -4,DAT_011e86d8);
    }
    *(int **)(in_ECX + 0x34) = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)param_1 + -4));
    }
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
  if ((param_1 != (int *)0x0) &&
     (LVar3 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)param_1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00456550  FUN_00456550

undefined4 FUN_00456550(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 *puVar2;
  
  if (*(int *)(in_ECX + 0x18) <= *param_1) {
    *param_2 = 0;
    return 1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + *param_1 * 4);
  switch(param_1[1]) {
  case 0:
    _itow_s(*(int *)(iVar1 + 0x13c),(wchar_t *)&DAT_011e7e6c,0xc,10);
    if (((*(byte *)(iVar1 + 0x144) & 0x40) == 0) || (*(int *)(iVar1 + 0x13c) == 9999)) {
      param_1[3] = (int)&DAT_00f19e34;
      *param_2 = 1;
      return 0;
    }
    param_1[3] = (int)&DAT_011e7e6c;
    *param_2 = 1;
    return 0;
  case 1:
    param_1[3] = *(int *)(iVar1 + 8);
    *param_2 = 1;
    return 0;
  case 2:
    break;
  case 3:
    if ((*(byte *)(iVar1 + 0x144) & 0x40) == 0) {
      param_1[3] = (int)L"??????";
      *param_2 = 1;
      return 0;
    }
    param_1[3] = *(int *)(iVar1 + 0x128);
    *param_2 = 1;
    return 0;
  case 4:
  case 5:
    puVar2 = &DAT_00f0d35c;
    if ((*(byte *)(iVar1 + 0x144) & 0x40) == 0) {
      puVar2 = (undefined2 *)&DAT_00f19e14;
    }
    param_1[3] = (int)puVar2;
    *param_2 = 1;
    return 0;
  default:
    *param_2 = 0;
    return 1;
  }
  if ((*(byte *)(iVar1 + 0x144) & 0x40) == 0) {
    w_wcscpy_s(&DAT_011e7e3c,&DAT_00f19e2c);
  }
  else {
    w__itow_s(*(undefined1 *)(iVar1 + 0x141),&DAT_011e7e3c,10);
  }
  wcscat_s((wchar_t *)&DAT_011e7e3c,0x18,L"/");
  if ((*(byte *)(iVar1 + 0x144) & 0x40) == 0) {
    w_wcscat_s(&DAT_011e7e3c,&DAT_00f19e2c);
    param_1[3] = (int)&DAT_011e7e3c;
    *param_2 = 1;
    return 0;
  }
  w__itow_s(*(undefined1 *)(iVar1 + 0x140),&DAT_011e7e6c,10);
  wcscat_s((wchar_t *)&DAT_011e7e3c,0x18,(wchar_t *)&DAT_011e7e6c);
  param_1[3] = (int)&DAT_011e7e3c;
  *param_2 = 1;
  return 0;
}



// 00456750  FUN_00456750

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



// 004567c0  FUN_004567c0

undefined4 FUN_004567c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  bool bVar8;
  
  bVar8 = false;
  FUN_004277d0();
  iVar4 = FUN_00b80c30(param_1);
  if ((-1 < iVar4) && (iVar4 < *(int *)(in_ECX + 8))) {
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + iVar4 * 4);
    if ((*(byte *)(puVar2 + 0x51) & 0x80) == 0) {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x26);
      return 0;
    }
    iVar5 = FUN_00454f00(*(undefined4 *)(DAT_011e7e30 + 0x2c),*(undefined4 *)(DAT_011e7e30 + 0x30),1
                        );
    iVar4 = DAT_011e8090;
    if (-1 < iVar5) {
      *(undefined4 *)(DAT_011e8090 + 0xa0) = *puVar2;
      *(undefined4 *)(iVar4 + 0xa4) = puVar2[1];
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      FUN_004550a0(puVar2 + 2);
      *(byte *)(iVar4 + 0x1fc) = *(byte *)(puVar2 + 0x51) >> 6 & 1;
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      if ((*(byte *)(puVar2 + 0x51) & 0x40) != 0) {
        FUN_00455100(puVar2 + 4);
        FUN_00455160(puVar2 + 0x1c);
        bVar1 = *(byte *)(puVar2 + 0x51);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(byte *)(iVar4 + 0x1f8) = bVar1 >> 5 & 1;
        uVar7 = puVar2[0x4f];
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(undefined4 *)(iVar4 + 0x1c4) = uVar7;
        iVar5 = puVar2[0x4f];
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(bool *)(iVar4 + 0x1fa) = iVar5 != 9999;
        bVar1 = *(byte *)((int)puVar2 + 0x141);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(uint *)(iVar4 + 0x1c8) = (uint)bVar1;
        *(uint *)(iVar4 + 0x1cc) = (uint)*(byte *)(puVar2 + 0x50);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        FUN_00455180(puVar2 + 0x4a);
        FUN_004551e0(puVar2 + 0x4b);
        FUN_00455240(puVar2 + 0x4e);
        *(byte *)(iVar4 + 0x1f9) = *(byte *)(puVar2 + 0x51) >> 4 & 1;
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        iVar5 = 0;
        do {
          if (iVar5 < (int)puVar2[0x4d]) {
            iVar6 = puVar2[0x4c] + iVar5 * 4;
          }
          else {
            iVar6 = FUN_00467320(&DAT_00f0d35c);
            bVar8 = true;
          }
          FUN_004552a0(iVar6,iVar5);
          if (bVar8) {
            bVar8 = false;
            thunk_FUN_004020f0();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 7);
      }
      FUN_004554a0();
      if (*(int *)(in_ECX + 0x40) == 0) {
        bVar8 = false;
      }
      else {
        iVar5 = FUN_00455410(*puVar2,puVar2[1],*(int *)(in_ECX + 0x40) + 0x108);
        bVar8 = iVar5 != -1;
      }
      *(undefined4 *)(in_ECX + 0x40) = 0;
      *(bool *)(iVar4 + 0x1fb) = bVar8;
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      *param_3 = 1;
      return 0;
    }
    iVar4 = FUN_004811e0(L"Failed loading gateway scene");
    if (iVar4 != 0) {
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return uVar7;
    }
    *param_3 = 1;
  }
  return 0;
}



// 00456ab0  FUN_00456ab0

void FUN_00456ab0(void)

{
  byte bVar1;
  int iVar2;
  wchar_t *pwVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar2) {
    do {
      bVar1 = *(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + iVar4 * 4) + 0x144);
      iVar2 = FUN_00453700(*(undefined4 *)(in_ECX + 4));
      pwVar3 = L"Alive";
      if ((bVar1 >> 6 & 1) == 0) {
        pwVar3 = L"Dead";
      }
      FUN_00453600(iVar2,pwVar3);
      if (iVar2 != 0) {
        FUN_00453670(iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
    } while (iVar4 < iVar2);
  }
  return;
}



// 00456b30  FUN_00456b30

void FUN_00456b30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = 0;
  iVar1 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00453700(*(undefined4 *)(in_ECX + 4));
      FUN_00b82e9b(uVar2,&local_c);
      FUN_00b813d2(local_c,L"LockPicture",&local_8);
      FUN_00453640(local_8);
      FUN_00b813d2(local_c,L"GoldPicture",&local_4);
      FUN_00453640(local_4);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
    } while (iVar3 < iVar1);
  }
  return;
}



// 00456c00  FUN_00456c00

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



// 00456d60  FUN_00456d60

void FUN_00456d60(void)

{
  FUN_00454520();
  return;
}



// 00456d70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0510,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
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



// 00456de0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0510,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 4) = *param_4;
  *(undefined8 *)(puVar1 + 6) = param_4[1];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 00456f10  FUN_00456f10

void FUN_00456f10(int param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  LONG LVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_2 != in_ECX[1]) {
    pvVar2 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar6 = -(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) | (uint)((ulonglong)param_2 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar4 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar4 + 1,4,param_2,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        *in_ECX = (int)(puVar4 + 1);
      }
    }
  }
  iVar7 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar1 = iVar7 * 4;
      iVar3 = *(int *)(*in_ECX + iVar1);
      piVar8 = (int *)(*in_ECX + iVar1);
      if ((iVar3 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iVar3 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar8 + -4,DAT_011e86d8);
      }
      iVar1 = *(int *)(iVar1 + param_1);
      *piVar8 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < in_ECX[1]);
  }
  return;
}



// 00457070  FUN_00457070

int FUN_00457070(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (*piVar1 != 0) {
    return piVar1[3];
  }
  if (piVar1[3] < 1) {
    return *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
  }
  std::bad_alloc::ctor_dtor(&local_8,piVar1[3]);
  **(undefined4 **)(in_ECX + 0x10) = local_8;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4) = local_8;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 8) = local_8;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = local_4;
  return *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
}



// 00457150  FUN_00457150

undefined4 * FUN_00457150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int in_stack_00000020;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = *(undefined4 **)(in_stack_00000020 + 4);
    if (puVar1 < *(undefined4 **)(in_stack_00000020 + 8)) {
      *puVar1 = *param_2;
      *(int *)(in_stack_00000020 + 4) = *(int *)(in_stack_00000020 + 4) + 4;
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
      }
      *(int *)(in_stack_00000020 + 4) = *(int *)(in_stack_00000020 + 4) + 4;
      *(undefined4 *)(in_stack_00000020 + 8) = *(undefined4 *)(in_stack_00000020 + 4);
    }
  }
  param_1[4] = in_stack_00000020;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_4,DAT_011e86d8);
  }
  return param_1;
}



// 004571d0  FUN_004571d0

undefined4 *
FUN_004571d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,code *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    cVar1 = (*param_6)(*param_3,*param_1);
    if (cVar1 == '\0') {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    else {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  }
  iVar3 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar3) {
    memmove_s(param_5,iVar3 * 4,param_1,iVar3 * 4);
  }
  iVar2 = (int)param_4 - (int)param_3 >> 2;
  if (0 < iVar2) {
    memmove_s(param_5 + iVar3,iVar2 * 4,param_3,iVar2 * 4);
  }
  return param_5 + iVar3 + iVar2;
}



// 00457270  FUN_00457270

undefined4 *
FUN_00457270(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,code *param_6)

{
  char cVar1;
  int iVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      iVar2 = (int)param_4 - (int)param_3 >> 2;
      param_5 = param_5 + -iVar2;
      if (iVar2 < 1) {
        return param_5;
      }
      memmove_s(param_5,iVar2 * 4,param_3,iVar2 * 4);
      return param_5;
    }
    if (param_3 == param_4) break;
    cVar1 = (*param_6)(param_4[-1],param_2[-1]);
    param_5 = param_5 + -1;
    if (cVar1 == '\0') {
      *param_5 = param_4[-1];
      param_4 = param_4 + -1;
    }
    else {
      *param_5 = param_2[-1];
      param_2 = param_2 + -1;
    }
  }
  iVar2 = (int)param_2 - (int)param_1 >> 2;
  param_5 = param_5 + -iVar2;
  if (iVar2 < 1) {
    return param_5;
  }
  memmove_s(param_5,iVar2 * 4,param_1,iVar2 * 4);
  return param_5;
}



// 00457330  FUN_00457330

int * FUN_00457330(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ccc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14[1] = 0;
  uVar1 = FUN_00b81a6f(*param_2);
  FUN_00467320(uVar1);
  local_4 = 0;
  FUN_00467320(&DAT_00f19f48);
  local_4._0_1_ = 1;
  iVar2 = FUN_00455530(local_14,0);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_14[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14[0] + -4,DAT_011e86d8);
    }
  }
  if (iVar2 == -1) {
    iVar2 = *param_3;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  }
  else {
    FUN_00456c00(param_1,0,iVar2);
  }
  if (param_2 != (undefined4 *)0x0) {
    LVar3 = InterlockedDecrement(param_2 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00457440  CDedicatedServerBrowser::vf02

void CDedicatedServerBrowser::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int local_4;
  
  DAT_011e7e30 = in_ECX;
  local_4 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"list_DedicatedServerList",in_ECX + 0x54);
  puVar1 = (undefined4 *)(in_ECX + 0x58);
  iVar4 = FUN_00427b20(L"XboxRefreshButton",puVar1);
  if (iVar4 < 0) {
    *puVar1 = 0;
  }
  iVar4 = FUN_00427b20(L"btn_Favorites",(undefined4 *)(in_ECX + 0x5c));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_Recent",(undefined4 *)(in_ECX + 0x60));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_SearchAll",(undefined4 *)(in_ECX + 100));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_SearchByName",(undefined4 *)(in_ECX + 0x68));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  iVar4 = FUN_00427b20(L"NameEditBox",(undefined4 *)(in_ECX + 0x6c));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  puVar2 = (undefined4 *)(in_ECX + 0x70);
  iVar4 = FUN_00427b20(L"txt_ServerCount",puVar2);
  if (iVar4 < 0) {
    *puVar2 = 0;
  }
  iVar4 = FUN_00427b20(L"txt_ServerCountGold",(undefined4 *)(in_ECX + 0x74));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_Ping",(undefined4 *)(in_ECX + 0x78));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_ServerName",(undefined4 *)(in_ECX + 0x7c));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_MatchSize",(undefined4 *)(in_ECX + 0x80));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_Map",(undefined4 *)(in_ECX + 0x84));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_Access",(undefined4 *)(in_ECX + 0x88));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0;
  }
  iVar4 = FUN_00427b20(L"btn_Gold",(undefined4 *)(in_ECX + 0x8c));
  if (iVar4 < 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  FUN_00453640(*puVar1);
  piVar3 = (int *)(in_ECX + 0x90);
  piVar5 = (int *)FUN_00457330(&local_4,puVar2,piVar3);
  if (*piVar3 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(*piVar3 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar3 + -4,DAT_011e86d8);
    }
  }
  iVar4 = *piVar5;
  *piVar3 = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  if (local_4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(local_4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_4 + -4,DAT_011e86d8);
    }
  }
  piVar3 = (int *)(in_ECX + 0x94);
  piVar5 = (int *)FUN_00457330(&local_4,in_ECX + 0x74,piVar3);
  if (*piVar3 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(*piVar3 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar3 + -4,DAT_011e86d8);
    }
  }
  iVar4 = *piVar5;
  *piVar3 = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  if (local_4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(local_4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_4 + -4,DAT_011e86d8);
    }
  }
  FUN_004537b0(*(undefined4 *)(in_ECX + 0x6c));
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined1 *)(in_ECX + 0x98) = 1;
  FUN_00454070();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00457720  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined ***)(in_ECX + 0x10) = vftable;
  *(undefined1 *)(in_ECX + 0x54) = 1;
  *(undefined1 *)(in_ECX + 0x5e) = 1;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined ***)(in_ECX + 0x70) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(in_ECX + 0xb4) = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0xf8) = 1;
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 4;
  *(undefined4 *)(in_ECX + 0x124) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  return;
}



// 00457790  FUN_00457790

void FUN_00457790(void)

{
  int in_ECX;
  
  FUN_00414f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00457810  FUN_00457810

void FUN_00457810(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  iVar4 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
  *in_ECX = iVar4;
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar3 = *in_ECX;
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(iVar2 + iVar4 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  return;
}



// 00457990  FUN_00457990

void FUN_00457990(void)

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



// 004579c0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cce9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00414fb0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00411680(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00411680(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x21) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x20) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00457d30  FUN_00457d30

void FUN_00457d30(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 1, puVar4 != param_2)) {
    puVar3 = param_1 + 2;
    do {
      cVar2 = (*param_3)(*puVar4,*param_1);
      if (cVar2 == '\0') {
        cVar2 = (*param_3)(*puVar4,puVar3[-2]);
        puVar1 = puVar3 + -2;
        if (cVar2 != '\0') {
          do {
            puVar5 = puVar1;
            cVar2 = (*param_3)(*puVar4,puVar5[-1]);
            puVar1 = puVar5 + -1;
          } while (cVar2 != '\0');
          if ((puVar5 != puVar4) && (puVar4 != puVar3)) {
            FUN_00454bd0(puVar5,puVar4,puVar3,0,0);
          }
        }
      }
      else if ((param_1 != puVar4) && (puVar4 != puVar3)) {
        FUN_00454bd0(param_1,puVar4,puVar3,0,0);
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar4 != param_2);
  }
  return;
}



// 00457de0  FUN_00457de0

undefined4 FUN_00457de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00457150(param_1,param_2,param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  return param_1;
}



// 00457e50  FUN_00457e50

void FUN_00457e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004571d0(param_1,param_2,param_3,param_4,param_5,param_6,0,0);
  return;
}



// 00457ec0  FUN_00457ec0

void * FUN_00457ec0(void *param_1,void *param_2,void *param_3,int param_4,int param_5,int param_6)

{
  rsize_t rVar1;
  void *pvVar2;
  int iVar3;
  int local_14 [5];
  
  if (param_4 <= param_5) {
    iVar3 = FUN_00457070();
    if (param_4 <= iVar3) {
      (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
      FUN_00457de0(local_14,param_1,param_2);
      if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      iVar3 = (int)param_3 - (int)param_2 >> 2;
      if (0 < iVar3) {
        rVar1 = iVar3 * 4;
        memmove_s(param_1,rVar1,param_2,rVar1);
      }
      pvVar2 = (void *)**(undefined4 **)(param_6 + 0x10);
      iVar3 = (*(undefined4 **)(param_6 + 0x10))[1] - (int)pvVar2 >> 2;
      param_3 = (void *)((int)param_3 + iVar3 * -4);
      if (0 < iVar3) {
        memmove_s(param_3,iVar3 * 4,pvVar2,iVar3 * 4);
      }
      return param_3;
    }
  }
  iVar3 = FUN_00457070();
  if (iVar3 < param_5) {
    if ((param_1 != param_2) && (param_2 != param_3)) {
      FUN_00454bd0();
    }
    return (void *)((int)param_1 + param_5 * 4);
  }
  (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
  FUN_00457de0(local_14,param_2,param_3);
  if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  iVar3 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar3) {
    memmove_s((void *)((int)param_3 + iVar3 * -4),iVar3 * 4,param_1,iVar3 * 4);
  }
  pvVar2 = (void *)**(undefined4 **)(param_6 + 0x10);
  iVar3 = (*(undefined4 **)(param_6 + 0x10))[1] - (int)pvVar2 >> 2;
  rVar1 = iVar3 * 4;
  if (0 < iVar3) {
    memmove_s(param_1,rVar1,pvVar2,rVar1);
  }
  return (void *)(rVar1 + (int)param_1);
}



// 00458070  FUN_00458070

void FUN_00458070(void *param_1,int param_2,void *param_3,uint param_4,uint param_5,
                 undefined4 param_6)

{
  void *pvVar1;
  void *pvVar2;
  rsize_t _DstSize;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_4;
  iVar4 = param_4 * 2;
  for (; iVar4 <= (int)param_5; param_5 = param_5 + uVar3 * -2) {
    param_4 = param_4 & 0xffffff00;
    pvVar1 = (void *)((int)param_1 + uVar3 * 4);
    pvVar2 = (void *)((int)pvVar1 + uVar3 * 4);
    param_3 = (void *)FUN_004571d0(param_1,pvVar1,pvVar1,pvVar2,param_3,param_6,param_5,param_4);
    param_1 = pvVar2;
  }
  if ((int)uVar3 < (int)param_5) {
    param_5 = param_5 & 0xffffff00;
    pvVar1 = (void *)((int)param_1 + uVar3 * 4);
    FUN_004571d0(param_1,pvVar1,pvVar1,param_2,param_3,param_6,param_5,param_5);
  }
  else {
    iVar4 = param_2 - (int)param_1 >> 2;
    if (0 < iVar4) {
      _DstSize = iVar4 * 4;
      memmove_s(param_3,_DstSize,param_1,_DstSize);
      return;
    }
  }
  return;
}



// 00458120  FUN_00458120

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



// 00458270  FUN_00458270

void FUN_00458270(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  FUN_00414f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  FUN_0041c380();
  if (*(int *)(in_ECX + 0x30) < 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  if (*(int *)(in_ECX + 0x38) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x30);
    iVar2 = *(int *)(in_ECX + 0x2c);
    if (uVar1 != *(uint *)(in_ECX + 0x38)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x34) != 0) {
        iVar3 = *(int *)(in_ECX + 0x38);
        if (iVar2 < *(int *)(in_ECX + 0x38)) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          iVar2 = *(int *)(in_ECX + 0x34);
          iVar5 = iVar3 + -1;
          *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar3 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
          iVar3 = iVar5;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34) = iVar4;
      *(uint *)(in_ECX + 0x38) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (*(int *)(in_ECX + 0x28) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  return;
}



// 00458360  FUN_00458360

void FUN_00458360(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  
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
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[3]) {
        do {
          iVar4 = *piVar1;
          *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 00458450  FUN_00458450

void FUN_00458450(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int in_ECX;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  uint uStack_90;
  undefined4 *puStack_8c;
  undefined8 *local_7c;
  uint local_78;
  uint local_74 [4];
  undefined2 local_64;
  undefined4 uStack_62;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 local_5a;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  undefined2 local_4a;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined8 local_38 [5];
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_7c;
  uVar6 = *(uint *)(in_ECX + 0x24);
  if (1 < uVar6) {
    uVar6 = 1;
  }
  if (*(int *)(in_ECX + 0x30) < (int)uVar6) {
    *(uint *)(in_ECX + 0x30) = uVar6;
  }
  local_78 = uVar6;
  if (*(int *)(in_ECX + 0x38) < (int)uVar6) {
    local_74[1] = *(uint *)(in_ECX + 0x30);
    local_7c = *(undefined8 **)(in_ECX + 0x2c);
    if (local_74[1] != *(uint *)(in_ECX + 0x38)) {
      if ((int)local_74[1] < 1) {
        uStack_90 = *(undefined4 *)(in_ECX + 0x34);
        puStack_8c = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
        puStack_94 = &UNK_00458520;
        FUN_00466680();
      }
      puStack_8c = &DAT_011e86e0;
      uStack_90 = -(uint)((int)((ulonglong)local_74[1] * 8 >> 0x20) != 0) |
                  (uint)((ulonglong)local_74[1] * 8);
      puStack_94 = (undefined *)0x4584c3;
      iVar3 = std::bad_alloc::ctor_dtor();
      if (*(int *)(in_ECX + 0x34) != 0) {
        puVar5 = *(undefined8 **)(in_ECX + 0x38);
        if ((int)local_7c < (int)*(undefined8 **)(in_ECX + 0x38)) {
          puVar5 = local_7c;
        }
        while (puVar5 != (undefined8 *)0x0) {
          iVar7 = *(int *)(in_ECX + 0x34);
          puVar4 = (undefined8 *)((int)puVar5 + -1);
          *(undefined4 *)(iVar3 + (int)puVar4 * 8) = *(undefined4 *)(iVar7 + -8 + (int)puVar5 * 8);
          *(undefined4 *)(iVar3 + 4 + (int)puVar4 * 8) =
               *(undefined4 *)(iVar7 + 4 + (int)puVar4 * 8);
          puVar5 = puVar4;
        }
        uStack_90 = *(undefined4 *)(in_ECX + 0x34);
                    /* WARNING: Subroutine does not return */
        puStack_94 = (undefined *)0x458507;
        puStack_8c = (undefined4 *)DAT_011e86d8;
        FUN_00466680();
      }
      *(int *)(in_ECX + 0x34) = iVar3;
      *(uint *)(in_ECX + 0x38) = local_74[1];
    }
  }
  iVar3 = 0;
  *(uint *)(in_ECX + 0x2c) = uVar6;
  if (0 < (int)uVar6) {
    local_7c = &local_40;
    puVar5 = local_38 + 1;
    do {
      uVar6 = *(uint *)(in_ECX + 0x20);
      if (*(uint *)(in_ECX + 0x1c) <= uVar6) {
        uVar6 = uVar6 - *(uint *)(in_ECX + 0x1c);
      }
      puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x18) + uVar6 * 4);
      iVar7 = *(int *)(in_ECX + 0x34);
      *(undefined4 *)(iVar7 + iVar3 * 8) = *puVar2;
      *(undefined4 *)(iVar7 + 4 + iVar3 * 8) = puVar2[1];
      *puVar5 = *(undefined8 *)((int)puVar2 + 0xae);
      puVar5[1] = *(undefined8 *)((int)puVar2 + 0xb6);
      puVar5[2] = *(undefined8 *)((int)puVar2 + 0xbe);
      puVar5[3] = *(undefined8 *)((int)puVar2 + 0xc6);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)((int)puVar2 + 0xce);
      local_74[iVar3] = (uint)puVar5;
      uStack_5c = *(undefined2 *)(puVar2 + 0x15);
      uVar1 = *(undefined8 *)(puVar2 + 0x13);
      local_64 = (undefined2)uVar1;
      uStack_62 = (undefined4)((ulonglong)uVar1 >> 0x10);
      uStack_5e = (undefined2)((ulonglong)uVar1 >> 0x30);
      local_48[iVar3 * 2] = uStack_62;
      *(uint *)((int)local_38 + iVar3 * 8 + -0xc) = CONCAT22(uStack_5c,uStack_5e);
      local_74[iVar3 + 2] = (uint)(local_48 + iVar3 * 2);
      iVar7 = *(int *)(in_ECX + 0x24);
      local_5a = (undefined2)*(undefined8 *)((int)puVar2 + 0x56);
      uStack_58 = (undefined6)((ulonglong)*(undefined8 *)((int)puVar2 + 0x56) >> 0x10);
      local_4a = *(undefined2 *)((int)puVar2 + 0x66);
      local_52 = (undefined2)*(undefined8 *)((int)puVar2 + 0x5e);
      uStack_50 = (undefined6)((ulonglong)*(undefined8 *)((int)puVar2 + 0x5e) >> 0x10);
      *local_7c = CONCAT26(local_52,uStack_58);
      local_7c[1] = CONCAT26(local_4a,uStack_50);
      local_74[iVar3 + 3] = (uint)local_7c;
      if (iVar7 != 0) {
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
        if (*(uint *)(in_ECX + 0x1c) <= *(uint *)(in_ECX + 0x20)) {
          *(undefined4 *)(in_ECX + 0x20) = 0;
        }
        iVar7 = iVar7 + -1;
        *(int *)(in_ECX + 0x24) = iVar7;
        if (iVar7 == 0) {
          *(undefined4 *)(in_ECX + 0x20) = 0;
        }
      }
      iVar3 = iVar3 + 1;
      local_7c = local_7c + 2;
      puVar5 = (undefined8 *)((int)puVar5 + 0x24);
      uVar6 = local_78;
    } while (iVar3 < (int)local_78);
  }
  uStack_90 = 0;
  puStack_94 = (undefined *)0x0;
  uStack_98 = 0x10000;
  uStack_9c = 8;
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  puStack_ac = local_74 + 3;
  puStack_8c = (undefined4 *)(in_ECX + 0x28);
  iVar3 = Ordinal_70(uVar6,local_74,local_74 + 2);
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  __security_check_cookie(local_40._4_4_ ^ (uint)&puStack_ac);
  return;
}



// 00458840  FUN_00458840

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



// 00458870  FUN_00458870

void FUN_00458870(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  local_4 = 1;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      if (((uint)puVar5[5] < param_2[1]) ||
         (((uint)puVar5[5] <= param_2[1] && ((uint)puVar5[4] <= *param_2)))) {
        puVar4 = (undefined4 *)puVar5[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar5;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,puVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_00454520();
  }
  if ((puVar3[1] < param_2[5]) || ((puVar3[1] <= param_2[5] && (*puVar3 <= param_2[4])))) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar5,puVar3);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 00458980  FUN_00458980

void FUN_00458980(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  LONG LVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined4 *in_ECX;
  uint uVar10;
  int *piVar11;
  int iVar12;
  
  puVar5 = param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if ((in_ECX[2] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[2] + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
  }
  iVar12 = param_1[2];
  in_ECX[2] = iVar12;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(iVar12 + -4));
  }
  if ((in_ECX[3] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[3] + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
  }
  iVar12 = param_1[3];
  in_ECX[3] = iVar12;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(iVar12 + -4));
  }
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined8 *)(in_ECX + 0x15) = *(undefined8 *)(param_1 + 0x15);
  *(undefined2 *)(in_ECX + 0x17) = *(undefined2 *)(param_1 + 0x17);
  *(undefined8 *)((int)in_ECX + 0x5e) = *(undefined8 *)((int)param_1 + 0x5e);
  *(undefined8 *)((int)in_ECX + 0x66) = *(undefined8 *)((int)param_1 + 0x66);
  *(undefined2 *)((int)in_ECX + 0x6e) = *(undefined2 *)((int)param_1 + 0x6e);
  FUN_00454d40(param_1 + 0x1c);
  if ((in_ECX[0x4a] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[0x4a] + -4)), LVar7 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x4a] + -4,DAT_011e86d8);
  }
  iVar12 = param_1[0x4a];
  in_ECX[0x4a] = iVar12;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(iVar12 + -4));
  }
  if ((in_ECX[0x4b] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[0x4b] + -4)), LVar7 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x4b] + -4,DAT_011e86d8);
  }
  iVar12 = param_1[0x4b];
  in_ECX[0x4b] = iVar12;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(iVar12 + -4));
  }
  piVar1 = in_ECX + 0x4c;
  if (piVar1 != param_1 + 0x4c) {
    uVar2 = param_1[0x4d];
    if ((int)uVar2 < 1) {
      pvVar3 = (void *)*piVar1;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar12 = param_1[0x4c];
      if (uVar2 != in_ECX[0x4d]) {
        pvVar3 = (void *)*piVar1;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
        in_ECX[0x4d] = uVar2;
        uVar10 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 4);
        puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar10) | uVar10 + 4,&DAT_011e86e0);
        if (puVar8 == (uint *)0x0) {
          puVar8 = (uint *)0x0;
        }
        else {
          *puVar8 = uVar2;
          puVar8 = puVar8 + 1;
          _eh_vector_constructor_iterator_
                    (puVar8,4,uVar2,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        *piVar1 = (int)puVar8;
      }
      param_1 = (undefined4 *)0x0;
      if (0 < (int)in_ECX[0x4d]) {
        do {
          piVar11 = (int *)(*piVar1 + (int)param_1 * 4);
          if ((*piVar11 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar11 + -4)), LVar7 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar11 + -4,DAT_011e86d8);
          }
          iVar4 = *(int *)((int)param_1 * 4 + iVar12);
          *piVar11 = iVar4;
          if (iVar4 != 0) {
            InterlockedIncrement((LONG *)(iVar4 + -4));
          }
          param_1 = (undefined4 *)((int)param_1 + 1);
        } while ((int)param_1 < (int)in_ECX[0x4d]);
      }
    }
  }
  if ((in_ECX[0x4e] != 0) && (LVar7 = InterlockedDecrement((LONG *)(in_ECX[0x4e] + -4)), LVar7 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x4e] + -4,DAT_011e86d8);
  }
  iVar12 = puVar5[0x4e];
  in_ECX[0x4e] = iVar12;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(iVar12 + -4));
  }
  in_ECX[0x4f] = puVar5[0x4f];
  *(undefined1 *)(in_ECX + 0x50) = *(undefined1 *)(puVar5 + 0x50);
  *(undefined1 *)((int)in_ECX + 0x141) = *(undefined1 *)((int)puVar5 + 0x141);
  puVar9 = (undefined1 *)((int)in_ECX + 0x142);
  iVar12 = 2;
  do {
    *puVar9 = puVar9[(int)puVar5 - (int)in_ECX];
    puVar9 = puVar9 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  *(byte *)(in_ECX + 0x51) =
       *(byte *)(in_ECX + 0x51) ^ (*(byte *)(in_ECX + 0x51) ^ *(byte *)(puVar5 + 0x51)) & 1;
  bVar6 = (*(byte *)(puVar5 + 0x51) ^ *(byte *)(in_ECX + 0x51)) & 2 ^ *(byte *)(in_ECX + 0x51);
  *(byte *)(in_ECX + 0x51) = bVar6;
  bVar6 = (*(byte *)(puVar5 + 0x51) ^ bVar6) & 4 ^ bVar6;
  *(byte *)(in_ECX + 0x51) = bVar6;
  bVar6 = (*(byte *)(puVar5 + 0x51) ^ bVar6) & 8 ^ bVar6;
  *(byte *)(in_ECX + 0x51) = bVar6;
  bVar6 = (*(byte *)(puVar5 + 0x51) ^ bVar6) & 0x10 ^ bVar6;
  *(byte *)(in_ECX + 0x51) = bVar6;
  bVar6 = (*(byte *)(puVar5 + 0x51) ^ bVar6) & 0x20 ^ bVar6;
  *(byte *)(in_ECX + 0x51) = bVar6;
  bVar6 = (*(byte *)(puVar5 + 0x51) ^ bVar6) & 0x40 ^ bVar6;
  *(byte *)(in_ECX + 0x51) = bVar6;
  *(byte *)(in_ECX + 0x51) = (*(byte *)(puVar5 + 0x51) ^ bVar6) & 0x7f ^ *(byte *)(puVar5 + 0x51);
  return;
}



// 00458d60  FUN_00458d60

void FUN_00458d60(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5
                 ,int param_6,code *param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *local_1c;
  int local_14 [5];
  
  iVar3 = param_4 + param_5;
  while( true ) {
    if (iVar3 == 2) {
      cVar2 = (*param_7)();
      if (cVar2 == '\0') {
        return;
      }
      uVar1 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar1;
      return;
    }
    if ((param_4 <= param_5) && (iVar3 = FUN_00457070(), param_4 <= iVar3)) break;
    iVar3 = FUN_00457070();
    if (param_5 <= iVar3) {
      (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
      FUN_00457de0(local_14,param_2,param_3);
      if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      FUN_00457270(param_1,param_2);
      return;
    }
    if (param_5 < param_4) {
      iVar6 = param_4 / 2;
      local_1c = param_1 + iVar6;
      puVar4 = (undefined4 *)FUN_00455f00();
      iVar3 = (int)puVar4 - (int)param_2 >> 2;
    }
    else {
      iVar3 = param_5 / 2;
      puVar4 = param_2 + iVar3;
      local_1c = (undefined4 *)FUN_00455f60();
      iVar6 = (int)local_1c - (int)param_1 >> 2;
    }
    param_4 = param_4 - iVar6;
    puVar5 = (undefined4 *)FUN_00457ec0(local_1c);
    FUN_00458d60(param_1,local_1c,puVar5,iVar6,iVar3,param_6,param_7);
    param_5 = param_5 - iVar3;
    iVar3 = param_4 + param_5;
    param_2 = puVar4;
    param_1 = puVar5;
  }
  (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
  FUN_00457de0(local_14,param_1,param_2);
  if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  FUN_00457e50(**(undefined4 **)(param_6 + 0x10));
  return;
}



// 00458fd0  FUN_00458fd0

undefined4
FUN_00458fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cd48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00458120(param_1,param_2,param_3,param_4,param_5);
  if (param_6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return param_1;
}



// 00459080  FUN_00459080

undefined4 FUN_00459080(void)

{
  int in_ECX;
  
  FUN_00458270();
  *(undefined1 *)(in_ECX + 0x44) = 1;
  return 0;
}



// 004590d0  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined4 *in_ECX;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint *local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined **local_70;
  undefined1 local_6c;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined8 local_2a;
  undefined8 local_22;
  undefined8 local_1a;
  undefined8 local_12;
  undefined4 local_a;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_80;
  local_2a = *(undefined8 *)(param_1 + 0x10);
  local_a = *(undefined4 *)(param_1 + 0x30);
  local_22 = *(undefined8 *)(param_1 + 0x18);
  local_1a = *(undefined8 *)(param_1 + 0x20);
  local_12 = *(undefined8 *)(param_1 + 0x28);
  local_70 = vftable;
  local_2c = 0;
  local_2b = 0;
  local_6c = 0;
  local_80 = (uint *)0x0;
  FUN_0042ed30(&local_70,&local_80,&DAT_010f55fc);
  *in_ECX = *(undefined4 *)(param_1 + 8);
  in_ECX[1] = *(undefined4 *)(param_1 + 0xc);
  cVar4 = FUN_00466dc0();
  puVar6 = &DAT_00f0d35c;
  if (cVar4 == '\0') {
    puVar6 = *(undefined2 **)(param_1 + 0xa8);
  }
  std::bad_alloc::ctor_dtor(puVar6);
  *(undefined1 *)(in_ECX + 5) = 0;
  local_74 = param_1 + 0x44;
  *(undefined8 *)(in_ECX + 0x15) = *(undefined8 *)(param_1 + 0x88);
  *(undefined2 *)(in_ECX + 0x17) = *(undefined2 *)(param_1 + 0x90);
  *(undefined8 *)((int)in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x92);
  *(undefined8 *)((int)in_ECX + 0x66) = *(undefined8 *)(param_1 + 0x9a);
  *(undefined2 *)((int)in_ECX + 0x6e) = *(undefined2 *)(param_1 + 0xa2);
  std::bad_alloc::ctor_dtor(&DAT_00f19e34);
  std::bad_alloc::ctor_dtor(&DAT_00f19e34);
  if (*(uint *)(param_1 + 0x274) < *(uint *)(param_1 + 0x270)) {
    local_7c = *(int *)(param_1 + 0x1f0 + *(uint *)(param_1 + 0x274) * 4);
    local_78 = local_7c >> 0x1f;
    piVar11 = &local_7c;
    (**(code **)(*DAT_01277b7c + 0x90))(piVar11);
    local_80 = (uint *)FUN_00744dc0(piVar11);
    if (local_80 != (uint *)0x0) {
      uVar7 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar7);
      uVar7 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar7);
    }
  }
  piVar11 = in_ECX + 0x4c;
  if (piVar11 != (int *)(param_1 + 0xb4)) {
    uVar1 = *(uint *)(param_1 + 0xb8);
    if ((int)uVar1 < 1) {
      pvVar2 = (void *)*piVar11;
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
    }
    else {
      local_7c = *(int *)(param_1 + 0xb4);
      if (uVar1 != in_ECX[0x4d]) {
        pvVar2 = (void *)*piVar11;
        if (pvVar2 != (void *)0x0) {
          local_80 = (uint *)((int)pvVar2 + -4);
          _eh_vector_destructor_iterator_(pvVar2,4,*local_80,thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_80,DAT_011e86d8);
        }
        in_ECX[0x4d] = uVar1;
        uVar9 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
        local_80 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
        if (local_80 == (uint *)0x0) {
          local_80 = (uint *)0x0;
        }
        else {
          *local_80 = uVar1;
          local_80 = local_80 + 1;
          _eh_vector_constructor_iterator_
                    (local_80,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        *piVar11 = (int)local_80;
      }
      local_80 = (uint *)0x0;
      if (0 < (int)in_ECX[0x4d]) {
        do {
          piVar10 = (int *)(*piVar11 + (int)local_80 * 4);
          if ((*piVar10 != 0) && (LVar8 = InterlockedDecrement((LONG *)(*piVar10 + -4)), LVar8 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar10 + -4,DAT_011e86d8);
          }
          iVar3 = *(int *)((int)local_80 * 4 + local_7c);
          *piVar10 = iVar3;
          if (iVar3 != 0) {
            InterlockedIncrement((LONG *)(iVar3 + -4));
          }
          local_80 = (uint *)((int)local_80 + 1);
        } while ((int)local_80 < (int)in_ECX[0x4d]);
      }
    }
  }
  if ((in_ECX[0x4e] != 0) && (LVar8 = InterlockedDecrement((LONG *)(in_ECX[0x4e] + -4)), LVar8 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x4e] + -4,DAT_011e86d8);
  }
  iVar3 = *(int *)(param_1 + 0xa4);
  in_ECX[0x4e] = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  *(undefined1 *)(in_ECX + 0x50) = *(undefined1 *)(param_1 + 0x34);
  *(undefined1 *)((int)in_ECX + 0x141) = *(undefined1 *)(param_1 + 0x3c);
  *(undefined1 *)((int)in_ECX + 0x142) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined1 *)((int)in_ECX + 0x143) = *(undefined1 *)(param_1 + 0xb1);
  *(byte *)(in_ECX + 0x51) =
       *(byte *)(in_ECX + 0x51) ^ (*(byte *)(param_1 + 0xb2) >> 1 ^ *(byte *)(in_ECX + 0x51)) & 1;
  bVar5 = (*(byte *)(param_1 + 0xb2) >> 1 ^ *(byte *)(in_ECX + 0x51)) & 2 ^ *(byte *)(in_ECX + 0x51)
  ;
  *(byte *)(in_ECX + 0x51) = bVar5;
  bVar5 = (*(byte *)(param_1 + 0xb2) >> 1 ^ bVar5) & 4 ^ bVar5;
  *(byte *)(in_ECX + 0x51) = bVar5;
  *(byte *)(in_ECX + 0x51) = (*(byte *)(param_1 + 0xb2) >> 1 ^ bVar5) & 8 ^ bVar5;
  cVar4 = FUN_00466dc0();
  *(byte *)(in_ECX + 0x51) =
       *(byte *)(in_ECX + 0x51) ^ ((cVar4 == '\0') << 4 ^ *(byte *)(in_ECX + 0x51)) & 0x10;
  *(byte *)(in_ECX + 0x51) =
       ((*(int *)(param_1 + 4) == 1) << 5 ^ *(byte *)(in_ECX + 0x51)) & 0x20 ^
       *(byte *)(in_ECX + 0x51);
  cVar4 = FUN_004531a0(&PTR_vftable_010f0528);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0x3f | cVar4 << 7 | 0x40;
  __security_check_cookie(local_4 ^ (uint)&local_80);
  return;
}



// 00459500  FUN_00459500

undefined4 * FUN_00459500(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  undefined1 auStackY_c8 [128];
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cd78;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0;
  if (*(int *)(in_ECX + 0x28) == 0) {
    if (*(int *)(in_ECX + 0x24) != 0) {
      FUN_00458450();
    }
  }
  else if (*(int *)(*(int *)(in_ECX + 0x28) + 4) == 0) {
    piVar1 = (int *)(in_ECX + 0x2c);
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x2c)) {
      local_2c = 0;
      do {
        local_28 = (uint)*(ushort *)(*(int *)(in_ECX + 0x28) + 0x16 + local_2c);
        if ((*(byte *)(*(int *)(in_ECX + 0x28) + local_2c + 8) & 2) == 0) {
          local_28 = 9999;
        }
        puVar5 = (uint *)(*(int *)(in_ECX + 0x34) + iVar8 * 8);
        local_24 = FUN_00455990(puVar5);
        uVar2 = *(uint *)(in_ECX + 4);
        if (local_24 == uVar2) {
LAB_004595ba:
          local_20 = uVar2;
          puVar5 = &local_20;
        }
        else {
          if ((puVar5[1] < *(uint *)(local_24 + 0x14)) ||
             ((puVar5[1] <= *(uint *)(local_24 + 0x14) && (*puVar5 < *(uint *)(local_24 + 0x10)))))
          goto LAB_004595ba;
          puVar5 = &local_24;
        }
        if ((*puVar5 != uVar2) && (puVar5 = (uint *)(*puVar5 + 0x18), puVar5 != (uint *)0x0)) {
          *puVar5 = local_28;
        }
        local_2c = local_2c + 0x18;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *piVar1);
    }
    Ordinal_72(*(undefined4 *)(in_ECX + 0x28),uVar4);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    uStack_4 = 0;
    FUN_00458360(piVar1);
    if (*(int *)(in_ECX + 0x30) < 0) {
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
    if (*(int *)(in_ECX + 0x38) < 0) {
      local_20 = *(uint *)(in_ECX + 0x30);
      iVar8 = *piVar1;
      if (local_20 != *(uint *)(in_ECX + 0x38)) {
        if ((int)local_20 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)local_20 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)local_20 * 8),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar3 = *(int *)(in_ECX + 0x38);
          if (iVar8 < *(int *)(in_ECX + 0x38)) {
            iVar3 = iVar8;
          }
          while (iVar3 != 0) {
            iVar8 = *(int *)(in_ECX + 0x34);
            iVar7 = iVar3 + -1;
            *(undefined4 *)(iVar6 + iVar7 * 8) = *(undefined4 *)(iVar8 + -8 + iVar3 * 8);
            *(undefined4 *)(iVar6 + 4 + iVar7 * 8) = *(undefined4 *)(iVar8 + 4 + iVar7 * 8);
            iVar3 = iVar7;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar6;
        *(uint *)(in_ECX + 0x38) = local_20;
      }
    }
    *piVar1 = 0;
    param_1[1] = uStack_18;
    *param_1 = uStack_1c;
    FUN_00457810(aiStack_14);
    if (aiStack_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(aiStack_14[0],DAT_011e86d8);
    }
    ExceptionList = local_c;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  ExceptionList = local_c;
  return param_1;
}



// 00459700  FUN_00459700

void FUN_00459700(uint param_1)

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
  if ((int)&DAT_012f684b - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= (int)&DAT_012f684b - uVar5)) {
    uVar6 = uVar5;
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc);
  _Dst = (undefined4 *)std::bad_alloc::ctor_dtor(uVar2 + uVar6,0);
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
    pvVar1 = (void *)(*(int *)(in_ECX + 4) + param_1 * 4);
    iVar4 = (*(int *)(in_ECX + 4) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    uVar5 = param_1;
    if (param_1 == 0) goto LAB_0045982e;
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
    if (uVar5 == 0) goto LAB_0045982e;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_0045982e:
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  *(undefined4 **)(in_ECX + 4) = _Dst;
  return;
}



// 00459860  FUN_00459860

undefined4 * FUN_00459860(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_00454520();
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
      FUN_004117c0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00454360(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004599e2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004599e2:
  puVar4 = (undefined4 *)FUN_00458870(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00459b40  FUN_00459b40

void FUN_00459b40(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_stack_00000020;
  int in_stack_00000024;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cda8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  iVar2 = param_1;
  if (in_stack_00000020 * 2 <= in_stack_00000024) {
    do {
      iVar1 = iVar2 + in_stack_00000020 * 4;
      param_1 = iVar1 + in_stack_00000020 * 4;
      FUN_00458fd0(local_20,iVar2,iVar1,iVar1,param_1);
      if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      in_stack_00000024 = in_stack_00000024 + in_stack_00000020 * -2;
      iVar2 = param_1;
    } while (in_stack_00000020 * 2 <= in_stack_00000024);
  }
  if (in_stack_00000020 < in_stack_00000024) {
    iVar2 = param_1 + in_stack_00000020 * 4;
    FUN_00458fd0(local_20,param_1,iVar2,iVar2,param_2);
  }
  else {
    FUN_00457de0(local_20,param_1);
  }
  if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return;
}



// 00459c90  FUN_00459c90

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



// 00459e00  FUN_00459e00

void FUN_00459e00(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_00459700(1);
  }
  uVar2 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) == 0) {
    uVar1 = std::bad_alloc::ctor_dtor(1,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar2 * 4) = uVar1;
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) != 0) {
    Netlib::Moniker::ctor_dtor(param_1);
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 00459e60  FUN_00459e60

void FUN_00459e60(void)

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



// 00459e90  FUN_00459e90

int FUN_00459e90(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_00455990(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_00459860(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 00459ef0  FUN_00459ef0

int FUN_00459ef0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  
  iVar1 = *in_ECX;
  iVar6 = iVar1 + 1;
  if (in_ECX[1] < iVar6) {
    in_ECX[1] = iVar6;
  }
  if ((in_ECX[3] < iVar6) && (uVar2 = in_ECX[1], uVar2 != in_ECX[3])) {
    if ((int)uVar2 < 1) {
      pvVar3 = (void *)in_ECX[2];
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x148 >> 0x20) != 0) |
              (uint)((ulonglong)uVar2 * 0x148);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar4 + 1;
        *puVar4 = uVar2;
        _eh_vector_constructor_iterator_(puVar7,0x148,uVar2,Netlib::KeyPair::ctor_dtor,FUN_00419610)
        ;
      }
      if (in_ECX[2] != 0) {
        iVar6 = iVar1;
        if (in_ECX[3] <= iVar1) {
          iVar6 = in_ECX[3];
        }
        if (iVar6 != 0) {
          iVar8 = iVar6 * 0x148;
          do {
            iVar8 = iVar8 + -0x148;
            iVar6 = iVar6 + -1;
            FUN_00458980(in_ECX[2] + iVar8);
          } while (iVar6 != 0);
        }
        pvVar3 = (void *)in_ECX[2];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)puVar7;
    }
    in_ECX[3] = uVar2;
  }
  *in_ECX = iVar1 + 1;
  FUN_00458980(param_1);
  return iVar1;
}



// 0045a050  FUN_0045a050

void FUN_0045a050(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cdd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00459b40(param_1,param_2);
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return;
}



// 0045a0f0  FUN_0045a0f0

void FUN_0045a0f0(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0045a140  FUN_0045a140

void FUN_0045a140(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = param_3;
  if (0x1f < (int)param_3) {
    uVar2 = param_3 >> 5;
    do {
      FUN_00457d30();
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_00457d30();
  iVar3 = 0x20;
  if (0x20 < (int)param_3) {
    do {
      (*(undefined4 **)(param_4 + 0x10))[1] = **(undefined4 **)(param_4 + 0x10);
      FUN_0045a050(param_1,param_2);
      param_3 = param_3 & 0xffffff00;
      FUN_00458070(**(undefined4 **)(param_4 + 0x10),(*(undefined4 **)(param_4 + 0x10))[1],param_1,
                   iVar3 * 2,uVar1,param_5,param_3);
      iVar3 = iVar3 * 4;
    } while (iVar3 < (int)uVar1);
  }
  return;
}



// 0045a200  FUN_0045a200

void FUN_0045a200(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  return;
}



// 0045a250  FUN_0045a250

undefined4 FUN_0045a250(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_e0;
  int local_dc;
  undefined1 local_d8 [216];
  
  local_dc = FUN_00455990(param_1);
  iVar1 = *(int *)(in_ECX + 4);
  if (local_dc != iVar1) {
    if ((*(uint *)(local_dc + 0x14) <= param_1[1]) &&
       ((*(uint *)(local_dc + 0x14) < param_1[1] || (*(uint *)(local_dc + 0x10) <= *param_1)))) {
      piVar2 = &local_dc;
      goto LAB_0045a291;
    }
  }
  local_e0 = iVar1;
  piVar2 = &local_e0;
LAB_0045a291:
  if ((*piVar2 == iVar1) || (puVar3 = (undefined4 *)(*piVar2 + 0x18), puVar3 == (undefined4 *)0x0))
  {
    uVar4 = Netlib::KeyPair::ctor_dtor(local_d8,param_1);
    FUN_00459e00(uVar4);
    puVar3 = (undefined4 *)FUN_00459e90(param_1);
    *puVar3 = 9999;
    return 9999;
  }
  return *puVar3;
}



// 0045a2e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  LONG LVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 local_17c;
  int local_178;
  uint local_174;
  int local_170;
  int *local_16c;
  int *local_168;
  undefined **local_164;
  int local_160;
  undefined1 local_158 [8];
  int local_150;
  int local_14c;
  undefined **local_148;
  undefined1 local_144;
  undefined1 local_104;
  undefined1 local_fa;
  undefined **local_e8;
  undefined1 local_e4;
  undefined **local_a4;
  undefined1 local_a0;
  undefined1 local_60;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ce16;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_17c;
  uVar6 = DAT_01106d90 ^ (uint)(local_158 + -0x34);
  ExceptionList = &local_c;
  puVar13 = (uint *)0x0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  local_16c = param_1;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_17c = *(uint *)(DAT_01279fd8 + 0x20);
    uVar7 = FUN_00737990(&local_17c);
    *(undefined4 *)(in_ECX + 0x40) = uVar7;
  }
  if (*(int *)(in_ECX + 0xc) < 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  if ((int)*(uint *)(in_ECX + 0x14) < 0) {
    uVar2 = *(uint *)(in_ECX + 0xc);
    local_17c = *(uint *)(in_ECX + 8);
    local_174 = uVar2;
    if (uVar2 != *(uint *)(in_ECX + 0x14)) {
      if ((int)uVar2 < 1) {
        pvVar3 = *(void **)(in_ECX + 0x10);
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      else {
        uVar11 = -(uint)((int)((ulonglong)uVar2 * 0x148 >> 0x20) != 0) |
                 (uint)((ulonglong)uVar2 * 0x148);
        puVar8 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar11) | uVar11 + 4,&DAT_011e86e0,uVar6);
        if (puVar8 == (uint *)0x0) {
          puVar13 = (uint *)0x0;
        }
        else {
          puVar13 = puVar8 + 1;
          *puVar8 = uVar2;
          _eh_vector_constructor_iterator_
                    (puVar13,0x148,uVar2,Netlib::KeyPair::ctor_dtor,FUN_00419610);
        }
        if (*(int *)(in_ECX + 0x10) != 0) {
          uVar6 = *(uint *)(in_ECX + 0x14);
          if ((int)local_17c < (int)*(uint *)(in_ECX + 0x14)) {
            uVar6 = local_17c;
          }
          if (uVar6 != 0) {
            iVar14 = uVar6 * 0x148;
            do {
              iVar14 = iVar14 + -0x148;
              uVar6 = uVar6 - 1;
              FUN_00458980(*(int *)(in_ECX + 0x10) + iVar14);
            } while (uVar6 != 0);
          }
          pvVar3 = *(void **)(in_ECX + 0x10);
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
          }
        }
      }
      *(uint **)(in_ECX + 0x10) = puVar13;
      *(uint *)(in_ECX + 0x14) = local_174;
      param_1 = local_16c;
    }
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar14 = *(int *)(in_ECX + 0x40);
  if (iVar14 == 0) {
LAB_0045a77e:
    local_174 = 0;
    if (0 < param_1[1]) {
      local_170 = 0;
      do {
        local_150 = 0;
        local_14c = 0;
        local_144 = 0;
        local_148 = Netlib::KeyPair::vftable;
        local_104 = 1;
        local_fa = 1;
        local_e4 = 0;
        local_e8 = Netlib::NetworkTrunkPortAddress::vftable;
        local_a4 = Netlib::NetworkAddress::vftable;
        local_60 = 1;
        local_a0 = 0;
        local_38 = 4;
        local_34 = 0x80000000;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_4 = 1;
        Netlib::NetworkAddress::ctor_dtor(*param_1 + local_170);
        if ((local_14c != 0) &&
           (LVar10 = InterlockedDecrement((LONG *)(local_14c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_14c + -4,DAT_011e86d8);
        }
        local_14c = local_150;
        if (local_150 != 0) {
          InterlockedIncrement((LONG *)(local_150 + -4));
        }
        FUN_00468f90();
        cVar5 = FUN_00466dc0();
        if ((cVar5 != '\0') || (iVar14 = FUN_00455530(in_ECX + 0x34,0), iVar14 != -1)) {
          local_1c = FUN_0045a250(local_158);
          local_178 = *(int *)(in_ECX + 8);
          iVar14 = local_178 + 1;
          if (*(int *)(in_ECX + 0xc) < iVar14) {
            *(int *)(in_ECX + 0xc) = iVar14;
          }
          if (*(int *)(in_ECX + 0x14) < iVar14) {
            local_17c = *(uint *)(in_ECX + 0xc);
            if (local_17c != *(uint *)(in_ECX + 0x14)) {
              if ((int)local_17c < 1) {
                pvVar3 = *(void **)(in_ECX + 0x10);
                if (pvVar3 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
                  FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
                }
                *(undefined4 *)(in_ECX + 0x10) = 0;
              }
              else {
                uVar6 = -(uint)((int)((ulonglong)local_17c * 0x148 >> 0x20) != 0) |
                        (uint)((ulonglong)local_17c * 0x148);
                puVar13 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
                if (puVar13 == (uint *)0x0) {
                  puVar8 = (uint *)0x0;
                }
                else {
                  puVar8 = puVar13 + 1;
                  *puVar13 = local_17c;
                  _eh_vector_constructor_iterator_
                            (puVar8,0x148,local_17c,Netlib::KeyPair::ctor_dtor,FUN_00419610);
                }
                if (*(int *)(in_ECX + 0x10) != 0) {
                  iVar14 = *(int *)(in_ECX + 0x14);
                  if (local_178 < *(int *)(in_ECX + 0x14)) {
                    iVar14 = local_178;
                  }
                  if (iVar14 != 0) {
                    iVar12 = iVar14 * 0x148;
                    do {
                      iVar12 = iVar12 + -0x148;
                      iVar14 = iVar14 + -1;
                      FUN_00458980(*(int *)(in_ECX + 0x10) + iVar12);
                    } while (iVar14 != 0);
                  }
                  pvVar3 = *(void **)(in_ECX + 0x10);
                  if (pvVar3 != (void *)0x0) {
                    _eh_vector_destructor_iterator_
                              (pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
                    FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
                  }
                }
                *(uint **)(in_ECX + 0x10) = puVar8;
              }
              *(uint *)(in_ECX + 0x14) = local_17c;
              param_1 = local_16c;
            }
          }
          *(int *)(in_ECX + 8) = local_178 + 1;
          FUN_00458980(local_158);
        }
        local_4 = 0xffffffff;
        FUN_00419610();
        local_170 = local_170 + 0x280;
        local_174 = local_174 + 1;
      } while ((int)local_174 < param_1[1]);
    }
  }
  else {
    if (*(int *)(in_ECX + 0x30) == 2) {
      local_168 = (int *)(iVar14 + 0x110);
    }
    else {
      if (*(int *)(in_ECX + 0x30) != 1) goto LAB_0045a77e;
      local_168 = (int *)(iVar14 + 0x108);
    }
    local_17c = local_168[1] + -1;
    if (-1 < (int)local_17c) {
      local_178 = local_17c * 0x10;
      do {
        piVar9 = local_168;
        iVar14 = local_178;
        Netlib::KeyPair::ctor_dtor();
        iVar12 = 0;
        local_4 = 0;
        if (0 < local_16c[1]) {
          local_164 = *(undefined ***)(iVar14 + *piVar9);
          local_160 = *(int *)(iVar14 + 4 + *piVar9);
          piVar9 = (int *)(*local_16c + 8);
          do {
            if (((undefined **)*piVar9 == local_164) && (piVar9[1] == local_160)) {
              if (iVar12 != -1) {
                Netlib::NetworkAddress::ctor_dtor(iVar12 * 0x280 + *local_16c);
                local_1c = FUN_0045a250(local_158);
                goto LAB_0045a55e;
              }
              break;
            }
            iVar12 = iVar12 + 1;
            piVar9 = piVar9 + 0xa0;
          } while (iVar12 < local_16c[1]);
        }
        puVar1 = (undefined4 *)(*local_168 + local_178);
        FUN_00456270(*puVar1,puVar1[1],puVar1 + 2);
LAB_0045a55e:
        if ((local_14c != 0) &&
           (LVar10 = InterlockedDecrement((LONG *)(local_14c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_14c + -4,DAT_011e86d8);
        }
        local_14c = local_150;
        if (local_150 != 0) {
          InterlockedIncrement((LONG *)(local_150 + -4));
        }
        FUN_00468f90();
        cVar5 = FUN_00466dc0();
        if ((cVar5 != '\0') || (iVar14 = FUN_00455530(in_ECX + 0x34,0), iVar14 != -1)) {
          local_170 = *(int *)(in_ECX + 8);
          iVar14 = local_170 + 1;
          if (*(int *)(in_ECX + 0xc) < iVar14) {
            *(int *)(in_ECX + 0xc) = iVar14;
          }
          if ((*(int *)(in_ECX + 0x14) < iVar14) &&
             (local_174 = *(uint *)(in_ECX + 0xc), local_174 != *(uint *)(in_ECX + 0x14))) {
            if ((int)local_174 < 1) {
              pvVar3 = *(void **)(in_ECX + 0x10);
              if (pvVar3 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
                FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
              }
              *(undefined4 *)(in_ECX + 0x10) = 0;
            }
            else {
              uVar6 = -(uint)((int)((ulonglong)local_174 * 0x148 >> 0x20) != 0) |
                      (uint)((ulonglong)local_174 * 0x148);
              puVar13 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
              if (puVar13 == (uint *)0x0) {
                puVar8 = (uint *)0x0;
              }
              else {
                puVar8 = puVar13 + 1;
                *puVar13 = local_174;
                _eh_vector_constructor_iterator_
                          (puVar8,0x148,local_174,Netlib::KeyPair::ctor_dtor,FUN_00419610);
              }
              if (*(int *)(in_ECX + 0x10) != 0) {
                iVar14 = *(int *)(in_ECX + 0x14);
                if (local_170 < *(int *)(in_ECX + 0x14)) {
                  iVar14 = local_170;
                }
                if (iVar14 != 0) {
                  iVar12 = iVar14 * 0x148;
                  do {
                    iVar12 = iVar12 + -0x148;
                    iVar14 = iVar14 + -1;
                    FUN_00458980(*(int *)(in_ECX + 0x10) + iVar12);
                  } while (iVar14 != 0);
                }
                pvVar3 = *(void **)(in_ECX + 0x10);
                if (pvVar3 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
                  FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
                }
              }
              *(uint **)(in_ECX + 0x10) = puVar8;
            }
            *(uint *)(in_ECX + 0x14) = local_174;
          }
          *(int *)(in_ECX + 8) = local_170 + 1;
          FUN_00458980(local_158);
        }
        local_4 = 0xffffffff;
        FUN_00419610();
        local_17c = local_17c + -1;
        local_178 = local_178 + -0x10;
      } while (-1 < (int)local_17c);
      param_1 = local_16c;
    }
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(int *)(in_ECX + 0x28) = param_1[1];
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  iVar14 = 0;
  if (0 < param_1[1]) {
    iVar12 = 0;
    do {
      if (*(int *)(iVar12 + 4 + *param_1) == 1) {
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
      }
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + 0x280;
    } while (iVar14 < param_1[1]);
  }
  local_17c = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 0x1c) < (int)local_17c) {
    *(uint *)(in_ECX + 0x1c) = local_17c;
  }
  if (*(int *)(in_ECX + 0x24) < (int)local_17c) {
    uVar6 = *(uint *)(in_ECX + 0x1c);
    iVar14 = *(int *)(in_ECX + 0x18);
    if (uVar6 != *(uint *)(in_ECX + 0x24)) {
      if ((int)uVar6 < 1) {
        uVar7 = *(undefined4 *)(in_ECX + 0x20);
      }
      else {
        iVar12 = FUN_004665d0(-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar6 * 4),DAT_011e86e0);
        if (iVar12 == 0) {
          std::exception::exception((exception *)&local_164,&PTR_s_bad_allocation_010f0510,1);
          local_164 = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_164,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x20) == 0) {
          *(int *)(in_ECX + 0x20) = iVar12;
          *(uint *)(in_ECX + 0x24) = uVar6;
          goto LAB_0045ab3c;
        }
        iVar4 = *(int *)(in_ECX + 0x24);
        if (iVar14 < *(int *)(in_ECX + 0x24)) {
          iVar4 = iVar14;
        }
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)(iVar12 + (iVar4 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x20) + -4 + iVar4 * 4);
        }
        uVar7 = *(undefined4 *)(in_ECX + 0x20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uVar7,DAT_011e86d8);
    }
  }
LAB_0045ab3c:
  *(uint *)(in_ECX + 0x18) = local_17c;
  iVar14 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    iVar12 = 0;
    do {
      *(int *)(*(int *)(in_ECX + 0x20) + iVar14 * 4) = *(int *)(in_ECX + 0x10) + iVar12;
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + 0x148;
    } while (iVar14 < *(int *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_17c);
  return;
}



// 0045ab90  FUN_0045ab90

uint FUN_0045ab90(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  uint local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ce58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00459500(local_1c);
  iVar5 = 0;
  local_4 = 0;
  if (local_1c[0] == 0) {
    uVar3 = 0;
    if (local_14 == 0) goto LAB_0045ac44;
  }
  else {
    uVar3 = local_1c[0];
    if (0 < (int)local_1c[0]) {
      do {
        uVar3 = 0;
        if (0 < *(int *)(in_ECX + 0x18)) {
          piVar4 = *(int **)(in_ECX + 0x20);
          do {
            if ((*(int *)*piVar4 == *(int *)(local_14 + iVar5 * 8)) &&
               (((int *)*piVar4)[1] == *(int *)(local_14 + 4 + iVar5 * 8))) {
              if (uVar3 != 0xffffffff) {
                iVar2 = *(int *)(in_ECX + 0x20);
                iVar1 = uVar3 * 4;
                uVar3 = FUN_0045a250(*(undefined4 *)(iVar2 + uVar3 * 4));
                *(uint *)(*(int *)(iVar2 + iVar1) + 0x13c) = uVar3;
              }
              break;
            }
            uVar3 = uVar3 + 1;
            piVar4 = piVar4 + 1;
          } while ((int)uVar3 < *(int *)(in_ECX + 0x18));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_1c[0]);
    }
    if (local_14 == 0) {
LAB_0045ac44:
      ExceptionList = local_c;
      return uVar3 & 0xffffff00;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(local_14,DAT_011e86d8);
}



// 0045ac80  FUN_0045ac80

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



// 0045ad40  FUN_0045ad40

void FUN_0045ad40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ce88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = param_2 - param_1 >> 2;
  local_14 = (iVar1 + 1) / 2;
  local_10 = &local_20;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  FUN_0045ac80(param_1,param_2,iVar1,local_10,param_5,DAT_01106d90 ^ (int)register0x00000010 - 0x2cU
              );
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0045ae00  FUN_0045ae00

void FUN_0045ae00(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int aiStack_8 [2];
  
  if (*(int *)(in_ECX + 8) < 2) {
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    iVar2 = 0;
    do {
      *(int *)(*(int *)(in_ECX + 0x20) + iVar1 * 4) = *(int *)(in_ECX + 0x10) + iVar2;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x148;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  iVar1 = iVar2 + *(int *)(in_ECX + 0x18) * 4;
  if (*(char *)(in_ECX + 0x3c) == '\0') {
    switch(*(undefined4 *)(in_ECX + 0x38)) {
    default:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453c80;
      break;
    case 1:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453cd0;
      break;
    case 2:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453d50;
      break;
    case 3:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453dc0;
      break;
    case 4:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453e60;
      break;
    case 5:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453e10;
    }
  }
  else {
    switch(*(undefined4 *)(in_ECX + 0x38)) {
    default:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453a20;
      break;
    case 1:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453a70;
      break;
    case 2:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453af0;
      break;
    case 3:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453b60;
      break;
    case 4:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453c00;
      break;
    case 5:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453bb0;
    }
  }
  FUN_0045ad40(iVar2,iVar1,0,0,puVar5);
LAB_0045af02:
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar3 = 0;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      if (1 < iVar3) break;
      iVar4 = *(int *)(*(int *)(in_ECX + 0x20) + iVar1 * 4);
      if ((*(byte *)(iVar4 + 0x144) & 0x20) != 0) {
        aiStack_8[iVar3] = iVar4;
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (iVar3 < iVar2) {
    iVar1 = iVar1 + -1;
    iVar2 = iVar3 + -1;
    if (-1 < iVar1) {
      iVar4 = iVar1 * 4;
      do {
        if ((iVar2 < 0) || (*(int *)(*(int *)(in_ECX + 0x20) + iVar1 * 4) != aiStack_8[iVar2])) {
          *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x20)) =
               *(undefined4 *)(*(int *)(in_ECX + 0x20) + iVar1 * 4);
          iVar4 = iVar4 + -4;
        }
        else {
          iVar2 = iVar2 + -1;
        }
        iVar1 = iVar1 + -1;
      } while (-1 < iVar1);
    }
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        *(int *)(*(int *)(in_ECX + 0x20) + iVar1 * 4) = aiStack_8[iVar1];
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
  }
  return;
}



// 0045afc0  FUN_0045afc0

undefined4 FUN_0045afc0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar3 = FUN_0045ab90();
  if ((cVar3 == '\0') || (*(int *)(in_ECX + 0x38) != 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  *(byte *)(in_ECX + 0x45) = *(byte *)(in_ECX + 0x45) | bVar4;
  if ((*(char *)(in_ECX + 0x44) != '\0') || (*(char *)(in_ECX + 0x45) != '\0')) {
    iVar5 = FUN_00453690(*(undefined4 *)(in_ECX + 4));
    iVar7 = DAT_01942c08;
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    if ((iVar5 < 0) || (*(int *)(in_ECX + 8) <= iVar5)) {
      bVar2 = false;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + iVar5 * 4);
      local_8 = *puVar1;
      local_4 = puVar1[1];
      bVar2 = true;
    }
    if (*(char *)(in_ECX + 0x44) != '\0') {
      lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01942c08 + 0x18);
      EnterCriticalSection(lpCriticalSection);
      InterlockedIncrement((LONG *)(iVar7 + 0x30));
      std::bad_alloc::ctor_dtor(iVar7 + 0x50);
      InterlockedDecrement((LONG *)(iVar7 + 0x30));
      LeaveCriticalSection(lpCriticalSection);
      if (*(char *)(in_ECX + 0x46) != '\0') {
        FUN_006f3150(0);
      }
      *(undefined1 *)(in_ECX + 0x44) = 0;
      *(undefined1 *)(in_ECX + 0x45) = 1;
      FUN_00453730(*(undefined4 *)(in_ECX + 4));
      FUN_00453850(*(undefined4 *)(in_ECX + 4));
      FUN_00453820(*(undefined4 *)(in_ECX + 4));
      iVar7 = 0;
      if (0 < *(int *)(in_ECX + 8)) {
        do {
          iVar5 = iVar7;
          uVar6 = FUN_00453700(*(undefined4 *)(in_ECX + 4),iVar7);
          FUN_00b80c4e(uVar6,iVar5);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(in_ECX + 8));
      }
    }
    if (*(char *)(in_ECX + 0x45) != '\0') {
      FUN_0045ae00();
      FUN_00456ab0();
      *(undefined1 *)(in_ECX + 0x45) = 0;
    }
    FUN_00456b30();
    if (bVar2) {
      FUN_00456360(local_8,local_4,in_ECX + 0x18);
    }
    FUN_004536d0(*(undefined4 *)(in_ECX + 4));
  }
  return 0;
}



// 0045b180  CDedicatedServerBrowser::vf12

void CDedicatedServerBrowser::vf12(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  short *psVar6;
  int in_ECX;
  uint uVar7;
  code *pcVar8;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  wchar_t local_28 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cefa;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_2c = 0;
  iVar2 = *(int *)(in_ECX + 0x54);
  iVar1 = FUN_00b8099a(DAT_01106d90 ^ (uint)(local_28 + -0x10));
  if (iVar1 == iVar2) {
    iVar2 = FUN_00453690(*(undefined4 *)(in_ECX + 0x54));
    if (iVar2 < 0) {
      iVar2 = FUN_00453730(*(undefined4 *)(in_ECX + 0x54));
      if (0 < iVar2) {
        FUN_004536d0(*(undefined4 *)(in_ECX + 0x54));
      }
    }
  }
  if (*(char *)(in_ECX + 0x98) != '\0') {
    if (DAT_01942c08 != 0) {
      FUN_006f3150(1);
    }
    iVar2 = DAT_011e7e34;
    if (DAT_011e7e34 != 0) {
      FUN_00458270();
      *(undefined1 *)(iVar2 + 0x44) = 1;
    }
    *(undefined1 *)(in_ECX + 0x98) = 0;
  }
  local_30 = 0;
  local_4 = 0;
  if (DAT_011e7e34 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_011e7e34 + 0x28);
  }
  _itow_s(iVar2,local_28,0xc,10);
  uVar3 = FUN_00467320(local_28);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar4 = (int *)FUN_00455500(&local_38,in_ECX + 0x90,uVar3);
  iVar2 = *piVar4;
  local_30 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  pcVar8 = InterlockedDecrement_exref;
  if (local_38 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_38 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_38 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  if (local_34 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_34 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_34 + -4,DAT_011e86d8);
    }
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x70),iVar2);
  if (DAT_011e7e34 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_011e7e34 + 0x2c);
  }
  _itow_s(iVar1,local_28,0xc,10);
  uVar3 = FUN_00467320(local_28);
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar4 = (int *)FUN_00455500(&local_34,in_ECX + 0x94,uVar3);
  if (iVar2 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar2 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar2 + -4),DAT_011e86d8);
    }
  }
  iVar2 = *piVar4;
  local_30 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  if (local_34 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_34 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_34 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  if (local_38 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_38 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_38 + -4,DAT_011e86d8);
    }
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x74),iVar2);
  if (*(int *)(in_ECX + 0x6c) != 0) {
    psVar6 = (short *)FUN_00453770(*(int *)(in_ECX + 0x6c));
    if (psVar6 == (short *)0x0) {
      uVar3 = FUN_00467320(&DAT_00f0d35c);
      local_4 = 4;
      uVar7 = 2;
    }
    else {
      if ((*psVar6 != 0) && (DAT_011b6409 == '\0')) {
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x24);
        FUN_004537b0(*(undefined4 *)(in_ECX + 0x6c));
        goto LAB_0045b4c6;
      }
      uVar3 = FUN_00467320(psVar6);
      local_4 = CONCAT31(local_4._1_3_,3);
      uVar7 = 1;
    }
    local_2c = uVar7;
    if (DAT_011e7e34 != 0) {
      FUN_00456460(uVar3);
    }
    if ((uVar7 & 2) != 0) {
      uVar7 = uVar7 & 0xfffffffd;
      if (local_34 != 0) {
        LVar5 = InterlockedDecrement((LONG *)(local_34 + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_34 + -4,DAT_011e86d8);
        }
      }
    }
    local_4 = 0;
    if (((uVar7 & 1) != 0) && (local_38 != 0)) {
      LVar5 = InterlockedDecrement((LONG *)(local_38 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_38 + -4,DAT_011e86d8);
      }
    }
    pcVar8 = InterlockedDecrement_exref;
  }
LAB_0045b4c6:
  if (DAT_011e7e34 != 0) {
    FUN_0045afc0();
  }
  if (iVar2 != 0) {
    iVar1 = (*pcVar8)(iVar2 + -4);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_38);
  return;
}



// 0045b510  FUN_0045b510

void FUN_0045b510(void)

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



// 0045b530  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0045b550  FUN_0045b550

void FUN_0045b550(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045b580  FUN_0045b580

void FUN_0045b580(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045b5b0  FUN_0045b5b0

void FUN_0045b5b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045b5e0  FUN_0045b5e0

void FUN_0045b5e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 0045b630  FUN_0045b630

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



// 0045b670  FUN_0045b670

void FUN_0045b670(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b550(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045b6a0  FUN_0045b6a0

undefined4 FUN_0045b6a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0045b5e0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 0045b6e0  FUN_0045b6e0

void FUN_0045b6e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_0045b630(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 0045b720  FUN_0045b720

void FUN_0045b720(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b5b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045b750  FUN_0045b750

void FUN_0045b750(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b580(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045b7b0  FUN_0045b7b0

void FUN_0045b7b0(void)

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



// 0045b810  CDedicatedServerGateway::vf02

void CDedicatedServerGateway::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  DAT_011e8090 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  iVar3 = FUN_00427b20(L"frame_header_text",(undefined4 *)(in_ECX + 0x54));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  iVar3 = FUN_00427b20(L"checkbox_gold",(undefined4 *)(in_ECX + 0x58));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_dummy1",(undefined4 *)(in_ECX + 0x5c));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_dummy2",(undefined4 *)(in_ECX + 0x60));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_dummy3",(undefined4 *)(in_ECX + 100));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x6c);
  iVar3 = FUN_00427b20(L"PasswordEntry",puVar1);
  if (iVar3 < 0) {
    *puVar1 = 0;
  }
  iVar3 = FUN_00427b20(L"txt_Password",(undefined4 *)(in_ECX + 0x68));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD1",(undefined4 *)(in_ECX + 0x70));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD2",(undefined4 *)(in_ECX + 0x74));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD3",(undefined4 *)(in_ECX + 0x78));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD4",(undefined4 *)(in_ECX + 0x7c));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD5",(undefined4 *)(in_ECX + 0x80));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD6",(undefined4 *)(in_ECX + 0x84));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_MOTD7",(undefined4 *)(in_ECX + 0x88));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0;
  }
  iVar3 = FUN_00427b20(L"XboxXButton",(undefined4 *)(in_ECX + 0x8c));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  iVar3 = FUN_00427b20(L"XboxXButtonRemove",(undefined4 *)(in_ECX + 0x90));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  puVar2 = (undefined4 *)(in_ECX + 0x94);
  iVar3 = FUN_00427b20(L"XboxSelectButton",puVar2);
  if (iVar3 < 0) {
    *puVar2 = 0;
  }
  iVar3 = FUN_00427b20(L"CannotFindMsg",(undefined4 *)(in_ECX + 0x98));
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x98) = 0;
  }
  FUN_0045b720(*(undefined4 *)(in_ECX + 0x58));
  FUN_0045b6e0(*puVar1);
  FUN_0045b720(*puVar2);
  *(undefined4 *)(in_ECX + 0x48) = *puVar2;
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0045ba70  CDedicatedServerGateway::vf12

void CDedicatedServerGateway::vf12(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  int in_ECX;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  LONG *lpAddend;
  undefined4 *puVar8;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  wchar_t local_28 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cf58;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_38;
  uVar1 = DAT_01106d90 ^ (uint)(local_28 + -0x10);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x1fd) = 0;
  FUN_0045b6e0(*(undefined4 *)(in_ECX + 0x54),uVar1);
  if (*(char *)(in_ECX + 0x1fc) == '\0') {
    FUN_0045b670(*(undefined4 *)(in_ECX + 0x68));
    FUN_0045b670(*(undefined4 *)(in_ECX + 0x6c));
  }
  else {
    local_2c = 0;
    local_4 = 0;
    FUN_0045b750(*(undefined4 *)(in_ECX + 0x58));
    _itow_s(*(int *)(in_ECX + 0x1c4),local_28,0xc,10);
    pwVar5 = local_28;
    if (*(char *)(in_ECX + 0x1fa) == '\0') {
      pwVar5 = L"???";
    }
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x5c),pwVar5);
    _itow_s(*(int *)(in_ECX + 0x1c8),local_28,0xc,10);
    FUN_00467320(local_28);
    local_4._0_1_ = 1;
    uVar2 = FUN_00467320(&DAT_00f1a264);
    local_4 = CONCAT31(local_4._1_3_,2);
    piVar3 = (int *)FUN_00455500(&local_34,&local_38,uVar2);
    local_2c = *piVar3;
    if (local_2c != 0) {
      InterlockedIncrement((LONG *)(local_2c + -4));
    }
    if (local_34 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_34 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_34 + -4,DAT_011e86d8);
      }
    }
    if (local_30 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_30 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_30 + -4,DAT_011e86d8);
      }
    }
    local_4 = local_4 & 0xffffff00;
    if (local_38 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_38 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_38 + -4,DAT_011e86d8);
      }
    }
    _itow_s(*(int *)(in_ECX + 0x1cc),local_28,0xc,10);
    thunk_FUN_00402130(local_28);
    iVar7 = local_2c;
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),local_2c);
    uVar2 = FUN_00467320(&DAT_00f1a25c);
    local_4._0_1_ = 3;
    uVar2 = FUN_00455500(&local_34,in_ECX + 0x1d0,uVar2);
    local_4 = CONCAT31(local_4._1_3_,4);
    piVar3 = (int *)FUN_00455500(&local_30,uVar2,in_ECX + 0x1d4);
    if (iVar7 != 0) {
      lpAddend = (LONG *)(iVar7 + -4);
      LVar4 = InterlockedDecrement(lpAddend);
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
    iVar7 = *piVar3;
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + -4));
    }
    if (local_30 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_30 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_30 + -4,DAT_011e86d8);
      }
    }
    if (local_34 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_34 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_34 + -4,DAT_011e86d8);
      }
    }
    if (local_38 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_38 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_38 + -4,DAT_011e86d8);
      }
    }
    FUN_00b81a47(*(undefined4 *)(in_ECX + 100),iVar7);
    puVar8 = (undefined4 *)(in_ECX + 0x70);
    iVar6 = 7;
    do {
      FUN_00b81a47(*puVar8,puVar8[0x5b]);
      puVar8 = puVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_0045b670(*(undefined4 *)(in_ECX + 0x68));
    FUN_0045b670(*(undefined4 *)(in_ECX + 0x6c));
    if (iVar7 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(iVar7 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(iVar7 + -4),DAT_011e86d8);
      }
    }
  }
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x58));
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x5c));
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x60));
  FUN_0045b670(*(undefined4 *)(in_ECX + 100));
  puVar8 = (undefined4 *)(in_ECX + 0x70);
  iVar7 = 7;
  do {
    FUN_0045b670(*puVar8);
    puVar8 = puVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x90));
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x8c));
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x94));
  FUN_0045b670(*(undefined4 *)(in_ECX + 0x98));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_38);
  return;
}



// 0045be70  FUN_0045be70

undefined4 * FUN_0045be70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  LONG LVar2;
  
  param_1[2] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_1[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_1[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_4;
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 0045bee0  CDedicatedServerGateway::vf03

undefined4 CDedicatedServerGateway::vf03(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_4c;
  undefined1 *puStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 local_24;
  undefined1 *local_20;
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cf98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    *param_3 = 0;
    goto LAB_0045c0cb;
  }
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    iStack_40 = 0x45bf4c;
    iVar2 = FUN_00737990();
    if (iVar2 != 0) {
      if (param_1 == *(int *)(in_ECX + 0x94)) {
        FUN_004277d0();
        iStack_40 = 0x45bf70;
        FUN_0045b6a0();
        iStack_40 = 0x45bf86;
        FUN_00467320();
        local_4 = 0;
        FUN_00468f90();
        if (*(char *)(in_ECX + 0x1f9) == '\0') {
LAB_0045bfcb:
          if (*(uint *)(in_ECX + 0x1c8) < *(uint *)(in_ECX + 0x1cc)) {
            iStack_40 = 0;
            iStack_44 = 0;
            puStack_48 = (undefined1 *)0x0;
            local_20 = (undefined1 *)&local_4c;
            local_4c = 1;
            PCNetwork::RaceIdentifier::ctor_dtor();
            local_24 = 2;
            local_20 = (undefined1 *)0x1;
            std::bad_alloc::ctor_dtor(&local_20,&local_24,in_ECX + 0x10c,in_ECX + 0xac,1);
            FUN_0045be70(local_1c,*(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa4),
                         in_ECX + 0xa8);
            local_4 = CONCAT31(local_4._1_3_,1);
            iStack_40 = 0x45c064;
            FUN_007418c0();
            FUN_0045b7b0();
            iStack_40 = 0x45c07b;
            FUN_0045b720();
          }
          else {
            iStack_40 = *(undefined4 *)(in_ECX + 4);
            iStack_44 = 0x45bfe4;
            std::bad_alloc::ctor_dtor();
          }
        }
        else {
          iStack_40 = in_ECX + 0x1d8;
          iStack_44 = 0x45bfb1;
          cVar1 = FUN_00429800();
          if (cVar1 == '\0') goto LAB_0045bfcb;
          iStack_40 = *(undefined4 *)(in_ECX + 4);
          iStack_44 = 0x45bfc3;
          std::bad_alloc::ctor_dtor();
        }
        *param_3 = 1;
        local_4 = 0xffffffff;
        if (param_1 == 0) {
          ExceptionList = local_c;
          return 0;
        }
        iStack_40 = 0x45c0a6;
        LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar3 == 0) {
          iStack_40 = param_1 + -4;
                    /* WARNING: Subroutine does not return */
          iStack_44 = 0x45c0be;
          FUN_00466680();
        }
      }
      else {
        if (param_1 == *(int *)(in_ECX + 0x8c)) {
          FUN_004277d0();
          iStack_40 = *(undefined4 *)(in_ECX + 0xa4);
          iStack_44 = *(undefined4 *)(in_ECX + 0xa0);
          puStack_48 = local_1c;
          local_4c = 0x45c11e;
          FUN_0045be70();
          local_4 = 2;
          iStack_40 = 0x45c131;
          FUN_00741750();
          FUN_0045b7b0();
          *(bool *)(in_ECX + 0x1fb) = *(char *)(in_ECX + 0x1fb) == '\0';
          *(undefined1 *)(in_ECX + 0x1fd) = 1;
          *param_3 = 1;
          ExceptionList = local_c;
          return 0;
        }
        if (param_1 == *(int *)(in_ECX + 0x90)) {
          FUN_004277d0();
          iStack_40 = *(undefined4 *)(in_ECX + 0xa0);
          iStack_44 = 0x45c198;
          FUN_00740f90();
          *(bool *)(in_ECX + 0x1fb) = *(char *)(in_ECX + 0x1fb) == '\0';
          *(undefined1 *)(in_ECX + 0x1fd) = 1;
          *param_3 = 1;
          ExceptionList = local_c;
          return 0;
        }
      }
    }
  }
  if (*param_3 != 0) {
    ExceptionList = local_c;
    return 0;
  }
LAB_0045c0cb:
  iStack_40 = param_2;
  iStack_44 = param_1;
  puStack_48 = (undefined1 *)0x45c0dd;
  uVar4 = CSRLogo::vf03();
  ExceptionList = local_c;
  return uVar4;
}



// 0045c1c0  FUN_0045c1c0

void FUN_0045c1c0(void)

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



// 0045c1e0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0045c230  FUN_0045c230

void FUN_0045c230(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045c1c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045c260  XUIMessageBox::vf02

void XUIMessageBox::vf02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x25) = 0;
  DAT_011e82a0 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  FUN_00427b20(L"btn_yes",(int *)(in_ECX + 0x58));
  FUN_00427b20(L"btn_no",(int *)(in_ECX + 0x5c));
  FUN_00427b20(L"txt_popup",in_ECX + 0x60);
  iVar1 = *(int *)(in_ECX + 0x5c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_ECX + 0x58);
    if (iVar1 != 0) {
      *(int *)(in_ECX + 0x4c) = iVar1;
      *(int *)(in_ECX + 0x48) = iVar1;
    }
  }
  else {
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(int *)(in_ECX + 0x48) = iVar1;
  }
  *(undefined4 *)(in_ECX + 0x88) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0045c2f0  FUN_0045c2f0

void FUN_0045c2f0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x7d) = param_2;
  *(undefined1 *)(in_ECX + 0x7e) = param_3;
  *(undefined1 *)(in_ECX + 0x7f) = param_4;
  *(int *)(in_ECX + 0x74) = param_1;
  *(undefined1 *)(in_ECX + 0x80) = param_5;
  FUN_00b82f00(*(undefined4 *)(in_ECX + 0x60),(&PTR_u_BadDisk_010f058c)[param_1 * 2],
               (&PTR_u_BadDisk_010f058c)[param_1 * 2],(&PTR_u_EndBadDisk_010f0590)[param_1 * 2]);
  iVar1 = *(int *)(in_ECX + 0x58);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x84) == 2)) {
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(int *)(in_ECX + 0x48) = iVar1;
  }
  return;
}



// 0045c350  FUN_0045c350

void FUN_0045c350(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 != 0) {
    FUN_0045c230(local_18,*(undefined4 *)(in_ECX + 0x54));
    FUN_00b7adf4(iVar1,local_14);
  }
  return;
}



// 0045c390  FUN_0045c390

void FUN_0045c390(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 == 0) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"OkCancel",in_ECX + 100);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"OkCancelStop",in_ECX + 0x68);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"OkCancelReturn",in_ECX + 0x6c);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndOkCancel",in_ECX + 0x70);
  }
  else {
    if (param_1 == 1) {
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"YesNo",in_ECX + 100);
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"YesNoStop",in_ECX + 0x68);
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"YesNoReturn",in_ECX + 0x6c);
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndYesNo",in_ECX + 0x70);
      return;
    }
    if (param_1 == 2) {
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),&DAT_00f1a43c,in_ECX + 100);
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"OkStop",in_ECX + 0x68);
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"OkReturn",in_ECX + 0x6c);
      FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndOk",in_ECX + 0x70);
      return;
    }
  }
  return;
}



// 0045c4a0  XUIMessageBox::vf03

undefined4 XUIMessageBox::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_50;
  undefined1 local_4c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(char *)(in_ECX + 0x7e) != '\0') || (*(char *)(in_ECX + 0x80) != '\0')) {
    local_4c = 0;
    local_50 = Netlib::UserIdentifier::vftable;
    local_8 = 0;
    local_4 = 0;
    std::bad_alloc::ctor_dtor(0x13,4,&local_50);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x58)) {
    FUN_004277d0();
    iVar1 = *(int *)(in_ECX + 0x6c);
    if (iVar1 != -1) {
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,*(undefined4 *)(in_ECX + 0x70),0,0);
    }
    *(undefined1 *)(in_ECX + 0x7c) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *param_3 = 1;
  }
  else if (param_1 == *(int *)(in_ECX + 0x5c)) {
    FUN_004277d0();
    iVar1 = *(int *)(in_ECX + 0x6c);
    if (iVar1 != -1) {
      FUN_00427560(iVar1,iVar1,*(undefined4 *)(in_ECX + 0x70),0,0);
    }
    *(undefined1 *)(in_ECX + 0x7c) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 1;
    *param_3 = 1;
  }
  else {
    if (param_1 != *(int *)(in_ECX + 0xc)) goto LAB_0045c547;
    FUN_004277d0();
    *(undefined1 *)(in_ECX + 0x7c) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  FUN_0045c350();
LAB_0045c547:
  if (*param_3 == 0) {
    uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}



// 0045c5b0  XUIMessageBox::vf12

void XUIMessageBox::vf12(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x7c) != '\0') {
    if (*(char *)(in_ECX + 0x7e) == '\0') {
      FUN_00427780(0xff);
    }
    else {
      FUN_00420630(4,4,1);
    }
    if (*(char *)(in_ECX + 0x7d) != '\0') {
      FUN_00712180(0,0);
      FUN_00410260();
    }
  }
  if ((*(char *)(in_ECX + 0x7e) != '\0') && (DAT_011b640b != '\0')) {
    *(undefined1 *)(in_ECX + 0x7c) = 1;
  }
  if ((*(char *)(in_ECX + 0x80) != '\0') && (DAT_011b640a != '\0')) {
    *(undefined1 *)(in_ECX + 0x7c) = 1;
  }
  CSRLogo::vf12();
  return;
}



// 0045c630  XUIMessageBox::vf07

void XUIMessageBox::vf07(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x78));
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0045c670  FUN_0045c670

void FUN_0045c670(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1);
  *(undefined1 *)(in_ECX + 0x7d) = param_3;
  *(undefined1 *)(in_ECX + 0x7e) = param_4;
  *(undefined1 *)(in_ECX + 0x80) = param_6;
  *(undefined1 *)(in_ECX + 0x7f) = param_5;
  FUN_0045c390(param_2);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 100),
               *(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x68),0,0);
  iVar1 = *(int *)(in_ECX + 0x58);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x84) == 2)) {
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(int *)(in_ECX + 0x48) = iVar1;
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x78));
  return;
}



// 0045c700  CSRResourceReader::ctor_dtor

void CSRResourceReader::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  (**(code **)(*(int *)in_ECX[3] + 4))((int *)in_ECX[3]);
  if (*(char *)(in_ECX + 1) != '\0') {
    if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[4])(1);
    }
    if (in_ECX[5] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[5],DAT_011e18b8);
    }
  }
  return;
}



// 0045c740  CSRResourceReader::vf0A

undefined4 CSRResourceReader::vf0A(void)

{
  return 0x80004001;
}



// 0045c750  CSRResourceReader::vf00

void CSRResourceReader::vf00(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



// 0045c760  CSRResourceReader::vf01

int CSRResourceReader::vf01(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[2];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 0x2c))(1);
  }
  return iVar2;
}



// 0045c780  CSRResourceReader::vf02

undefined4 CSRResourceReader::vf02(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// 0045c790  CSRResourceReader::vf03

undefined4 CSRResourceReader::vf03(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}



// 0045c7a0  CSRResourceReader::vf05

int CSRResourceReader::vf05(int param_1)

{
  return *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
}



// 0045c7b0  CSRResourceReader::vf04

undefined4 CSRResourceReader::vf04(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
}



// 0045c7c0  CSRResourceReader::vf06

undefined4 CSRResourceReader::vf06(int param_1,void *param_2,uint param_3,uint *param_4)

{
  void *_Src;
  uint _Size;
  
  _Size = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
  _Src = (void *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18));
  if (_Size < param_3) {
    memcpy(param_2,_Src,_Size);
    *param_4 = _Size;
    return 0;
  }
  memcpy(param_2,_Src,param_3);
  *param_4 = param_3;
  return 0;
}



// 0045c810  CSRResourceReader::vf07

undefined4 CSRResourceReader::vf07(int param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    *(int *)(param_1 + 0x18) = param_3;
  }
  else {
    if (param_2 == 2) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
      return 0;
    }
    if (param_2 == 4) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x1c) - param_3;
      return 0;
    }
  }
  return 0;
}



// 0045c860  CSRResourceReader::vf08

undefined4 CSRResourceReader::vf08(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}



// 0045c880  CSRResourceReader::vf09

undefined4 CSRResourceReader::vf09(void)

{
  return 0;
}



// 0045c890  FUN_0045c890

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



// 0045c900  FUN_0045c900

void FUN_0045c900(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  char local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cfc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x14) == 0) {
    local_14[0] = '\0';
    FUN_00447bb0(local_18,0x7e,FUN_0045c890,local_14,0,0,DAT_01106d90 ^ (uint)(local_18 + -4));
    local_4 = 0;
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 4))(local_18);
    std::bad_alloc::ctor_dtor(uVar1);
    local_4 = 0xffffffff;
    FUN_00489250();
    while (local_14[0] == '\0') {
      FUN_00475200(0x3f800000);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0045c9b0  CSRResourceReader::vf0B

void CSRResourceReader::vf0B(void)

{
  undefined4 *in_ECX;
  byte unaff_retaddr;
  
  *in_ECX = vftable;
  (**(code **)(*(int *)in_ECX[3] + 4))((int *)in_ECX[3]);
  if (*(char *)(in_ECX + 1) != '\0') {
    if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[4])(1);
    }
    if (in_ECX[5] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[5],DAT_011e18b8);
    }
  }
  if ((unaff_retaddr & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0045ca10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  exception aeStack_16 [6];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cffb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = CSRResourceReader::vftable;
  in_ECX[2] = 1;
  in_ECX[3] = param_1;
  (**(code **)*param_1)();
  if (DAT_011e6760 != 0) {
    FUN_00467360(param_1);
    cVar1 = FUN_00449140();
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 1) = 0;
      FUN_00467360(param_1);
      uVar2 = FUN_00448f40();
      in_ECX[5] = uVar2;
      in_ECX[6] = 0;
      FUN_00467360(param_1);
      uVar2 = FUN_00449040();
      in_ECX[7] = uVar2;
      FUN_00467360(param_1);
      uVar2 = FUN_00448e40();
      goto LAB_0045cb26;
    }
  }
  *(undefined1 *)(in_ECX + 1) = 1;
  iVar3 = FUN_004665d0(0x38);
  if (iVar3 == 0) {
    std::exception::exception(aeStack_16 + -6,&PTR_s_bad_allocation_010f05bc,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(aeStack_16 + -6,(ThrowInfo *)&DAT_01050758);
  }
  puStack_8 = (undefined1 *)0x0;
  uVar2 = IO::Resource::ctor_dtor(param_1,0);
  in_ECX[5] = 0;
LAB_0045cb26:
  in_ECX[4] = uVar2;
  ExceptionList = pvStack_10;
  return;
}



// 0045cb60  CSRResourceManager::vf00

void CSRResourceManager::vf00(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



// 0045cb70  CSRResourceManager::vf01

int CSRResourceManager::vf01(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[1];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 0x1c))(1);
  }
  return iVar2;
}



// 0045cb90  CSRResourceManager::vf02

undefined4 CSRResourceManager::vf02(void)

{
  return 0xf1a544;
}



// 0045cba0  CSRResourceManager::vf03

undefined4 CSRResourceManager::vf03(void)

{
  return 1;
}



// 0045cbb0  CSRResourceManager::vf04

uint CSRResourceManager::vf04(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = 1;
  return -(uint)(param_2 != 0) & 0x80004001;
}



// 0045cbd0  CSRResourceManager::vf06

undefined4 CSRResourceManager::vf06(void)

{
  return 0x80004001;
}



// 0045cbe0  FUN_0045cbe0

void FUN_0045cbe0(void)

{
  undefined4 in_ECX;
  
  FUN_00b87a87(in_ECX,0);
  return;
}



// 0045cbf0  FUN_0045cbf0

void FUN_0045cbf0(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 8))();
  FUN_00b878d9(uVar1);
  return;
}



// 0045cc00  CSRResourceManager::ctor_dtor

void CSRResourceManager::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[1] = 0;
  return;
}



// 0045cc10  CSRResourceManager::vf07

void CSRResourceManager::vf07(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0045cc40  FUN_0045cc40

void FUN_0045cc40(int param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  
  piVar2 = (int *)std::bad_alloc::ctor_dtor(*in_ECX,param_1);
  if (*in_ECX != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0045ccc0  CSRResourceManager::vf05

/* WARNING: Removing unreachable block (ram,0x0045cfdf) */
/* WARNING: Removing unreachable block (ram,0x0045cfe9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CSRResourceManager::vf05(undefined4 param_1,wchar_t *param_2,undefined4 *param_3)

{
  wchar_t wVar1;
  uint uVar2;
  wchar_t *pwVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined1 auStack_26 [2];
  int local_24;
  int local_20 [2];
  undefined **local_18 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d038;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_26 + -0xe);
  ExceptionList = &local_c;
  pwVar8 = L"PrivateMatch_Setup_Ad.xur";
  pwVar3 = param_2;
  do {
    wVar1 = *pwVar3;
    bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
    if (wVar1 != *pwVar8) {
LAB_0045cd1c:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0045cd21;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar3[1];
    bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
    if (wVar1 != pwVar8[1]) goto LAB_0045cd1c;
    pwVar3 = pwVar3 + 2;
    pwVar8 = pwVar8 + 2;
  } while (wVar1 != L'\0');
  iVar4 = 0;
LAB_0045cd21:
  if (iVar4 == 0) {
    param_2 = L"PrivateMatch_Setup_Advanced.xur";
  }
  local_20[1] = 0x20117004;
  FUN_00467320(param_2);
  local_4 = 0;
  FUN_00469760(&local_24,local_20,uVar2);
  local_4._0_1_ = 2;
  if ((local_20[0] != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_20[0] + -4)), LVar5 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20[0] + -4,DAT_011e86d8);
  }
  FUN_00468fd0();
  FUN_004691d0(0x2f,0x5c);
  iVar6 = FUN_004665d0(0x20,0x20117004);
  if (iVar6 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0604,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  piVar7 = (int *)std::bad_alloc::ctor_dtor(param_1,local_24);
  if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) {
    (**(code **)(*piVar7 + 4))(piVar7);
    local_4 = CONCAT31(local_4._1_3_,3);
    std::bad_alloc::ctor_dtor("xuiscenes\\shell\\");
    FUN_0045cc40(local_24);
    iVar6 = FUN_004665d0(0x20,0x20117004);
    if (iVar6 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f0604,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    piVar7 = (int *)std::bad_alloc::ctor_dtor(param_1,0);
    if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) {
      (**(code **)(*piVar7 + 4))(piVar7);
      std::bad_alloc::ctor_dtor("xuiscenes\\game");
      FUN_0045cc40(local_24);
      iVar6 = std::bad_alloc::ctor_dtor(0x20,local_20 + 1);
      if (iVar6 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)std::bad_alloc::ctor_dtor(param_1,0);
      }
      if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) {
        (**(code **)(*piVar7 + 4))(piVar7);
        std::bad_alloc::ctor_dtor("xuiscenes\\loading");
        FUN_0045cc40(local_24);
        iVar6 = std::bad_alloc::ctor_dtor(0x20,local_20 + 1);
        if (iVar6 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)std::bad_alloc::ctor_dtor(param_1,0);
        }
        if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) {
          (**(code **)(*piVar7 + 4))(piVar7);
          std::bad_alloc::ctor_dtor("xuiscenes\\");
          FUN_0045cc40(local_24);
          iVar6 = std::bad_alloc::ctor_dtor(0x20,local_20 + 1);
          if (iVar6 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)std::bad_alloc::ctor_dtor(param_1,0);
          }
          if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) {
            (**(code **)(*piVar7 + 4))(piVar7);
            thunk_FUN_004021d0();
            thunk_FUN_004021d0();
            ExceptionList = pvStack_10;
            return 0x80004005;
          }
        }
      }
    }
    local_4._0_1_ = 2;
  }
  *param_3 = piVar7;
  FUN_0045c900();
  if (iVar4 == 0) {
    iVar4 = piVar7[5];
    if ((_DAT_011e82a8 & 1) == 0) {
      _DAT_011e82a8 = _DAT_011e82a8 | 1;
      pwVar3 = L"Settings_Control_Xbox";
      do {
        pwVar8 = pwVar3;
        pwVar3 = pwVar8 + 1;
      } while (*pwVar8 != L'\0');
      DAT_011e82a4 = (int)(pwVar8 + -0x785f9e) >> 1;
    }
    iVar6 = wcsncmp((wchar_t *)(iVar4 + 0x99),L"Settings_Control_Xbox",DAT_011e82a4);
    if (iVar6 == 0) {
      memcpy((wchar_t *)(iVar4 + 0x99),L"PrivateMatch_Setup_Ad",DAT_011e82a4 * 2);
    }
  }
  if ((local_24 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_24 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_24 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
}



// 0045d0c0  FUN_0045d0c0

void FUN_0045d0c0(void)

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



// 0045d0e0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0045d100  FUN_0045d100

void FUN_0045d100(void)

{
  FUN_0045d0c0();
  w_memset();
  return;
}



// 0045d120  FUN_0045d120

void FUN_0045d120(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045d150  FUN_0045d150

void FUN_0045d150(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045d180  FUN_0045d180

void FUN_0045d180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0045d1b0  FUN_0045d1b0

void FUN_0045d1b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0045d1e0  FUN_0045d1e0

void FUN_0045d1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 0045d230  FUN_0045d230

undefined4 FUN_0045d230(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0045d100(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0045d270  FUN_0045d270

void FUN_0045d270(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045d120(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045d2a0  FUN_0045d2a0

int FUN_0045d2a0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0045d150(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0045d2e0  FUN_0045d2e0

undefined4 FUN_0045d2e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0045d1e0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 0045d320  FUN_0045d320

void FUN_0045d320(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0045d180(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045d350  FUN_0045d350

void FUN_0045d350(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0045d1b0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045d380  FUN_0045d380

undefined4 FUN_0045d380(undefined4 param_1,undefined4 *param_2)

{
  undefined4 in_ECX;
  
  DAT_011e84bc = in_ECX;
  *param_2 = 1;
  return 0;
}



// 0045d3a0  CPrivateMatchBase::vf0A_dup

undefined4 CPrivateMatchBase::vf0A_dup(void)

{
  FUN_004277b0();
  return 0;
}



// 0045d430  FUN_0045d430

int FUN_0045d430(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// 0045d5b0  FUN_0045d5b0

void FUN_0045d5b0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[1];
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 0045d6b0  FUN_0045d6b0

undefined4 FUN_0045d6b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 3;
  }
  if ((iVar1 <= *param_1) || (1 < param_1[1])) {
    *param_2 = 0;
    return 1;
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0xc) + *param_1 * 8);
  if (param_1[1] != 0) {
    piVar2 = piVar2 + 1;
  }
  param_1[3] = *piVar2;
  *param_2 = 1;
  return 0;
}



// 0045d710  FUN_0045d710

undefined4 FUN_0045d710(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *param_2 = 1;
    return 0;
  }
  *(int *)(param_1 + 4) = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 3;
  *param_2 = 1;
  return 0;
}



// 0045da70  FUN_0045da70

int FUN_0045da70(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0045d5b0(param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}



// 0045daa0  FUN_0045daa0

void FUN_0045daa0(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0045d5b0(param_3);
  }
  return;
}



// 0045dad0  FUN_0045dad0

int FUN_0045dad0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    FUN_0045d5b0(param_2);
  }
  return param_3;
}



// 0045db40  CCredits::vf03

undefined4 CCredits::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    *param_3 = 0;
    uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar3;
  }
  piVar4 = *(int **)(in_ECX + 0x5c);
  if (*param_3 == 0) {
    do {
      if (piVar4 == *(int **)(in_ECX + 0x60)) break;
      if (param_1 == *piVar4) {
        iVar2 = ((int)piVar4 - *(int *)(in_ECX + 0x5c)) / 0x18;
        iVar1 = *(int *)(in_ECX + 0x68);
        *(int *)(in_ECX + 0x68) = iVar2;
        *(bool *)(in_ECX + 0x6c) = iVar2 != iVar1;
        *param_3 = 1;
      }
      piVar4 = piVar4 + 6;
    } while (*param_3 == 0);
    if (*param_3 == 0) {
      uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}



// 0045dc40  FUN_0045dc40

int * FUN_0045dc40(int *param_1,int *param_2,int *param_3)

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
      iVar1 = param_1[1];
      param_3[1] = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 0045dca0  FUN_0045dca0

int * FUN_0045dca0(int *param_1,int *param_2,int *param_3)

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
      iVar1 = param_1[1];
      param_3[1] = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 0045dd30  FUN_0045dd30

void FUN_0045dd30(int *param_1,int param_2,int *param_3)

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
        iVar1 = param_3[1];
        param_1[1] = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 0045dde0  FUN_0045dde0

void FUN_0045dde0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045dc40(param_1,param_2,param_3);
  return;
}



// 0045dea0  FUN_0045dea0

int FUN_0045dea0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045dd30(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 0045dee0  FUN_0045dee0

void FUN_0045dee0(int param_1)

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
  puStack_c = &LAB_00e2d060;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 8;
    local_8 = 0;
    uVar2 = FUN_0045dca0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 0045df93  Catch_All@0045df93

void Catch_All_0045df93(void)

{
  FUN_00422ba0();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0045dfb0  FUN_0045dfb0

void FUN_0045dfb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045dc40(param_1,param_2,param_3);
  return;
}



// 0045dfe0  FUN_0045dfe0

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



// 0045e050  FUN_0045e050

void FUN_0045e050(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d088;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  uVar7 = 0;
  puVar1 = &uStack_38;
  if (local_28 != 0) {
    InterlockedIncrement((LONG *)(local_28 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  if (local_24 != 0) {
    InterlockedIncrement((LONG *)(local_24 + -4));
  }
  iVar3 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar3 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar3 >> 3;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar3 >> 3;
    }
    uVar6 = param_2;
    if (0x1fffffffU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar3 >> 3;
    }
    if (uVar7 < iVar2 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8) - iVar3 >> 3;
      }
      if (uVar7 < iVar2 + uVar6) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX + 8) - iVar3 >> 3;
        }
        uVar7 = iVar3 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_20 = iVar2;
      uVar4 = FUN_0045dc40(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0045dea0(uVar4,param_2,&local_28);
      local_1c = local_1c & 0xffffff00;
      FUN_0045dc40(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar3 >> 3;
      }
      if (iVar3 != 0) {
        FUN_004202d0(iVar3,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 8;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8);
      if ((uint)(iVar3 - param_1 >> 3) < uVar6) {
        FUN_0045dfb0(param_1,iVar3,uVar6 * 8 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0045dea0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_28)
        ;
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
        FUN_0045daa0(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_28);
      }
      else {
        iVar2 = iVar3 + uVar6 * -8;
        uVar4 = FUN_0045dfb0(iVar2,iVar3,iVar3);
        *(undefined4 *)(in_ECX + 8) = uVar4;
        FUN_0045dad0(param_1,iVar2,iVar3);
        FUN_0045daa0(param_1,uVar6 * 8 + param_1,&local_28);
      }
    }
  }
  FUN_004151c0();
  ExceptionList = local_10;
  return;
}



// 0045e1fa  Catch_All@0045e1fa

void Catch_All_0045e1fa(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  FUN_00422760(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 0045e282  Catch_All@0045e282

void Catch_All_0045e282(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 8;
  FUN_00422760(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0045e330  FUN_0045e330

void FUN_0045e330(undefined4 *param_1,undefined4 *param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d0c1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    FUN_0045dee0(param_2 + 2);
  }
  ExceptionList = local_c;
  return;
}



// 0045e3d0  FUN_0045e3d0

void FUN_0045e3d0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0045e050(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 0045e440  FUN_0045e440

void FUN_0045e440(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = param_1;
  if (in_ECX == param_1) {
    return;
  }
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != 0) {
    uVar8 = *(int *)(param_1 + 8) - iVar5 >> 3;
    if (uVar8 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (uVar8 <= uVar6) {
        uVar4 = FUN_0045da70(iVar5,*(int *)(param_1 + 8),iVar1);
        FUN_004202d0(uVar4,*(undefined4 *)(in_ECX + 8));
        if (*(int *)(iVar2 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) * 8;
        return;
      }
      if (iVar1 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(in_ECX + 0xc) - iVar1 >> 3;
      }
      if (uVar8 <= uVar6) {
        if (iVar1 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(in_ECX + 8) - iVar1 >> 3;
        }
        iVar7 = iVar5 + iVar7 * 8;
        FUN_0045da70(iVar5,iVar7,iVar1);
        uVar4 = FUN_0045dde0(iVar7,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar4;
        return;
      }
      if (iVar1 != 0) {
        FUN_00422760(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
      }
      cVar3 = FUN_00419930(iVar5);
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = FUN_0045dde0(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                           *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar4;
      return;
    }
  }
  FUN_0045dfe0(&param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  return;
}



// 0045e5a0  FUN_0045e5a0

void FUN_0045e5a0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_0045e050(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0045dd30(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 0045e640  FUN_0045e640

undefined4 * FUN_0045e640(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    FUN_0045e440(param_2 + -0x10);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// 0045e690  FUN_0045e690

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0045e690(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  wchar_t *pwVar4;
  size_t sVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uStackY_54;
  int aiStackY_50 [3];
  int *piStackY_44;
  uint local_38;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d0f8;
  local_10 = ExceptionList;
  local_38 = DAT_01106d90 ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_14 = local_38;
  pwVar4 = (wchar_t *)FUN_0045d2e0();
  if (pwVar4 != (wchar_t *)0x0) {
    piStackY_44 = &local_18;
    aiStackY_50[2] = 0x45e6e5;
    FUN_0045dfe0();
    piStackY_44 = (int *)0x45e6f1;
    sVar5 = wcsnlen(pwVar4,0x7fffffff);
    iVar2 = -(sVar5 * 2 + 2);
    *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14) = pwVar4;
    *(size_t *)((int)aiStackY_50 + iVar2 + 0x10) = sVar5 + 1;
    *(undefined1 **)((int)aiStackY_50 + iVar2 + 0xc) = local_20 + iVar2 + -0x18;
    *(undefined4 *)((int)aiStackY_50 + iVar2 + 8) = 0x45e70d;
    wcscpy_s(*(wchar_t **)((int)aiStackY_50 + iVar2 + 0xc),
             *(rsize_t *)((int)aiStackY_50 + iVar2 + 0x10),
             *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14));
    *(undefined1 **)((int)aiStackY_50 + iVar2 + 8) = local_20;
    *(undefined **)((int)aiStackY_50 + iVar2 + 4) = &DAT_00f1a630;
    *(undefined1 **)((int)aiStackY_50 + iVar2) = local_20 + iVar2 + -0x18;
    *(undefined4 *)((int)aiStackY_50 + iVar2 + -4) = 0x45e71d;
    pwVar4 = wcstok_s(*(wchar_t **)((int)aiStackY_50 + iVar2),
                      *(wchar_t **)((int)aiStackY_50 + iVar2 + 4),
                      *(wchar_t ***)((int)aiStackY_50 + iVar2 + 8));
    bVar3 = true;
    if (pwVar4 != (wchar_t *)0x0) {
      do {
        if (bVar3) {
          *(undefined2 **)((int)aiStackY_50 + iVar2 + 0x14) = &DAT_00f0d35c;
          *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e745;
          FUN_00467320();
          *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14) = pwVar4;
          local_8 = 0;
          *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e755;
          FUN_00467320();
          iVar1 = local_1c;
          local_28 = local_1c;
          if (local_1c != 0) {
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = local_1c + -4;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e76b;
            InterlockedIncrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
          }
          iVar7 = local_18;
          local_24 = local_18;
          if (local_18 != 0) {
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = local_18 + -4;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e781;
            InterlockedIncrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
          }
          *(int **)((int)aiStackY_50 + iVar2 + 0x14) = &local_28;
          local_8 = CONCAT31(local_8._1_3_,2);
          *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e791;
          FUN_0045e5a0();
          if (iVar7 != 0) {
            iVar7 = iVar7 + -4;
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = iVar7;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e79f;
            LVar6 = InterlockedDecrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
            if (LVar6 == 0) {
              *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x14) = DAT_011e86d8;
              *(int *)((int)aiStackY_50 + iVar2 + 0x10) = iVar7;
                    /* WARNING: Subroutine does not return */
              *(undefined4 *)((int)aiStackY_50 + iVar2 + 0xc) = 0x45e7b0;
              FUN_00466680();
            }
          }
          if (iVar1 != 0) {
            iVar1 = iVar1 + -4;
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = iVar1;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e7c0;
            LVar6 = InterlockedDecrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
            if (LVar6 == 0) {
              *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x14) = DAT_011e86d8;
              *(int *)((int)aiStackY_50 + iVar2 + 0x10) = iVar1;
                    /* WARNING: Subroutine does not return */
              *(undefined **)((int)aiStackY_50 + iVar2 + 0xc) = &UNK_0045e7d0;
              FUN_00466680();
            }
          }
          if (local_1c != 0) {
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = local_1c + -4;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e7e5;
            LVar6 = InterlockedDecrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
            if (LVar6 == 0) {
              *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x14) = DAT_011e86d8;
              *(int *)((int)aiStackY_50 + iVar2 + 0x10) = local_1c + -4;
                    /* WARNING: Subroutine does not return */
              *(undefined4 *)((int)aiStackY_50 + iVar2 + 0xc) = 0x45e7fc;
              FUN_00466680();
            }
          }
          local_8 = 0xffffffff;
          if (local_18 != 0) {
            *(int *)((int)aiStackY_50 + iVar2 + 0x14) = local_18 + -4;
            *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e810;
            LVar6 = InterlockedDecrement(*(LONG **)((int)aiStackY_50 + iVar2 + 0x14));
            if (LVar6 == 0) {
              *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x14) = DAT_011e86d8;
              *(int *)((int)aiStackY_50 + iVar2 + 0x10) = local_18 + -4;
                    /* WARNING: Subroutine does not return */
              *(undefined **)((int)aiStackY_50 + iVar2 + 0xc) = &UNK_0045e827;
              FUN_00466680();
            }
          }
        }
        else {
          *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x14) = pwVar4;
          *(undefined4 *)((int)aiStackY_50 + iVar2 + 0x10) = 0x45e83b;
          std::bad_alloc::ctor_dtor();
        }
        *(undefined1 **)((int)aiStackY_50 + iVar2 + 0x14) = local_20;
        *(undefined **)((int)aiStackY_50 + iVar2 + 0x10) = &DAT_00f1a630;
        *(undefined4 *)((int)aiStackY_50 + iVar2 + 0xc) = 0;
        *(undefined4 *)((int)aiStackY_50 + iVar2 + 8) = 0x45e84c;
        pwVar4 = wcstok_s(*(wchar_t **)((int)aiStackY_50 + iVar2 + 0xc),
                          *(wchar_t **)((int)aiStackY_50 + iVar2 + 0x10),
                          *(wchar_t ***)((int)aiStackY_50 + iVar2 + 0x14));
        bVar3 = !bVar3;
      } while (pwVar4 != (wchar_t *)0x0);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_20 + 0x1c));
  return;
}



// 0045e880  FUN_0045e880

void FUN_0045e880(int param_1)

{
  int in_ECX;
  
  FUN_0045e440(param_1);
  FUN_0045d2a0(*(undefined4 *)(in_ECX + 4));
  FUN_0045d350(*(undefined4 *)(in_ECX + 4));
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0045d320(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_0045d320(*(undefined4 *)(in_ECX + 4));
  return;
}



// 0045e8e0  FUN_0045e8e0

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



// 0045e920  FUN_0045e920

void FUN_0045e920(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0045e440(param_3 + 2);
      param_1 = param_1 + 6;
    } while (param_1 != param_2);
  }
  return;
}



// 0045e980  FUN_0045e980

undefined4 * FUN_0045e980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2d131;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      FUN_0045dee0(param_1 + 2);
    }
    param_3 = param_3 + 6;
  }
  ExceptionList = local_10;
  return param_3;
}



// 0045e9f7  Catch_All@0045e9f7

void Catch_All_0045e9f7(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    FUN_00425a20(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0045ea30  FUN_0045ea30

undefined4 * FUN_0045ea30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2d161;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      FUN_0045dee0(param_1 + 2);
    }
    param_3 = param_3 + 6;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 0045eaa7  Catch_All@0045eaa7

void Catch_All_0045eaa7(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    FUN_00425a20(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0045eb00  CCredits::vf12

void CCredits::vf12(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x54);
  iVar1 = FUN_00b8099a();
  if (iVar1 == iVar2) {
    iVar2 = FUN_0045d230(*(undefined4 *)(in_ECX + 0x54));
    if (iVar2 < 0) {
      iVar2 = FUN_0045d2a0(*(undefined4 *)(in_ECX + 0x54));
      if (0 < iVar2) {
        FUN_0045d270(*(undefined4 *)(in_ECX + 0x54));
      }
    }
  }
  if (*(char *)(in_ECX + 0x6c) != '\0') {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x5c) + 4 + *(int *)(in_ECX + 0x68) * 0x18);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar2,iVar2,iVar2 + 1,0,0);
    if (DAT_011e84bc != 0) {
      FUN_0045e880(*(int *)(in_ECX + 0x5c) + 8 + *(int *)(in_ECX + 0x68) * 0x18);
    }
    *(undefined1 *)(in_ECX + 0x6c) = 0;
  }
  return;
}



// 0045ebd0  FUN_0045ebd0

void FUN_0045ebd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045e640(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0045ec00  FUN_0045ec00

void FUN_0045ec00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2d191;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0045dee0(param_3 + 2);
    }
    param_1 = param_1 + 6;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 0045ec79  Catch_All@0045ec79

void Catch_All_0045ec79(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    FUN_00425a20(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0045ecb0  FUN_0045ecb0

void FUN_0045ecb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0045e980(param_1,param_2,param_3,param_4,0,0);
  return;
}



// 0045ed80  FUN_0045ed80

int FUN_0045ed80(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045ec00(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// 0045eeb0  FUN_0045eeb0

void FUN_0045eeb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045ea30(param_1,param_2,param_3);
  return;
}



// 0045eee0  FUN_0045eee0

void FUN_0045eee0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d1b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xaaaaaaa < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x18;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1,0);
    local_8 = 0;
    FUN_0045e980(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00425cf0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x18;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0045efe8  Catch_All@0045efe8

void Catch_All_0045efe8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 0045f060  FUN_0045f060

void FUN_0045f060(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d1d8;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34 = *param_3;
  local_30 = param_3[1];
  FUN_0045dee0(param_3 + 2);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x18;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
    }
    if (0xaaaaaaaU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0xaaaaaaa - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_0045d430();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0045ea30(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0045ed80(uVar3,param_2,&local_34);
      local_1c = local_1c & 0xffffff00;
      FUN_0045ea30(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
      }
      if (iVar2 != 0) {
        FUN_00425cf0(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 0x18;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 0x18;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x18) < param_2) {
        FUN_0045eeb0(param_1,iVar2,param_2 * 0x18 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0045ed80(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x18,
                     &local_34);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x18;
        local_8 = 0;
        FUN_0045e920(param_1,*(int *)(in_ECX + 8) + param_2 * -0x18,&local_34);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x18;
        uVar3 = FUN_0045eeb0(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_0045ebd0(param_1,iVar1,iVar2);
        FUN_0045e920(param_1,param_2 * 0x18 + param_1,&local_34);
        param_1 = iVar1;
      }
    }
  }
  if (local_28 != 0) {
    FUN_004202d0(local_28,local_24,local_2c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_28,DAT_011e86d8);
  }
  ExceptionList = local_10;
  return;
}



// 0045f238  Catch_All@0045f238

void Catch_All_0045f238(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_00426430(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 0045f2e9  Catch_All@0045f2e9

void Catch_All_0045f2e9(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x18;
  FUN_00426430(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0045f390  FUN_0045f390

void FUN_0045f390(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x18 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x18;
  }
  FUN_0045f060(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// 0045f400  FUN_0045f400

void FUN_0045f400(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    FUN_0045f390(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0045ec00(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// 0045f490  CCredits::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CCredits::vf02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44 [3];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  wchar_t *local_2c [8];
  wchar_t *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d208;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_44 + -6);
  ExceptionList = local_2c + 8;
  _DAT_011e84b8 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"SR_List_Credits",in_ECX + 0x54);
  iVar1 = *(int *)(in_ECX + 0x60);
  local_2c[0] = L"btn_All";
  local_2c[1] = L"btn_Art";
  local_2c[2] = L"btn_Design";
  local_2c[3] = L"btn_Engineering";
  local_2c[4] = L"btn_Management";
  local_2c[5] = L"btn_Test";
  local_2c[6] = L"btn_Partners";
  local_2c[7] = L"btn_Other";
  if (*(int *)(in_ECX + 0x5c) != iVar1) {
    local_4c = local_4c & 0xffffff00;
    uVar5 = FUN_0045e8e0(iVar1,iVar1,*(int *)(in_ECX + 0x5c),param_2,param_2,local_4c,uVar4);
    FUN_00425cf0(uVar5,*(undefined4 *)(in_ECX + 0x60),in_ECX + 0x58,param_2);
    *(undefined4 *)(in_ECX + 0x60) = uVar5;
  }
  FUN_0045eee0(8);
  uVar4 = 0;
  do {
    local_44[0] = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_4 = 0;
    FUN_0045f400(local_44);
    iVar1 = *(int *)(in_ECX + 0x60);
    pwVar2 = local_2c[uVar4];
    local_4 = 0xffffffff;
    FUN_00427b20(pwVar2,iVar1 + -0x18);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),pwVar2,(int *)(iVar1 + -0x14));
    iVar3 = *(int *)(iVar1 + -0x14);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar3,iVar3,iVar3 + 1,0,0);
    FUN_0045e690(*(undefined4 *)(in_ECX + 0x54),iVar1 + -0x10);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"stop",&local_48);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),0,0,local_48,0,0);
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  *(undefined4 *)(in_ECX + 0x48) = **(undefined4 **)(in_ECX + 0x5c);
  CXUIBaseScene::vf02(param_1,param_2);
  ExceptionList = local_c;
  return;
}



// 0045f660  FUN_0045f660

void FUN_0045f660(void)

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



// 0045f680  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0045f6a0  FUN_0045f6a0

void FUN_0045f6a0(undefined4 *param_1)

{
  FUN_0045f660();
  w_memset();
  *param_1 = 0;
  return;
}



// 0045f6d0  FUN_0045f6d0

void FUN_0045f6d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045f700  FUN_0045f700

void FUN_0045f700(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045f730  FUN_0045f730

void FUN_0045f730(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045f760  FUN_0045f760

void FUN_0045f760(void)

{
  FUN_0045f660();
  w_memset();
  return;
}



// 0045f780  FUN_0045f780

void FUN_0045f780(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0045f7b0  FUN_0045f7b0

void FUN_0045f7b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 0045f7f0  FUN_0045f7f0

void FUN_0045f7f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0045f6a0(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 0045f830  FUN_0045f830

void FUN_0045f830(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045f660();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// 0045f850  FUN_0045f850

void FUN_0045f850(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f700(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045f880  FUN_0045f880

int FUN_0045f880(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0045f730(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0045f8c0  FUN_0045f8c0

undefined4 FUN_0045f8c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0045f760(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 0045f900  FUN_0045f900

void FUN_0045f900(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f780(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045f930  FUN_0045f930

void FUN_0045f930(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_0045f7b0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 0045f970  FUN_0045f970

void FUN_0045f970(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f6d0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0045f9a0  FUN_0045f9a0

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



// 0045f9e0  FUN_0045f9e0

int FUN_0045f9e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045f850();
  if ((iVar1 < 0) || (iVar2 = FUN_0045f9a0(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0045f900();
  return iVar1;
}



// 0045fa20  CSettings_Control_PC::vf0A

undefined4 CSettings_Control_PC::vf0A(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x180)) {
    *(bool *)(in_ECX + 0x1e4) = *param_2 != 0;
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x184)) {
    *(bool *)(in_ECX + 0x1e5) = *param_2 != 0;
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x188)) {
      *(bool *)(in_ECX + 0x1e6) = *param_2 != 0;
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x18c)) {
      *(bool *)(in_ECX + 0x1e7) = *param_2 != 0;
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x198)) {
      *(bool *)(in_ECX + 0x1e8) = *param_2 != 0;
      *param_3 = 1;
      return 0;
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf0A();
      return uVar1;
    }
  }
  return 0;
}



// 0045fb10  CSettings_Control_PC::vf0B

undefined4 CSettings_Control_PC::vf0B(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 400)) {
    *(undefined4 *)(in_ECX + 0x1dc) = *param_2;
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x194)) {
      *(undefined4 *)(in_ECX + 0x1e0) = *param_2;
      *param_3 = 1;
      return 0;
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf0B();
      return uVar1;
    }
  }
  return 0;
}



// 0045fb70  FUN_0045fb70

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



// 0045fc30  CSettings_Control_PC::vf0C

undefined4 CSettings_Control_PC::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(int *)(in_ECX + 0x1f0) == 3) {
      *(undefined4 *)(in_ECX + 0x1f0) = 4;
    }
    else if (*(int *)(in_ECX + 0x1f0) == 6) {
      *(undefined4 *)(in_ECX + 0x1f0) = 5;
      *param_2 = 1;
      return 0;
    }
    *param_2 = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x1f0) == 3) {
      *(undefined4 *)(in_ECX + 0x1f0) = 5;
    }
    if (*param_2 == 0) {
      uVar1 = CSRNullScreen::vf0C();
      return uVar1;
    }
  }
  return 0;
}



// 0045fcb0  FUN_0045fcb0

void FUN_0045fcb0(void)

{
  int in_ECX;
  
  FUN_00427b20(L"btn_Controls_Movement",in_ECX + 0x168);
  FUN_00427b20(L"btn_Controls_Camera",in_ECX + 0x16c);
  FUN_00427b20(L"btn_Controls_Actions",in_ECX + 0x170);
  FUN_00427b20(L"btn_Controls_HUD",in_ECX + 0x174);
  FUN_00427b20(L"XboxRestoreButton",in_ECX + 0x178);
  FUN_00427b20(L"XboxDoneButton",in_ECX + 0x17c);
  FUN_00427b20(L"Spinner_Thumbsticks",in_ECX + 0x180);
  FUN_00427b20(L"Spinner_Thumbsticks4",in_ECX + 0x184);
  FUN_00427b20(L"Spinner_Thumbsticks1",in_ECX + 0x188);
  FUN_00427b20(L"Spinner_Thumbsticks2",in_ECX + 0x18c);
  FUN_00427b20(L"Slider_SensitivityV",in_ECX + 400);
  FUN_00427b20(L"Slider_SensitivityV1",in_ECX + 0x194);
  FUN_00427b20(L"Spinner_Thumbsticks3",in_ECX + 0x198);
  return;
}



// 0045fdb0  FUN_0045fdb0

void FUN_0045fdb0(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"movement",(int *)(in_ECX + 0x19c));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"camera",in_ECX + 0x1a0);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"actions",in_ECX + 0x1a4);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),&DAT_00f1a910,in_ECX + 0x1a8);
  *(undefined4 *)(in_ECX + 0x1b4) = *(undefined4 *)(in_ECX + 0x170);
  iVar1 = *(int *)(in_ECX + 0x19c);
  *(undefined4 *)(in_ECX + 0x1b0) = *(undefined4 *)(in_ECX + 0x16c);
  *(undefined4 *)(in_ECX + 0x1ac) = *(undefined4 *)(in_ECX + 0x168);
  *(undefined4 *)(in_ECX + 0x1b8) = *(undefined4 *)(in_ECX + 0x174);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,0,0);
  return;
}



// 0045fe80  FUN_0045fe80

undefined4 FUN_0045fe80(int param_1)

{
  if (((param_1 < 0x54) || (0x5d < param_1)) && (4 < param_1 - 0x6eU)) {
    return 0;
  }
  return 1;
}



// 0045fed0  FUN_0045fed0

int FUN_0045fed0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}



// 0045ff20  FUN_0045ff20

undefined4 FUN_0045ff20(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 1;
  }
  iVar1 = *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4);
  return CONCAT31((int3)(iVar1 >> 10),iVar1 >> 2 == 0);
}



// 00460020  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d239;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 004601b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d269;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00460370  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x28) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0x28,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0654,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00460400  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0654,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004604a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x24) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0x24,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0654,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004605e0  FUN_004605e0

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



// 004606a0  FUN_004606a0

void FUN_004606a0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x28) {
    param_3[-5] = *(undefined8 *)(param_2 + -0x28);
    param_3[-4] = *(undefined8 *)(param_2 + -0x20);
    param_3[-3] = *(undefined8 *)(param_2 + -0x18);
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -5;
  }
  return;
}



// 004607e0  FUN_004607e0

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
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x21);
  if (fVar3 != (float10)0) {
    return 0x21;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x22);
  if (fVar3 != (float10)0) {
    return 0x22;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x23);
  if (fVar3 != (float10)0) {
    return 0x23;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x24);
  if (fVar3 != (float10)0) {
    return 0x24;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x25);
  if (fVar3 != (float10)0) {
    return 0x25;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x26);
  if (fVar3 != (float10)0) {
    return 0x26;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x27);
  if (fVar3 != (float10)0) {
    return 0x27;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x28);
  if (fVar3 != (float10)0) {
    return 0x28;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x29);
  if (fVar3 != (float10)0) {
    return 0x29;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x2a);
  if (fVar3 != (float10)0) {
    return 0x2a;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x2b);
  if (fVar3 != (float10)0) {
    return 0x2b;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x2c);
  if (fVar3 != (float10)0) {
    return 0x2c;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x2d);
  if (fVar3 != (float10)0) {
    return 0x2d;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x2e);
  if (fVar3 != (float10)0) {
    return 0x2e;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x2f);
  if (fVar3 != (float10)0) {
    return 0x2f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x30);
  if (fVar3 != (float10)0) {
    return 0x30;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x31);
  if (fVar3 != (float10)0) {
    return 0x31;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x32);
  if (fVar3 != (float10)0) {
    return 0x32;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x33);
  if (fVar3 != (float10)0) {
    return 0x33;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x34);
  if (fVar3 != (float10)0) {
    return 0x34;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x35);
  if (fVar3 != (float10)0) {
    return 0x35;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x36);
  if (fVar3 != (float10)0) {
    return 0x36;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x37);
  if (fVar3 != (float10)0) {
    return 0x37;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x38);
  if (fVar3 != (float10)0) {
    return 0x38;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x39);
  if (fVar3 != (float10)0) {
    return 0x39;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x3a);
  if (fVar3 != (float10)0) {
    return 0x3a;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x3b);
  if (fVar3 != (float10)0) {
    return 0x3b;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x3c);
  if (fVar3 != (float10)0) {
    return 0x3c;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x3d);
  if (fVar3 != (float10)0) {
    return 0x3d;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x3e);
  if (fVar3 != (float10)0) {
    return 0x3e;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x3f);
  if (fVar3 != (float10)0) {
    return 0x3f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x40);
  if (fVar3 != (float10)0) {
    return 0x40;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x41);
  if (fVar3 != (float10)0) {
    return 0x41;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x42);
  if (fVar3 != (float10)0) {
    return 0x42;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x43);
  if (fVar3 != (float10)0) {
    return 0x43;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x44);
  if (fVar3 != (float10)0) {
    return 0x44;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x45);
  if (fVar3 != (float10)0) {
    return 0x45;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x46);
  if (fVar3 != (float10)0) {
    return 0x46;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x47);
  if (fVar3 != (float10)0) {
    return 0x47;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x48);
  if (fVar3 != (float10)0) {
    return 0x48;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x49);
  if (fVar3 != (float10)0) {
    return 0x49;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x4a);
  if (fVar3 != (float10)0) {
    return 0x4a;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x4b);
  if (fVar3 != (float10)0) {
    return 0x4b;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x4c);
  if (fVar3 != (float10)0) {
    return 0x4c;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x4d);
  if (fVar3 != (float10)0) {
    return 0x4d;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x4e);
  if (fVar3 != (float10)0) {
    return 0x4e;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x4f);
  if (fVar3 != (float10)0) {
    return 0x4f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x50);
  if (fVar3 != (float10)0) {
    return 0x50;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x51);
  if (fVar3 != (float10)0) {
    return 0x51;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x52);
  if (fVar3 != (float10)0) {
    return 0x52;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x54);
  if (fVar3 != (float10)0) {
    return 0x54;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x55);
  if (fVar3 != (float10)0) {
    return 0x55;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x56);
  if (fVar3 != (float10)0) {
    return 0x56;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x57);
  if (fVar3 != (float10)0) {
    return 0x57;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x58);
  if (fVar3 != (float10)0) {
    return 0x58;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x59);
  if (fVar3 != (float10)0) {
    return 0x59;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x5a);
  if (fVar3 != (float10)0) {
    return 0x5a;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x5b);
  if (fVar3 != (float10)0) {
    return 0x5b;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x5c);
  if (fVar3 != (float10)0) {
    return 0x5c;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x5d);
  if (fVar3 != (float10)0) {
    return 0x5d;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x5e);
  if (fVar3 != (float10)0) {
    return 0x5e;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x5f);
  if (fVar3 != (float10)0) {
    return 0x5f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x60);
  if (fVar3 != (float10)0) {
    return 0x60;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x61);
  if (fVar3 != (float10)0) {
    return 0x61;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x62);
  if (fVar3 != (float10)0) {
    return 0x62;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,99);
  if (fVar3 != (float10)0) {
    return 99;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,100);
  if (fVar3 != (float10)0) {
    return 100;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x65);
  if (fVar3 != (float10)0) {
    return 0x65;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x66);
  if (fVar3 != (float10)0) {
    return 0x66;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x67);
  if (fVar3 != (float10)0) {
    return 0x67;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x68);
  if (fVar3 != (float10)0) {
    return 0x68;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x69);
  if (fVar3 != (float10)0) {
    return 0x69;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x6a);
  if (fVar3 != (float10)0) {
    return 0x6a;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x6b);
  if (fVar3 != (float10)0) {
    return 0x6b;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x6c);
  if (fVar3 != (float10)0) {
    return 0x6c;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x6e);
  if (fVar3 != (float10)0) {
    return 0x6e;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x6f);
  if (fVar3 != (float10)0) {
    return 0x6f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x70);
  if (fVar3 != (float10)0) {
    return 0x70;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x71);
  if (fVar3 != (float10)0) {
    return 0x71;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x72);
  if (fVar3 != (float10)0) {
    return 0x72;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x79);
  if (fVar3 != (float10)0) {
    return 0x79;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x83);
  if (fVar3 != (float10)0) {
    return 0x83;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x84);
  if (fVar3 != (float10)0) {
    return 0x84;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x8d);
  if (fVar3 != (float10)0) {
    return 0x8d;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x8f);
  if (fVar3 != (float10)0) {
    return 0x8f;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x90);
  if (fVar3 != (float10)0) {
    return 0x90;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x92);
  if (fVar3 != (float10)0) {
    return 0x92;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x93);
  if (fVar3 != (float10)0) {
    return 0x93;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x94);
  if (fVar3 != (float10)0) {
    return 0x94;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x95);
  if (fVar3 != (float10)0) {
    return 0x95;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x96);
  if (fVar3 != (float10)0) {
    return 0x96;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x97);
  if (fVar3 != (float10)0) {
    return 0x97;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x98);
  if (fVar3 != (float10)0) {
    return 0x98;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x99);
  if (fVar3 != (float10)0) {
    return 0x99;
  }
  fVar3 = (float10)(**(code **)(*DAT_01279680 + 0x1c))(iVar2,0x9a);
  uVar1 = 0x9a;
  if (fVar3 == (float10)0) {
    uVar1 = 0xba;
  }
  return uVar1;
}



// 00461880  FUN_00461880

void FUN_00461880(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0) {
    *param_1 = -1;
    param_1[1] = -1;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x1c4);
  iVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 0x1c8) - iVar1) / 0x28;
    }
    if (iVar2 <= iVar4) break;
    iVar2 = 0;
    piVar3 = (int *)(iVar1 + 0x14 + iVar5);
    do {
      if (*piVar3 == param_2) {
        *param_1 = iVar4;
        param_1[1] = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 4);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x28;
  }
  *param_1 = -1;
  param_1[1] = -1;
  return;
}



// 0046189e  FUN_0046189e

void FUN_0046189e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x1c4);
  iVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 0x1c8) - iVar1) / 0x28;
    }
    if (iVar2 <= iVar4) break;
    iVar2 = 0;
    piVar3 = (int *)(iVar1 + 0x14 + iVar5);
    do {
      if (*piVar3 == unaff_EBP) {
        *param_2 = iVar4;
        param_2[1] = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 4);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x28;
  }
  *param_2 = -1;
  param_2[1] = -1;
  return;
}



// 00461b50  FUN_00461b50

void FUN_00461b50(void)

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



// 00461c10  FUN_00461c10

void FUN_00461c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00461d90  FUN_00461d90

void FUN_00461d90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}



// 00461dc0  FUN_00461dc0

void FUN_00461dc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00461df0  FUN_00461df0

void FUN_00461df0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return;
}



// 00461e40  FUN_00461e40

void FUN_00461e40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00461e70  FUN_00461e70

void FUN_00461e70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return;
}



// 00462070  FUN_00462070

void FUN_00462070(void)

{
  FUN_00461b50();
  return;
}



// 00462080  FUN_00462080

void FUN_00462080(void)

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



// 004620d0  FUN_004620d0

void FUN_004620d0(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_2 != param_3) {
    do {
      if (*param_2 == *param_4) break;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  *param_1 = param_2;
  return;
}



// 00462130  FUN_00462130

void FUN_00462130(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 00462160  FUN_00462160

void FUN_00462160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004606a0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00462190  FUN_00462190

void FUN_00462190(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 5;
    } while (param_2 != 0);
  }
  return;
}



// 00462210  FUN_00462210

void FUN_00462210(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 004622d0  FUN_004622d0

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
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x28:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x29:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x2a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x2b:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x2c:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x2d:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x2e:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x2f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x30:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x31:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x32:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x33:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x34:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x35:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x36:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x37:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x38:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x39:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x3a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x3b:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x3c:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x3d:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x3e:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x3f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x40:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x41:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x42:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x43:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x44:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x45:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x46:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x47:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x48:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x49:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x4a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x4b:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x4c:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x4d:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x4e:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x4f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x50:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x51:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x52:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    default:
      FUN_00488ab0((int)register0x00000010 + -0x18,param_2);
      break;
    case 0x54:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x55:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x56:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x57:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x58:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x59:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x5a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x5b:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x5c:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x5d:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x5e:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x5f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x60:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x61:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x62:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 99:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 100:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x65:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x66:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x67:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x68:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x69:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x6a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x6b:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x6c:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x6e:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x6f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x70:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x71:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x72:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x79:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x83:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x84:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x8d:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x8f:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x90:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x91:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x92:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x93:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x94:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x95:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x96:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x97:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x98:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x99:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x9a:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xae:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xaf:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb0:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb1:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb2:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb3:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb4:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb5:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb6:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xb7:
      uVar5 = FUN_004ea990();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0xba:
      std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    }
    sVar4 = wcsnlen(unaff_EDI,0x7fffffff);
    if (((2 < sVar4) && (*unaff_EDI == L'\'')) &&
       (sVar4 = wcsnlen(unaff_EDI,0x7fffffff), unaff_EDI[sVar4 - 1] == L'\'')) {
      sVar4 = wcsnlen(unaff_EDI,0x7fffffff);
      uVar5 = FUN_00456c00(&uStack00000000,1,sVar4 - 2);
      thunk_FUN_00401ff0(uVar5);
      thunk_FUN_004020f0();
    }
  }
  puVar1 = local_4;
  *local_4 = unaff_EDI;
  if (((unaff_EDI != (wchar_t *)0x0) &&
      (InterlockedIncrement((LONG *)(unaff_EDI + -2)), unaff_EDI != (wchar_t *)0x0)) &&
     (LVar6 = InterlockedDecrement((LONG *)(unaff_EDI + -2)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EDI + -2,DAT_011e86d8);
  }
  ExceptionList = unaff_ESI;
  return puVar1;
}



// 00463220  FUN_00463220

undefined4 FUN_00463220(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1d4);
joined_r0x0046322c:
  do {
    do {
      puVar6 = puVar3;
      if (puVar6 == *(undefined4 **)(in_ECX + 0x1d4)) {
        return 0;
      }
      piVar2 = (int *)puVar6[6];
      piVar4 = (int *)puVar6[5];
      if (piVar4 != piVar2) {
        do {
          if (*piVar4 == param_1) break;
          piVar4 = piVar4 + 1;
        } while (piVar4 != piVar2);
        if (piVar4 != piVar2) {
          return puVar6[3];
        }
      }
      puVar3 = puVar6;
    } while (*(char *)((int)puVar6 + 0x21) != '\0');
    puVar3 = (undefined4 *)puVar6[2];
    if (*(char *)((int)puVar3 + 0x21) == '\0') {
      cVar1 = *(char *)((int)*puVar3 + 0x21);
      puVar6 = (undefined4 *)*puVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((int)*puVar6 + 0x21);
        puVar3 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
      }
      goto joined_r0x0046322c;
    }
    puVar3 = (undefined4 *)puVar6[1];
    if (*(char *)((int)puVar3 + 0x21) == '\0') {
      do {
        puVar5 = puVar3;
        puVar3 = puVar5;
        if (puVar6 != (undefined4 *)puVar5[2]) break;
        puVar3 = (undefined4 *)puVar5[1];
        puVar6 = puVar5;
      } while (*(char *)((int)puVar3 + 0x21) == '\0');
    }
  } while( true );
}



// 004632c0  FUN_004632c0

void FUN_004632c0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00463370  FUN_00463370

void FUN_00463370(void)

{
  FUN_00461b50();
  return;
}



// 00463380  FUN_00463380

void FUN_00463380(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00462080();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004633f0  FUN_004633f0

void FUN_004633f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00461dc0(param_1,param_2,param_3);
  return;
}



// 004634c0  FUN_004634c0

int FUN_004634c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00462190(param_1,param_2,param_3);
  return param_1 + param_2 * 0x28;
}



// 00463500  FUN_00463500

void FUN_00463500(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00462080();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00463530  FUN_00463530

int FUN_00463530(int param_1,int param_2,undefined4 param_3)

{
  FUN_00462210(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 00463620  FUN_00463620

void FUN_00463620(int param_1)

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
  puStack_c = &LAB_00e2d2c0;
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
    uVar2 = FUN_00461dc0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// 004636d3  Catch_All@004636d3

void Catch_All_004636d3(void)

{
  FUN_00420250();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004636f0  FUN_004636f0

void FUN_004636f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d2e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 != 0) {
    if (0x3fffffff < param_1) {
      uVar1 = std::length_error::ctor_dtor();
    }
    iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 4) = iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    local_8 = 0;
    FUN_00462210(iVar2,param_1,param_2);
    *(uint *)(in_ECX + 8) = iVar2 + param_1 * 4;
  }
  ExceptionList = local_10;
  return;
}



// 00463790  Catch_All@00463790

void Catch_All_00463790(void)

{
  FUN_00420250();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004637b0  FUN_004637b0

void FUN_004637b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar2 = param_2;
    if (param_3 != puVar1) {
      do {
        *puVar2 = *param_3;
        param_3 = param_3 + 1;
        puVar2 = puVar2 + 1;
      } while (param_3 != puVar1);
    }
    *(undefined4 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// 00463840  FUN_00463840

void FUN_00463840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00461e40(param_1,param_2,param_3);
  return;
}



// 00463870  FUN_00463870

void FUN_00463870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00461e70(param_1,param_2,param_3);
  return;
}



// 004638a0  FUN_004638a0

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
      }
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar6,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar5 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar5 + (uVar1 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar6 = *(int *)(in_ECX + 8);
    if ((uint)(iVar6 - param_1 >> 2) < uVar2) {
      FUN_00463840(param_1,iVar6,uVar2 * 4 + param_1);
      iVar6 = param_2 + (*(int *)(in_ECX + 8) - param_1 >> 2) * 4;
      local_8 = 2;
      FUN_004633f0(iVar6,param_3,*(int *)(in_ECX + 8));
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar2 * 4;
      FUN_00461d90(param_2,iVar6,param_1);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar6 + uVar2 * -4;
    uVar3 = FUN_00463840(iVar5,iVar6,iVar6);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_00462130(param_1,iVar5,iVar6);
    FUN_00461d90(param_2,param_3,param_1);
  }
  ExceptionList = local_10;
  return;
}



// 00463a27  Catch_All@00463a27

void Catch_All_00463a27(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x1c),DAT_011e86d8);
}



// 00463a36  Catch_All@00463a36

void Catch_All_00463a36(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00463b00  FUN_00463b00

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



// 00463bee  Catch_All@00463bee

void Catch_All_00463bee(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 00463c30  FUN_00463c30

void FUN_00463c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  FUN_00463620(param_2);
  return;
}



// 00463c50  FUN_00463c50

void FUN_00463c50(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e2d340;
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
      uVar3 = FUN_00461e40(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00463530(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_00461e40(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      FUN_00463840(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      FUN_00463530(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      FUN_00461c10(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_00463840(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_00462130(param_1,iVar1,iVar2);
    FUN_00461c10(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 00463dc8  Catch_All@00463dc8

void Catch_All_00463dc8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00463dd7  Catch_All@00463dd7

void Catch_All_00463dd7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00463eb0  FUN_00463eb0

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
      uVar4 = FUN_00461e70(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_004634c0(uVar4,param_2,&local_3c);
      FUN_00461e70(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x28;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x28;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x28;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x28) < param_2) {
      FUN_00463870(param_1,iVar3,param_2 * 0x28 + param_1);
      local_8 = 2;
      FUN_004634c0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x28,&local_3c)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
      FUN_004605e0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x28,&local_3c);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x28;
    uVar4 = FUN_00463870(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_00462160(param_1,iVar2,iVar3);
    FUN_004605e0(param_1,param_2 * 0x28 + param_1,&local_3c);
  }
  ExceptionList = local_10;
  return;
}



// 00464092  Catch_All@00464092

void Catch_All_00464092(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 004640a1  Catch_All@004640a1

void Catch_All_004640a1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004641f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 uVar14;
  uint local_78;
  int *local_74;
  uint *local_70;
  int local_6c;
  uint local_60 [2];
  undefined **local_58;
  int local_54;
  undefined1 local_4c [4];
  uint local_48;
  int local_44 [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d393;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    iVar3 = *(int *)(DAT_01279fd8 + 0x20);
    iVar1 = in_ECX + 0x54;
    FUN_0074b320(iVar1,DAT_01106d90 ^ (uint)(local_60 + -10));
    _eh_vector_constructor_iterator_
              (local_4c,0x10,4,(_func_void_void_ptr *)&LAB_00463330,FUN_00422530);
    piVar13 = (int *)**(int **)(in_ECX + 0x1d4);
    local_4 = 0;
    local_78 = 0;
    if (piVar13 != *(int **)(in_ECX + 0x1d4)) {
      do {
        iVar8 = piVar13[5];
        iVar6 = piVar13[3];
        if (iVar8 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = piVar13[6] - iVar8 >> 2;
        }
        if (iVar6 == 0x26) {
LAB_004642c4:
          if (iVar6 == 0x28) {
LAB_004642c9:
            iVar6 = 0;
          }
          else if (iVar6 == 0x26) {
            iVar6 = 1;
          }
          else {
            iVar6 = (iVar6 != 0x27) + 2;
          }
          FUN_004638a0(local_44[iVar6 * 4],iVar8,piVar13[6],iVar1);
          local_78 = local_78 + iVar9;
          piVar10 = (int *)piVar13[5];
          if (piVar10 != (int *)piVar13[6]) {
            do {
              iVar8 = *piVar10;
              if (((((iVar8 == 0x92) || (iVar8 == 0x97)) || (iVar8 == 0x94)) ||
                  ((iVar8 == 0x95 || (iVar8 == 0x35)))) || (iVar8 == 0xb0)) {
                local_78 = local_78 + -1;
              }
              piVar10 = piVar10 + 1;
            } while (piVar10 != (int *)piVar13[6]);
          }
        }
        else {
          if (iVar6 == 0x28) goto LAB_004642c9;
          if ((iVar6 == 0x29) || (iVar6 == 0x27)) goto LAB_004642c4;
          if ((iVar6 == 0x5a) || (iVar6 == 0x18)) {
            local_78 = local_78 + iVar9 * 2;
          }
          else {
            local_78 = local_78 + iVar9;
          }
        }
        if (*(char *)((int)piVar13 + 0x21) == '\0') {
          piVar10 = (int *)piVar13[2];
          if (*(char *)((int)piVar10 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar10 + 0x21);
            piVar13 = piVar10;
            piVar10 = (int *)*piVar10;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar10 + 0x21);
              piVar13 = piVar10;
              piVar10 = (int *)*piVar10;
            }
          }
          else {
            cVar2 = *(char *)(piVar13[1] + 0x21);
            piVar5 = (int *)piVar13[1];
            piVar10 = piVar13;
            while ((piVar13 = piVar5, cVar2 == '\0' && (piVar10 == (int *)piVar13[2]))) {
              cVar2 = *(char *)(piVar13[1] + 0x21);
              piVar5 = (int *)piVar13[1];
              piVar10 = piVar13;
            }
          }
        }
      } while (piVar13 != *(int **)(in_ECX + 0x1d4));
    }
    if (local_48 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (int)(local_44[0] - local_48) >> 2;
    }
    if (local_44[3] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = local_44[4] - local_44[3] >> 2;
    }
    if (uVar7 < uVar11) {
      if (local_48 == 0) {
        local_60[0] = local_48;
      }
      else {
        local_60[0] = (int)(local_44[0] - local_48) >> 2;
      }
    }
    else if (local_44[3] == 0) {
      local_60[0] = local_44[3];
    }
    else {
      local_60[0] = local_44[4] - local_44[3] >> 2;
    }
    if (local_44[7] == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = local_44[8] - local_44[7] >> 2;
    }
    if (local_44[0xb] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = local_44[0xc] - local_44[0xb] >> 2;
    }
    if (uVar7 < uVar11) {
      local_60[1] = 0;
      if (local_44[7] != 0) {
        local_60[1] = local_44[8] - local_44[7] >> 2;
      }
    }
    else if (local_44[0xb] == 0) {
      local_60[1] = 0;
    }
    else {
      local_60[1] = local_44[0xc] - local_44[0xb] >> 2;
    }
    uVar11 = local_78 + 10 + (local_60[1] + local_60[0]) * 2;
    if (uVar11 != *(uint *)(in_ECX + 0x11c + iVar3 * 8)) {
      if ((int)uVar11 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x118 + iVar3 * 8),DAT_011e86d8);
      }
      iVar8 = FUN_004665d0((uint)((ulonglong)uVar11 * 8) |
                           -(uint)((int)((ulonglong)uVar11 * 8 >> 0x20) != 0),DAT_011e86e0);
      if (iVar8 == 0) {
        std::exception::exception((exception *)&local_58,&PTR_s_bad_allocation_010f0654,1);
        local_58 = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_58,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x118 + iVar3 * 8) != 0) {
        uVar7 = *(uint *)(in_ECX + 0x11c + iVar3 * 8);
        if ((int)uVar11 < (int)uVar7) {
          uVar7 = uVar11;
        }
        while (uVar7 != 0) {
          iVar1 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
          uVar11 = uVar7 - 1;
          *(undefined4 *)(iVar8 + uVar11 * 8) = *(undefined4 *)(iVar1 + -8 + uVar7 * 8);
          *(undefined4 *)(iVar8 + 4 + uVar11 * 8) = *(undefined4 *)(iVar1 + 4 + uVar11 * 8);
          uVar7 = uVar11;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x118 + iVar3 * 8),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x118 + iVar3 * 8) = iVar8;
      *(uint *)(in_ECX + 0x11c + iVar3 * 8) = uVar11;
    }
    puVar4 = *(undefined4 **)(in_ECX + 0x118 + iVar3 * 8);
    *puVar4 = 0xb0;
    puVar4[1] = 0x51;
    iVar8 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar8 + 8) = 0xb0;
    *(undefined4 *)(iVar8 + 0xc) = 0x53;
    iVar8 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar8 + 0x10) = 0xb0;
    *(undefined4 *)(iVar8 + 0x14) = 0x25;
    iVar8 = 3;
    piVar13 = (int *)**(int **)(in_ECX + 0x1d4);
    if (piVar13 != *(int **)(in_ECX + 0x1d4)) {
      do {
        local_74 = (int *)piVar13[5];
        if (local_74 != (int *)piVar13[6]) {
          do {
            piVar10 = (int *)(*(int *)(in_ECX + 0x118 + iVar3 * 8) + iVar8 * 8);
            iVar6 = piVar13[3];
            piVar10[1] = iVar6;
            if ((*(char *)(in_ECX + 0x1e4) == '\0') && (iVar6 == 0x1a)) {
              piVar10[1] = 0x4b;
            }
            switch(piVar10[1]) {
            case 0x26:
              piVar10[1] = 0x54;
              break;
            case 0x27:
              piVar10[1] = 0x51;
              break;
            case 0x28:
              piVar10[1] = 0x55;
              break;
            case 0x29:
              piVar10[1] = 0x52;
            }
            iVar6 = *local_74;
            *piVar10 = iVar6;
            if (0xb9 < iVar6) {
              *piVar10 = 0xc;
            }
            iVar6 = piVar10[1];
            if (((((iVar6 == 0x54) || (iVar6 == 0x55)) || (iVar6 == 0x52)) || (iVar6 == 0x51)) &&
               ((((iVar9 = *piVar10, iVar9 == 0x92 || (iVar9 == 0x97)) ||
                 ((iVar9 == 0x94 || ((iVar9 == 0x95 || (iVar9 == 0x35)))))) || (iVar9 == 0xb0)))) {
              iVar8 = iVar8 + -1;
            }
            else {
              if (iVar6 == 0x5a) {
                uVar14 = 0x5b;
              }
              else {
                if (iVar6 != 0x18) goto LAB_00464693;
                uVar14 = 0x4d;
              }
              iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
              iVar8 = iVar8 + 1;
              *(int *)(iVar6 + iVar8 * 8) = *piVar10;
              *(undefined4 *)(iVar6 + 4 + iVar8 * 8) = uVar14;
            }
LAB_00464693:
            local_74 = local_74 + 1;
            iVar8 = iVar8 + 1;
          } while (local_74 != (int *)piVar13[6]);
        }
        if (*(char *)((int)piVar13 + 0x21) == '\0') {
          piVar10 = (int *)piVar13[2];
          if (*(char *)((int)piVar10 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar10 + 0x21);
            piVar13 = piVar10;
            piVar10 = (int *)*piVar10;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar10 + 0x21);
              piVar13 = piVar10;
              piVar10 = (int *)*piVar10;
            }
          }
          else {
            cVar2 = *(char *)(piVar13[1] + 0x21);
            piVar5 = (int *)piVar13[1];
            piVar10 = piVar13;
            while ((piVar13 = piVar5, cVar2 == '\0' && (piVar10 == (int *)piVar13[2]))) {
              cVar2 = *(char *)(piVar13[1] + 0x21);
              piVar5 = (int *)piVar13[1];
              piVar10 = piVar13;
            }
          }
        }
      } while (piVar13 != *(int **)(in_ECX + 0x1d4));
    }
    local_70 = &local_48;
    local_74 = (int *)0x0;
    do {
      uVar11 = local_60[(int)local_74];
      local_78 = 0;
      if (uVar11 != 0) {
        local_54 = 8 - (uint)(local_74 != (int *)0x0);
        do {
          local_6c = 2;
          puVar12 = local_70;
          do {
            uVar7 = *puVar12;
            if (uVar7 == 0) {
LAB_00464780:
              uVar14 = 0xc;
            }
            else {
              if ((local_78 < (uint)((int)(puVar12[1] - uVar7) >> 2)) &&
                 (0xb9 < *(int *)(uVar7 + local_78 * 4))) {
                *(undefined4 *)(uVar7 + local_78 * 4) = 0xc;
              }
              uVar7 = *puVar12;
              if ((uVar7 == 0) || ((uint)((int)(puVar12[1] - uVar7) >> 2) <= local_78))
              goto LAB_00464780;
              uVar14 = *(undefined4 *)(uVar7 + local_78 * 4);
            }
            iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
            *(undefined4 *)(iVar6 + iVar8 * 8) = uVar14;
            *(int *)(iVar6 + 4 + iVar8 * 8) = local_54;
            iVar8 = iVar8 + 1;
            puVar12 = puVar12 + 4;
            local_6c = local_6c + -1;
          } while (local_6c != 0);
          local_78 = local_78 + 1;
        } while (local_78 < uVar11);
      }
      local_70 = local_70 + 8;
      local_74 = (int *)((int)local_74 + 1);
    } while (local_74 < 2);
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar6 + -0x10 + (iVar8 + 2) * 8) = 0x92;
    *(undefined4 *)(iVar6 + -0xc + (iVar8 + 2) * 8) = 0x54;
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar6 + -0x10 + (iVar8 + 3) * 8) = 0x97;
    *(undefined4 *)(iVar6 + -0xc + (iVar8 + 3) * 8) = 0x55;
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar6 + -0x10 + (iVar8 + 4) * 8) = 0x94;
    *(undefined4 *)(iVar6 + -0xc + (iVar8 + 4) * 8) = 0x52;
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    iVar9 = iVar8 + 5;
    *(undefined4 *)(iVar6 + -0x10 + iVar9 * 8) = 0x95;
    *(undefined4 *)(iVar6 + -0xc + iVar9 * 8) = 0x51;
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar6 + -8 + iVar9 * 8) = 0x35;
    *(undefined4 *)(iVar6 + -4 + iVar9 * 8) = 0x51;
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    iVar8 = iVar8 + 6;
    *(undefined4 *)(iVar6 + -8 + iVar8 * 8) = 0x1a;
    *(undefined4 *)(iVar6 + -4 + iVar8 * 8) = 0x52;
    iVar6 = *(int *)(in_ECX + 0x118 + iVar3 * 8);
    *(undefined4 *)(iVar6 + iVar8 * 8) = 0x1a;
    *(undefined4 *)(iVar6 + 4 + iVar8 * 8) = 0x50;
    *(undefined4 *)(in_ECX + 0xa8 + iVar3 * 4) = *(undefined4 *)(in_ECX + 0x1dc);
    *(undefined4 *)(in_ECX + 0xb8 + iVar3 * 4) = *(undefined4 *)(in_ECX + 0x1e0);
    *(uint *)(in_ECX + 200 + iVar3 * 4) = (uint)(*(char *)(in_ECX + 0x1e5) == '\0');
    *(uint *)(in_ECX + 0xd8 + iVar3 * 4) = (uint)(*(char *)(in_ECX + 0x1e6) == '\0');
    *(uint *)(in_ECX + 0xe8 + iVar3 * 4) = (uint)(*(char *)(in_ECX + 0x1e7) != '\0');
    *(undefined1 *)(iVar3 + 0x15c + in_ECX) = *(undefined1 *)(in_ECX + 0x1e8);
    ctor_dtor(0xd,iVar1,0x114,iVar3);
    local_4 = 0xffffffff;
    _eh_vector_destructor_iterator_(local_4c,0x10,4,FUN_00422530);
  }
  ExceptionList = local_c;
  return;
}



// 00464940  FUN_00464940

void FUN_00464940(uint param_1,undefined1 param_2)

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
    FUN_00463c50(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_004637b0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 004649b0  FUN_004649b0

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



// 00464a20  FUN_00464a20

void FUN_00464a20(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00463c50(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00464a70  FUN_00464a70

undefined4 *
FUN_00464a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d3c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_00463620(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// 00464b03  Catch_All@00464b03

void Catch_All_00464b03(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 00464b20  FUN_00464b20

void FUN_00464b20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x28) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x28))) {
    FUN_004649b0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00462190(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x28;
  return;
}



// 00464bb0  FUN_00464bb0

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



// 00464c20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d3e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xcccccca < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)FUN_00464a70(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),
                               param_4,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00414eb0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00411380(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00411380(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x21) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x20) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00464e10  FUN_00464e10

void FUN_00464e10(void)

{
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00463b00(0xe);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_14 = 0x26;
  local_c = 0x13;
  local_8 = 0x41;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls1",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement1",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions1",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud1",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls2",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement1",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions1",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud1",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x28;
  local_c = 0x1c;
  local_8 = 0x42;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls3",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement2",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions2",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud2",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls4",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement2",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions2",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud2",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x29;
  local_c = 0x1b;
  local_8 = 0x43;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls5",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement3",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions3",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud3",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls6",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement3",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions3",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud3",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x27;
  local_c = 0x16;
  local_8 = 0x4f;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls7",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement4",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions4",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud4",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls8",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement4",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions4",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud4",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x15;
  local_c = 0x4e;
  local_8 = 0x1d;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls9",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement5",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions5",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud5",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls10",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement5",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions5",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud5",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x4c;
  local_c = 0x18;
  local_8 = 0x5a;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls11",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement6",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions6",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud6",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls12",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement6",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions6",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud6",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x1a;
  local_c = 0;
  local_8 = 0x57;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls13",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement7",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_hud7",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls14",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement7",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_hud7",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0;
  local_c = 0;
  local_8 = 0x59;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls15",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_hud8",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls16",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_hud8",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0;
  local_c = 0;
  local_8 = 0x58;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls17",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_hud10",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls18",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_hud10",*(int *)(in_ECX + 0x1c8) + -0x18);
  return;
}



// 00465590  FUN_00465590

void FUN_00465590(undefined4 *param_1,int *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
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
    FUN_00461b50();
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



// 00465650  FUN_00465650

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
    *(int *)(local_18 + uVar4 * 4) = param_3;
    FUN_00465590(local_38,local_20);
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  else {
    if ((*(int *)(local_38[0] + 0x14) == 0) ||
       ((uint)(*(int *)(local_38[0] + 0x18) - *(int *)(local_38[0] + 0x14) >> 2) <= param_2)) {
      FUN_00464940(param_2 + 1,0xba);
    }
    *(int *)(*(int *)(local_38[0] + 0x14) + uVar4 * 4) = param_3;
  }
  ExceptionList = local_c;
  return;
}



// 00465830  CSettings_Control_PC::vf12

void CSettings_Control_PC::vf12(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  LONG *lpAddend;
  undefined4 *puVar8;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSRLogo::vf12(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  if (*(char *)(in_ECX + 0x208) != '\0') {
    puVar8 = *(undefined4 **)(in_ECX + 0x1c4);
    if (puVar8 != *(undefined4 **)(in_ECX + 0x1c8)) {
      do {
        local_1c = puVar8[*(int *)(in_ECX + 0x1bc) + 5];
        piVar2 = (int *)FUN_004632c0(&local_14,&local_1c);
        iVar5 = *piVar2;
        if (iVar5 == *(int *)(in_ECX + 0x1d4)) {
LAB_004658db:
          uVar3 = 0xba;
        }
        else {
          if (*(int *)(iVar5 + 0x14) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14) >> 2;
          }
          if (uVar7 <= (uint)puVar8[9]) goto LAB_004658db;
          uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + puVar8[9] * 4);
        }
        FUN_004622d0(&local_18,uVar3);
        iVar5 = local_18;
        FUN_0045f930(*puVar8);
        if (iVar5 != 0) {
          lpAddend = (LONG *)(iVar5 + -4);
          LVar4 = InterlockedDecrement(lpAddend);
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(lpAddend,DAT_011e86d8);
          }
        }
        puVar8 = puVar8 + 10;
      } while (puVar8 != *(undefined4 **)(in_ECX + 0x1c8));
    }
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 400),*(undefined4 *)(in_ECX + 0x1dc));
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x194),*(undefined4 *)(in_ECX + 0x1e0));
    FUN_0045f9e0();
    FUN_0045f9e0();
    FUN_0045f9e0();
    FUN_0045f9e0();
    FUN_0045f9e0();
  }
  if (*(int *)(in_ECX + 0x1f0) != 0) {
    iVar5 = FUN_004607e0();
    switch(*(undefined4 *)(in_ECX + 0x1f0)) {
    case 1:
      DAT_011b6415 = 1;
      if (iVar5 == 0xba) {
        *(undefined4 *)(in_ECX + 0x1f0) = 2;
        ExceptionList = local_c;
        return;
      }
      break;
    case 2:
      if (iVar5 != 0xba) {
        FUN_004277d0();
        *(int *)(in_ECX + 500) = iVar5;
        iVar6 = FUN_00463220(iVar5);
        FUN_00461880(&local_14,iVar6);
        if (iVar5 == 0x1a) {
          *(undefined4 *)(in_ECX + 0x1f0) = 5;
          ExceptionList = local_c;
          return;
        }
        cVar1 = FUN_0045fe80(iVar5);
        if (cVar1 != '\0') {
          std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x29);
          *(undefined4 *)(in_ECX + 0x1f0) = 6;
          ExceptionList = local_c;
          return;
        }
        if (((iVar6 == 0) || (iVar6 == *(int *)(in_ECX + 0x1ec))) || (local_14 < 0)) {
          *(undefined4 *)(in_ECX + 0x1f0) = 4;
          ExceptionList = local_c;
          return;
        }
        uVar3 = FUN_00b81a6f(*(undefined4 *)
                              (*(int *)(in_ECX + 0x1c4) + 4 + (iStack_10 + local_14 * 10) * 4));
        FUN_00467320(uVar3);
        uStack_4 = 0;
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x2a,0,&local_1c);
        *(undefined4 *)(in_ECX + 0x1f0) = 3;
        thunk_FUN_004020f0();
        ExceptionList = local_c;
        return;
      }
      break;
    case 4:
      FUN_00465650(*(undefined4 *)(in_ECX + 0x1ec),*(undefined4 *)(in_ECX + 0x1fc),
                   *(undefined4 *)(in_ECX + 500));
      *(undefined1 *)(in_ECX + 0x208) = 1;
    case 5:
      *(undefined4 *)(in_ECX + 0x1f0) = 7;
      ExceptionList = local_c;
      return;
    case 7:
      if (iVar5 != 0xba) {
        ExceptionList = local_c;
        return;
      }
      FUN_0045f7f0(*(undefined4 *)(in_ECX + 0x1f8),&DAT_00f0d35c);
      FUN_0045f830(*(undefined4 *)(in_ECX + 0x1f8));
      FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&local_14);
      iVar5 = *(int *)(in_ECX + 0x204);
      FUN_00b81691(local_14,iVar5,iVar5,iVar5 + 1,0,0);
      FUN_004238c0(in_ECX);
      *(undefined4 *)(in_ECX + 0x1f0) = 0;
    case 3:
    case 6:
      DAT_011b6415 = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 00465c20  FUN_00465c20

void FUN_00465c20(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  undefined1 uStack_52;
  bool local_51;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [8];
  undefined1 local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d480;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    iVar5 = *(int *)(DAT_01279fd8 + 0x20);
    local_48 = iVar5;
    if (param_1 == '\0') {
      FUN_0074b320(in_ECX + 0x54,DAT_01106d90 ^ (uint)(local_3c + -0x28));
    }
    else {
      FUN_0074b650(in_ECX + 0x54);
    }
    *(undefined1 *)(in_ECX + 0x1e4) = 0;
    param_1 = false;
    local_51 = false;
    FUN_004259c0(*(undefined4 *)(*(int *)(in_ECX + 0x1d4) + 4));
    *(int *)(*(int *)(in_ECX + 0x1d4) + 4) = *(int *)(in_ECX + 0x1d4);
    *(undefined4 *)(in_ECX + 0x1d8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(in_ECX + 0x1d4);
    *(int *)(*(int *)(in_ECX + 0x1d4) + 8) = *(int *)(in_ECX + 0x1d4);
    local_44 = 0;
    if (0 < *(int *)(in_ECX + 0x11c + iVar5 * 8)) {
      do {
        iVar1 = *(int *)(in_ECX + 0x118 + iVar5 * 8);
        local_50 = *(int *)(iVar1 + 4 + local_44 * 8);
        local_4c = *(int *)(iVar1 + local_44 * 8);
        if ((((((local_50 != 0x54) && (local_50 != 0x55)) && (local_50 != 0x51)) &&
             ((local_50 != 0x52 && (local_50 != 0x5b)))) &&
            ((local_50 != 0x53 && (local_50 != 0x25)))) &&
           ((((local_4c != 0x1a && (0x19 < local_4c)) && (local_4c < 0xba)) || (local_4c == 0xc))))
        {
          if (local_50 == 0x1a) {
            *(undefined1 *)(in_ECX + 0x1e4) = 1;
LAB_00465d4c:
            param_1 = false;
          }
          else {
            if (local_50 == 0x4b) {
              local_50 = 0x1a;
              goto LAB_00465d4c;
            }
            if (local_50 != 7) goto LAB_00465d4c;
            uVar2 = (uint)(byte)param_1;
            param_1 = !(bool)param_1;
            local_50 = uVar2 * 2 + 0x27;
          }
          bVar6 = local_50 == 8;
          if (bVar6) {
            local_50 = (uint)!local_51 * 2 + 0x26;
          }
          local_51 = bVar6 && !local_51;
          if (local_50 == 0x4d) {
            local_50 = 0x18;
          }
          if (local_4c == 0xc) {
            local_4c = 0xba;
          }
          FUN_004632c0(&local_40,&local_50);
          if (local_40 == *(int *)(in_ECX + 0x1d4)) {
            FUN_004636f0(1,&local_4c);
            local_4 = 0;
            uVar3 = FUN_00463c30(&local_50,local_30);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_00465590(local_38,uVar3);
            FUN_004227b0();
            local_4 = 0xffffffff;
            FUN_00422530();
          }
          else {
            iVar5 = *(int *)(local_40 + 0x18);
            piVar4 = (int *)FUN_004620d0(local_3c,*(undefined4 *)(local_40 + 0x14),iVar5,&local_4c);
            if (*piVar4 == iVar5) {
              FUN_00464bb0(&local_4c);
            }
            iVar5 = local_48;
          }
        }
        local_44 = local_44 + 1;
      } while (local_44 < *(int *)(in_ECX + 0x11c + iVar5 * 8));
    }
    *(undefined4 *)(in_ECX + 0x1dc) = *(undefined4 *)(in_ECX + 0xa8 + iVar5 * 4);
    *(undefined4 *)(in_ECX + 0x1e0) = *(undefined4 *)(in_ECX + 0xb8 + iVar5 * 4);
    *(bool *)(in_ECX + 0x1e5) = *(int *)(in_ECX + 200 + iVar5 * 4) == 0;
    *(bool *)(in_ECX + 0x1e6) = *(int *)(in_ECX + 0xd8 + iVar5 * 4) == 0;
    *(bool *)(in_ECX + 0x1e7) = *(int *)(in_ECX + 0xe8 + iVar5 * 4) == 1;
    *(undefined1 *)(in_ECX + 0x1e8) = *(undefined1 *)(iVar5 + 0x15c + in_ECX);
  }
  ExceptionList = local_c;
  return;
}



// 00465f00  CSettings_Control_PC::vf02

void CSettings_Control_PC::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e86c8 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_0045fcb0();
  FUN_0045fdb0();
  FUN_00464e10();
  FUN_00465c20(0);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x168);
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  *(undefined1 *)(in_ECX + 0x208) = 1;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  if (*(int *)(in_ECX + 0x1f0) != 0) {
    *(undefined4 *)(in_ECX + 0x1f0) = 5;
  }
  FUN_0045fb70();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00465f90  CSettings_Control_PC::vf03

undefined4 CSettings_Control_PC::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  
  FUN_004277d0();
  piVar3 = param_3;
  iVar2 = param_1;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_00427780(0xff);
    *piVar3 = 1;
  }
  if (iVar2 == *(int *)(in_ECX + 0x17c)) {
    std::bad_alloc::ctor_dtor();
    FUN_00427780(0xff);
    *piVar3 = 1;
  }
  else if (iVar2 == *(int *)(in_ECX + 0x178)) {
    FUN_00465c20(1);
    *(undefined1 *)(in_ECX + 0x208) = 1;
    *piVar3 = 1;
  }
  else {
    *piVar3 = 0;
    iVar6 = 0;
    piVar4 = (int *)(in_ECX + 0x1ac);
    do {
      if (iVar2 == *piVar4) {
        iVar1 = *(int *)(in_ECX + 0x19c + iVar6 * 4);
        if (iVar1 != -1) {
          FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,1,1);
        }
        *(int *)(in_ECX + 0x1bc) = iVar6;
        *(undefined1 *)(in_ECX + 0x208) = 1;
        goto LAB_004660ff;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < 4);
    piVar4 = *(int **)(in_ECX + 0x1c4);
    if (piVar4 != *(int **)(in_ECX + 0x1c8)) {
      do {
        if (iVar2 == *piVar4) {
          FUN_0045f7f0(iVar2,L"Edit_");
          FUN_0045f830(iVar2);
          FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&param_1);
          FUN_00b8163b(param_1,&param_3);
          iVar6 = param_3[2];
          FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"btn_Edit",L"btn_Edit",L"btn_Edit");
          *(int *)(in_ECX + 0x1ec) = piVar4[*(int *)(in_ECX + 0x1bc) + 5];
          *(undefined4 *)(in_ECX + 0x1f0) = 1;
          *(int *)(in_ECX + 0x1f8) = iVar2;
          *(int *)(in_ECX + 0x1fc) = piVar4[9];
          *(int *)(in_ECX + 0x204) = iVar6;
LAB_004660ff:
          *piVar3 = 1;
          break;
        }
        piVar4 = piVar4 + 10;
      } while (piVar4 != *(int **)(in_ECX + 0x1c8));
    }
  }
  FUN_0045fb70();
  if (*piVar3 == 0) {
    uVar5 = CSRLogo::vf03(iVar2,param_2,piVar3);
    return uVar5;
  }
  return 0;
}



// 00466130  FUN_00466130

void FUN_00466130(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00462080();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00466160  CSettings_Control_PC::ctor_dtor

void CSettings_Control_PC::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d4b9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[0xb] = 4;
  in_ECX[0xc] = 4;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *in_ECX = vftable;
  FUN_00415400(uVar1);
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  local_4 = 1;
  iVar2 = FUN_00462080();
  in_ECX[0x75] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x75] + 4) = in_ECX[0x75];
  *(undefined4 *)in_ECX[0x75] = in_ECX[0x75];
  *(undefined4 *)(in_ECX[0x75] + 8) = in_ECX[0x75];
  in_ECX[0x76] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7e] = 0;
  ExceptionList = local_c;
  return;
}



// 004662a0  FUN_004662a0

float10 FUN_004662a0(void)

{
  uint3 uVar1;
  
  uVar1 = FUN_00487f60();
  return (float10)((float)uVar1 * DAT_0126e4b8);
}



// 004662d0  TnT::CExecuteScriptRequest::vf00_dup

void TnT::CExecuteScriptRequest::vf00_dup(byte param_1)

{
  void *in_ECX;
  
  FUN_0048aa50();
  if ((param_1 & 1) != 0) {
    free(in_ECX);
  }
  return;
}



// 00466360  FUN_00466360

void FUN_00466360(void)

{
  DAT_011e86d4 = FUN_0048ab80(&DAT_011e86dc,0);
  DAT_011e86d0 = TlsAlloc();
  return;
}



// 00466390  FUN_00466390

void FUN_00466390(void)

{
  return;
}



// 004663b0  w_TlsSetValue

void w_TlsSetValue(LPVOID param_1)

{
  TlsSetValue(DAT_011e86d0,param_1);
  return;
}



// 004663d0  w_TlsGetValue

void w_TlsGetValue(void)

{
  TlsGetValue(DAT_011e86d0);
  return;
}



// 00466430  FUN_00466430

void FUN_00466430(void)

{
  HANDLE pvVar1;
  int iVar2;
  HANDLE local_8c [4];
  undefined1 local_7c [112];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d4f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _eh_vector_constructor_iterator_
            (local_7c,0x1c,4,(_func_void_void_ptr *)&LAB_00466400,
             (_func_void_void_ptr *)&LAB_00466420);
  local_4 = 0;
  iVar2 = 0;
  do {
    pvVar1 = (HANDLE)FUN_0047ac30(0x20,0,0,FUN_0047aae0);
    local_8c[iVar2] = pvVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  WaitForMultipleObjects(4,local_8c,1,0xffffffff);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_7c,0x1c,4,(_func_void_void_ptr *)&LAB_00466420);
  ExceptionList = local_c;
  return;
}



// 00466530  FUN_00466530

void * FUN_00466530(undefined4 param_1,uint *param_2,size_t param_3)

{
  void *_Dst;
  
  _Dst = (void *)FUN_0048ac00(param_3,param_2);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  if ((*param_2 >> 0x1e & 1) != 0) {
    memset(_Dst,0,param_3);
  }
  return _Dst;
}



// 00466570  FUN_00466570

void FUN_00466570(void)

{
  void *_Memory;
  bool bVar1;
  
  _Memory = DAT_011e86d4;
  bVar1 = DAT_011e86d4 != (void *)0x0;
  DAT_011e86d4 = (void *)0x0;
  if (bVar1) {
    FUN_0048aa50();
    free(_Memory);
  }
  TlsFree(DAT_011e86d0);
  return;
}



// 004665b0  FUN_004665b0

void FUN_004665b0(undefined4 param_1,undefined4 param_2)

{
  FUN_0048a740(param_1,&param_2);
  return;
}



// 004665d0  FUN_004665d0

void * FUN_004665d0(size_t param_1,uint param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  if ((DAT_011e86d4 == 0) || (DAT_011e86cc != '\0')) {
    pvVar3 = _aligned_malloc(param_1,0x10);
    return pvVar3;
  }
  puVar2 = TlsGetValue(DAT_011e86d0);
  if (puVar2 == (undefined4 *)0x0) {
    pvVar3 = (void *)FUN_00466530(DAT_011e86d4,&param_2,param_1);
  }
  else {
    pvVar3 = (void *)(**(code **)*puVar2)();
  }
  if (pvVar3 == (void *)0x0) {
    iVar4 = FUN_004811c0(L"Couldn\'t allocate %08x bytes!",param_1);
    if (iVar4 != 0) {
      pcVar1 = (code *)swi(3);
      pvVar3 = (void *)(*pcVar1)();
      return pvVar3;
    }
  }
  else if ((param_2 >> 0x1e & 1) != 0) {
    memset(pvVar3,0,param_1);
  }
  return pvVar3;
}



// 00466680  FUN_00466680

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



// 00466710  MemoryTestThread::vf00

void MemoryTestThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00466740  MemoryTestThread::vf01

undefined4 MemoryTestThread::vf01(void)

{
  void *pvVar1;
  float fVar2;
  uint3 uVar3;
  int *_Dst;
  void *_Memory;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_28;
  int *local_20;
  undefined **local_1c;
  undefined **local_18;
  undefined **local_14;
  undefined **local_10;
  undefined **local_c [3];
  
  _Dst = (int *)FUN_004665d0(0x8000,DAT_011e86d8);
  if (_Dst == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f067c,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  _Memory = (void *)FUN_004665d0(0x8000,DAT_011e86d8);
  if (_Memory == (void *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f067c,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  memset(_Dst,0,0x8000);
  local_18 = (undefined **)0x0;
  do {
    iVar7 = 0;
    iVar6 = 0;
    local_28 = 0;
    local_1c = (undefined **)0x0;
    local_20 = _Dst;
    do {
      uVar3 = FUN_00487f60();
      if ((((float)(int)local_1c <= (float)uVar3 * DAT_0126e4b8 * 300000.0) && (local_28 < 0x2000))
         || (local_28 == 0)) {
        if (iVar6 < 1) {
          iVar7 = iVar7 + 1;
          piVar8 = local_20;
          local_20 = local_20 + 1;
        }
        else {
          iVar4 = iVar6 * 4;
          iVar6 = iVar6 + -1;
          piVar8 = _Dst + *(int *)((int)_Memory + iVar4 + -4);
        }
        local_28 = local_28 + 1;
        uVar3 = FUN_00487f60();
        fVar2 = (float)uVar3 * DAT_0126e4b8;
        if (0.1 <= fVar2) {
          if (0.5 <= fVar2) {
            if (0.75 <= fVar2) {
              iVar4 = 0xb;
            }
            else {
              iVar4 = FUN_00487f60();
              iVar4 = iVar4 % 0x2a + 0x11;
            }
          }
          else {
            iVar4 = FUN_00487f60();
            iVar4 = iVar4 % 0x3bb + 0x41;
          }
        }
        else {
          iVar4 = FUN_00487f60();
          iVar4 = iVar4 % 0x1c00 + 0x401;
        }
        iVar4 = FUN_004665d0(iVar4,DAT_011e86d8);
        if (iVar4 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f067c,1);
          local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        *piVar8 = iVar4;
      }
      else {
        local_28 = local_28 + -1;
        iVar5 = FUN_00487f60();
        iVar5 = iVar5 % iVar7;
        iVar4 = _Dst[iVar5];
        while (iVar4 == 0) {
          iVar5 = iVar5 + 1;
          if (iVar5 == iVar7) {
            iVar5 = 0;
          }
          iVar4 = _Dst[iVar5];
        }
        *(int *)((int)_Memory + iVar6 * 4) = iVar5;
        pvVar1 = (void *)_Dst[iVar5];
        iVar6 = iVar6 + 1;
        if (pvVar1 != (void *)0x0) {
          if ((DAT_011e86d4 == 0) || (DAT_011e86cc != '\0')) {
            _aligned_free(pvVar1);
          }
          else {
            local_14 = DAT_011e86d8;
            if ((*(byte *)((int)pvVar1 + -1) & 0x7f) == 0x7f) {
              (**(code **)(**(int **)((int)pvVar1 + -8) + 4))(pvVar1);
            }
            else {
              FUN_0048ae10(pvVar1,&local_14);
            }
          }
        }
        _Dst[iVar5] = 0;
      }
      local_1c = (undefined **)((int)local_1c + 1);
    } while ((int)local_1c < 300000);
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        pvVar1 = (void *)_Dst[iVar6];
        if (pvVar1 != (void *)0x0) {
          if ((DAT_011e86d4 == 0) || (DAT_011e86cc != '\0')) {
            _aligned_free(pvVar1);
          }
          else {
            local_10 = DAT_011e86d8;
            if ((*(byte *)((int)pvVar1 + -1) & 0x7f) == 0x7f) {
              (**(code **)(**(int **)((int)pvVar1 + -8) + 4))(pvVar1);
            }
            else {
              FUN_0048ae10(pvVar1,&local_10);
            }
          }
          _Dst[iVar6] = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = DAT_011e86d4;
    local_18 = (undefined **)((int)local_18 + 1);
  } while ((int)local_18 < 1);
  if ((DAT_011e86d4 == 0) || (DAT_011e86cc != '\0')) {
    _aligned_free(_Memory);
  }
  else {
    local_18 = DAT_011e86d8;
    if ((*(byte *)((int)_Memory + -1) & 0x7f) == 0x7f) {
      (**(code **)(**(int **)((int)_Memory + -8) + 4))(_Memory);
      iVar6 = DAT_011e86d4;
    }
    else {
      FUN_0048ae10(_Memory,&local_18);
      iVar6 = DAT_011e86d4;
    }
  }
  if ((iVar6 == 0) || (DAT_011e86cc != '\0')) {
    _aligned_free(_Dst);
    return 0;
  }
  local_1c = DAT_011e86d8;
  if ((*(byte *)((int)_Dst + -1) & 0x7f) == 0x7f) {
    (**(code **)(*(int *)_Dst[-2] + 4))(_Dst);
    return 0;
  }
  FUN_0048ae10(_Dst,&local_1c);
  return 0;
}



// 00466c20  FUN_00466c20

void FUN_00466c20(void)

{
  return;
}



// 00466c30  FUN_00466c30

void FUN_00466c30(void)

{
  return;
}



// 00466d60  w_wcsncmp

bool w_wcsncmp(wchar_t *param_1,size_t param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((wchar_t *)*in_ECX == (wchar_t *)0x0) {
    return false;
  }
  iVar1 = wcsncmp((wchar_t *)*in_ECX,param_1,param_2);
  return iVar1 == 0;
}



// 00466dc0  FUN_00466dc0

bool FUN_00466dc0(void)

{
  undefined4 *in_ECX;
  short *psVar1;
  
  psVar1 = (short *)*in_ECX;
  if (psVar1 == (short *)0x0) {
    return true;
  }
  for (; (*psVar1 == 0x20 || (*psVar1 == 9)); psVar1 = psVar1 + 1) {
  }
  return *psVar1 == 0;
}



// 00466df0  FUN_00466df0

bool FUN_00466df0(void)

{
  undefined4 *in_ECX;
  char *pcVar1;
  
  pcVar1 = (char *)*in_ECX;
  if (pcVar1 == (char *)0x0) {
    return true;
  }
  for (; (*pcVar1 == ' ' || (*pcVar1 == '\t')); pcVar1 = pcVar1 + 1) {
  }
  return *pcVar1 == '\0';
}



// 00466f50  FUN_00466f50

void FUN_00466f50(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 00466f70  FUN_00466f70

void FUN_00466f70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar8 = (float10)_CIsin();
  fVar1 = (float)fVar8;
  fVar8 = (float10)_CIcos();
  fVar2 = (float)fVar8;
  fVar8 = (float10)_CIsin();
  fVar9 = (float10)_CIcos();
  fVar10 = (float10)_CIsin();
  fVar11 = (float10)_CIcos();
  fVar4 = (float)fVar10 * (float)fVar9;
  fVar3 = (float)fVar11 * (float)fVar8;
  fVar5 = fVar2 * fVar3 + fVar1 * fVar4;
  fVar3 = fVar2 * fVar4 - fVar1 * fVar3;
  *in_ECX = fVar5;
  in_ECX[1] = fVar3;
  fVar4 = (float)fVar11 * (float)fVar9;
  fVar7 = (float)fVar10 * (float)fVar8;
  fVar6 = fVar1 * fVar7 + fVar2 * fVar4;
  fVar1 = fVar1 * fVar4 - fVar2 * fVar7;
  in_ECX[2] = fVar1;
  in_ECX[3] = fVar6;
  if (fVar6 < 0.0) {
    *in_ECX = -0.0 - fVar5;
    in_ECX[1] = -0.0 - fVar3;
    in_ECX[2] = -0.0 - fVar1;
    in_ECX[3] = -0.0 - fVar6;
  }
  return;
}



// 00467230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void *param_1,int param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined **local_c [3];
  
  lVar1 = (ulonglong)(param_2 + 2) * 2;
  puVar2 = (undefined4 *)
           FUN_004665d0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_0118f420);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar2;
  *puVar2 = 1;
  *in_ECX = *in_ECX + 4;
  memcpy_s((void *)*in_ECX,param_2 * 2,param_1,param_2 * 2);
  return;
}



// 004672b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void *param_1,rsize_t param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(param_2 + 4,DAT_0118f424);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar1;
  *puVar1 = 1;
  *in_ECX = *in_ECX + 4;
  memcpy_s((void *)*in_ECX,param_2,param_1,param_2);
  return;
}



// 00467320  FUN_00467320

void FUN_00467320(wchar_t *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  
  if (param_1 == (wchar_t *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar1 = wcsnlen(param_1,0x7fffffff);
  std::bad_alloc::ctor_dtor(param_1,sVar1 + 1);
  return;
}



// 00467360  FUN_00467360

void FUN_00467360(char *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  
  if (param_1 == (char *)0x0) {
    *in_ECX = 0;
    return;
  }
  sVar1 = strnlen(param_1,0x7fffffff);
  std::bad_alloc::ctor_dtor(param_1,sVar1 + 1);
  return;
}



// 004673a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  longlong lVar2;
  wchar_t *_Src;
  size_t sVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined **local_c [3];
  
  _Src = param_1;
  if (param_1 == (wchar_t *)0x0) {
    sVar3 = 0;
  }
  else {
    sVar3 = wcsnlen(param_1,0x7fffffff);
  }
  if (param_2 == (wchar_t *)0x0) {
    param_1 = (wchar_t *)0x0;
  }
  else {
    param_1 = (wchar_t *)wcsnlen(param_2,0x7fffffff);
  }
  iVar1 = (int)param_1 + sVar3;
  lVar2 = (ulonglong)(iVar1 + 3) * 2;
  puVar4 = (undefined4 *)
           FUN_004665d0(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,DAT_0118f420);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar4;
  *puVar4 = 1;
  *in_ECX = *in_ECX + 4;
  if (_Src != (wchar_t *)0x0) {
    memcpy_s((void *)*in_ECX,(iVar1 + 1) * 2,_Src,sVar3 * 2);
  }
  if (param_2 != (wchar_t *)0x0) {
    memcpy_s((void *)(*in_ECX + sVar3 * 2),((iVar1 + 1) - sVar3) * 2,param_2,(int)param_1 * 2);
  }
  *(undefined2 *)(*in_ECX + iVar1 * 2) = 0;
  return;
}



// 004674b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1,char *param_2)

{
  rsize_t _DstSize;
  size_t _MaxCount;
  size_t _MaxCount_00;
  undefined4 *puVar1;
  int *in_ECX;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    _MaxCount = 0;
  }
  else {
    _MaxCount = strnlen(param_1,0x7fffffff);
  }
  if (param_2 == (char *)0x0) {
    _MaxCount_00 = 0;
  }
  else {
    _MaxCount_00 = strnlen(param_2,0x7fffffff);
  }
  _DstSize = _MaxCount + 1 + _MaxCount_00;
  puVar1 = (undefined4 *)FUN_004665d0(_DstSize + 4,DAT_0118f424);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f06a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar1;
  *puVar1 = 1;
  *in_ECX = *in_ECX + 4;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_MaxCount);
  }
  if (param_2 != (char *)0x0) {
    memcpy_s((void *)(*in_ECX + _MaxCount),_DstSize - _MaxCount,param_2,_MaxCount_00);
  }
  *(undefined1 *)(*in_ECX + _MaxCount_00 + _MaxCount) = 0;
  return;
}



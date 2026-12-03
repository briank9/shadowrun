// ===== 00403950 FUN_00403950

int FUN_00403950(HWND param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  HDC hDC;
  HBRUSH hbr;
  int iVar2;
  bool bVar3;
  bool bVar4;
  tagRECT tStack_10;
  
  if ((DAT_0153b581 != '\0') &&
     (cVar1 = FUN_00633000(param_1,param_2,param_3,param_4), cVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01279fd8 != 0) && (*(char *)(DAT_01279fd8 + 0x278) != '\0')) {
    if (param_2 < 0x206) {
      if ((0x203 < param_2) ||
         ((param_2 < 0x203 && ((0x1ff < param_2 || ((0xff < param_2 && (param_2 < 0x103)))))))) {
LAB_00403a0a:
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x207:
      case 0x208:
      case 0x20b:
      case 0x20c:
        goto LAB_00403a0a;
      }
    }
  }
  if (param_2 < 0x7f) {
    if (param_2 == 0x7e) {
      if (DAT_010fcebc != '\0') {
        FUN_00403540(0,0,0,0,0,0);
      }
    }
    else {
      switch(param_2) {
      case 2:
        PostQuitMessage(0);
        return 0;
      case 5:
        if (DAT_010fcebc != '\0') {
          if (param_3 == 1) {
            DAT_0193da6d = '\x01';
            cRam0193da6e = '\0';
          }
          else {
            GetClientRect(DAT_0193da68,&tStack_10);
            if ((tStack_10.top != 0) || (tStack_10.bottom != 0)) {
              if (param_3 == 2) {
                DAT_0193da6d = '\0';
                cRam0193da6e = '\x01';
                FUN_00403540(0,0,0,0,0,0);
              }
              else if (param_3 == 0) {
                if (cRam0193da6e == '\0') {
                  if (DAT_0193da6d == '\0') {
                    if (DAT_0193da6f == '\0') {
                      FUN_00403540(0,0,0,0,0,0);
                    }
                  }
                  else {
                    DAT_0193da6d = '\0';
                    FUN_00403540(0,0,0,0,0,0);
                  }
                }
                else {
                  cRam0193da6e = '\0';
                  FUN_00403540(0,0,0,0,0,0);
                }
              }
            }
          }
        }
        break;
// ===== 004081e0 FUN_004081e0

void FUN_004081e0(void)

{
  return;
}



// ===== 00410320 FUN_00410320

void FUN_00410320(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    if (*(int *)(in_ECX + 0x68) != 0) {
      iVar1 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4));
      if (iVar1 == 0) {
        FUN_00b84861(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4),1);
      }
    }
  }
  else {
    iVar1 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 100) + 4));
    if (iVar1 == 0) {
      FUN_00b84861(*(undefined4 *)(*(int *)(in_ECX + 100) + 4),1);
      return;
    }
  }
  return;
}



// ===== 00415400 FUN_00415400

void FUN_00415400(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aac8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 9;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x29,8,4,(_func_void_void_ptr *)&LAB_004149c0,FUN_004105d0);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x31,8,4,(_func_void_void_ptr *)&LAB_004149c0,FUN_004105d0);
  ExceptionList = local_c;
  return;
}



// ===== 0041a9f0 FUN_0041a9f0

undefined4 FUN_0041a9f0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aceb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x18c,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSettings_Control_Xbox::ctor_dtor(uVar1);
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



// ===== 0041c3f0 FUN_0041c3f0

void FUN_0041c3f0(void)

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



// ===== 00425e30 FUN_00425e30

void FUN_00425e30(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004259c0(piVar6[1]);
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



// ===== 00429cb0 FUN_00429cb0

undefined4 FUN_00429cb0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004299e0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0042d790 FUN_0042d790

void FUN_0042d790(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042d750();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430860 FUN_00430860

undefined4 FUN_00430860(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e316c + 4)), param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
      if (DAT_010c76b0 == 1) {
        FUN_00712860((&DAT_010ba3bc)[iVar3]);
        *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
        FUN_00427780(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
        *param_3 = 1;
        return 0;
      }
      puVar4 = (undefined4 *)(DAT_011e3170 + 4);
      FUN_0042fee0(*(undefined4 *)(DAT_011e3170 + 4));
      FUN_0042fde0(*puVar4);
      FUN_0042fe80(*puVar4);
      uVar2 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4));
      FUN_00b809bb(uVar2);
      FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
                   *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e3170 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 00430bf0 FUN_00430bf0

void FUN_00430bf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430e70 FUN_00430e70

undefined4 FUN_00430e70(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430cd0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 004322c0 FUN_004322c0

undefined4 FUN_004322c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004321c0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00441110 FUN_00441110

void FUN_00441110(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00445770 FUN_00445770

void FUN_00445770(void)

{
  int in_ECX;
  undefined4 uVar1;
  wchar_t *pwVar2;
  
  switch(*(undefined4 *)(in_ECX + 0x158)) {
  case 1:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"VoteCalled1",in_ECX + 0x15c);
    pwVar2 = L"end_VoteCalled1";
    goto LAB_00445898;
  case 2:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"VoteCalled2",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_VoteCalled2";
    break;
  case 3:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"VotersScreen1",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_VotersScreen1";
    break;
  case 4:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"VotersScreen2",in_ECX + 0x15c);
    pwVar2 = L"end_VotersScreen2";
    goto LAB_00445898;
  case 5:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"PlayerAction",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_PlayerAction";
    break;
  case 6:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"PartyActionHost",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_PartyActionHost";
    break;
  case 7:
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"PartyActionMember",in_ECX + 0x15c);
    pwVar2 = L"end_PartyActionMember";
LAB_00445898:
    uVar1 = *(undefined4 *)(in_ECX + 4);
    break;
  default:
    goto switchD_00445785_default;
  }
  FUN_00b816c7(uVar1,pwVar2,in_ECX + 0x160);
switchD_00445785_default:
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x15c),
               *(undefined4 *)(in_ECX + 0x15c),*(undefined4 *)(in_ECX + 0x160),0,0);
  return;
}



// ===== 00447b30 FUN_00447b30

undefined4 FUN_00447b30(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 1;
  }
  return 0;
}



// ===== 00451420 FUN_00451420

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



// ===== 004554a0 FUN_004554a0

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



// ===== 0045c390 FUN_0045c390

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



// ===== 00476430 FUN_00476430

void FUN_00476430(void)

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



// ===== 00480720 FUN_00480720

void FUN_00480720(void)

{
  DAT_01268e5c = 0;
  return;
}



// ===== 00481d80 FUN_00481d80

void FUN_00481d80(void)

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



// ===== 0048d3b0 FUN_0048d3b0

void FUN_0048d3b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) < 0) {
    FUN_0048cca0(0);
  }
  else if (0 < *(int *)(in_ECX + 0x14)) {
    FUN_0048c860(0);
  }
  if (*(int *)(in_ECX + 0x24) < 0) {
    FUN_0048c8c0(0);
  }
  else if (0 < *(int *)(in_ECX + 0x24)) {
    FUN_0048c0b0(0);
  }
  if (*(int *)(in_ECX + 0x34) < 0) {
    FUN_0048cca0(0);
  }
  else if (0 < *(int *)(in_ECX + 0x34)) {
    FUN_0048c860(0);
  }
  if (*(int *)(in_ECX + 0x44) < 0) {
    FUN_0048d330(0);
    return;
  }
  if (0 < *(int *)(in_ECX + 0x44)) {
    FUN_0048ce60(0);
  }
  return;
}



// ===== 0049b0e0 FUN_0049b0e0

void FUN_0049b0e0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01277960);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                            &IO::Resource::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
      *(undefined4 *)(in_ECX + 0x10) = *puVar3;
      *(undefined4 *)(in_ECX + 0x14) = puVar3[1];
    }
  }
  return;
}


// ===== 0049d9e0 FUN_0049d9e0

void FUN_0049d9e0(int *param_1)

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



// ===== 0049e480 FUN_0049e480

void FUN_0049e480(void)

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



// ===== 004a3a40 FUN_004a3a40

undefined1 FUN_004a3a40(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xd);
}



// ===== 004a6dd0 FUN_004a6dd0

undefined4 FUN_004a6dd0(undefined4 param_1)

{
  undefined4 in_ECX;
  
  FUN_00409340(param_1);
  return in_ECX;
}



// ===== 004ab590 FUN_004ab590

int FUN_004ab590(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 004ac050 FUN_004ac050

float10 FUN_004ac050(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  float local_14;
  float local_10;
  
  local_10 = 0.0;
  iVar1 = *(int *)(in_ECX + 0x60);
  if (iVar1 == 1) {
    local_10 = 0.0;
  }
  else if ((2 < iVar1) && (iVar1 < 6)) {
    piVar4 = (int *)FUN_004ab620();
    fVar5 = (float10)(**(code **)(*piVar4 + 0x38))();
    local_10 = (float)fVar5;
  }
  if (local_10 <= *(float *)(in_ECX + 0x84)) {
    fVar2 = *(float *)(in_ECX + 0x84) - local_10;
  }
  else {
    fVar2 = (1.0 - local_10) + *(float *)(in_ECX + 0x84);
  }
  local_14 = 1.0;
  if ((*(int *)(in_ECX + 0x60) == 3) &&
     (cVar3 = FUN_00488590(*(undefined4 *)(in_ECX + 0x78),0x38d1b717), cVar3 == '\0')) {
    local_14 = (*(float *)(in_ECX + 0x78) - fVar2) / *(float *)(in_ECX + 0x78);
  }
  else if ((*(int *)(in_ECX + 0x60) == 5) &&
          (cVar3 = FUN_00488590(*(undefined4 *)(in_ECX + 0x7c),0x38d1b717), cVar3 == '\0')) {
    local_14 = (*(float *)(in_ECX + 0x7c) - fVar2) / *(float *)(in_ECX + 0x7c);
  }
  else if (*(int *)(in_ECX + 0x60) == 4) {
    local_14 = local_10;
  }
  fVar5 = (float10)FUN_00408bb0(local_14,0,0x3f800000);
  return (float10)(float)fVar5;
}



// ===== 004b9820 FUN_004b9820

void FUN_004b9820(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3272b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  iVar3 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_004b9820(uVar2);
        FUN_004c9de0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xc));
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004ba680 FUN_004ba680

void FUN_004ba680(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_004b9800);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 004bc6b0 FUN_004bc6b0

void FUN_004bc6b0(void)

{
  void *in_ECX;
  
  _eh_vector_destructor_iterator_(in_ECX,200,2,FUN_004bc450);
  return;
}



// ===== 004be870 FUN_004be870

void FUN_004be870(float *param_1,short *param_2)

{
  *param_1 = (float)(int)*param_2 / 32767.0;
  param_1[1] = (float)(int)param_2[1] / 32767.0;
  param_1[2] = (float)(int)param_2[2] / 32767.0;
  param_1[3] = (float)(int)param_2[3] / 32767.0;
  return;
}



// ===== 004bf9c0 FUN_004bf9c0

void FUN_004bf9c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 2;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  FUN_004bf430(param_1,param_2,param_3);
  return;
}



// ===== 004ce4d0 FUN_004ce4d0

undefined4 FUN_004ce4d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004d0eb0 FUN_004d0eb0

void FUN_004d0eb0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1[1] < 0) {
    param_1[1] = 0;
  }
  if (param_1[3] < 0) {
    uVar1 = param_1[1];
    iVar2 = *param_1;
    if (uVar1 != param_1[3]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1[2],DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
      if (param_1[2] != 0) {
        iVar3 = param_1[3];
        if (iVar2 < param_1[3]) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined2 *)(iVar4 + (iVar3 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar3 * 2);
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1[2],DAT_011e86d8);
      }
      param_1[2] = iVar4;
      param_1[3] = uVar1;
    }
  }
  *param_1 = 0;
  FUN_004cee30(param_2,*(int *)(in_ECX + 0x170) + 0x40,*(int *)(in_ECX + 0x170) + 0x48,0x38d1b717);
  FUN_004fa4d0(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x170) + 0x48));
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// ===== 004d12f0 FUN_004d12f0

void FUN_004d12f0(char param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *in_ECX = 0;
  if ((int)in_ECX[2] < 0) {
    in_ECX[2] = 0;
  }
  if ((int)in_ECX[4] < 0) {
    uVar1 = in_ECX[2];
    iVar3 = in_ECX[1];
    if (uVar1 != in_ECX[4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[3],DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (in_ECX[3] != 0) {
        iVar6 = in_ECX[4];
        if (iVar3 < (int)in_ECX[4]) {
          iVar6 = iVar3;
        }
        if (iVar6 != 0) {
          puVar4 = (undefined4 *)(iVar6 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            iVar3 = in_ECX[3] + (-8 - iVar2);
            puVar4[-6] = *(undefined4 *)(iVar3 + (int)puVar5);
            iVar6 = iVar6 + -1;
            puVar4[-5] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
            puVar4[-3] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
            puVar4 = puVar5;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[3],DAT_011e86d8);
      }
      in_ECX[3] = iVar2;
      in_ECX[4] = uVar1;
    }
  }
  in_ECX[1] = 0;
  FUN_004d0580(0);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xb] = -(uint)(param_1 != '\0');
  return;
}



// ===== 004d4800 FUN_004d4800

void FUN_004d4800(int param_1)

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



// ===== 004d82f0 FUN_004d82f0

void FUN_004d82f0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  byte bVar14;
  int in_ECX;
  undefined *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined1 auStack_2e [22];
  undefined1 local_18 [4];
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = param_3;
  iVar6 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e334e8;
  local_c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  param_2 = FUN_00648de0(param_2,param_3);
  iVar1 = *(int *)(iVar6 + 0xdc);
  iVar2 = *(int *)(iVar7 + 0xdc);
  param_3 = iVar1 * 0x20 + iVar2;
  if (0x3ff < param_3) {
    param_3 = 0x3ff;
  }
  local_14 = *(double *)(DAT_0126deec + 0x30);
  if (param_2 == 0) {
    if (local_14 - *(double *)(in_ECX + 0x10 + param_3 * 8) <= 5.0) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar6 + 0x1b1) == '\0') {
      piVar12 = DAT_01278f54;
      if (DAT_01278f54 == (int *)0x0) {
        FUN_00471d60(uVar9);
        if (DAT_01278f54 == (int *)0x0) {
          if ((DAT_01278f64 & 2) == 0) {
            DAT_01278f64 = DAT_01278f64 | 2;
            local_4 = 1;
            FUN_00473140(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f54 = &DAT_01278f48;
        }
        piVar12 = DAT_01278f54;
        FUN_00471d80();
      }
      iVar2 = *piVar12;
      if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
          (*(char *)(iVar2 + 0xb) == '\0')) || (piVar12[1] < *(int *)(iVar2 + 0x6c)))
      goto LAB_004d853b;
      param_2 = iVar7 + 0x4c;
      if (*(char *)(iVar7 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar7 + 0x48))();
      }
      uVar17 = *(undefined4 *)(iVar7 + 0xdc);
      if (*(char *)(iVar6 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar6 + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      pcVar18 = 
// ===== 004dd650 FUN_004dd650

void FUN_004dd650(void)

{
  FUN_004db190();
  return;
}



// ===== 004e4060 FUN_004e4060

void FUN_004e4060(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004e1800(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004ec6d0 FUN_004ec6d0

int FUN_004ec6d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00480d20();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x58) == *piVar2) && (*(int *)(iVar1 + 0x5c) == piVar2[1])) break;
    iVar1 = FUN_00480de0();
  }
  return iVar1;
}



// ===== 004eff60 FUN_004eff60

void FUN_004eff60(void)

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



// ===== 004f4be0 FUN_004f4be0

void FUN_004f4be0(code *param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = piVar2 + 2;
      piVar2 = (int *)*piVar2;
      (*param_1)(param_2,*piVar1);
    } while (piVar2 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// ===== 004f53a0 FUN_004f53a0

void FUN_004f53a0(undefined4 *param_1,int *param_2)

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
    FUN_004f40c0();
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



// ===== 004f5570 FUN_004f5570

undefined4 * FUN_004f5570(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_004f40c0();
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
      FUN_004f4120();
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
  puVar5 = (undefined4 *)FUN_004f53a0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 00505bc0 FUN_00505bc0

void FUN_00505bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar3 = param_1 + 5;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 0xc;
      *param_3 = uVar1;
      param_3 = param_3 + 0xc;
      puVar2[-4] = puVar3[-4];
      puVar2[-3] = puVar3[-3];
      puVar2[-2] = puVar3[-2];
      puVar2[-1] = puVar3[-1];
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[6] = puVar3[6];
      puVar2 = puVar2 + 0xc;
      puVar3 = puVar3 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}



// ===== 005064f0 FUN_005064f0

void FUN_005064f0(void)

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



// ===== 00513d20 FUN_00513d20

void FUN_00513d20(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0051da40 FUN_0051da40

void FUN_0051da40(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x1c8))(4,0);
  return;
}



// ===== 005309a0 FUN_005309a0

undefined4 FUN_005309a0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00533b70 FUN_00533b70

void FUN_00533b70(void)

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



// ===== 00533ba0 FUN_00533ba0

void FUN_00533ba0(void)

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
  return;
}



// ===== 00534640 FUN_00534640

void FUN_00534640(void)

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



// ===== 00536420 FUN_00536420

void FUN_00536420(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005406c0 FUN_005406c0

void FUN_005406c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[8];
  uVar7 = param_1[9];
  uVar8 = param_1[10];
  uVar9 = param_1[0xb];
  uVar10 = param_1[0xc];
  uVar11 = param_1[1];
  uVar12 = param_1[0xd];
  uVar13 = param_1[2];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar11;
  in_ECX[2] = uVar13;
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = uVar4;
  in_ECX[7] = uVar5;
  in_ECX[8] = uVar6;
  in_ECX[9] = uVar7;
  in_ECX[10] = uVar8;
  in_ECX[0xb] = uVar9;
  in_ECX[0xc] = uVar10;
  in_ECX[0xe] = uVar14;
  in_ECX[0xd] = uVar12;
  in_ECX[0xf] = uVar15;
  return;
}



// ===== 005464c0 FUN_005464c0

int FUN_005464c0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_b4 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38628;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  iVar7 = 0;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = (int *)(&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (piVar1 != (int *)0x0))
         && (cVar4 = FUN_00488ca0(DAT_01279a70), cVar4 != '\0')) {
        iVar6 = (**(code **)(*piVar1 + 0x4c))(uVar5);
        iVar7 = iVar7 + iVar6;
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar1 = (int *)local_18[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x21);
          local_18 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x21);
            local_18 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          piVar1 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar1 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x21);
            piVar3 = (int *)local_18[1];
            piVar1 = local_18;
          }
        }
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar7;
}



// ===== 0055c7c0 FUN_0055c7c0

int FUN_0055c7c0(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = FUN_0055c5f0();
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00551710(in_ECX,param_1);
  iVar1 = (int)param_4;
  *(int **)(iVar3 + 0x38) = param_2;
  *(int *)(iVar3 + 0x3c) = param_3;
  *(int **)(iVar3 + 0x40) = param_4;
  if ((param_2 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0x5c))(), cVar2 == '\0')) {
    return 0;
  }
  iVar7 = 0;
  param_3 = 0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    param_4 = (int *)(iVar3 + 0x44);
    do {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x54) + iVar7);
      param_2 = *(int **)(*(int *)(in_ECX + 0x2f0) + iVar4 * 4);
      piVar5 = (int *)(*(int *)(iVar1 + 0x54) + iVar7);
      if (param_2 == (int *)0x0) {
        param_2 = *(int **)(*DAT_01279a68 + iVar4 * 4);
      }
      if (param_2 == (int *)0x0) {
        if (*piVar5 == 7) {
          iVar4 = FUN_00553f30(in_ECX,(short)*piVar5 + (short)DAT_01101284);
          if (iVar4 == 0) {
            FUN_0053cfe0();
            param_2 = (int *)Connect::ParamErrorBase::ctor_dtor();
          }
          else {
            FUN_0057f6e0(in_ECX,&param_2);
          }
          if (param_2 != (int *)0x0) goto LAB_0055c8ff;
        }
        uVar6 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
        param_2 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(DAT_01279be8 + 0x28)) {
          param_2 = (int *)0x0;
        }
      }
LAB_0055c8ff:
      *param_4 = (int)param_2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      iVar7 = iVar7 + 0x10;
    } while (param_3 < *(int *)(iVar1 + 0x4c));
  }
  return iVar3;
}



// ===== 00560440 FUN_00560440

void FUN_00560440(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00560440(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00565850 FUN_00565850

void FUN_00565850(undefined4 param_1)

{
  int in_ECX;
  
  FUN_005453a0(param_1);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(in_ECX + 0x140) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x144) = DAT_012779fc;
  *(undefined4 *)(in_ECX + 0x148) = DAT_01277a00;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  return;
}



// ===== 00583740 FUN_00583740

void FUN_00583740(void)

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



// ===== 00585dd0 FUN_00585dd0

byte FUN_00585dd0(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = FUN_00488ca0(DAT_01279c64);
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_00488ca0(DAT_01279cd0);
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_00488ca0(DAT_01279cd4);
  if (cVar1 != '\0') {
    return 7;
  }
  cVar1 = FUN_00488ca0(DAT_01279db4);
  if (cVar1 != '\0') {
    return 2;
  }
  cVar1 = FUN_00488ca0(DAT_01279cbc);
  if (cVar1 != '\0') {
    return 9;
  }
  cVar1 = FUN_00488ca0(DAT_01279618);
  if (cVar1 != '\0') {
    return 1;
  }
  cVar1 = FUN_00488ca0(DAT_01279d6c);
  if (cVar1 != '\0') {
    return 10;
  }
  cVar1 = FUN_00488ca0(DAT_01279c24);
  if (cVar1 != '\0') {
    return 0xb;
  }
  cVar1 = FUN_00488ca0(DAT_01279058);
  if (cVar1 == '\0') {
    cVar1 = FUN_00488ca0(DAT_01268cf0);
    return -(cVar1 != '\0') & 0xe;
  }
  return 0x11;
}



// ===== 00586700 FUN_00586700

int * FUN_00586700(undefined4 *param_1,int *param_2,int *param_3)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  wchar_t *pwVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  wchar_t *pwVar12;
  bool bVar13;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar8 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a820;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  iVar6 = FUN_00585dd0(param_3);
  piVar3 = param_2;
  puVar2 = param_1;
  *param_2 = iVar6;
  cVar4 = FUN_00466dc0(uVar5);
  if (cVar4 == '\0') {
    cVar4 = FUN_00429800(puVar2,L"localplayers");
    if (cVar4 == '\0') {
      *piVar3 = 4;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"players");
    if (cVar4 == '\0') {
      *piVar3 = 3;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"humanplayers");
    if (cVar4 == '\0') {
      *piVar3 = 0x12;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"string");
    if (cVar4 == '\0') {
      *piVar3 = 0x10;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"difficulty");
    if (cVar4 == '\0') {
      *piVar3 = 0xd;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"gametype");
    if (cVar4 == '\0') {
      *piVar3 = 0x11;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    iVar6 = iswdigit(*(wint_t *)*puVar2);
    if (iVar6 != 0) {
      *piVar3 = 8;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    pwVar7 = (wchar_t *)*puVar2;
    pwVar12 = L"%parameter%";
    do {
// ===== 0058b830 FUN_0058b830

undefined4 FUN_0058b830(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00592d40 FUN_00592d40

void FUN_00592d40(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00592c50(param_1,param_2,param_3);
  uVar1 = *(undefined4 *)(in_ECX + 8);
  FUN_005909f0(iVar2 + param_3);
  FUN_005909f0(iVar2);
  FUN_00591e70(uVar1,0,uVar1,0,&param_4);
  return;
}



// ===== 00593c60 FUN_00593c60

void FUN_00593c60(int param_1)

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



// ===== 00594b70 FUN_00594b70

uint FUN_00594b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_20,param_2);
  uVar1 = FUN_005e6d50(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_005daa10(local_20,param_3,param_4);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 0059d980 FUN_0059d980

void FUN_0059d980(void)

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



// ===== 0059ea10 FUN_0059ea10

void FUN_0059ea10(void)

{
  FUN_0059d980();
  return;
}



// ===== 0059ed30 FUN_0059ed30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0059ed30(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x2c);
  fVar2 = *(float *)(in_ECX + 0x30);
  if ((_DAT_01279ccc & 1) == 0) {
    _DAT_01279ccc = _DAT_01279ccc | 1;
    _DAT_01279cc0 = 0.0001;
    _DAT_01279cc4 = 0.0001;
    _DAT_01279cc8 = 0.0001;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  if (ABS(*(float *)(in_ECX + 0x28) - DAT_012779a8) <= _DAT_01279cc0) {
    if (ABS(fVar1 - DAT_012779ac) <= _DAT_01279cc4) {
      if (ABS(fVar2 - DAT_012779b0) <= _DAT_01279cc8) {
        FUN_0059e740(param_1);
        return param_1;
      }
    }
  }
  *param_1 = *(float *)(in_ECX + 0x28);
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}



// ===== 0059f720 FUN_0059f720

void FUN_0059f720(void)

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



// ===== 005a10a0 FUN_005a10a0

undefined4 * FUN_005a10a0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_0059d980();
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
      FUN_0059d9e0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005a121b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005a121b:
  puVar4 = (undefined4 *)FUN_005a08b0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 005b38a0 FUN_005b38a0

void FUN_005b38a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_c;
  undefined4 *local_8 [2];
  
  iVar6 = (int)param_3 - param_1 >> 2;
  iVar10 = (int)param_2 - param_1 >> 2;
  iVar8 = iVar10;
  iVar5 = iVar6;
  while (iVar2 = iVar8, iVar2 != 0) {
    iVar8 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar11 = (undefined4 *)(param_1 + iVar5 * 4);
    do {
      uVar1 = *puVar11;
      if (puVar11 + iVar10 == param_3) {
        puVar7 = &param_1;
      }
      else {
        param_2 = puVar11 + iVar10;
        puVar7 = &param_2;
      }
      puVar4 = (undefined4 *)*puVar7;
      puVar7 = puVar11;
      while (puVar3 = puVar4, puVar3 != puVar11) {
        *puVar7 = *puVar3;
        iVar8 = (int)param_3 - (int)puVar3 >> 2;
        if (iVar10 < iVar8) {
          local_c = puVar3 + iVar10;
          ppuVar9 = &local_c;
        }
        else {
          ppuVar9 = local_8;
          local_8[0] = (undefined4 *)(iVar10 * 4 + iVar8 * -4 + param_1);
        }
        puVar7 = puVar3;
        puVar4 = *ppuVar9;
      }
      iVar5 = iVar5 + -1;
      puVar11 = puVar11 + -1;
      *puVar7 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// ===== 005b98d0 FUN_005b98d0

void FUN_005b98d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005b8fe0();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 005bf5f0 FUN_005bf5f0

void FUN_005bf5f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005c07b0 FUN_005c07b0

int FUN_005c07b0(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x22c);
  iVar2 = 0;
  if (puVar3 != *(undefined4 **)(in_ECX + 0x230)) {
    do {
      cVar1 = (**(code **)(*(int *)*puVar3 + 0x24))();
      if (cVar1 != '\0') {
        iVar2 = iVar2 + 1;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x230));
  }
  return iVar2;
}



// ===== 005c2200 FUN_005c2200

void FUN_005c2200(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005c0a20(param_1,0);
  if (iVar1 != 0) {
    FUN_005d1740();
  }
  return;
}



// ===== 005ce2d0 FUN_005ce2d0

void FUN_005ce2d0(int param_1,char param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = DAT_01279074 + 0x9c;
  local_14 = 0;
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    if ((param_2 == '\0') || (cVar2 = (**(code **)(*piVar3 + 0x4c))(), cVar2 != '\0')) {
      iVar4 = (&DAT_011e8cf0)[(piVar3[0x46] & 0xffffU) * 2];
      local_c = (&DAT_011e8cf4)[(piVar3[0x46] & 0xffffU) * 2];
      local_10 = iVar4;
      if (((local_c == piVar3[0x46]) && (iVar4 != 0)) &&
         ((param_3 == '\0' || (cVar2 = (**(code **)(*piVar3 + 0x80))(), cVar2 != '\0')))) {
        iVar1 = *(int *)(param_1 + 4);
        uStack_1c = *(undefined4 *)(iVar4 + 4);
        iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&uStack_1c);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar1 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
    }
    piVar3 = (int *)FUN_00480de0();
  }
  return;
}



// ===== 005d67c0 FUN_005d67c0

void FUN_005d67c0(int *param_1)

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



// ===== 005d8a70 FUN_005d8a70

void FUN_005d8a70(int param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = in_ECX[param_1];
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005ebd90 FUN_005ebd90

void FUN_005ebd90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] & 0xfffffff0;
      *param_3 = *param_1;
      param_3[1] = param_3[1] ^ (param_3[1] ^ param_1[1]) & 1;
      uVar1 = (param_1[1] ^ param_3[1]) & 2 ^ param_3[1];
      param_3[1] = uVar1;
      uVar1 = (param_1[1] ^ uVar1) & 4 ^ uVar1;
      param_3[1] = uVar1;
      param_3[1] = (param_1[1] ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 005f0700 FUN_005f0700

uint * FUN_005f0700(uint *param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = *in_ECX;
  *param_1 = DAT_01279e9c;
  if (iVar2 == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_005d3b30();
    *param_1 = *param_1 ^
               (*param_1 ^ *(uint *)(*(int *)(iVar2 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24)) & 0xf;
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 005f2890 FUN_005f2890

void FUN_005f2890(void)

{
  return;
}



// ===== 005f67e0 FUN_005f67e0

void FUN_005f67e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 005f6900 FUN_005f6900

uint FUN_005f6900(float *param_1,int param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  int in_ECX;
  uint *puVar4;
  
  *param_3 = 0;
  puVar4 = *(uint **)(in_ECX + 0x50);
  while( true ) {
    if (puVar4 == *(uint **)(in_ECX + 0x54)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = *puVar4;
    if ((param_2 <= *(int *)(in_EAX + 0x14)) &&
       (fVar1 = *param_1 - *(float *)(in_EAX + 4), fVar2 = param_1[1] - *(float *)(in_EAX + 8),
       fVar3 = param_1[2] - *(float *)(in_EAX + 0xc),
       fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 <
       *(float *)(in_EAX + 0x10) * *(float *)(in_EAX + 0x10))) break;
    puVar4 = puVar4 + 1;
  }
  *param_3 = *(undefined1 *)(in_EAX + 0x18);
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// ===== 005f6b70 FUN_005f6b70

void FUN_005f6b70(void)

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



// ===== 005fd9d0 FUN_005fd9d0

bool FUN_005fd9d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined2 *in_ECX;
  undefined2 local_8 [2];
  undefined2 local_4 [2];
  
  piVar3 = param_2;
  iVar2 = param_1;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %d %d %d",&param_2,&param_1,
            local_8,local_4);
  *in_ECX = param_2._0_2_;
  in_ECX[1] = (undefined2)param_1;
  in_ECX[2] = local_8[0];
  in_ECX[3] = local_4[0];
  cVar4 = FUN_005d8f80(iVar2,piVar3);
  if (cVar4 == '\0') {
    return false;
  }
  cVar4 = FUN_005d8c20(iVar2,piVar3);
  return cVar4 != '\0';
}



// ===== 006034d0 FUN_006034d0

void FUN_006034d0(void)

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



// ===== 0060e5b0 FUN_0060e5b0

void FUN_0060e5b0(void)

{
  FUN_00bbb6a0();
  return;
}



// ===== 00618c40 FUN_00618c40

void FUN_00618c40(void)

{
  FUN_006185d0();
  return;
}



// ===== 0062faf0 FUN_0062faf0

void FUN_0062faf0(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      FUN_0065d500(param_1);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00632520 FUN_00632520

undefined4 FUN_00632520(int *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *param_1;
  if (iVar2 != 3) {
    if (iVar2 == 0) {
      iVar2 = FUN_00631010();
      if (*(char *)(iVar2 + 0x44) != '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0xa91c) == '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0x1518c) == '\0') {
        return 0;
      }
      uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      if (iVar2 != 1) {
        return 0;
      }
      iVar2 = FUN_00631010();
      if (*(char *)(iVar2 + 0x44) != '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0xa91c) == '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0x1518c) == '\0') {
        return 0;
      }
      if (*(int *)(DAT_0153cb1c + 0x14) != 9) {
        return 0;
      }
      uVar1 = *(uint *)(DAT_01279fd8 + 0x1c);
    }
    if (3 < uVar1) {
      return 0;
    }
  }
  return 1;
}



// ===== 006379e0 FUN_006379e0

void FUN_006379e0(void)

{
  return;
}



// ===== 00637dd0 FUN_00637dd0

void FUN_00637dd0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x88) = 1;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 4;
  *(undefined4 *)(in_ECX + 0xb4) = 0x80000000;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 0063d220 FUN_0063d220

void FUN_0063d220(void)

{
  return;
}



// ===== 0063d4a0 FUN_0063d4a0

void FUN_0063d4a0(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf30;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4249e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf30 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf30 == (undefined *)0x0) {
      if ((DAT_0153cf2c & 1) == 0) {
        DAT_0153cf2c = DAT_0153cf2c | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf30 = &DAT_0153cf20;
    }
    puVar2 = DAT_0153cf30;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: Bandwidth control set to be unlimited",*(undefined4 *)(in_ECX + 0x6f8))
    ;
  }
  ExceptionList = local_c;
  return;
}



// ===== 00641a40 FUN_00641a40

void FUN_00641a40(void)

{
  FUN_0065a640();
  return;
}



// ===== 00641a80 FUN_00641a80

int FUN_00641a80(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 0xd0;
}



// ===== 0065a9c0 FUN_0065a9c0

void FUN_0065a9c0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  char acStack_54 [64];
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44bc2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_5c;
  uVar3 = DAT_01106d90 ^ (uint)(acStack_54 + -0x18);
  ExceptionList = &local_c;
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 0:
    iVar4 = param_1 + 0xe0;
    cVar2 = FUN_0065a640(iVar4);
    if (cVar2 == '\0') {
      cVar2 = FUN_0063ec50(*(int *)(in_ECX + 0x25c) + 0xcac);
      if ((cVar2 == '\0') || (cVar2 = FUN_00659080(*(int *)(in_ECX + 0x25c) + 0xd68), cVar2 == '\0')
         ) {
        piVar6 = *(int **)(in_ECX + 0x25c);
        iVar8 = *piVar6;
        uVar7 = FUN_004eaed0(piVar6 + 0x35a);
        uVar5 = FUN_004eaed0(piVar6 + 0x316);
        (**(code **)(iVar8 + 0x34))
                  (iVar4,param_1 + 0x130,param_1 + 0xd4,param_1 + 0xd8,param_1 + 0x178,uVar5,uVar7);
      }
      else {
        iVar4 = iRam0153ddb8;
        if (iRam0153ddb8 == 0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (iRam0153ddb8 == 0) {
            if ((DAT_0153ddd8 & 4) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 4;
              uStack_4 = 2;
              FUN_00633920(1,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153ddb8 = 0x153ddac;
          }
          iVar4 = iRam0153ddb8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
          FUN_006337a0(iVar4,"ignoring the dyconet client add of a stale local client");
        }
      }
    }
    else {
      iVar4 = FUN_0065a6a0(iVar4);
      if (*(char *)(iVar4 + 0x1b1) != '\0') {
        iVar8 = iRam0153dddc;
        if (iRam0153dddc == 0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (iRam0153dddc == 0) {
            if ((DAT_0153ddd8 & 1) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 1;
              uStack_4 = 0;
              FUN_00633920(1,"network:status");
              uStack_4 = 0xffffffff;
            }
// ===== 00661030 FUN_00661030

void FUN_00661030(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e451de;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  FUN_00660eb0(in_ECX,0,0);
  *in_ECX = 1;
  puVar2 = DAT_0153e1e4;
  if (DAT_0153e1e4 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e1e4 == (undefined *)0x0) {
      if ((DAT_0153e1e0 & 1) == 0) {
        DAT_0153e1e0 = DAT_0153e1e0 | 1;
        local_4 = 0;
        FUN_00633920(1,"machine-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e1e4 = &DAT_0153e1d4;
    }
    puVar2 = DAT_0153e1e4;
    FUN_00633280(uVar1);
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"opened machine storage");
  }
  ExceptionList = local_c;
  return;
}



// ===== 00667d00 FUN_00667d00

void FUN_00667d00(int param_1)

{
  FUN_00667c60(&param_1);
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  return;
}



// ===== 00669f70 FUN_00669f70

undefined4 FUN_00669f70(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x178);
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = __alldiv(*(undefined4 *)(in_ECX + 0x180),*(undefined4 *)(in_ECX + 0x184),iVar1,
                   iVar1 >> 0x1f);
  return uVar2;
}



// ===== 0066a650 FUN_0066a650

void FUN_0066a650(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    FUN_006697b0(param_1,param_2);
  }
  return;
}



// ===== 0066dea0 FUN_0066dea0

void FUN_0066dea0(void)

{
  int in_ECX;
  uint uVar1;
  int local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x170) == 0) {
    w_timeGetTime(&local_8);
    if (*(uint *)(in_ECX + 0x198) < 5) {
      uVar1 = *(uint *)(&DAT_010fca94 + *(uint *)(in_ECX + 0x198) * 4);
    }
    else {
      uVar1 = 0xa0;
    }
    if (((*(int *)(in_ECX + 0x1a0) == 0) && (*(int *)(in_ECX + 0x1a4) == -0x80000000)) ||
       (uVar1 < (uint)(local_8 - *(int *)(in_ECX + 0x1a0)))) {
      FUN_0066dbf0();
      *(int *)(in_ECX + 0x1a0) = local_8;
      *(undefined4 *)(in_ECX + 0x1a4) = local_4;
    }
  }
  return;
}



// ===== 00670a70 FUN_00670a70

bool FUN_00670a70(int param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (*(int *)(iVar1 + 4) == 2) {
    param_1 = -0x80000000;
    FUN_0062f110(&param_1);
    return param_1 == 0;
  }
  uVar2 = FUN_00670780(param_1);
  return (uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) < uVar2;
}



// ===== 00673890 FUN_00673890

undefined4 FUN_00673890(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_14 = *param_3;
  local_c = param_3[1];
  local_4 = param_2;
  FUN_00673800(&local_14);
  return 1;
}



// ===== 00674300 FUN_00674300

float10 FUN_00674300(LPCSTR param_1,float param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  DWORD local_4;
  
  local_4 = 4;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&param_1,
                             &local_4);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      return (float10)(float)param_1;
    }
  }
  return (float10)param_2;
}



// ===== 00679b30 FUN_00679b30

void FUN_00679b30(void)

{
  FUN_0069d3b0();
  return;
}



// ===== 0067a370 FUN_0067a370

void FUN_0067a370(int param_1)

{
  FUN_0065d930(param_1);
  FUN_0065d930(param_1 + 4);
  FUN_0065d930(param_1 + 8);
  return;
}



// ===== 0067ab00 FUN_0067ab00

void FUN_0067ab00(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x79);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x79);
  }
  return;
}



// ===== 0067e300 FUN_0067e300

void FUN_0067e300(void)

{
  FUN_0067af10();
  return;
}



// ===== 00680d50 FUN_00680d50

void FUN_00680d50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00641a50(param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                       &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  __RTDynamicCast(uVar1);
  return;
}



// ===== 00682580 FUN_00682580

void FUN_00682580(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
    return;
  }
  FUN_0062f990(in_ECX + 0x10);
  return;
}



// ===== 00685eb0 FUN_00685eb0

undefined1 FUN_00685eb0(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = 1;
  iVar1 = FUN_00641a80();
  iVar4 = *(int *)(iVar1 + 0xbc);
  if (iVar4 != iVar1 + 0xc4) {
    uVar3 = 1;
    do {
      iVar2 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(iVar4 + 0xbc);
      if ((*(char *)(iVar2 + 0x1b0) == '\0') && (*(int *)(iVar2 + 0xb2c) != 3)) {
        uVar3 = 0;
      }
    } while (iVar4 != iVar1 + 0xc4);
  }
  return uVar3;
}



// ===== 0068b0a0 FUN_0068b0a0

void FUN_0068b0a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a020(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068d6e0 FUN_0068d6e0

void FUN_0068d6e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00693230 FUN_00693230

/* WARNING: Removing unreachable block (ram,0x00693271) */

void FUN_00693230(void)

{
  int iVar1;
  byte unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x128);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0x3f;
  *(int *)(iVar1 + 0x11c) = 1 << (unaff_retaddr & 0x1f);
  return;
}



// ===== 00697be0 FUN_00697be0

void FUN_00697be0(int param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = in_ECX[1];
  uVar1 = uVar7 + 1;
  if (uVar1 != uVar7) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    pvVar2 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar1 * 0x50 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0x50),&DAT_011e86e0);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,0x50,uVar1,(_func_void_ptr_void_ptr *)&LAB_00401078);
    }
    if (*in_ECX != 0) {
      uVar7 = in_ECX[1];
      if ((int)uVar1 < in_ECX[1]) {
        uVar7 = uVar1;
      }
      if (uVar7 != 0) {
        puVar4 = (undefined1 *)(uVar7 * 0x50 + 4 + (int)pvVar2);
        do {
          puVar3 = puVar4 + -0x50;
          uVar7 = uVar7 - 1;
          if (puVar3 + *in_ECX + (-4 - (int)pvVar2) == (undefined1 *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)(puVar3 + *in_ECX + (-4 - (int)pvVar2) + 0x48);
          }
          *(undefined4 *)(puVar4 + -0xc) = *puVar6;
          *(undefined4 *)(puVar4 + -8) = puVar6[1];
          *puVar3 = 0;
          puVar4 = puVar3;
        } while (uVar7 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = (int)pvVar2;
    in_ECX[1] = uVar1;
  }
  iVar5 = uVar7 * 0x50 + *in_ECX;
  if (param_1 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(iVar5 + 0x48) = *puVar6;
  *(undefined4 *)(iVar5 + 0x4c) = puVar6[1];
  *(undefined1 *)(iVar5 + 4) = 0;
  return;
}



// ===== 006adb73 FUN_006adb73

uint FUN_006adb73(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x148)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4) & 0xffff;
      uVar1 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4);
      if (((&DAT_011e8cf4)[uVar2 * 2] == uVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        return uVar1 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x148));
  }
  return (uint)(*(short *)(in_ECX + 0x214) == 0);
}



// ===== 006b2190 FUN_006b2190

void FUN_006b2190(void)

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



// ===== 006b2a00 FUN_006b2a00

void FUN_006b2a00(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  piVar1 = (int *)**(int **)(in_ECX + 0x1c);
  if (piVar1 != *(int **)(in_ECX + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(piVar1[2] + 4),DAT_01941a14);
  }
  piVar1 = *(int **)(in_ECX + 0x1c);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 0x1c) + 4) = *(int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  piVar1 = (int *)**(int **)(in_ECX + 0x10);
  if (piVar1 != *(int **)(in_ECX + 0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(piVar1[2] + 4),DAT_01941a14);
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x10)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  return;
}



// ===== 006bb0f0 FUN_006bb0f0

undefined4 FUN_006bb0f0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006bf7f0 FUN_006bf7f0

void FUN_006bf7f0(undefined4 *param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  puVar2 = (undefined4 *)(in_ECX + 0xc4);
  if (param_3 == '\0') {
    puVar2 = (undefined4 *)(in_ECX + 0xbc);
  }
  iVar4 = 0;
  if (0 < (int)puVar2[1]) {
    pcVar3 = (char *)*puVar2;
    do {
      iVar5 = 0;
      if (0 < *(int *)(pcVar3 + 0x2c)) {
        puVar6 = *(uint **)(pcVar3 + 0x28);
        do {
          if (((*puVar6 == (param_2 >> 2 & 0xffff)) || (*puVar6 == 0)) &&
             ((*pcVar3 != '\0' ||
              ((*(int *)(pcVar3 + 8) != DAT_01277b08 || (*(int *)(pcVar3 + 0xc) != DAT_01277b0c)))))
             ) {
            uVar1 = *(undefined4 *)(pcVar3 + 0xc);
            *param_1 = *(undefined4 *)(pcVar3 + 8);
            param_1[1] = uVar1;
            return;
          }
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < *(int *)(pcVar3 + 0x2c));
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x30;
    } while (iVar4 < (int)puVar2[1]);
  }
  uVar1 = *(undefined4 *)(in_ECX + 0x4c);
  *param_1 = *(undefined4 *)(in_ECX + 0x48);
  param_1[1] = uVar1;
  return;
}



// ===== 006de210 FUN_006de210

void FUN_006de210(void)

{
  if (DAT_019421a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421a4)(1);
  }
  DAT_019421a4 = (undefined4 *)0x0;
  return;
}



// ===== 006f6ab0 FUN_006f6ab0

void FUN_006f6ab0(uint param_1)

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
  puStack_c = &LAB_00e4cf70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_006f5910(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 006fc300 FUN_006fc300

void FUN_006fc300(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_006fc1c0(*param_1,*param_2,param_3);
  *in_ECX = (float)fVar1;
  fVar1 = (float10)FUN_006fc1c0(param_1[1],param_2[1],param_3);
  in_ECX[1] = (float)fVar1;
  fVar1 = (float10)FUN_006fc1c0(param_1[2],param_2[2],param_3);
  in_ECX[2] = (float)fVar1;
  return;
}



// ===== 006fe9b0 FUN_006fe9b0

void FUN_006fe9b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 007003c0 FUN_007003c0

void FUN_007003c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    std::bad_alloc::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



// ===== 00709aa0 FUN_00709aa0

void FUN_00709aa0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x80,*(int *)((int)pvVar1 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// ===== 00710190 FUN_00710190

void FUN_00710190(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < 0x10; uVar3 = uVar3 + 4) {
    if (*(int *)((int)&DAT_0153cdc0 + uVar3) != 0) {
      iVar1 = __RTDynamicCast(*(int *)((int)&DAT_0153cdc0 + uVar3),0,
                              &Netlib::LocalUser::RTTI_Type_Descriptor,
                              &sr::SrLocalUser::RTTI_Type_Descriptor,0);
      if ((param_2 == '\0') || (*(int *)(iVar1 + 0xcc4) == -0x80000000)) {
        if (param_1 == 0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = (undefined4 *)(param_1 + 0x44);
        }
        *(undefined4 *)(iVar1 + 0xcc4) = *puVar2;
        *(undefined1 *)(iVar1 + 0xc84) = 0;
      }
    }
  }
  return;
}



// ===== 00721300 FUN_00721300

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00721300(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_4058 [2];
  undefined1 auStack_4056 [2];
  undefined1 local_4054 [4];
  undefined4 local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ec84;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4058;
  ExceptionList = &local_c;
  FUN_0077bf90(DAT_01106d90 ^ (uint)(auStack_4058 + -0xc));
  Adept::NetMessage::ctor_dtor(0x22);
  local_4 = 0;
  piVar2 = DAT_01942ed4;
  if (DAT_01942ed4 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01942ed4 == (int *)0x0) {
      if ((DAT_01942ed0 & 1) == 0) {
        DAT_01942ed0 = DAT_01942ed0 | 1;
        local_4._0_1_ = 1;
        FUN_00473140(0,"ClientPurchase");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_01942ed4 = &DAT_01942ec4;
    }
    piVar2 = DAT_01942ed4;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"ClientAdjustPlayerInventoryPurchaseWeapon - playerIdentifier=0x%I64x",
                 *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  }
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
  local_4054[0] = param_3;
  FUN_0065d5d0(local_4054,8);
  local_4050 = param_4;
  FUN_0065da80(&local_4050,0x20);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 2;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4058);
  return;
}



// ===== 00731740 FUN_00731740

void FUN_00731740(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x34);
  iVar1 = 2;
  do {
    if ((undefined4 *)piVar2[-2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[-2])(1);
    }
    if ((undefined4 *)piVar2[-1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[-1])(1);
    }
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
    if ((undefined4 *)piVar2[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[1])(1);
    }
    piVar2[-2] = 0;
    *piVar2 = 0;
    piVar2[-1] = 0;
    piVar2[1] = 0;
    piVar2 = piVar2 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6c))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x70) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x70))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x74) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x74))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x78) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x78))(1);
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// ===== 00732220 FUN_00732220

void FUN_00732220(void)

{
  int *in_ECX;
  
  if (in_ECX[9] != 0) {
    if (*(char *)((int)in_ECX + 0x10d) == '\0') {
      _BinkPause_8(in_ECX[9],1);
    }
    *(undefined1 *)((int)in_ECX + 0x10d) = 1;
    FUN_007316e0();
    if (in_ECX[1] != 0) {
      (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
      in_ECX[1] = 0;
    }
    if (*in_ECX != 0) {
      (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
      *in_ECX = 0;
    }
  }
  return;
}



// ===== 00736e90 FUN_00736e90

void FUN_00736e90(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x1c) != param_2) {
    *(int *)(iVar1 + 0x1c) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    FUN_00736d20(param_1);
  }
  return;
}



// ===== 0073e7d0 FUN_0073e7d0

void FUN_0073e7d0(uint param_1)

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
  if (0xfffffff - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0xfffffff - uVar5)) {
    uVar6 = uVar5;
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc) >> 2;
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
    pvVar1 = (void *)(param_1 * 4 + *(int *)(in_ECX + 4));
    iVar4 = (*(int *)(in_ECX + 4) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    if (param_1 == 0) goto LAB_0073e908;
    uVar5 = param_1;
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
    if (uVar5 == 0) goto LAB_0073e908;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_0073e908:
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
// ===== 00745090 FUN_00745090

undefined4 FUN_00745090(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00744c60(param_1,in_ECX + 0x90,param_2);
  return param_1;
}



// ===== 00748550 FUN_00748550

void FUN_00748550(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00747540(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0074c0d0 FUN_0074c0d0

undefined4 FUN_0074c0d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0074eb10 FUN_0074eb10

void FUN_0074eb10(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *local_18;
  undefined8 *puStack_14;
  
  puVar4 = param_2 + (((int)param_3 - (int)param_2 >> 4) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 2;
  FUN_0074e660(param_2,puVar4,param_3 + -2,param_4);
  local_18 = puVar4 + 2;
  while (((param_2 < puVar4 &&
          (cVar3 = (*param_4)(puVar4[-2],puVar4[-1],*puVar4,puVar4[1]), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puVar4,puVar4[1],puVar4[-2],puVar4[-1]), cVar3 == '\0'))) {
    puVar4 = puVar4 + -2;
  }
  if (local_18 < param_3) {
    do {
      cVar3 = (*param_4)(*local_18,local_18[1],*puVar4,puVar4[1]);
      if ((cVar3 != '\0') ||
         (cVar3 = (*param_4)(*puVar4,puVar4[1],*local_18,local_18[1]), cVar3 != '\0')) break;
      local_18 = local_18 + 2;
    } while (local_18 < param_3);
  }
  puVar6 = local_18;
  puVar7 = puVar4;
  puVar9 = local_18;
  puStack_14 = puVar4;
  do {
    if (puVar9 < param_3) {
      do {
        cVar3 = (*param_4)(*puVar7,puVar7[1],*puVar9,puVar9[1]);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar9,puVar9[1],*puVar7,puVar7[1]);
          if (cVar3 != '\0') break;
          uVar1 = *puVar6;
          *puVar6 = *puVar9;
          *puVar9 = uVar1;
          uVar2 = *(undefined4 *)(puVar6 + 1);
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar9 + 1);
          puVar6 = puVar6 + 2;
          *(undefined4 *)(puVar9 + 1) = uVar2;
        }
        puVar9 = puVar9 + 2;
      } while (puVar9 < param_3);
      puVar4 = puStack_14;
      local_18 = puVar6;
    }
    puVar5 = puVar4;
    if (param_2 < puVar4) {
      puVar6 = puVar7;
      do {
        puVar5 = puVar4 + -2;
        cVar3 = (*param_4)(*puVar5,puVar4[-1],*puVar6,puVar6[1]);
        puVar7 = puVar6;
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,puVar6[1],*puVar5,puVar4[-1]);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-2];
          puVar7 = puVar6 + -2;
          *puVar7 = *puVar5;
          *puVar5 = uVar1;
          uVar2 = *(undefined4 *)(puVar6 + -1);
          *(undefined4 *)(puVar6 + -1) = *(undefined4 *)(puVar4 + -1);
          *(undefined4 *)(puVar4 + -1) = uVar2;
        }
        puStack_14 = puStack_14 + -2;
        puVar6 = puVar7;
        puVar4 = puVar5;
      } while (param_2 < puStack_14);
      puVar5 = puStack_14;
// ===== 00770060 FUN_00770060

undefined4 FUN_00770060(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x1d8) + 0x368) != 0);
}



// ===== 00770660 FUN_00770660

void FUN_00770660(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  in_ECX[4] = *param_1;
  in_ECX[5] = param_1[1];
  in_ECX[6] = param_1[2];
  fVar1 = *param_2 - *param_1;
  fVar2 = param_2[1] - param_1[1];
  fVar3 = param_2[2] - param_1[2];
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  in_ECX[3] = fVar4;
  fVar4 = 1.0 / fVar4;
  *in_ECX = fVar1 * fVar4;
  in_ECX[1] = fVar2 * fVar4;
  in_ECX[2] = fVar3 * fVar4;
  return;
}



// ===== 00777ae0 FUN_00777ae0

undefined4 FUN_00777ae0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  uStack_14 = *(undefined4 *)(iVar2 + 0x24);
  uStack_10 = *(undefined4 *)(iVar2 + 0x28);
  uStack_c = *(undefined4 *)(iVar2 + 0x2c);
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = FUN_0059fd60(&uStack_14,0x3f000000);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00480de0();
  }
  return 1;
}



// ===== 0077b070 FUN_0077b070

void FUN_0077b070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,char param_6,int *param_7,undefined4 param_8,int *param_9,
                 int *param_10,char param_11)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  LONG LVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 uVar13;
  undefined4 uStack_b4;
  int iStack_b0;
  int *local_ac;
  int iStack_a8;
  char local_a1;
  int *local_a0;
  undefined1 auStack_9c [4];
  int *local_98;
  int *local_94;
  uint uStack_20;
  void *pvStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5415d;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_b4;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_9c + -0x28);
  ExceptionList = &local_c;
  local_ac = param_5;
  local_a0 = (int *)param_8;
  local_98 = param_9;
  local_94 = param_10;
  local_a1 = '\0';
  piVar5 = (int *)FUN_005d7700(param_1);
  if (param_6 != '\0') {
    (**(code **)(*piVar5 + 0x11c))(uVar4);
    if (param_11 != '\0') {
      (**(code **)(*piVar5 + 0x120))();
    }
    if ((*param_7 == DAT_01277b08) && (param_7[1] == DAT_01277b0c)) {
      if (param_11 == '\0') {
        FUN_0077adb0(local_ac);
      }
    }
    else {
      uVar6 = Connect::ParamErrorBase::ctor_dtor(param_7);
      FUN_007794a0(uVar6);
    }
  }
  uVar13 = 1;
  uVar6 = param_2;
  piVar8 = local_a0;
  uVar7 = (**(code **)(*piVar5 + 0x1f8))(param_2,param_3,local_a0,1);
  piVar8 = (int *)Connect::ParamErrorBase::ctor_dtor(uVar7,uVar6,param_3,piVar8,uVar13);
  local_a0 = piVar8;
  std::bad_alloc::ctor_dtor(piVar8);
  piVar10 = local_98;
  iStack_a8 = 0;
  iStack_b0 = 0;
  uStack_4._0_1_ = 1;
  uStack_4._1_3_ = 0;
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    if ((iStack_a8 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_a8 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
// ===== 0077bc40 FUN_0077bc40

void FUN_0077bc40(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x218) = 1;
  TestNode::vf07();
  return;
}



// ===== 0077d080 FUN_0077d080

undefined4 FUN_0077d080(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0078c680 FUN_0078c680

void FUN_0078c680(int param_1)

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



// ===== 00797810 FUN_00797810

undefined4 FUN_00797810(void)

{
  int in_ECX;
  
  if (0.05 < *(float *)(in_ECX + 0x984)) {
    return 1;
  }
  return 0;
}



// ===== 0079e0e0 FUN_0079e0e0

void FUN_0079e0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0079d4e0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0079e2c0 FUN_0079e2c0

void FUN_0079e2c0(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_38;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e569c0;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_20 = param_3[1];
  local_18 = *(undefined4 *)(param_3 + 2);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x14;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    puVar1 = &uStack_38;
    if (0xcccccccU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xccccccc - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = FUN_0079cef0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = FUN_0079d520(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0079e180(uVar4,param_2,&local_28);
      FUN_0079d520(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
// ===== 007a9740 FUN_007a9740

void FUN_007a9740(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xb88) = *(uint *)(in_ECX + 0xb88) | 1 << (param_1 & 0x1f);
  return;
}



// ===== 007aa1d0 FUN_007aa1d0

void FUN_007aa1d0(int param_1)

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



// ===== 007ac000 FUN_007ac000

void FUN_007ac000(void)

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



// ===== 007ac120 FUN_007ac120

void FUN_007ac120(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_007ac120(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 007b1120 FUN_007b1120

void FUN_007b1120(void)

{
  FUN_007abfb0();
  return;
}



// ===== 007d4df0 FUN_007d4df0

void FUN_007d4df0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x980) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x8d4) = 0;
  *(undefined4 *)(in_ECX + 0x984) = 0;
  if (DAT_01942c7b != '\0') {
    FUN_007d4a60(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
    FUN_007d4ad0(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
    FUN_007d4ad0(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    *(uint *)(in_ECX + 0x93c) =
         ~*(uint *)(in_ECX + 0x928) & 0x41a00000 | *(uint *)(in_ECX + 0x928) & 0xbe5fffff;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),0x41a00000);
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    *(undefined4 *)(in_ECX + 0x954) = *(undefined4 *)(in_ECX + 0x940);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),0);
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    *(undefined4 *)(in_ECX + 0x96c) = *(undefined4 *)(in_ECX + 0x958);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),0);
  }
  *(undefined1 *)(in_ECX + 0x8c4) = 0;
  *(undefined1 *)(in_ECX + 0x8d0) = 0;
  *(undefined1 *)(in_ECX + 0x904) = 0;
  *(undefined1 *)(in_ECX + 0x906) = 0;
  *(undefined1 *)(in_ECX + 0x905) = 0;
  *(undefined4 *)(in_ECX + 0x8cc) = 0;
  *(undefined1 *)(in_ECX + 0x8c5) = 0;
  *(undefined1 *)(in_ECX + 0x924) = 0;
  *(undefined4 *)(in_ECX + 0x970) = 0;
  *(undefined4 *)(in_ECX + 0x894) = 0;
  *(undefined4 *)(in_ECX + 0x898) = 0;
  *(undefined4 *)(in_ECX + 0x8a0) = 0;
  *(undefined4 *)(in_ECX + 0x8a4) = 0;
  *(undefined4 *)(in_ECX + 0x89c) = 0;
  *(undefined4 *)(in_ECX + 0x8ac) = 0;
  *(undefined4 *)(in_ECX + 0x8a8) = 0;
  *(undefined4 *)(in_ECX + 0x900) = 0x14;
  return;
}



// ===== 007d94d0 FUN_007d94d0

undefined4 FUN_007d94d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = param_2;
  FUN_007d6bd0(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  piVar2 = (int *)FUN_007d5140(&local_10,&param_2);
  iVar1 = *piVar2;
  piVar2 = (int *)FUN_007ab7b0();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  std::out_of_range::ctor_dtor(&param_2,iVar1);
  (**(code **)(*piVar2 + 0x1c))();
  return 1;
}



// ===== 007ea950 FUN_007ea950

void FUN_007ea950(int *param_1)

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



// ===== 007eb870 FUN_007eb870

void FUN_007eb870(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007eee70 FUN_007eee70

void FUN_007eee70(void)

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



// ===== 007eeea0 FUN_007eeea0

void FUN_007eeea0(void)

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



// ===== 007f4130 FUN_007f4130

bool FUN_007f4130(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x134 + param_1 * 4);
  if (iVar1 != -2) {
    *param_2 = iVar1;
  }
  return iVar1 != -2;
}



// ===== 007f4650 FUN_007f4650

void FUN_007f4650(void)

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



// ===== 007f4f50 FUN_007f4f50

void FUN_007f4f50(void)

{
  if (DAT_01959508 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959508)(1);
  }
  DAT_01959508 = (undefined4 *)0x0;
  return;
}



// ===== 0080c3b0 FUN_0080c3b0

void FUN_0080c3b0(void)

{
  if (DAT_019595a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595a0)(1);
  }
  DAT_019595a0 = (undefined4 *)0x0;
  return;
}



// ===== 0081e280 FUN_0081e280

void FUN_0081e280(int *param_1)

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
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
  return;
}



// ===== 0081f2d0 FUN_0081f2d0

void FUN_0081f2d0(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x38;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x38;
    }
    FUN_0081efa0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x38))) {
    FUN_0081eef0(&param_1,iVar2 + param_1 * 0x38,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0082ad80 FUN_0082ad80

void FUN_0082ad80(void)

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



// ===== 0084a160 FUN_0084a160

void FUN_0084a160(void)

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



// ===== 008567e0 FUN_008567e0

int FUN_008567e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00855990(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 00858bd0 FUN_00858bd0

void FUN_00858bd0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x40,param_1);
  return;
}



// ===== 00858c30 FUN_00858c30

void FUN_00858c30(void)

{
  if (DAT_0195974c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195974c)(1);
  }
  DAT_0195974c = (undefined4 *)0x0;
  return;
}



// ===== 0085a1c0 FUN_0085a1c0

int FUN_0085a1c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00859af0(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// ===== 0085d270 FUN_0085d270

void FUN_0085d270(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00863000 FUN_00863000

int FUN_00863000(void)

{
  uint in_ECX;
  uint *puVar1;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
              ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return (~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44)) + local_4;
  }
  puVar1 = &local_4;
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
  return (int)puVar1 + local_4;
}



// ===== 0086b340 FUN_0086b340

void FUN_0086b340(int *param_1,char param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != '\0') {
    FUN_008dd180();
  }
  piVar7 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar7 == *(int **)(in_ECX + 0xdc)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar7[2];
    piVar6 = (int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *puVar1) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 == param_1) break;
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)*(int *)(in_ECX + 0xdc)) {
      return;
    }
  }
  uVar3 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar6 = (int *)0x0;
  }
  piVar2 = *(int **)(*(int *)(in_ECX + 0xe8) + puVar1[1] * 4);
  if ((piVar2 != (int *)0x0) && (*piVar2 = *piVar2 + -1, *piVar2 == 0)) {
    (**(code **)(*piVar6 + 0x2d4))(piVar2[1]);
    piVar2[1] = -1;
    *piVar2 = -1;
  }
  uVar4 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    uVar4 = 0;
  }
  iVar5 = (**(code **)(*param_1 + 0x124))(uVar4);
  FUN_008b64f0(iVar5 + 0x24);
  if (piVar7 == *(int **)(in_ECX + 0xdc)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar1,DAT_011e86d8);
  }
  *(int *)piVar7[1] = *piVar7;
  *(int *)(*piVar7 + 4) = piVar7[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar7,DAT_011e86d8);
}



// ===== 00872840 FUN_00872840

undefined4 FUN_00872840(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00874af0 FUN_00874af0

void FUN_00874af0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x50) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x50)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00874b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// ===== 00885ef0 FUN_00885ef0

void FUN_00885ef0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined2 *puVar3;
  int iVar4;
  undefined2 local_10;
  undefined1 auStack_e [2];
  undefined4 local_c;
  undefined2 uStack_8;
  undefined1 auStack_4 [4];
  
  puVar1 = param_3;
  if (param_1 < param_2 + param_1) {
    iVar4 = param_1 << 5;
    iVar2 = (param_2 + param_1) - param_1;
    do {
      local_c = *puVar1;
      puVar3 = (undefined2 *)(*(int *)(in_ECX + 0xf0) + iVar4);
      D3DXFloat32To16Array(&param_1,&local_c,1);
      *puVar3 = uStack_8;
      D3DXFloat32To16Array(auStack_4,auStack_e + -6,1);
      local_10 = (undefined2)in_ECX;
      puVar3[1] = local_10;
      D3DXFloat32To16Array(&local_c,auStack_e + -0xe,1);
      iVar4 = iVar4 + 0x20;
      iVar2 = iVar2 + -1;
      puVar3[2] = param_3._0_2_;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00886f90 FUN_00886f90

void FUN_00886f90(void)

{
  if (DAT_01959d2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d2c)(1);
  }
  DAT_01959d2c = (undefined4 *)0x0;
  return;
}



// ===== 008891b0 FUN_008891b0

void FUN_008891b0(int param_1)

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



// ===== 00891090 FUN_00891090

undefined4 FUN_00891090(int param_1)

{
  undefined2 uVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_ECX;
  undefined1 auStack_2a6 [10];
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  int local_260;
  uint local_25c;
  uint local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined1 local_230 [16];
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  undefined1 local_200 [16];
  undefined1 local_1f0 [48];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61c91;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2a6 + -10);
  ExceptionList = &local_1c;
  puVar5 = (uint *)FUN_0093f190(in_ECX);
  local_260 = (&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
  local_25c = (&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2];
  if ((local_25c == *puVar5) && (local_260 != 0)) {
    iVar6 = FUN_00528510(local_1f0);
    local_290 = *(float *)(iVar6 + 0x24);
    local_28c = *(float *)(iVar6 + 0x28);
    local_288 = *(float *)(iVar6 + 0x2c);
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0.0;
      DAT_012779ac = 0.0;
      DAT_012779b0 = 0.0;
    }
    local_284 = DAT_012779a8;
    local_280 = DAT_012779ac;
    local_27c = DAT_012779b0;
  }
  else {
    FUN_007ab420(&local_290);
    iVar6 = FUN_004ce200(uVar4);
    local_284 = local_290 - *(float *)(iVar6 + 0xb4);
    local_280 = local_28c - *(float *)(iVar6 + 0xb8);
    local_27c = local_288 - *(float *)(iVar6 + 0xbc);
// ===== 0089b340 FUN_0089b340

void FUN_0089b340(void)

{
  int in_ECX;
  
  FUN_0089aff0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 008a0a30 FUN_008a0a30

void FUN_008a0a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0089fcb0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 008a3330 FUN_008a3330

int FUN_008a3330(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x34;
}



// ===== 008aaff0 FUN_008aaff0

void FUN_008aaff0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int in_ECX;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *local_34;
  undefined1 local_24 [4];
  int local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x6c));
  puVar13 = *(uint **)(in_ECX + 0x88);
  if (puVar13 != *(uint **)(in_ECX + 0x8c)) {
    do {
      local_20 = (&DAT_011e8cf0)[(*puVar13 & 0xffff) * 2];
      local_1c = (&DAT_011e8cf4)[(*puVar13 & 0xffff) * 2];
      if (local_1c == *puVar13) {
        iVar11 = local_20;
      }
      else {
        iVar11 = 0;
      }
      if ((iVar11 != 0) || (puVar13[2] == 5)) {
        piVar9 = (int *)(&DAT_011e8cf0)[(puVar13[4] & 0xffff) * 2];
        local_14 = (&DAT_011e8cf4)[(puVar13[4] & 0xffff) * 2];
        local_18 = piVar9;
        if ((local_14 == puVar13[4]) && (piVar9 != (int *)0x0)) {
          local_34 = (uint *)0x0;
          if (iVar11 == 0) {
LAB_008ab114:
            if (puVar13[2] != 5) goto LAB_008ab243;
          }
          else {
            uVar2 = *(uint *)(iVar11 + 0x11c) & 0xffff;
            local_10 = (&DAT_011e8cf0)[uVar2 * 2];
            local_c = (&DAT_011e8cf4)[uVar2 * 2];
            if (local_c != *(uint *)(iVar11 + 0x11c)) {
              local_34 = (uint *)0x0;
              goto LAB_008ab114;
            }
            local_34 = (uint *)local_10;
            if (local_10 == 0) goto LAB_008ab114;
          }
          if (puVar13[1] != 0xffffffff) {
            *(undefined8 *)(in_ECX + 0xa8 + (puVar13[2] * 9 + piVar9[4]) * 8) =
                 *(undefined8 *)(DAT_0126deec + 0x30);
            if (iVar11 != 0) {
              FUN_008a6610(iVar11);
              *(undefined8 *)(iVar11 + 0x280) = *(undefined8 *)(DAT_0126deec + 0x30);
              *(undefined4 *)(iVar11 + 0x288) = 0;
            }
            iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x10);
            if (iVar3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14) - iVar3 >> 2;
            }
            *(undefined8 *)((puVar13[2] * iVar3 + piVar9[0x14]) * 0x10 + *(int *)(in_ECX + 0x5c)) =
                 *(undefined8 *)(DAT_0126deec + 0x30);
            if (iVar11 == 0) {
              puVar12 = puVar13 + 0xc;
              uVar4 = FUN_008a3d80(puVar12);
// ===== 008b7be0 FUN_008b7be0

void FUN_008b7be0(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x1c4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 008bc9f0 FUN_008bc9f0

void FUN_008bc9f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_008bc470(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 008c1350 FUN_008c1350

uint FUN_008c1350(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_004af700();
  iVar2 = FUN_004af810();
  uVar3 = FUN_004af720();
  if (((((iVar1 == -1) && (iVar2 == -1)) || (uVar3 == 0x13)) ||
      (((uVar3 == 0x17 || (uVar3 = iVar1 - 7, uVar3 < 8)) ||
       ((iVar1 == 0x40 || ((iVar1 == 0x18 || (iVar1 == 0x19)))))))) ||
     ((iVar1 == 10 ||
      (((((iVar1 == 0xb || (iVar2 - 7U < 8)) || (iVar2 == 0x40)) ||
        ((iVar2 == 0x18 || (iVar2 == 0x19)))) || ((iVar2 == 10 || (iVar2 == 0xb)))))))) {
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// ===== 008c2880 FUN_008c2880

undefined4 FUN_008c2880(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008d8930 FUN_008d8930

uint FUN_008d8930(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  void *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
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
  undefined4 local_18;
  
  iVar5 = *(int *)(in_ECX + 0x174);
  local_54 = iVar5;
  iVar1 = FUN_005511a0(param_2,0x19a,&local_58,iVar5);
  if ((iVar1 == 0) ||
     ((local_68 = (void *)0x0, *(int *)(param_3 + 0x20) != 0 &&
      (iVar1 = FUN_005511a0(param_2,0x1a9,&local_68,iVar5), iVar1 == 0)))) {
    return 0;
  }
  local_60 = *param_6;
  local_5c = *param_7;
  local_64 = *(int *)(in_ECX + 0x174);
  iVar1 = 0;
  if (0 < local_64) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x178) + iVar1 * 4);
      if (iVar2 == 0) {
        local_50 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + iVar5);
        iVar2 = *(int *)(in_ECX + 0x170) + iVar5;
        local_4c = *(undefined4 *)(iVar2 + 4);
        local_48 = *(undefined4 *)(iVar2 + 8);
        local_44 = *(undefined4 *)(iVar2 + 0xc);
        uVar4 = FUN_004fe1f0(&local_50,param_5);
LAB_008d8abe:
        uVar4 = uVar4 & 0xff;
      }
      else {
        if (iVar2 == 8) {
          local_40 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + iVar5);
          iVar2 = *(int *)(in_ECX + 0x170) + iVar5;
          local_3c = *(undefined4 *)(iVar2 + 4);
          local_38 = *(undefined4 *)(iVar2 + 8);
          local_34 = *(undefined4 *)(iVar2 + 0xc);
          local_30 = *(undefined4 *)(iVar2 + 0x10);
          local_2c = *(undefined4 *)(iVar2 + 0x14);
          local_28 = *(undefined4 *)(iVar2 + 0x18);
          local_24 = *(undefined4 *)(iVar2 + 0x1c);
          local_20 = *(undefined4 *)(iVar2 + 0x20);
          local_1c = *(undefined4 *)(iVar2 + 0x24);
          local_18 = *(undefined4 *)(iVar2 + 0x28);
          uVar4 = FUN_005008d0(&local_40,param_5);
          goto LAB_008d8abe;
        }
        uVar4 = (uint)(iVar2 == 0x10);
      }
      *(uint *)(local_58 + iVar1 * 4) = uVar4;
      if (uVar4 == 0) {
// ===== 008f2880 FUN_008f2880

void FUN_008f2880(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar3 + 0x11c)) {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 0xd0) = 1;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 2;
    }
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(in_ECX + 0xb8);
    *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xbc);
    *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0xc0);
  }
  else if (*(int *)(in_ECX + 0x15c) != 1) {
    *(undefined4 *)(in_ECX + 0x15c) = 1;
    *(undefined4 *)(in_ECX + 0x160) = 3;
    if (0.0 < param_2) {
      *(float *)(in_ECX + 0x194) = param_2;
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a0);
    return;
  }
  return;
}



// ===== 008fcd10 FUN_008fcd10

int FUN_008fcd10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// ===== 00902940 FUN_00902940

void FUN_00902940(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0xd0) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// ===== 00907670 FUN_00907670

void FUN_00907670(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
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
  *(undefined8 *)(in_ECX + 2) = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(in_ECX + 6) = *(undefined8 *)(param_1 + 6);
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  *(undefined8 *)(in_ECX + 0xc) = *(undefined8 *)(param_1 + 0xc);
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  return;
}



// ===== 0090af20 FUN_0090af20

void FUN_0090af20(void)

{
  if (DAT_0195a184 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a184)(1);
  }
  DAT_0195a184 = (undefined4 *)0x0;
  return;
}



// ===== 0090e1a0 FUN_0090e1a0

undefined4 FUN_0090e1a0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x28);
}



// ===== 0090f600 FUN_0090f600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090f600(float *param_1,undefined4 param_2,char param_3,char param_4,int param_5)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 auStack_d2 [2];
  int local_c0;
  char local_b9;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char local_9d;
  float local_9c;
  undefined1 *local_98;
  float local_94;
  undefined1 *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  double local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6795b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar8 = 0;
  if (param_3 == '\0') {
    if (param_4 == '\0') {
      local_98 = (undefined1 *)(in_ECX + 0x1ac);
    }
    else {
      local_98 = (undefined1 *)(in_ECX + 0x18c);
    }
  }
  else if (param_4 == '\0') {
// ===== 00922f10 FUN_00922f10

void FUN_00922f10(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,int *param_9)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e686be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[8] = 0;
  in_ECX[0xc] = 0;
  local_4 = 2;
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
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[7] = param_4;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  FUN_0047c770(param_5);
  in_ECX[9] = param_6;
  in_ECX[10] = param_7;
  in_ECX[0xb] = param_8;
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_9;
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00925780 FUN_00925780

void FUN_00925780(uint param_1,undefined1 param_2)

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
    FUN_00924c50(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_009245f0(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00925e50 FUN_00925e50

void FUN_00925e50(undefined4 param_1)

{
  FUN_00925780(param_1,0,0);
  return;
}



// ===== 0092cf20 FUN_0092cf20

void FUN_0092cf20(float param_1,float param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_202 [14];
  float local_1f4;
  float local_1f0;
  int iStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  int iStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  int iStack_1cc;
  int local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined1 local_160 [4];
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined1 auStack_150 [4];
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int local_140;
  int local_13c;
  int local_138;
  float fStack_134;
  float fStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint local_124;
  float fStack_120;
  float fStack_11c;
  int iStack_118;
  int iStack_114;
  float fStack_110;
  float fStack_10c;
// ===== 0093e3e0 FUN_0093e3e0

/* WARNING: Removing unreachable block (ram,0x0093e47e) */

void FUN_0093e3e0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e69b1b;
  local_c = ExceptionList;
  piVar2 = *(int **)(in_ECX + 0x27c);
  if (piVar2 != *(int **)(in_ECX + 0x280)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        local_4 = 0;
        ExceptionList = &local_c;
        FUN_0065d1c0(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
        local_4 = 0xffffffff;
        Netlib::Bitstream::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x280));
  }
  if (*(int *)(in_ECX + 0x27c) != *(int *)(in_ECX + 0x280)) {
    *(int *)(in_ECX + 0x280) = *(int *)(in_ECX + 0x27c);
  }
  return;
}



// ===== 00940f80 FUN_00940f80

int FUN_00940f80(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
  iVar3 = piVar1[1];
  param_1 = 0;
  if (0 < iVar3) {
    do {
      puVar2 = (uint *)(*piVar1 + iVar5 * 4);
      uVar4 = *puVar2 & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *puVar2) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
        param_1 = param_1 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return param_1;
}



// ===== 00951970 FUN_00951970

undefined1 FUN_00951970(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  iVar1 = FUN_0077b7d0(param_2);
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar2 = *(int **)(param_1 + 0x54);
    uVar4 = 1;
    while ((*piVar2 != iVar1 || ((char)piVar2[2] != '\x01'))) {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 6;
      if (*(uint *)(param_1 + 0x4c) <= uVar3) {
        return 0;
      }
    }
    *param_3 = piVar2[4];
  }
  return uVar4;
}



// ===== 0096c5f0 FUN_0096c5f0

void FUN_0096c5f0(int param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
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
  float local_9c;
  float local_98;
  float local_90;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_01106a98 != '\0') {
    iVar5 = *(int *)(param_1 + 0x260);
    param_2 = param_2 * 0x30;
    fVar2 = *(float *)(param_2 + 0x10 + iVar5);
    fVar3 = *(float *)(param_2 + 0xc + iVar5);
    fVar4 = *(float *)(param_2 + 0x14 + iVar5);
    param_3 = param_3 * 0x30;
    iVar10 = param_3 + iVar5;
    local_60 = *(float *)(param_3 + 0xc + iVar5) * fVar2 + fVar3 * *(float *)(param_3 + iVar5) +
               *(float *)(iVar10 + 0x18) * fVar4;
    local_5c = *(float *)(iVar10 + 4) * fVar3 + *(float *)(iVar10 + 0x10) * fVar2 +
               *(float *)(iVar10 + 0x1c) * fVar4;
    fVar2 = *(float *)(iVar10 + 8) * fVar3 + *(float *)(iVar10 + 0x14) * fVar2 +
            *(float *)(iVar10 + 0x20) * fVar4;
    local_50 = param_6[3];
    local_48 = 1.0 / SQRT(local_50 * local_50 + param_6[4] * param_6[4] + param_6[5] * param_6[5]);
    local_50 = local_50 * local_48;
    local_4c = param_6[4] * local_48;
    local_48 = local_48 * param_6[5];
    local_58 = 1.0 / SQRT(local_60 * local_60 + local_5c * local_5c + fVar2 * fVar2);
    local_60 = local_58 * local_60;
    local_5c = local_58 * local_5c;
    local_58 = local_58 * fVar2;
    FUN_006fc4b0(&local_60,&local_50);
    fVar2 = local_6c * local_6c;
    fVar6 = local_68 * local_68;
// ===== 00974b50 FUN_00974b50

void FUN_00974b50(void)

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



// ===== 00976320 FUN_00976320

void FUN_00976320(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int local_28;
  undefined1 local_c [12];
  
  if (*(char *)(in_ECX + 0x138) != '\0') {
    if (*(int *)(in_ECX + 300) < 0) {
      *(undefined4 *)(in_ECX + 300) = 0;
    }
    if (*(int *)(in_ECX + 0x134) < 0) {
      uVar6 = *(uint *)(in_ECX + 300);
      iVar1 = *(int *)(in_ECX + 0x128);
      if (uVar6 != *(uint *)(in_ECX + 0x134)) {
        if ((int)uVar6 < 1) {
          uVar5 = *(undefined4 *)(in_ECX + 0x130);
LAB_009763df:
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uVar5,DAT_011e86d8);
        }
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x130) != 0) {
          iVar4 = *(int *)(in_ECX + 0x134);
          if (iVar1 < *(int *)(in_ECX + 0x134)) {
            iVar4 = iVar1;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar3 + (iVar4 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x130) + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
          uVar5 = *(undefined4 *)(in_ECX + 0x130);
          goto LAB_009763df;
        }
        *(int *)(in_ECX + 0x130) = iVar3;
        *(uint *)(in_ECX + 0x134) = uVar6;
      }
    }
    *(undefined4 *)(in_ECX + 0x128) = 0;
    iVar1 = *(int *)(in_ECX + 0x108);
    local_28 = 0;
    if (0 < iVar1) {
      do {
        iVar3 = *(int *)(*(int *)(in_ECX + 0x104) + local_28 * 4);
        iVar4 = iVar3 * 0xf0;
        uVar6 = *(uint *)(iVar4 + 0x90 + *(int *)(in_ECX + 0x10c)) & 0xffff;
        if ((((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar4 + 0x90 + *(int *)(in_ECX + 0x10c))) &&
              ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
             (iVar4 = *(int *)((&DAT_011e8cf0)[uVar6 * 2] + 0xc), iVar4 != 0)) &&
            ((uVar6 = *(uint *)(iVar4 + 0x1c) & 0xffff,
             (&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar4 + 0x1c) &&
             ((&DAT_011e8cf0)[uVar6 * 2] != 0)))) &&
           (*(char *)((&DAT_011e8cf0)[uVar6 * 2] + 0x91) != '\0')) {
          iVar2 = *(int *)(in_ECX + 0x128);
          iVar4 = iVar2 + 1;
          if (*(int *)(in_ECX + 300) < iVar4) {
            *(int *)(in_ECX + 300) = iVar4;
          }
          if ((*(int *)(in_ECX + 0x134) < iVar4) &&
             (uVar6 = *(uint *)(in_ECX + 300), uVar6 != *(uint *)(in_ECX + 0x134))) {
            if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(*(undefined4 *)(in_ECX + 0x130),DAT_011e86d8);
            }
            iVar4 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
            if (*(int *)(in_ECX + 0x130) != 0) {
              iVar1 = *(int *)(in_ECX + 0x134);
              if (iVar2 < *(int *)(in_ECX + 0x134)) {
// ===== 00978720 FUN_00978720

char * FUN_00978720(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00bc8110();
  }
  return in_ECX + 0xc;
}



// ===== 00984460 FUN_00984460

void FUN_00984460(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00984430(uVar3,param_2,&param_3);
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
// ===== 0098bdf0 FUN_0098bdf0

void FUN_0098bdf0(void)

{
  if (DAT_01106dd4 != -1) {
    AK::MemoryMgr::DestroyPool(DAT_01106dd4);
    DAT_01106dd4 = -1;
  }
  if (DAT_01106dd8 != -1) {
    AK::MemoryMgr::DestroyPool(DAT_01106dd8);
    DAT_01106dd8 = -1;
  }
  if (DAT_01106dd0 != -1) {
    AK::MemoryMgr::DestroyPool(DAT_01106dd0);
    DAT_01106dd0 = -1;
  }
  return;
}



// ===== 0098eb20 FUN_0098eb20

void FUN_0098eb20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 4;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098eb80 FUN_0098eb80

void FUN_0098eb80(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    FUN_0098c110(0xf8);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x10;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      local_8[3] = param_2;
      local_8[4] = param_3;
      local_8[6] = param_4;
      local_8[7] = param_5;
      local_8[8] = param_6;
      local_8[9] = param_7;
      iVar1 = DAT_0195aee0;
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// ===== 00990d00 FUN_00990d00

undefined4 FUN_00990d00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
joined_r0x00990d0c:
  do {
    puVar3 = puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    iVar1 = puVar3[2];
    if (*(int *)(*(int *)(iVar1 + 8) + 0xc) == param_1) {
      if (*(int *)(iVar1 + 0x30) == 0) {
        FUN_00990940(iVar1);
        puVar2 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x58)) {
          *(undefined4 **)(in_ECX + 0x58) = puVar2;
        }
        else {
          *puVar4 = *puVar3;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x5c)) {
          *(undefined4 **)(in_ECX + 0x5c) = puVar4;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 **)(in_ECX + 0x60) = puVar3;
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
        goto joined_r0x00990d0c;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
    }
    puVar2 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}



// ===== 00995b30 FUN_00995b30

void FUN_00995b30(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int aiStack_60 [6];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 auStack_24 [9];
  
  if ((*(int *)(param_2 + 0xc) == 0) && (*(int *)(param_2 + 0x20) == 0)) {
    iStack_38 = 0x995b58;
    FUN_00995490();
    for (puVar2 = *(undefined4 **)(in_ECX + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == param_1) {
        puVar2 = puVar2 + 4;
        goto LAB_00995b81;
      }
    }
    puVar2 = (undefined4 *)0x0;
LAB_00995b81:
    if (((code *)puVar2[0x10] != (code *)0x0) && ((*(byte *)(puVar2 + 0x12) & 1) != 0)) {
      uStack_40 = puVar2[0x11];
      uStack_44 = puVar2[10];
      iStack_38 = 0;
      uStack_3c = 0;
      uStack_48 = puVar2[9];
      aiStack_60[5] = param_1;
      aiStack_60[4] = 1;
      aiStack_60[3] = 0x995ba3;
      (*(code *)puVar2[0x10])();
    }
    if ((*(byte *)(puVar2 + 0x12) & 4) != 0) {
      iStack_38 = param_1;
      uStack_3c = 0x995bb8;
      FUN_0099a5c0();
    }
    if ((puVar2[9] & 0x40000000) == 0) {
      iStack_38 = 0;
      uStack_3c = 0;
      auStack_24[0] = 0;
      puVar3 = auStack_24;
      piVar4 = aiStack_60;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      FUN_0098e850(param_1,puVar2[10],puVar2[0xc],puVar2[0xd],puVar2[0xe],puVar2[0xf],0x1a);
    }
    iStack_38 = param_1;
    uStack_3c = 0x995c19;
    FUN_00995990();
  }
  return;
}



// ===== 0099c060 FUN_0099c060

undefined4 FUN_0099c060(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099bc20();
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



// ===== 009a7f30 FUN_009a7f30

void FUN_009a7f30(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009a8850 FUN_009a8850

undefined4 FUN_009a8850(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  return *(undefined4 *)(in_ECX + 0x38);
}



// ===== 009a88e0 FUN_009a88e0

void FUN_009a88e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = param_1;
  return;
}



// ===== 009a8dd0 FUN_009a8dd0

undefined4 FUN_009a8dd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_40 [6];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar4 = *(int *)(in_ECX + 0x48);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8)) {
      do {
        iVar4 = *(int *)(in_ECX + 0x48);
        iVar5 = *(int *)(iVar4 + 0xc);
        if (*(int *)(iVar5 + -8) == 0) {
          iStack_18 = 0;
          iStack_1c = param_1;
          puStack_20 = (undefined4 *)0x9a8e0e;
          cVar2 = FUN_009b6de0();
          if (cVar2 == '\0') {
            iStack_18 = iVar5 + -0xc;
            iStack_1c = iVar5 + -0x10;
            puStack_20 = &param_1;
            param_1 = 0;
            iStack_24 = param_2;
            uStack_28 = 0x9a8eea;
            piVar3 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
            iVar4 = param_3;
            if (piVar3 != (int *)0x0) {
              if (*(char *)(in_ECX + 0xa0) != '\0') {
                iStack_1c = *(int *)(*(int *)(param_3 + 8) + 0xc);
                iStack_18 = 0;
                puVar6 = (undefined4 *)(in_ECX + 0x4c);
                puVar7 = auStack_40;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                FUN_0098e850(*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_2 + 0xd0),
                             *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                             *(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24),0xc);
              }
              *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x4f + in_ECX) = (undefined1)param_1;
              *(int *)(in_ECX + 0x10) = piVar3[3];
              if (*(char *)(in_ECX + 0xa0) != '\0') {
                iStack_1c = *(int *)(*(int *)(iVar4 + 8) + 0xc);
                iStack_18 = 0;
                puVar6 = (undefined4 *)(in_ECX + 0x4c);
                puVar7 = auStack_40;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                FUN_0098e850(*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(param_2 + 0xd0),
                             *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                             *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),0xb);
              }
              iStack_18 = 0x9a8fc8;
              (**(code **)(*piVar3 + 8))();
              return 0;
            }
            break;
          }
          iVar4 = *(int *)(in_ECX + 0x4c) + -1;
          *(int *)(in_ECX + 0x4c) = iVar4;
          while ((iVar4 != 0 && (*(char *)(*(int *)(in_ECX + 0x4c) + 0x6f + in_ECX) == '\0'))) {
            iVar4 = *(int *)(in_ECX + 0x4c) + -1;
// ===== 009ab930 FUN_009ab930

int FUN_009ab930(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0xe4) << 0x1c) >> 0x1c;
}



// ===== 009af200 FUN_009af200

void FUN_009af200(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009af21b:
      *(undefined1 *)((int)param_2 + 1) = 0;
      *(undefined1 *)param_2 = 0;
      param_2[1] = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      return;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        *param_2 = puVar1[2];
        param_2[1] = puVar1[3];
        param_2[2] = puVar1[4];
        param_2[3] = puVar1[5];
        return;
      }
      goto LAB_009af21b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b0a70 FUN_009b0a70

undefined4 FUN_009b0a70(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 != 0) {
        FUN_009a9b10();
      }
LAB_009b0aaa:
      uVar4 = 1;
      if (param_1 != 0) {
        w_InterlockedIncrement(param_1,1);
      }
      iVar3 = FUN_009b0110(param_1,uVar4);
      uVar4 = 2;
      if (iVar3 != 0) {
        uVar4 = 1;
      }
      return uVar4;
    }
    if (puVar2[1] == param_1) {
      piVar1 = puVar2 + 2;
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      if (piVar1 != (int *)0x0) {
        *piVar1 = *piVar1 + 1;
        return 1;
      }
      goto LAB_009b0aaa;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// ===== 009b46b0 FUN_009b46b0

undefined4 FUN_009b46b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x1a];
  piVar1 = (int *)in_ECX[0x1b];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// ===== 009b6d70 FUN_009b6d70

char FUN_009b6d70(int param_1,char param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  char cVar2;
  
  cVar2 = false;
  if ((param_3 != '\0') || (cVar2 = param_1 == *(int *)(in_ECX + 0xc), !(bool)cVar2)) {
    if ((param_2 == '\0') && (*(int *)(in_ECX + 0x14) != 0)) {
      cVar1 = FUN_009b2ff0(param_1);
      param_2 = '\x01';
      cVar2 = false;
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      if ((*(byte *)(in_ECX + 0x5c) & 2) != 0) {
        param_3 = '\x01';
      }
      cVar2 = FUN_009b6d70(param_1,param_2,param_3);
    }
  }
  return cVar2;
}



// ===== 009c00c0 FUN_009c00c0

void FUN_009c00c0(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      piVar1 = *(int **)(iVar2 + 8);
      if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
        (**(code **)(*piVar1 + 0x30))(param_1);
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// ===== 009c1880 FUN_009c1880

void FUN_009c1880(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64748;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  return;
}



// ===== 009c4f40 FUN_009c4f40

void FUN_009c4f40(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// ===== 009c5100 FUN_009c5100

void FUN_009c5100(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// ===== 009c5b50 FUN_009c5b50

undefined4 FUN_009c5b50(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009ce780 FUN_009ce780

undefined4 FUN_009ce780(undefined4 param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_009cf500(param_1);
  *(byte *)(in_ECX + 0x66) = param_2;
  *(undefined4 *)(in_ECX + 4) = 5;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x5c) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x67) = 0;
  *(undefined1 *)(in_ECX + 0x68) = 0;
  *(uint *)(in_ECX + 0x6c) = (uint)param_2 << 0xc;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined2 *)(in_ECX + 0x2a) = 0;
  *(undefined2 *)(in_ECX + 0x2c) = 0;
  *(undefined2 *)(in_ECX + 0x2e) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x40) = 1;
  puVar2 = AK::MemoryMgr::Malloc(DAT_01106f94,(uint)param_2 << 0xc);
  *(undefined4 **)(in_ECX + 0x24) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0x34;
  }
  uVar4 = *(uint *)(in_ECX + 0x6c);
  *(ushort *)(in_ECX + 0x28) = (ushort)*(byte *)(in_ECX + 0x66);
  *(undefined2 *)(in_ECX + 0x2a) = 0;
  *(undefined2 *)(in_ECX + 0x2c) = 0x400;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return uVar1;
}



// ===== 009cf6b0 FUN_009cf6b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cf6b0(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = param_4 + param_5;
  _DAT_0195b410 = param_4;
  _DAT_0195b414 = param_4;
  param_5 = param_5 + param_5;
  uVar7 = (uint)(*(ushort *)(in_ECX + 4) >> 2);
  _DAT_0195b418 = fVar9;
  _DAT_0195b41c = fVar9;
  if (uVar7 != 0) {
    fVar8 = param_4;
    fVar10 = fVar9;
    do {
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_2[3];
      fVar4 = param_1[1];
      fVar5 = param_1[2];
      fVar6 = param_1[3];
      *param_3 = *param_3 + (*param_1 + *param_2) * param_4;
      param_3[1] = param_3[1] + (fVar4 + fVar1) * fVar8;
      param_3[2] = param_3[2] + (fVar5 + fVar2) * fVar9;
      param_3[3] = param_3[3] + (fVar6 + fVar3) * fVar10;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      uVar7 = uVar7 - 1;
      param_4 = param_4 + param_5;
      fVar8 = fVar8 + param_5;
      fVar9 = fVar9 + param_5;
      fVar10 = fVar10 + param_5;
    } while (uVar7 != 0);
  }
  return;
}



// ===== 009d5960 FUN_009d5960

void FUN_009d5960(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  *in_ECX = &PTR_FUN_00f655a8;
  FUN_009d8640();
  in_ECX[0x17] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}



// ===== 009daec0 FUN_009daec0

void FUN_009daec0(undefined4 *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *(undefined1 *)(param_1 + 0x26) = 1;
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x68) + 0x1c))();
  param_1[1] = uVar1;
  if (*(wchar_t **)(in_ECX + 0x6c) == (wchar_t *)0x0) {
    param_1[0x22] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  else {
    sVar2 = wcslen(*(wchar_t **)(in_ECX + 0x6c));
    if (sVar2 + 1 < 0x40) {
      sVar2 = wcslen(*(wchar_t **)(in_ECX + 0x6c));
      uVar3 = sVar2 + 1;
    }
    else {
      uVar3 = 0x40;
    }
    param_1[0x22] = uVar3;
    puVar5 = *(undefined4 **)(in_ECX + 0x6c);
    puVar6 = param_1 + 2;
    for (uVar4 = (uVar3 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = uVar3 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(undefined2 *)((int)param_1 + 0x86) = 0;
  }
  param_1[0x24] = *(undefined4 *)(in_ECX + 8);
  param_1[0x25] = *(undefined4 *)(in_ECX + 0xc);
  *param_1 = *(undefined4 *)(in_ECX + 0x7c);
  return;
}



// ===== 009dc5b0 FUN_009dc5b0

void * FUN_009dc5b0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x3c);
  EnterCriticalSection(lpCriticalSection);
  EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
  pvVar5 = AK::MemoryMgr::Malloc
                     (*(long *)(*(int *)(in_ECX + 0x68) + 0x74),*(ulong *)(in_ECX + 0x70));
  if (pvVar5 != (void *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
    LeaveCriticalSection(lpCriticalSection);
    return pvVar5;
  }
  if ((uint)*(byte *)(in_ECX + 0xc6) <
      (uint)(*(int *)(in_ECX + 0xc0) - *(int *)(in_ECX + 0xbc) >> 3)) {
    iVar3 = *(int *)(in_ECX + 0xc0);
    uVar4 = *(uint *)(iVar3 + -4);
    *(uint *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) - uVar4;
    pvVar5 = *(void **)(iVar3 + -8);
    *(int *)(in_ECX + 0xc0) = iVar3 + -8;
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 8;
    *(uint *)(in_ECX + 0x88) = *(uint *)(in_ECX + 0x88) & 0xffffffef;
    if (*(ushort *)(in_ECX + 0xc4) == 0xffff) {
      *(undefined2 *)(in_ECX + 0xc4) = 0xffff;
    }
    else if ((uint)(*(int *)(in_ECX + 0xc0) - *(int *)(in_ECX + 0xbc) >> 3) <
             (uint)*(ushort *)(in_ECX + 0xc4)) {
      *(undefined2 *)(in_ECX + 0xc4) = 0xffff;
      *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0xb4);
      *(undefined4 *)(in_ECX + 0x34) = 0;
    }
    puVar1 = (uint *)(in_ECX + 0x30);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - uVar4;
    *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) - (uint)(uVar2 < uVar4);
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x68);
    *(undefined1 *)(iVar3 + 0x18) = 1;
    pvVar5 = (void *)0x0;
    if (0 < *(int *)(iVar3 + 0x14)) {
      ResetEvent(*(HANDLE *)(iVar3 + 0xc));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
  LeaveCriticalSection(lpCriticalSection);
  return pvVar5;
}



// ===== 009de060 FUN_009de060

undefined4 FUN_009de060(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_0110c818,(iVar1 + param_1) * 8);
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
    AK::MemoryMgr::Free(DAT_0110c818,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 00a0c180 FUN_00a0c180

undefined4 FUN_00a0c180(undefined4 *param_1,char param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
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
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  int in_ECX;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  float *pfVar30;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  int *piVar34;
  uint uVar35;
  undefined4 *puVar36;
  uint uVar37;
  float10 fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  uint *local_94;
  int local_8c;
  int iStack_84;
  int iStack_78;
  undefined4 local_70;
  uint uStack_6c;
  float *local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_44;
  float *local_40;
  
  puVar36 = (undefined4 *)*param_1;
  local_5c = (float *)*puVar36;
  local_58 = (float *)puVar36[1];
  local_44 = (float *)puVar36[2];
  iVar28 = puVar36[3];
  local_40 = (float *)puVar36[4];
  local_54 = (float *)puVar36[5];
  local_4c = (float *)puVar36[6];
  local_50 = (float *)puVar36[7];
  pfVar5 = *(float **)(in_ECX + 0x144);
  pfVar6 = *(float **)(in_ECX + 0x148);
  uVar33 = *(int *)(in_ECX + 0xc) << 2;
  local_94 = (uint *)(in_ECX + 0x5c);
  local_8c = 8;
  do {
    uVar35 = uVar33;
// ===== 00a48c60 FUN_00a48c60

void FUN_00a48c60(int param_1,int param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar12 = 0;
  if (0 < iVar3) {
    pfVar11 = (float *)(param_2 + 8);
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 4) + iVar12 * 2);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar12 * 4) + 4) != '\0') {
        pfVar10 = (float *)((int)pfVar11 + (-8 - param_2) + *(int *)(param_1 + 0x14));
        if (sVar2 == -1) {
          pfVar11[-2] = *pfVar10;
          pfVar11[-1] = pfVar10[1];
          *pfVar11 = pfVar10[2];
          fVar1 = pfVar10[3];
        }
        else {
          pfVar9 = (float *)(sVar2 * 0x30 + param_2);
          fVar1 = pfVar9[7];
          fVar7 = fVar1 * fVar1;
          fVar8 = pfVar9[6] * pfVar10[2] + *pfVar10 * pfVar9[4] + pfVar9[5] * pfVar10[1];
          fVar6 = (pfVar9[5] * pfVar10[2] - pfVar9[6] * pfVar10[1]) * fVar1 +
                  *pfVar10 * (fVar7 + -0.5) + fVar8 * pfVar9[4];
          fVar5 = (*pfVar10 * pfVar9[6] - pfVar9[4] * pfVar10[2]) * fVar1 +
                  pfVar9[5] * fVar8 + pfVar10[1] * (fVar7 + -0.5);
          fVar4 = (pfVar10[1] * pfVar9[4] - *pfVar10 * pfVar9[5]) * fVar1 +
                  pfVar9[6] * fVar8 + pfVar10[2] * (fVar7 + -0.5);
          fVar1 = fVar1 * 0.0 + fVar8 * pfVar9[7] + pfVar10[3] * (fVar7 + -0.5);
          pfVar11[-2] = fVar6 + fVar6;
          pfVar11[-1] = fVar5 + fVar5;
          *pfVar11 = fVar4 + fVar4;
          pfVar11[1] = fVar1 + fVar1;
          pfVar11[-2] = pfVar11[-2] + *pfVar9;
          pfVar11[-1] = pfVar9[1] + pfVar11[-1];
          *pfVar11 = pfVar9[2] + *pfVar11;
          fVar1 = pfVar9[3] + pfVar11[1];
        }
        pfVar11[1] = fVar1;
      }
      iVar12 = iVar12 + 1;
      pfVar11 = pfVar11 + 0xc;
    } while (iVar12 < iVar3);
  }
  return;
}



// ===== 00a4ea60 FUN_00a4ea60

void FUN_00a4ea60(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar2 = FUN_00a4e400();
  iVar2 = iVar2 + 0xc;
  iVar3 = 0;
  if (0 < *(int *)(*in_ECX + -0xc)) {
    do {
      cVar1 = *(char *)(iVar3 + iVar2);
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        cVar1 = cVar1 + ' ';
      }
      *(char *)(iVar3 + iVar2) = cVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*in_ECX + -0xc));
  }
  *param_1 = iVar2;
  return;
}



// ===== 00a523a0 FUN_00a523a0

void FUN_00a523a0(undefined4 *param_1)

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
  return;
}



// ===== 00a73d70 FUN_00a73d70

undefined4
FUN_00a73d70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,int param_5,
            float *param_6,undefined4 param_7)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float unaff_ESI;
  byte bVar14;
  byte bVar15;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  pfVar2 = (float *)param_2[2];
  local_8c = *param_4;
  local_88 = param_4[2];
  iVar3 = param_1[2];
  local_80 = local_8c * *pfVar2 + param_4[1] * pfVar2[1] + local_88 * pfVar2[2];
  if (*(char *)(*(int *)(param_5 + 0x30) + 0x10) == '\0') {
    local_84 = *(float *)(param_5 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))(param_3,local_84,&local_30);
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
  }
  else {
    local_88 = *(float *)(param_5 + 4) * 0.5 +
               (*(float *)(iVar3 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar3 + 0xa0) +
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28];
    (**(code **)(*(int *)*param_1 + 0x18))(param_3,local_88,&local_30);
    pfVar4 = (float *)param_2[2];
    fVar1 = *(float *)(param_5 + 4) * 0.5 + *(float *)(iVar3 + 0xa0) + unaff_ESI;
    fVar5 = *(float *)(iVar3 + 0x50) - pfVar4[0xc];
    fVar6 = *(float *)(iVar3 + 0x54) - pfVar4[0xd];
    fVar7 = *(float *)(iVar3 + 0x58) - pfVar4[0xe];
    fVar8 = fVar5 * *pfVar4 + fVar6 * pfVar4[1] + fVar7 * pfVar4[2];
    fVar9 = pfVar4[6] * fVar7 + pfVar4[4] * fVar5 + pfVar4[5] * fVar6;
    fVar5 = fVar5 * pfVar4[8] + pfVar4[9] * fVar6 + pfVar4[10] * fVar7;
    if (fStack_3c <= fVar8 - fVar1) {
      fStack_3c = fVar8 - fVar1;
    }
    if (fStack_38 <= fVar9 - fVar1) {
      fStack_38 = fVar9 - fVar1;
    }
    if (fStack_34 <= fVar5 - fVar1) {
// ===== 00a962e0 FUN_00a962e0

void FUN_00a962e0(undefined1 *param_1,int *param_2,undefined4 *param_3,float *param_4,int param_5,
                 int param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int unaff_EDI;
  undefined1 auStack_1c2 [38];
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_2;
  piVar5 = (int *)*param_3;
  (**(code **)(*piVar4 + 0x30))(param_6,*(undefined1 *)(param_6 + 8),local_170);
  (**(code **)(*piVar5 + 0x30))(param_6 + iStack_19c * 2,uStack_198,auStack_bc);
  iVar9 = FUN_00b09ac0(piVar4,unaff_EDI,param_4,auStack_1c2 + -6);
  if (iVar9 == 0) {
    FUN_00b07ad0(auStack_1c2 + -6,param_7);
    Havok::hk_00b3c1c0_dup(param_2[2],param_7);
    fVar1 = (param_7[8] - (float)piVar4[4]) - *(float *)(unaff_EDI + 0x10);
    param_7[8] = fVar1;
    if (fVar1 < *(float *)(param_5 + 4)) {
      fVar2 = -(float)piVar4[4];
      param_7[4] = param_7[4] + fVar2 * *param_7;
      param_7[5] = param_7[1] * fVar2 + param_7[5];
      param_7[6] = fVar2 * param_7[2] + param_7[6];
      param_7[7] = fVar2 * param_7[3] + param_7[7];
      fVar1 = -fVar1;
      fVar6 = (param_7[4] + fVar1 * *param_7) - param_4[0xc];
      fVar7 = (param_7[1] * fVar1 + param_7[5]) - param_4[0xd];
      fVar8 = (fVar1 * param_7[2] + param_7[6]) - param_4[0xe];
      param_7[0xc] = fVar7 * param_4[1] + fVar6 * *param_4 + fVar8 * param_4[2];
      param_7[0xd] = param_4[6] * fVar8 + param_4[4] * fVar6 + param_4[5] * fVar7;
      fVar1 = param_4[9];
      fVar2 = param_4[8];
      fVar3 = param_4[10];
      *param_1 = 1;
      param_7[0xe] = fVar8 * fVar3 + fVar1 * fVar7 + fVar2 * fVar6;
      param_7[0xf] = 0.0;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// ===== 00a97240 FUN_00a97240

void FUN_00a97240(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  FUN_00bd9080(param_1,"attributes");
  FUN_00bd9080(param_1,"attributeIndices");
  FUN_00bd9080(param_2,"assignments");
  piVar6 = (int *)FUN_00bd9110();
  piVar7 = (int *)FUN_00bd9110();
  piVar8 = (int *)FUN_00bd9110();
  if (piVar8 != (int *)0x0) {
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = -0x80000000;
  }
  iVar2 = piVar6[1];
  iVar9 = 0;
  if (0 < iVar2) {
    do {
      uVar3 = *(undefined4 *)(*piVar7 + iVar9 * 4);
      uVar1 = *(undefined4 *)(*piVar6 + iVar9 * 4);
      if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
        FUN_00a4dc60(piVar8,8);
      }
      iVar4 = piVar8[1];
      iVar5 = *piVar8;
      *(undefined4 *)(iVar5 + iVar4 * 8) = uVar3;
      *(undefined4 *)(iVar5 + 4 + iVar4 * 8) = uVar1;
      piVar8[1] = piVar8[1] + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  return;
}



// ===== 00a9bd70 FUN_00a9bd70

void FUN_00a9bd70(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b38 == -1) {
    DAT_01161b38 = FUN_00a999b0();
  }
  FUN_00bd90c0(local_38,local_34,"pivotInB");
  FUN_00bd90c0(local_38,local_34,"pivotInA");
  FUN_00bd91b0(0);
  uVar1 = FUN_00bd91b0(0);
  puVar3 = local_18;
  FUN_00bd9220(local_10,"pivots");
  FUN_00bd92a0(puVar3);
  FUN_00a99bf0(uVar1);
  FUN_00bd90c0(local_38,local_34,"springLength");
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = *puVar2;
  puVar3 = local_10;
  FUN_00bd9220(local_18,"spring");
  FUN_00bd92a0(puVar3);
  FUN_00a99e40(uVar1);
  return;
}



// ===== 00a9fba0 FUN_00a9fba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00a9fba0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  int local_4;
  
  if ((_DAT_01984ee4 & 1) == 0) {
    _DAT_01984ee4 = _DAT_01984ee4 | 1;
  }
  if (DAT_01984ee0 == '\0') {
    FUN_00b4d580(&PTR_DAT_00fdea50);
    DAT_01984ee0 = '\x01';
  }
  FUN_00aa1af0(param_1);
  FUN_00aa0090(param_1);
  _DAT_01984edc = local_18;
  iVar3 = FUN_00b4da10(param_1,param_2,&PTR_PTR_00fe6520);
  _DAT_01984edc = (undefined1 *)0x0;
  if (iVar3 == 0) {
    iVar3 = FUN_00b4da10(&local_c,param_2,&PTR_PTR_00fe6520);
    iVar2 = param_1[1];
    iVar1 = local_8 + iVar2;
    if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
      iVar4 = (param_1[2] & 0x3fffffffU) * 2;
      if (iVar4 <= iVar1) {
        iVar4 = iVar1;
      }
      FUN_00a4dbe0(param_1,iVar4,8);
    }
    iVar2 = *param_1 + iVar2 * 8;
    iVar4 = 0;
    param_1[1] = iVar1;
    if (0 < local_8) {
      do {
        *(undefined4 *)(iVar2 + iVar4 * 8) = *(undefined4 *)(local_c + iVar4 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *(undefined4 *)(local_c + 4 + iVar4 * 8);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_c,local_4 * 8,0x15);
  }
  FUN_00a4d8b0();
  return iVar3;
}



// ===== 00aa3940 FUN_00aa3940

void FUN_00aa3940(undefined4 param_1,undefined4 param_2)

{
  FUN_00b420c0(param_1,param_2);
  return;
}



// ===== 00aa5880 FUN_00aa5880

void FUN_00aa5880(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00aa589a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00abb510 FUN_00abb510

void FUN_00abb510(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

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
  
  fVar1 = ABS(*param_4);
  fVar2 = ABS(param_4[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_4[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_4[uVar3];
  local_30[uVar3] = -param_4[bVar4];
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
  local_30[4] = local_30[2] * param_4[1] - local_30[1] * param_4[2];
  fStack_1c = local_30[0] * param_4[2] - *param_4 * local_30[2];
  fStack_18 = *param_4 * local_30[1] - local_30[0] * param_4[1];
  uStack_14 = 0;
  FUN_00b3c140(param_1,param_4);
  FUN_00b3c140(param_1,local_30);
  FUN_00b3c140(param_1,local_30 + 4);
  FUN_00b3c030(param_1,param_3);
  FUN_00b3c140(param_2,param_4);
  FUN_00b3c140(param_2,local_30);
  FUN_00b3c140(param_2,local_30 + 4);
  FUN_00b3c030(param_2,param_3);
  return;
}



// ===== 00abbe40 FUN_00abbe40

void FUN_00abbe40(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int in_EDX;
  
  iVar3 = (*(int *)(&DAT_01163aa4 + in_ECX * 4) + 8) * 0x10;
  pfVar4 = (float *)(iVar3 + in_EDX);
  iVar1 = (*(int *)(&DAT_01163aa0 + in_ECX * 4) + 5) * 0x10;
  pfVar2 = (float *)(iVar1 + in_EDX);
  pfVar5 = (float *)((*(int *)(&DAT_01163aa0 + in_ECX * 4) + 8) * 0x10 + in_EDX);
  FUN_00b3f3d0(pfVar4[2] * pfVar2[2] +
               *pfVar4 * *pfVar2 + *(float *)(iVar3 + 4 + in_EDX) * *(float *)(iVar1 + 4 + in_EDX),
               pfVar5[2] * pfVar2[2] + *pfVar5 * *pfVar2 + pfVar5[1] * pfVar2[1]);
  return;
}



// ===== 00acc1c0 FUN_00acc1c0

void FUN_00acc1c0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x1e4);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    if (*(int *)(*(int *)(param_1 + 0x1e0) + uVar3 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e0) + uVar3 * 4) + 8))(param_1);
    }
  }
  sVar1 = *(short *)(param_1 + 0x70);
  while (sVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x6c) + 0xc))(param_1);
    sVar1 = *(short *)(param_1 + 0x70);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  while (iVar2 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0xc))(param_1);
    iVar2 = *(int *)(param_1 + 0x78);
  }
  sVar1 = *(short *)(param_1 + 0x1ec);
  while (sVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x1e8) + 0x14))(param_1);
    sVar1 = *(short *)(param_1 + 0x1ec);
  }
  return;
}



// ===== 00ad0b20 FUN_00ad0b20

void FUN_00ad0b20(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = *param_2;
    if (*param_2 < *(int *)(in_ECX + 8)) {
      iVar3 = *(int *)(in_ECX + 8);
    }
    *(int *)(in_ECX + 8) = iVar3;
    if (iVar3 <= param_2[1]) {
      iVar3 = param_2[1];
    }
    *(int *)(in_ECX + 8) = iVar3;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2[1];
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2[2];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2[3];
    iVar3 = *(int *)(param_1 + 0x28);
    iVar1 = param_2[3];
    iVar2 = param_2[1];
    *(short *)(iVar3 + 0x16) = *(short *)(iVar3 + 0x16) + (short)param_2[2];
    *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + (short)iVar1;
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + (short)iVar2;
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x14);
    if ((int)uVar4 < (int)*(uint *)(in_ECX + 8)) {
      uVar4 = *(uint *)(in_ECX + 8);
    }
    *(uint *)(in_ECX + 8) = uVar4;
  }
  return;
}



// ===== 00adfda0 FUN_00adfda0

void FUN_00adfda0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 7;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}



// ===== 00af5000 FUN_00af5000

undefined4
FUN_00af5000(undefined4 *param_1,int param_2,int param_3,float *param_4,int param_5,int *param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float unaff_ESI;
  byte bVar14;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  local_8c = *in_EAX;
  local_90 = in_EAX[1];
  pfVar2 = *(float **)(param_2 + 8);
  local_88 = in_EAX[2];
  iVar8 = param_1[2];
  local_80 = local_8c * *pfVar2 + local_90 * pfVar2[1] + local_88 * pfVar2[2];
  if (*(char *)(*(int *)(param_3 + 0x30) + 0x10) == '\0') {
    local_84 = *(float *)(param_3 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))();
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
  }
  else {
    local_88 = *(float *)(param_3 + 4) * 0.5 +
               (*(float *)(iVar8 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar8 + 0xa0) +
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28];
    (**(code **)(*(int *)*param_1 + 0x18))();
    pfVar3 = *(float **)(param_2 + 8);
    local_90 = *(float *)(param_3 + 4) * 0.5 + *(float *)(iVar8 + 0xa0) + unaff_ESI;
    fVar1 = *(float *)(iVar8 + 0x50) - pfVar3[0xc];
    fVar4 = *(float *)(iVar8 + 0x54) - pfVar3[0xd];
    fVar5 = *(float *)(iVar8 + 0x58) - pfVar3[0xe];
    fVar6 = fVar1 * *pfVar3 + fVar4 * pfVar3[1] + fVar5 * pfVar3[2];
    fVar7 = pfVar3[6] * fVar5 + pfVar3[4] * fVar1 + pfVar3[5] * fVar4;
    fVar1 = fVar1 * pfVar3[8] + pfVar3[9] * fVar4 + pfVar3[10] * fVar5;
    if (fStack_3c <= fVar6 - local_90) {
      fStack_3c = fVar6 - local_90;
    }
    if (fStack_38 <= fVar7 - local_90) {
      fStack_38 = fVar7 - local_90;
    }
// ===== 00af7e00 FUN_00af7e00

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00af7e00(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4,uint *param_5,
                 undefined4 param_6,uint *param_7)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  LPVOID pvVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  char *pcVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  bool bVar25;
  undefined4 *puStack_15a0;
  byte *pbStack_1598;
  uint uStack_1594;
  byte *pbStack_1588;
  int iStack_157c;
  int local_1578;
  uint uStack_1574;
  undefined1 local_1570 [8];
  undefined4 local_1568;
  int local_1564;
  uint local_1560;
  undefined1 uStack_1559;
  byte *pbStack_1558;
  int *piStack_1554;
  undefined4 uStack_1550;
  undefined4 uStack_154c;
  int iStack_1548;
  undefined4 uStack_1544;
  float fStack_1500;
  undefined4 uStack_14fc;
  float fStack_14f0;
  float fStack_14ec;
  float fStack_14e8;
  float fStack_14e4;
  undefined4 uStack_14e0;
  undefined4 uStack_14dc;
  undefined4 uStack_14d8;
  undefined4 uStack_14d4;
  undefined4 uStack_148c;
  float fStack_1480;
  float fStack_147c;
  float fStack_1478;
  undefined4 uStack_1474;
  undefined1 auStack_1470 [72];
  undefined1 auStack_1428 [8];
  undefined1 auStack_1420 [88];
  undefined4 uStack_13c8;
  uint uStack_13c4;
  undefined4 uStack_1338;
  uint uStack_1334;
  undefined4 auStack_1298 [30];
  undefined1 auStack_1220 [520];
  undefined1 *puStack_1018;
  undefined1 *puStack_1014;
  undefined1 auStack_1010 [1024];
  undefined1 auStack_c10 [3068];
  undefined4 uStack_14;
  
// ===== 00b0b510 FUN_00b0b510

void FUN_00b0b510(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return;
}



// ===== 00b16ee0 FUN_00b16ee0

void FUN_00b16ee0(int *param_1,float param_2,float param_3,int param_4,byte *param_5,
                 undefined4 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  int *piVar3;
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
  ushort uVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  undefined4 *puVar20;
  int iStack_1d4;
  undefined4 *local_1d0;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int *local_154;
  undefined4 local_150;
  undefined4 local_14c;
  int *local_148;
  undefined4 local_144;
  undefined4 local_140;
  float afStack_13c [3];
  undefined1 auStack_130 [256];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_14c = *(undefined4 *)*param_1;
  local_148 = *(int **)param_1[1];
  local_154 = param_1 + 4;
  local_150 = ((undefined4 *)*param_1)[2];
  local_144 = *(undefined4 *)(param_1[2] + 4);
  *(undefined1 *)((int)param_2 + 5) = 0;
  iVar17 = FUN_00b0b220(&local_154,param_4,param_6,&local_140);
  if (iVar17 == 1) {
    if (param_5[2] == 0) {
      return;
    }
    FUN_00b0d1b0(param_5,param_1[3],param_7[1]);
    return;
  }
  local_170 = *param_6;
  local_16c = param_6[1];
  local_168 = param_6[2];
  local_164 = param_6[3];
  if (local_148[3] == 5) {
    iVar17 = (**(code **)(*local_148 + 0x34))
                       (param_4 + (uint)*(byte *)(param_4 + 8) * 2,param_4 + 9,&local_140,
                        *(undefined4 *)(param_1[1] + 8),local_14c,*(undefined4 *)(*param_1 + 8),
                        &local_170);
    if (iVar17 == 0) {
      FUN_00b0d1b0(param_5,param_1[3],param_7[1]);
      return;
    }
    if (iVar17 == 1) {
      *(undefined1 *)((int)param_2 + 5) = 1;
    }
// ===== 00b28e50 FUN_00b28e50

void FUN_00b28e50(int *param_1,int param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar1 = *param_1;
  pfVar4 = (float *)(param_3 * 0x10 + iVar1);
  pfVar6 = (float *)(param_2 * 0x10 + iVar1);
  fVar2 = *(float *)(param_2 * 0x10 + 8 + iVar1) * *pfVar4 - pfVar4[2] * *pfVar6;
  fVar3 = *pfVar6 * pfVar4[1] - pfVar6[1] * *pfVar4;
  pfVar5 = (float *)(param_4 * 0x10 + iVar1);
  *param_5 = pfVar4[2] * pfVar6[1] - pfVar6[2] * pfVar4[1];
  param_5[1] = fVar2;
  param_5[2] = fVar3;
  param_5[3] = 0.0;
  if (0.0 < pfVar5[2] * fVar3 + *pfVar5 * *param_5 + pfVar5[1] * fVar2 + 0.0) {
    *param_5 = -*param_5;
    param_5[1] = -fVar2;
    param_5[2] = -fVar3;
    param_5[3] = -0.0;
    return;
  }
  return;
}



// ===== 00b33cd0 FUN_00b33cd0

void FUN_00b33cd0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  do {
    iVar1 = *(int *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar5 = param_2;
    do {
      iVar2 = *(int *)(param_1 + iVar5 * 4);
      while (iVar2 < iVar1) {
        iVar5 = iVar5 + 1;
        iVar2 = *(int *)(param_1 + iVar5 * 4);
      }
      iVar2 = *(int *)(param_1 + iVar4 * 4);
      while (iVar1 < iVar2) {
        iVar4 = iVar4 + -1;
        iVar2 = *(int *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar5) break;
      if (iVar4 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00b33cd0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00b3be40 FUN_00b3be40

void FUN_00b3be40(undefined1 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    if ((*(uint *)(in_ECX + iVar1 * 4) & 0x7f800000) == 0x7f800000) {
      *param_1 = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  *param_1 = 1;
  return;
}



// ===== 00b3c240 FUN_00b3c240

void FUN_00b3c240(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar2 = *param_2 * param_1[8];
  fVar3 = param_1[9] * param_2[1];
  fVar4 = param_1[10] * param_2[2];
  fVar1 = param_1[7];
  fVar7 = fVar1 * fVar1;
  fVar8 = param_1[6] * fVar4 + param_1[4] * fVar2 + param_1[5] * fVar3;
  fVar6 = (param_1[5] * fVar4 - param_1[6] * fVar3) * fVar1 +
          fVar2 * (fVar7 + -0.5) + fVar8 * param_1[4];
  fVar5 = (param_1[6] * fVar2 - param_1[4] * fVar4) * fVar1 +
          param_1[5] * fVar8 + fVar3 * (fVar7 + -0.5);
  fVar2 = (fVar3 * param_1[4] - param_1[5] * fVar2) * fVar1 +
          param_1[6] * fVar8 + fVar4 * (fVar7 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar8 * param_1[7] + (fVar7 + -0.5) * param_1[0xb] * param_2[3];
  *in_ECX = *param_1 + fVar6 + fVar6;
  in_ECX[1] = param_1[1] + fVar5 + fVar5;
  in_ECX[2] = param_1[2] + fVar2 + fVar2;
  in_ECX[3] = param_1[3] + fVar1 + fVar1;
  return;
}



// ===== 00b41b20 FUN_00b41b20

void FUN_00b41b20(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 + *in_ECX;
  in_ECX[1] = param_1[1] + in_ECX[1];
  in_ECX[2] = param_1[2] + in_ECX[2];
  in_ECX[3] = param_1[3] + in_ECX[3];
  in_ECX[4] = param_1[4] + in_ECX[4];
  in_ECX[5] = param_1[5] + in_ECX[5];
  in_ECX[6] = param_1[6] + in_ECX[6];
  in_ECX[7] = param_1[7] + in_ECX[7];
  in_ECX[8] = in_ECX[8] + param_1[8];
  in_ECX[9] = param_1[9] + in_ECX[9];
  in_ECX[10] = param_1[10] + in_ECX[10];
  in_ECX[0xb] = param_1[0xb] + in_ECX[0xb];
  return;
}



// ===== 00b49260 FUN_00b49260

void FUN_00b49260(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  FUN_00a4d860();
  in_ECX[6] = 0xffffffff;
  return;
}



// ===== 00b49e20 FUN_00b49e20

void FUN_00b49e20(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_00a4cd40(param_1,0);
  if ((uVar1 & 2) == 0) {
    do {
      FUN_00a4cc80(param_1,uVar1 | 2);
      iVar4 = 0;
      iVar2 = FUN_00a4c500();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_00a4c510(iVar4);
          if (*(int *)(iVar2 + 4) != 0) {
            uVar3 = FUN_00a50040(param_2);
            FUN_00b49e20(uVar3);
          }
          if ((*(char *)(iVar2 + 0xc) == '\x14') && (*(char *)(iVar2 + 0xd) == '\x02')) {
            *(undefined1 *)(iVar2 + 0xc) = 0x1d;
            *(undefined1 *)(iVar2 + 0xd) = 0;
          }
          iVar4 = iVar4 + 1;
          iVar2 = FUN_00a4c500();
        } while (iVar4 < iVar2);
      }
      iVar2 = FUN_00a4c2e0();
      if (iVar2 == 0) {
        return;
      }
      param_1 = FUN_00a4c2e0();
      uVar1 = FUN_00a4cd40(param_1,0);
    } while ((uVar1 & 2) == 0);
  }
  return;
}



// ===== 00b512a0 FUN_00b512a0

undefined4 FUN_00b512a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  
  piVar3 = (int *)FUN_00a50cd0();
  uVar4 = (**(code **)(*piVar3 + 0x1c))();
  if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = unaff_ESI[1];
  iVar2 = *unaff_ESI;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = uVar4;
  unaff_ESI[1] = unaff_ESI[1] + 1;
  FUN_00a4e000();
  hkSubStreamWriter::vf03_dup();
  return 0;
}



// ===== 00b60e60 FUN_00b60e60

undefined4 FUN_00b60e60(undefined4 *param_1,int param_2,uint param_3,float param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  if (param_4 <= 0.0) {
    return 1;
  }
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = -0x80000000;
  if (0 < (int)param_3) {
    FUN_00a4dbe0(&iStack_3c,((int)param_3 < 0) - 1 & param_3,0x10);
  }
  iVar4 = 0;
  uStack_38 = param_3;
  if (3 < (int)param_3) {
    iVar5 = (param_3 - 4 >> 2) + 1;
    iVar4 = iVar5 * 4;
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + iStack_3c) = *param_1;
      *(undefined4 *)(iVar6 + 4 + iStack_3c) = param_1[1];
      puVar1 = (undefined4 *)((int)param_1 + param_2);
      *(undefined4 *)(iVar6 + 8 + iStack_3c) = param_1[2];
      *(undefined4 *)(iVar6 + 0x10 + iStack_3c) = *puVar1;
      *(undefined4 *)(iVar6 + 0x14 + iStack_3c) = puVar1[1];
      puVar2 = (undefined4 *)((int)puVar1 + param_2);
      *(undefined4 *)(iVar6 + 0x18 + iStack_3c) = puVar1[2];
      *(undefined4 *)(iVar6 + 0x20 + iStack_3c) = *puVar2;
      *(undefined4 *)(iVar6 + 0x24 + iStack_3c) = puVar2[1];
      puVar1 = (undefined4 *)((int)puVar2 + param_2);
      *(undefined4 *)(iVar6 + 0x28 + iStack_3c) = puVar2[2];
      *(undefined4 *)(iVar6 + 0x30 + iStack_3c) = *puVar1;
      *(undefined4 *)(iVar6 + 0x34 + iStack_3c) = puVar1[1];
      param_1 = (undefined4 *)((int)puVar1 + param_2);
      iVar5 = iVar5 + -1;
      *(undefined4 *)(iVar6 + 0x38 + iStack_3c) = puVar1[2];
      iVar6 = iVar6 + 0x40;
    } while (iVar5 != 0);
  }
  if (iVar4 < (int)param_3) {
    iVar6 = param_3 - iVar4;
    iVar4 = iVar4 << 4;
    do {
      *(undefined4 *)(iVar4 + iStack_3c) = *param_1;
      *(undefined4 *)(iVar4 + 4 + iStack_3c) = param_1[1];
      puVar1 = param_1 + 2;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      iVar6 = iVar6 + -1;
      *(undefined4 *)(iVar4 + 8 + iStack_3c) = *puVar1;
      iVar4 = iVar4 + 0x10;
    } while (iVar6 != 0);
  }
  iStack_24 = iStack_3c;
  uStack_1c = 0x10;
  uStack_20 = param_3;
  uStack_18 = 0;
  uStack_14 = 0;
// ===== 00b74b10 FUN_00b74b10

void FUN_00b74b10(void)

{
  undefined4 *in_ECX;
  
  in_ECX[7] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x40400000;
  in_ECX[5] = 0x3ca3d70a;
  in_ECX[6] = 0x41a00000;
  return;
}



// ===== 00b76fcb FUN_00b76fcb

int FUN_00b76fcb(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00b75bf5(param_2 + 4,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b96112();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b772c9 FUN_00b772c9

undefined4 FUN_00b772c9(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00b75505(param_2,&param_2);
  FUN_00b85ce4(param_3,*(uint *)(param_2 + 0x48) & 1);
  return 0;
}



// ===== 00b7c42d FUN_00b7c42d

int FUN_00b7c42d(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiList";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7824a;
  local_10 = &LAB_00b7827f;
  local_24[3] = (wchar_t *)&LAB_00b7628b;
  local_c = FUN_00b79e87(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_0198720c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b8027c FUN_00b8027c

undefined4 FUN_00b8027c(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fd7f(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b8099a FUN_00b8099a

undefined4 FUN_00b8099a(void)

{
  return DAT_019885c4;
}



// ===== 00b81191 FUN_00b81191

undefined4 FUN_00b81191(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b91fa4(param_2,param_3,param_4);
  }
  return uVar2;
}



// ===== 00b816c7 FUN_00b816c7

undefined4 FUN_00b816c7(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0xffffffff;
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = FUN_00b89a10(param_2,param_3);
    }
  }
  return uVar1;
}



// ===== 00b8335a FUN_00b8335a

void FUN_00b8335a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b8239a(param_1,param_2,param_3,param_4,&param_4);
  return;
}



// ===== 00b84080 FUN_00b84080

void FUN_00b84080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b83ec3(param_1,param_2,param_3,param_4,0);
  return;
}



// ===== 00b85859 FUN_00b85859

void FUN_00b85859(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined1 local_94 [64];
  undefined1 local_54 [64];
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*(int *)(unaff_EBX + 4) == 0x33) {
    FUN_00b857ba(param_1);
  }
  iVar1 = *(int *)(unaff_EBX + 0x10);
  FUN_00b811e9(param_1,local_54);
  D3DXMatrixInverse(local_94,0,local_54);
  local_14 = (float)*(int *)(iVar1 + 0x10);
  local_10 = (float)*(int *)(iVar1 + 0xc);
  local_8 = 0;
  local_c = local_14;
  D3DXVec3TransformCoord(&local_10,&local_10,local_94);
  *(float *)(iVar1 + 0x14) = local_10;
  *(float *)(iVar1 + 0x18) = local_c;
  *(undefined4 *)(iVar1 + 0x1c) = local_8;
  FUN_00b7adf4(param_1,unaff_EBX);
  return;
}



// ===== 00b86a58 FUN_00b86a58

int FUN_00b86a58(undefined4 *param_1,int param_2,short *param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  int iVar3;
  short *psVar4;
  size_t _Count;
  wchar_t *pwVar5;
  short *psVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  wchar_t *pwVar11;
  undefined4 local_10;
  wchar_t *local_c;
  wchar_t *local_8;
  
  psVar4 = param_3;
  iVar9 = 0;
  if (((param_2 == 0) || (param_3 == (short *)0x0)) || (param_1 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_1 = 0;
  iVar3 = w_wcsstr(param_3);
  if ((iVar3 != 0) || (iVar3 = FUN_00b86a14(psVar4), iVar3 == 0)) {
    return -0x7fcfffee;
  }
  param_3 = (short *)0x0;
  iVar3 = FUN_00b75378(&param_3,param_2);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_00b8666f(param_3,&local_10,&local_c,&local_8);
  if (-1 < iVar3) {
    pwVar11 = local_8;
    if (local_8 == (wchar_t *)0x0) {
      pwVar11 = local_c;
    }
    sVar7 = *psVar4;
    if (sVar7 != 0) {
      do {
        if (((sVar7 != 0x2e) || (psVar4[1] != 0x2e)) || ((psVar4[2] != 0x2f && (psVar4[2] != 0x5c)))
           ) break;
        psVar4 = psVar4 + 3;
        sVar7 = *psVar4;
        iVar9 = iVar9 + 1;
      } while (sVar7 != 0);
    }
    pwVar5 = pwVar11;
    do {
      wVar2 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar2 != L'\0');
    iVar9 = iVar9 + 1;
    pwVar5 = pwVar11 + ((int)pwVar5 - (int)(pwVar11 + 1) >> 1);
    if (0 < iVar9) {
      do {
        if (pwVar5 < pwVar11) break;
        do {
          if ((*pwVar5 == L'/') || (*pwVar5 == L'\\')) break;
          pwVar5 = pwVar5 + -1;
        } while (pwVar11 <= pwVar5);
        iVar9 = iVar9 + -1;
        pwVar5 = pwVar5 + -1;
      } while (0 < iVar9);
      if (0 < iVar9) {
        iVar3 = -0x7fcfffee;
        goto LAB_00b86c02;
      }
    }
    if ((pwVar5 < pwVar11) || (*pwVar5 != L'\0')) {
      pwVar5 = pwVar5 + 2;
    }
    _Count = (int)pwVar5 - (int)pwVar11 >> 1;
    psVar6 = psVar4;
    do {
      sVar7 = *psVar6;
// ===== 00b91e74 FUN_00b91e74

undefined4 FUN_00b91e74(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  pfVar1 = (float *)(in_ECX + 0x2c);
  *pfVar1 = *param_1;
  *(float *)(in_ECX + 0x30) = param_1[1];
  *(float *)(in_ECX + 0x34) = param_1[2];
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    *pfVar1 = (*(float *)(iVar2 + 0xc) * *pfVar1) / *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0x30) =
         (*(float *)(iVar2 + 0x10) * *(float *)(in_ECX + 0x30)) / *(float *)(iVar2 + 0x100);
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  FUN_00b8fc23();
  return 0;
}



// ===== 00b98c0c FUN_00b98c0c

void FUN_00b98c0c(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b98b77(0x7fd);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b99c4d FUN_00b99c4d

void FUN_00b99c4d(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  param_1 = param_1 * 4;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + param_1);
  if (*piVar1 != 0) {
    if ((*(byte *)(in_ECX + 0xc) & 3) == 0) {
      FUN_00427720(*(undefined4 *)*piVar1);
    }
    **(undefined4 **)(param_1 + *(int *)(in_ECX + 8)) = 0;
    FUN_00427720(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + param_1) + 4));
    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + param_1) + 4) = 0;
    FUN_00427720(*(undefined4 *)(*(int *)(in_ECX + 8) + param_1));
  }
  return;
}



// ===== 00b9cadf FUN_00b9cadf

bool FUN_00b9cadf(int param_1)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x8c);
  if (iVar1 < *(int *)(in_ECX + 0x84)) {
    *(int *)(in_ECX + 0x84) = iVar1;
  }
  FUN_00b9c9d4(0);
  return *(int *)(in_ECX + 0x84) != param_1;
}



// ===== 00b9d058 FUN_00b9d058

void FUN_00b9d058(int param_1)

{
  int in_ECX;
  
  FUN_00b9cadf(*(int *)(in_ECX + 0x84) + param_1);
  return;
}



// ===== 00b9e925 FUN_00b9e925

undefined4 FUN_00b9e925(void)

{
  int in_ECX;
  
  FUN_00b9b9cf(*(int *)(in_ECX + 0x20),*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x20));
  FUN_00b9bc85();
  FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x20),0);
  return 0;
}



// ===== 00ba1c86 FUN_00ba1c86

void FUN_00ba1c86(void)

{
  undefined4 *in_ECX;
  
  FUN_00ba1c20(*in_ECX);
  return;
}



// ===== 00ba4aa0 FUN_00ba4aa0

void FUN_00ba4aa0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_01988b98;
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  piVar2 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar2 + 0xc))(piVar2,piVar1,piVar3);
  return;
}



// ===== 00ba7f58 FUN_00ba7f58

void FUN_00ba7f58(void)

{
  int iVar1;
  
  DAT_01988be0 = DAT_01988be0 + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  for (iVar1 = DAT_01988bd8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return;
}



// ===== 00bb15e1 FUN_00bb15e1

void FUN_00bb15e1(int param_1,int param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) goto LAB_00bb160b;
    }
    else {
      FUN_00bac1ba(param_1,&DAT_00f0b108);
    }
    if (param_3 == 5.60519e-45) {
      FUN_00bb0900(iVar3,&param_1,4);
      iVar5 = FUN_00bb1208(iVar3,0);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = FUN_00bb08c4();
      if (iVar5 == 0) {
        return;
      }
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar3,&DAT_00f0b108);
      }
      if ((*(ushort *)(iVar4 + 8) & 0x800) != 0) {
        fVar2 = (float)iVar5;
        if (iVar5 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (500.0 < ABS(fVar2 - 45455.0)) {
          param_3 = (float)iVar5;
          FUN_00bac1ba(iVar3,&DAT_00f0b108);
          return;
        }
      }
      param_3 = (float)iVar5;
      if (iVar5 < 0) {
        param_3 = param_3 + 4.2949673e+09;
      }
      param_3 = param_3 / 100000.0;
      *(float *)(iVar3 + 0x130) = param_3;
      FUN_00bb3cb2(iVar3,iVar4,(double)param_3);
      return;
    }
  }
LAB_00bb160b:
  FUN_00bac1ba(iVar3,&DAT_00f0b108);
  FUN_00bb1208(iVar3,param_3);
  return;
}



// ===== 00bb2f97 FUN_00bb2f97

undefined4 FUN_00bb2f97(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = FUN_00bb3020(param_1,param_2);
  }
  return uVar1;
}



// ===== 00bb3ed4 FUN_00bb3ed4

void FUN_00bb3ed4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = param_3;
  return;
}



// ===== 00bb441d FUN_00bb441d

void FUN_00bb441d(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  *param_1 = -param_2;
  param_1[1] = -param_3;
  param_1[2] = -param_4;
  param_1[3] = -param_5;
  return;
}



// ===== 00bbabc0 FUN_00bbabc0

void FUN_00bbabc0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  if (iVar1 < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = (ushort)param_4 >> (0x10U - (char)iVar1 & 0x1f);
  }
  FUN_00bba81f(1);
  return;
}



// ===== 00bc22f0 FUN_00bc22f0

void FUN_00bc22f0(float *param_1)

{
  float10 fVar1;
  float fVar2;
  float fStack00000008;
  
  fVar1 = (float10)_CIfmod();
  fStack00000008 = (float)fVar1;
  if (fStack00000008 <= 3.1415927) {
    if (fStack00000008 <= -3.1415927) {
      fStack00000008 = fStack00000008 + 6.2831855;
    }
  }
  else {
    fStack00000008 = fStack00000008 - 6.2831855;
  }
  fVar1 = (float10)_CIfmod();
  fVar2 = (float)fVar1;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  fVar2 = fVar2 - fStack00000008;
  if (fVar2 <= 3.1415927) {
    if (fVar2 < -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
    *param_1 = fVar2;
    return;
  }
  *param_1 = fVar2 - 6.2831855;
  return;
}



// ===== 00bc6c00 FUN_00bc6c00

void FUN_00bc6c00(void)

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



// ===== 00be0090 FUN_00be0090

void FUN_00be0090(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *in_EAX;
  float *in_ECX;
  int unaff_EDI;
  
  fVar1 = *(float *)(unaff_EDI + 0x20);
  iVar2 = *(int *)(unaff_EDI + 0x30);
  iVar3 = *(int *)(unaff_EDI + 0x34);
  *in_ECX = in_EAX[8];
  in_ECX[1] = in_EAX[9];
  in_ECX[2] = in_EAX[10];
  in_ECX[3] = in_EAX[0xb];
  fVar4 = *in_EAX - *(float *)(iVar2 + 0x40);
  fVar5 = in_EAX[1] - *(float *)(iVar2 + 0x44);
  fVar6 = in_EAX[2] - *(float *)(iVar2 + 0x48);
  fVar7 = *in_EAX - *(float *)(iVar3 + 0x40);
  fVar8 = in_EAX[1] - *(float *)(iVar3 + 0x44);
  fVar9 = in_EAX[2] - *(float *)(iVar3 + 0x48);
  fVar10 = fVar5 * in_EAX[10] - fVar6 * in_EAX[9];
  fVar6 = in_EAX[8] * fVar6 - fVar4 * in_EAX[10];
  fVar4 = in_EAX[9] * fVar4 - fVar5 * in_EAX[8];
  if (*(char *)(iVar2 + 1) == '\0') {
    in_ECX[4] = fVar6 * *(float *)(iVar2 + 0x60) + fVar10 * *(float *)(iVar2 + 0x50) +
                fVar4 * *(float *)(iVar2 + 0x70);
    in_ECX[5] = *(float *)(iVar2 + 0x74) * fVar4 +
                *(float *)(iVar2 + 0x54) * fVar10 + *(float *)(iVar2 + 100) * fVar6;
    fVar4 = fVar4 * *(float *)(iVar2 + 0x78) +
            *(float *)(iVar2 + 0x68) * fVar6 + *(float *)(iVar2 + 0x58) * fVar10;
  }
  else {
    in_ECX[4] = fVar10;
    in_ECX[5] = fVar6;
  }
  in_ECX[6] = fVar4;
  in_ECX[7] = 0.0;
  fVar4 = fVar9 * in_EAX[9] - fVar8 * in_EAX[10];
  fVar6 = fVar7 * in_EAX[10] - in_EAX[8] * fVar9;
  fVar5 = in_EAX[8] * fVar8 - fVar7 * in_EAX[9];
  if (*(char *)(iVar3 + 1) == '\0') {
    in_ECX[8] = fVar4 * *(float *)(iVar3 + 0x50) + fVar6 * *(float *)(iVar3 + 0x60) +
                fVar5 * *(float *)(iVar3 + 0x70);
    in_ECX[9] = *(float *)(iVar3 + 0x74) * fVar5 +
                *(float *)(iVar3 + 0x54) * fVar4 + *(float *)(iVar3 + 100) * fVar6;
    fVar5 = fVar4 * *(float *)(iVar3 + 0x58) + *(float *)(iVar3 + 0x68) * fVar6 +
            *(float *)(iVar3 + 0x78) * fVar5;
  }
  else {
    in_ECX[8] = fVar4;
    in_ECX[9] = fVar6;
  }
  in_ECX[10] = fVar5;
  in_ECX[0xb] = 0.0;
  fVar4 = *(float *)(iVar3 + 0x34) * in_ECX[9] * in_ECX[9] +
          *(float *)(iVar2 + 0x34) * in_ECX[5] * in_ECX[5] +
          *(float *)(iVar3 + 0x30) * in_ECX[8] * in_ECX[8] +
          *(float *)(iVar2 + 0x30) * in_ECX[4] * in_ECX[4] +
          *(float *)(iVar3 + 0x38) * in_ECX[10] * in_ECX[10] +
          *(float *)(iVar2 + 0x38) * in_ECX[6] * in_ECX[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  in_ECX[0xb] = fVar4;
  in_ECX[7] = fVar1 / fVar4;
  in_ECX[3] = *(float *)(unaff_EDI + 0x1c) * param_1;
  return;
}



// ===== 00be1970 FUN_00be1970

void FUN_00be1970(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 *puVar1;
  int in_ECX;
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
  
  local_40 = *(undefined4 *)(in_EAX + 0x30);
  local_3c = *(undefined4 *)(in_EAX + 0x34);
  local_38 = *(undefined4 *)(in_EAX + 0x38);
  local_34 = *(undefined4 *)(in_EAX + 0x3c);
  local_30 = *(undefined4 *)(in_ECX + 0x30);
  puVar1 = (undefined4 *)((uint)*(byte *)(param_1 + 2) * 0x10 + in_ECX);
  local_2c = *(undefined4 *)(in_ECX + 0x34);
  local_28 = *(undefined4 *)(in_ECX + 0x38);
  local_24 = *(undefined4 *)(in_ECX + 0x3c);
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = puVar1[2];
  local_14 = puVar1[3];
  FUN_00bdfd20(&local_40,param_2,param_3);
  return;
}



// ===== 00be2960 FUN_00be2960

void FUN_00be2960(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  
  fVar1 = param_1[7];
  fVar4 = 0.0;
  pfVar6 = (float *)*param_3;
  fVar2 = *param_1;
  iVar7 = *(int *)(param_2 + 0x30);
  iVar8 = *(int *)(param_2 + 0x34);
  if (*(char *)(iVar7 + 1) == '\0') {
    fVar5 = param_1[1];
    fVar3 = param_1[2];
    *pfVar6 = fVar5 * *(float *)(iVar7 + 0x60) + fVar2 * *(float *)(iVar7 + 0x50) +
              fVar3 * *(float *)(iVar7 + 0x70);
    pfVar6[1] = *(float *)(iVar7 + 0x74) * fVar3 +
                *(float *)(iVar7 + 0x54) * fVar2 + *(float *)(iVar7 + 100) * fVar5;
    pfVar6[2] = fVar3 * *(float *)(iVar7 + 0x78) +
                *(float *)(iVar7 + 0x68) * fVar5 + *(float *)(iVar7 + 0x58) * fVar2;
    pfVar6[3] = 0.0;
  }
  else {
    *pfVar6 = fVar2;
    pfVar6[1] = param_1[1];
    pfVar6[2] = param_1[2];
    pfVar6[3] = param_1[3];
  }
  if (*(char *)(iVar8 + 1) == '\0') {
    fVar2 = -*param_1;
    fVar5 = -param_1[1];
    fVar3 = -param_1[2];
    pfVar6[4] = fVar5 * *(float *)(iVar8 + 0x60) + fVar2 * *(float *)(iVar8 + 0x50) +
                fVar3 * *(float *)(iVar8 + 0x70);
    pfVar6[5] = *(float *)(iVar8 + 0x74) * fVar3 +
                *(float *)(iVar8 + 100) * fVar5 + *(float *)(iVar8 + 0x54) * fVar2;
    pfVar6[6] = *(float *)(iVar8 + 0x58) * fVar2 + *(float *)(iVar8 + 0x68) * fVar5 +
                *(float *)(iVar8 + 0x78) * fVar3;
  }
  else {
    pfVar6[4] = -*param_1;
    pfVar6[5] = -param_1[1];
    pfVar6[6] = -param_1[2];
    fVar4 = -param_1[3];
  }
  pfVar6[7] = fVar4;
  pfVar6[3] = fVar1 / (*(float *)(iVar8 + 0x30) * pfVar6[4] * pfVar6[4] +
                       *(float *)(iVar7 + 0x30) * *pfVar6 * *pfVar6 +
                       *(float *)(iVar7 + 0x34) * pfVar6[1] * pfVar6[1] +
                       *(float *)(iVar8 + 0x34) * pfVar6[5] * pfVar6[5] +
                       *(float *)(iVar7 + 0x38) * pfVar6[2] * pfVar6[2] +
                       *(float *)(iVar8 + 0x38) * pfVar6[6] * pfVar6[6] + 1.1920929e-07);
  fVar3 = -*(float *)(param_2 + 8);
  fVar2 = param_1[4];
  fVar4 = param_1[5];
  fVar5 = param_1[6];
  *param_3 = pfVar6 + 0xc;
  pfVar6[7] = fVar3 * fVar5;
  pfVar6[8] = fVar2 * fVar3 * fVar1;
  pfVar6[9] = fVar3 * fVar4 * fVar1;
  pfVar6[10] = fVar1;
  *pfVar6 = *pfVar6 + 1.1920929e-07;
  *(undefined1 *)pfVar6 = 0xc;
  return;
}



// ===== 00be2be0 FUN_00be2be0

void FUN_00be2be0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *in_EAX;
  int in_ECX;
  float *unaff_ESI;
  
  iVar4 = *(int *)(in_ECX + 0x34);
  fVar6 = 0.0;
  iVar5 = *(int *)(in_ECX + 0x30);
  fVar1 = *unaff_ESI;
  if (*(char *)(iVar5 + 1) == '\0') {
    fVar2 = unaff_ESI[1];
    fVar3 = unaff_ESI[2];
    *in_EAX = fVar1 * *(float *)(iVar5 + 0x50) + fVar2 * *(float *)(iVar5 + 0x60) +
              fVar3 * *(float *)(iVar5 + 0x70);
    in_EAX[1] = *(float *)(iVar5 + 0x74) * fVar3 +
                *(float *)(iVar5 + 0x54) * fVar1 + *(float *)(iVar5 + 100) * fVar2;
    in_EAX[2] = fVar1 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar2 +
                *(float *)(iVar5 + 0x78) * fVar3;
    in_EAX[3] = 0.0;
  }
  else {
    *in_EAX = fVar1;
    in_EAX[1] = unaff_ESI[1];
    in_EAX[2] = unaff_ESI[2];
    in_EAX[3] = unaff_ESI[3];
  }
  if (*(char *)(iVar4 + 1) == '\0') {
    fVar1 = -*unaff_ESI;
    fVar2 = -unaff_ESI[1];
    fVar3 = -unaff_ESI[2];
    in_EAX[4] = fVar2 * *(float *)(iVar4 + 0x60) + fVar1 * *(float *)(iVar4 + 0x50) +
                fVar3 * *(float *)(iVar4 + 0x70);
    in_EAX[5] = *(float *)(iVar4 + 0x74) * fVar3 +
                *(float *)(iVar4 + 100) * fVar2 + *(float *)(iVar4 + 0x54) * fVar1;
    in_EAX[6] = *(float *)(iVar4 + 0x58) * fVar1 + *(float *)(iVar4 + 0x68) * fVar2 +
                *(float *)(iVar4 + 0x78) * fVar3;
  }
  else {
    in_EAX[4] = -*unaff_ESI;
    in_EAX[5] = -unaff_ESI[1];
    in_EAX[6] = -unaff_ESI[2];
    fVar6 = -unaff_ESI[3];
  }
  in_EAX[7] = fVar6;
  fVar1 = 1.0 / (in_EAX[4] * in_EAX[4] * *(float *)(iVar4 + 0x30) +
                 *(float *)(iVar5 + 0x30) * *in_EAX * *in_EAX +
                 *(float *)(iVar4 + 0x34) * in_EAX[5] * in_EAX[5] +
                 *(float *)(iVar5 + 0x34) * in_EAX[1] * in_EAX[1] +
                 *(float *)(iVar5 + 0x38) * in_EAX[2] * in_EAX[2] +
                 *(float *)(iVar4 + 0x38) * in_EAX[6] * in_EAX[6] + 1.1920929e-07);
  in_EAX[3] = fVar1;
  *param_1 = fVar1;
  return;
}



// ===== 00c08d30 FUN_00c08d30

void FUN_00c08d30(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar12 = (param_2[3] -
           ((*(float *)(param_3 + 0x14) * param_2[1] - *(float *)(param_4 + 0x14) * param_2[5]) +
            *(float *)(param_4 + 0x24) * param_2[0xd] + *(float *)(param_3 + 0x24) * param_2[9] +
            (*(float *)(param_3 + 0x10) * *param_2 - param_2[4] * *(float *)(param_4 + 0x10)) +
            *(float *)(param_4 + 0x20) * param_2[0xc] + *(float *)(param_3 + 0x20) * param_2[8] +
           (*(float *)(param_3 + 0x18) * param_2[2] - *(float *)(param_4 + 0x18) * param_2[6]) +
           *(float *)(param_4 + 0x28) * param_2[0xe] + *(float *)(param_3 + 0x28) * param_2[10])) *
           param_2[0xb];
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar13 = *(float *)(param_3 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar14 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[4];
  fVar10 = param_2[5];
  fVar11 = param_2[6];
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) + fVar13 * *param_2;
  *(float *)(param_3 + 0x14) = fVar13 * fVar7 + *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar13 * fVar8;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar14 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar10 * fVar14;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar14 * fVar11;
  fVar7 = param_2[9];
  fVar8 = param_2[10];
  fVar9 = param_2[0xc];
  fVar10 = param_2[0xd];
  fVar11 = param_2[0xe];
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + param_2[8] * fVar12 * fVar1;
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * fVar12;
  *(float *)(param_3 + 0x28) = fVar8 * fVar3 * fVar12 + *(float *)(param_3 + 0x28);
  *(float *)(param_4 + 0x20) = fVar9 * fVar12 * fVar4 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_5 = fVar12 + *param_5;
  return;
}



// ===== 00c1d630 FUN_00c1d630

void FUN_00c1d630(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (0 < iVar5 + -1) {
    local_8 = 1;
    piVar7 = (int *)(param_1 + 4);
    do {
      iVar8 = local_8;
      piVar4 = piVar7;
      if (local_8 < iVar5) {
        do {
          piVar6 = piVar4 + 3;
          iVar5 = *piVar6;
          iVar1 = *piVar7;
          if ((*(int *)(iVar5 + 0x30) <= *(int *)(iVar1 + 0x30)) &&
             ((*(int *)(iVar1 + 0x30) != *(int *)(iVar5 + 0x30) ||
              (*(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10) +
               *(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14) +
               *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) <=
               *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 0x10) +
               *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x14) +
               *(float *)(iVar1 + 0x18) * *(float *)(iVar1 + 0x18))))) {
            iVar5 = piVar7[-1];
            iVar2 = piVar7[1];
            piVar7[-1] = piVar4[2];
            *piVar7 = *piVar6;
            piVar7[1] = piVar4[4];
            piVar4[2] = iVar5;
            *piVar6 = iVar1;
            piVar4[4] = iVar2;
          }
          iVar8 = iVar8 + 1;
          piVar4 = piVar6;
        } while (iVar8 < *(int *)(param_1 + 0x30));
      }
      iVar5 = *(int *)(param_1 + 0x30);
      piVar7 = piVar7 + 3;
      bVar3 = local_8 < iVar5 + -1;
      local_8 = local_8 + 1;
    } while (bVar3);
  }
  return;
}



// ===== 00c1d720 FUN_00c1d720

undefined1 * FUN_00c1d720(undefined1 *param_1)

{
  float *in_EAX;
  float *in_ECX;
  
  if (-0.001 <= in_EAX[2] * (in_ECX[2] - in_EAX[6]) +
                *in_EAX * (*in_ECX - in_EAX[4]) + in_EAX[1] * (in_ECX[1] - in_EAX[5])) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}




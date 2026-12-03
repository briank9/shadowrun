// Ghidra decompile of Shadowrun.exe - chunk 3

// 00435e30  FUN_00435e30

int FUN_00435e30(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6774 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5d38,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6774 != 0)) {
      *(undefined1 *)(DAT_011e6774 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6774 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6774) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6774)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6774 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6774 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6774 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6774 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6774 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6774 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6774 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6774 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6774 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435fd0  FUN_00435fd0

int FUN_00435fd0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6778 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5b30,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6778 != 0)) {
      *(undefined1 *)(DAT_011e6778 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6778 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6778) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6778)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6778 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6778 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6778 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6778 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6778 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6778 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00436170  FUN_00436170

int FUN_00436170(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6b98 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6990,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6b98 != 0)) {
      *(undefined1 *)(DAT_011e6b98 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6b98 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6b98) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6b98)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6b98 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6b98 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6b98 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6b98 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6b98 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6b98 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6b98 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6b98 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6b98 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00436310  CStartHere::vf03

undefined4 CStartHere::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    if (*param_3 == 0) {
      uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar2;
    }
    return 0;
  }
  if (0 < DAT_011b640c) {
    if (DAT_011b640c < 3) {
      iVar1 = FUN_004352b0(*(undefined4 *)(DAT_011e41f0 + 4));
      if (iVar1 != 0) {
        FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 100),
                     *(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x68),0,0);
        FUN_00427ca0(*(undefined4 *)(DAT_011e41ec + 4));
        goto LAB_0043635c;
      }
    }
    else if (DAT_011b640c != 3) goto LAB_0043635c;
    if (DAT_0109ac44 == 7) {
      FUN_00420630(4,4,1);
    }
    FUN_00712a60(0);
  }
LAB_0043635c:
  FUN_004277f0();
  *param_3 = 1;
  return 0;
}



// 004363d0  CStartHere::vf02

int CStartHere::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  DAT_011e41e8 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  FUN_00427b20(L"list_chapters",puVar1);
  FUN_00427b20(L"list_games",in_ECX + 0x58);
  FUN_00427b20(L"graphic_map",in_ECX + 0x5c);
  FUN_00427b20(L"under_chapter_map_text",in_ECX + 0x60);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"maps",(undefined4 *)(in_ECX + 100));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endmaps",in_ECX + 0x68);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"games",in_ECX + 0x6c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endgames",in_ECX + 0x70);
  iVar3 = FUN_004352e0(*puVar1);
  if (iVar3 != -1) {
    (**(code **)(*DAT_01277b7c + 0x90))();
    FUN_007449a0((&DAT_010ba54c)[iVar3],&DAT_0109ac98);
  }
  if (DAT_011e41ec != 0) {
    FUN_00427ca0(*(undefined4 *)(DAT_011e41ec + 4));
    FUN_00435470(*(undefined4 *)(DAT_011e41ec + 4));
  }
  if (DAT_011e41f0 != 0) {
    FUN_00435470(*(undefined4 *)(DAT_011e41f0 + 4));
    FUN_004354e0();
  }
  if (DAT_011b63eb != '\0') {
    CXUIBaseScene::vf02(param_1,param_2);
    FUN_00712880(DAT_010eea08);
    FUN_00436170(*(undefined4 *)(in_ECX + 0x2c),4,1);
    return 0;
  }
  uVar2 = *(undefined4 *)(in_ECX + 100);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar2,uVar2,*(undefined4 *)(in_ECX + 0x68),0,0);
  *(undefined4 *)(in_ECX + 0x4c) = *puVar1;
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  iVar3 = CXUIBaseScene::vf02(param_1,param_2);
  if ((iVar3 == 0) && (3 < *(uint *)(in_ECX + 0x2c))) {
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(DAT_01279fd8 + 0x20);
  }
  return iVar3;
}



// 004365a0  CStartHere::vf07

undefined4 CStartHere::vf07(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (DAT_011b63eb == '\0') {
    uVar1 = CSRMainMenu::vf07();
    return uVar1;
  }
  *param_2 = 1;
  return 0;
}



// 004365c0  FUN_004365c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004365c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (DAT_011b63eb != '\0') {
    *param_3 = 1;
    return 0;
  }
  iVar3 = 0;
  iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41f0 + 4));
  iVar2 = param_1;
  if (0 < iVar1) {
    while (iVar1 = FUN_00435350(*(undefined4 *)(DAT_011e41f0 + 4)), iVar2 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41f0 + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      FUN_00435320(*(undefined4 *)(in_ECX + 4));
      DAT_010eea08 = (&DAT_010c7520)[iVar3];
      _DAT_010eea0c = DAT_010eea08 >> 0x1f;
      DAT_0118f4d8 = iVar3 == 1;
      DAT_011b63eb = '\x01';
      iVar2 = FUN_004352e0(*(undefined4 *)(DAT_011e41ec + 4));
      DAT_011b63ec = iVar2 == 5;
      FUN_00711d40(*(undefined4 *)(DAT_011e41e8 + 0x2c));
      FUN_00712880(DAT_010eea08);
      param_1 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
      iVar2 = FUN_00737990(&param_1);
      if (DAT_0118f4d8 == '\0') {
        switch(*(undefined4 *)(in_ECX + 8)) {
        case 1:
          *(undefined1 *)(iVar2 + 0xf4) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          FUN_004357b0(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 2:
          *(undefined1 *)(iVar2 + 0xf5) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          FUN_00435950(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 3:
          *(undefined1 *)(iVar2 + 0xf6) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          FUN_00435af0(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 4:
          FUN_00435c90(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 5:
          FUN_00435e30(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 6:
          FUN_00435fd0(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        }
      }
      else {
        FUN_00436170(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
      }
      *param_3 = 1;
    }
  }
  return 0;
}



// 00436840  CTrainingMapList::vf03

undefined4 CTrainingMapList::vf03(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  LONG LVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b998;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar2 = *param_2;
  uVar5 = (&DAT_010ba54c)[iVar2];
  puVar1 = &DAT_010b74dc + iVar2 * 0x78;
  *(undefined4 *)(DAT_011e41f0 + 8) = uVar5;
  FUN_00b82f00(*(undefined4 *)(DAT_011e41e8 + 0x5c),puVar1,puVar1,puVar1);
  param_2 = (int *)0x0;
  local_4 = 0;
  FUN_00488ab0(&param_2,uVar5,uVar4);
  FUN_00b82f00(*(undefined4 *)(DAT_011e41e8 + 0x60),param_2,param_2,param_2);
  (**(code **)(*DAT_01277b7c + 0x90))();
  FUN_007449a0((&DAT_010ba54c)[iVar2],&DAT_0109ac98);
  FUN_00435470(*(undefined4 *)(DAT_011e41f0 + 4));
  FUN_004354e0();
  uVar5 = CSRBaseList::vf03(param_1,piVar3,param_3);
  if (param_2 != (int *)0x0) {
    LVar6 = InterlockedDecrement((LONG *)((int)param_2 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar5;
}



// 00436970  FUN_00436970

undefined4 FUN_00436970(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b9c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if ((DAT_011e41f0 == 0) || (iVar3 = FUN_00b82cd5(*(undefined4 *)(DAT_011e41f0 + 4)), iVar3 == 0))
  {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar5 = FUN_00435380(uVar6,uVar2);
      if (iVar5 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar5 = FUN_00435350(*(undefined4 *)(in_ECX + 4)), param_1 != iVar5) {
        iVar3 = iVar3 + 1;
        iVar5 = FUN_00435380(*(undefined4 *)(in_ECX + 4));
        if (iVar5 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_004369c1;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = FUN_004352e0(uVar6);
LAB_004369c1:
  if (iVar3 != -1) {
    uVar6 = (&DAT_010ba54c)[iVar3];
    puVar1 = &DAT_010b74dc + iVar3 * 0x78;
    FUN_00b82f00(*(undefined4 *)(DAT_011e41e8 + 0x5c),puVar1,puVar1,puVar1);
    param_2 = 0;
    local_4 = 0;
    FUN_00488ab0(&param_2,uVar6);
    FUN_00b82f00(*(undefined4 *)(DAT_011e41e8 + 0x60),param_2,param_2,param_2);
    if ((param_2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00436ac0  FUN_00436ac0

void FUN_00436ac0(void)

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



// 00436ae0  w_memset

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



// 00436b00  FUN_00436b00

void FUN_00436b00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00436ac0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00436b30  CPublicMatch::vf02

void CPublicMatch::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e4400 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"btn_Play",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"btn_Preferences",in_ECX + 0x58);
  FUN_00427b20(L"btn_DedicatedServer",in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00436ba0  FUN_00436ba0

int FUN_00436ba0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7e30 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e7c28,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7e30 != 0)) {
      *(undefined1 *)(DAT_011e7e30 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7e30 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7e30) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7e30)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7e30 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7e30 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00436b00(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e7e30 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7e30 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7e30 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00436d40  CPublicMatch::vf03

undefined4 CPublicMatch::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    FUN_00420630(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    std::bad_alloc::ctor_dtor(0xf,0,4);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    FUN_004277d0();
    if (DAT_011b6409 == '\0') {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x1c);
      *param_3 = 1;
      return 0;
    }
    std::bad_alloc::ctor_dtor(0xe,0,4);
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      FUN_004277d0();
      FUN_0042ac80(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      FUN_004277d0();
      FUN_00436ba0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 00436e50  CPublicMatch::vf12

void CPublicMatch::vf12(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x26) = 1;
  if (DAT_01101628 != '\0') {
    FUN_00421670(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
  return;
}



// 00436e70  FUN_00436e70

void FUN_00436e70(void)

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



// 00436e90  w_memset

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



// 00436ed0  FUN_00436ed0

void FUN_00436ed0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00436e70();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00436f30  FUN_00436f30

void FUN_00436f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00436ed0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00436fb0  CPublicMatch_Connecting::vf0C

undefined4 CPublicMatch_Connecting::vf0C(undefined4 param_1,undefined4 *param_2)

{
  FUN_00712ac0();
  FUN_00712a60(1);
  *param_2 = 1;
  return 0;
}



// 00436fd0  w__itow_s

void w__itow_s(int param_1,wchar_t *param_2,int param_3)

{
  _itow_s(param_1,param_2,0x104,param_3);
  return;
}



// 00436ff0  CPublicMatch_Connecting::vf03

undefined4 CPublicMatch_Connecting::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    std::bad_alloc::ctor_dtor(0xf,0,4);
    FUN_00712a60(1);
    FUN_00712aa0();
    *(undefined1 *)(in_ECX + 0x35160) = 1;
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



// 00437060  FUN_00437060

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



// 004371f0  FUN_004371f0

/* WARNING: Removing unreachable block (ram,0x0043729f) */

void FUN_004371f0(void)

{
  wchar_t *pwVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int in_ECX;
  uint uVar4;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 local_58 [20];
  wchar_t *local_44 [6];
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  wchar_t *local_18 [6];
  
  if (DAT_011e4618 == (undefined **)0x0) {
    DAT_011e4618 = &PTR_u_Games_found__010efb40 + (uint)DAT_01268cf8 * 3;
  }
  FUN_00437060();
  local_44[0] = L"GamesFoundLabel";
  local_44[1] = L"GamesContactedLabel";
  local_44[2] = L"GamesRejectedLabel";
  local_44[3] = L"GamesFoundData";
  local_44[4] = L"GamesContactedData";
  local_44[5] = L"GamesRejectedData";
  uVar4 = 0;
  do {
    FUN_00b7bcff(L"XuiText",local_44 + uVar4 + 0xb);
    pwVar1 = local_44[uVar4 + 0xb];
    if (uVar4 < 3) {
      local_64 = 0x4431c000;
    }
    else {
      local_64 = 0x4464c000;
    }
    local_68 = uVar4 % 3;
    local_60 = (float)local_68 * 30.0 + 101.0;
    local_5c = 0;
    FUN_00436f30(pwVar1);
    FUN_00b81239(pwVar1,&local_64);
    if (uVar4 < 3) {
      local_6c = 0x43480000;
    }
    else {
      local_6c = 0x42140000;
    }
    FUN_00b83298(pwVar1,local_6c,0x41f00000);
    if (uVar4 < 3) {
      puVar3 = (undefined2 *)DAT_011e4618[uVar4];
    }
    else {
      puVar3 = &DAT_00f0d35c;
    }
    FUN_00b81a47(pwVar1,puVar3);
    local_70 = 0;
    FUN_00b85c4f(local_58);
    if (uVar4 < 3) {
      FUN_00b75693(pwVar1,L"TextStyle",&local_70);
      FUN_00b85d1c(local_58,0x200);
      FUN_00b77cf1(pwVar1,local_70,0,local_58);
    }
    FUN_00b75693(pwVar1,L"TextColor",&local_70);
    FUN_00b85d70(local_58,0xff,0x9e,0xca,0xee);
    FUN_00b77cf1(pwVar1,local_70,0,local_58);
    FUN_00b75693(pwVar1,L"PointSize",&local_70);
    FUN_00b85d38(local_58,0x41800000);
    FUN_00b77cf1(pwVar1,local_70,0,local_58);
    FUN_00b75693(pwVar1,&DAT_00f10950,&local_70);
    FUN_00b85da5(local_58,local_44[uVar4]);
    FUN_00b77cf1(pwVar1,local_70,0,local_58);
    FUN_00b81017(*(undefined4 *)(in_ECX + 4),pwVar1);
    thunk_FUN_00b85cb4(local_58);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  *(wchar_t **)(in_ECX + 0x35134) = local_18[0];
  *(wchar_t **)(in_ECX + 0x3513c) = local_18[1];
  *(wchar_t **)(in_ECX + 0x35144) = local_18[2];
  *(wchar_t **)(in_ECX + 0x35138) = local_18[3];
  *(wchar_t **)(in_ECX + 0x35140) = local_18[4];
  *(wchar_t **)(in_ECX + 0x35148) = local_18[5];
  FUN_00b7bcff(L"XuiText",&local_6c);
  uVar2 = local_6c;
  local_64 = 0x435f0000;
  local_60 = 480.0;
  *(undefined4 *)(in_ECX + 0x3514c) = local_6c;
  local_5c = 0;
  FUN_00436f30(local_6c);
  FUN_00b81239(uVar2,&local_64);
  FUN_00b83298(uVar2,0x44364000,0x42640000);
  local_44[1] = 
  L"Si se seleccionan más opciones en Preferencias, se debiera acelerar el acceso a los juegos.";
  local_1c = &DAT_00f11628;
  local_44[0] = L"Selecting more options in Preferences should speed up getting into games.";
  local_44[2] = 
  L"Sélectionner plus d\'options dans les Préférences devrait accélérer l\'entrée dans les jeux."
  ;
  local_44[3] = 
  L"Wenn Sie mehr Optionen in den Einstellungen auswählen, sollten Sie schneller in die Spiele kommen."
  ;
  local_44[4] = 
  L"Selezionando più opzioni tra le Preferenze dovrebbe accelerare l\'operazione di accesso alle partite."
  ;
  local_44[5] = L"";
  local_2c = &DAT_00f112e8;
  local_28 = &DAT_00f11298;
  local_24 = &DAT_00f1125c;
  local_20 = &DAT_00f1122c;
  FUN_00b81a47(uVar2,local_44[DAT_01268cf8]);
  local_70 = 0;
  FUN_00b85c4f(local_58);
  FUN_00b75693(uVar2,L"TextStyle",&local_70);
  FUN_00b85d1c(local_58,0x100);
  FUN_00b77cf1(uVar2,local_70,0,local_58);
  FUN_00b75693(uVar2,L"TextColor",&local_70);
  FUN_00b85d70(local_58,0x9e,0xca,0xeb,0xff);
  FUN_00b77cf1(uVar2,local_70,0,local_58);
  FUN_00b75693(uVar2,L"PointSize",&local_70);
  FUN_00b85d38(local_58,0x41800000);
  FUN_00b77cf1(uVar2,local_70,0,local_58);
  FUN_00b75693(uVar2,&DAT_00f10950,&local_70);
  FUN_00b85da5(local_58,L"SearchTimeHelpText");
  FUN_00b77cf1(uVar2,local_70,0,local_58);
  FUN_00b81017(*(undefined4 *)(in_ECX + 4),uVar2);
  thunk_FUN_00b85cb4(local_58);
  return;
}



// 00437660  FUN_00437660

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



// 004377e0  CPublicMatch_Connecting::vf02

undefined4 CPublicMatch_Connecting::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  
  *(undefined1 *)(in_ECX + 100) = 0;
  *(undefined8 *)(in_ECX + 0x35158) = 0xbff0000000000000;
  *(undefined1 *)(in_ECX + 0x35120) = 0;
  *(undefined1 *)(in_ECX + 0x35121) = 0;
  iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  if (iVar2 == in_ECX) {
    return 0;
  }
  DAT_011e4614 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 4);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"Searching",in_ECX + 0x54);
  FUN_00b816c7(*puVar1,L"EndSearching",(int *)(in_ECX + 0x58));
  FUN_00b816c7(*puVar1,L"Connecting",(undefined4 *)(in_ECX + 0x5c));
  FUN_00b816c7(*puVar1,L"EndConnecting",in_ECX + 0x60);
  FUN_00b816c7(*puVar1,L"Waiting",in_ECX + 0x35118);
  FUN_00b816c7(*puVar1,L"endWaiting",in_ECX + 0x3511c);
  FUN_00427b20(L"text_players",in_ECX + 0x35124);
  FUN_00427b20(L"text_players_src",in_ECX + 0x35128);
  FUN_00427b20(L"text_players_singular_src",in_ECX + 0x3512c);
  FUN_00427b20(L"text_players_plural_src",in_ECX + 0x35130);
  FUN_00427b20(L"stage3",in_ECX + 0x35154);
  if (DAT_011e4610 == '\0') {
    iVar3 = *(int *)(in_ECX + 0x58);
    if (iVar2 == DAT_011e4400) {
      if ((iVar3 != -1) && (iVar2 = *(int *)(in_ECX + 0x54), iVar2 != -1)) {
        FUN_00427560(iVar2,iVar2,iVar3,0,1);
      }
    }
    else {
      FUN_00b81691(*puVar1,iVar3,iVar3,iVar3,0,1);
    }
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x5c);
    FUN_00b81691(*puVar1,uVar4,uVar4,uVar4,0,1);
    DAT_011e4610 = '\0';
    fVar5 = (float10)FUN_00671f90();
    *(double *)(in_ECX + 0x35158) = (double)fVar5;
  }
  FUN_004371f0();
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined4 *)(in_ECX + 0x35150) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x65) = 0;
  *(undefined1 *)(in_ECX + 0x35160) = 0;
  uVar4 = CXUIBaseScene::vf02(param_1,param_2);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0xc);
  return uVar4;
}



// 004379c0  CPublicMatch_Connecting::vf12

void CPublicMatch_Connecting::vf12(void)

{
  LONG *lpAddend;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  LONG LVar8;
  int in_ECX;
  wchar_t *pwVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 auStack_2a [2];
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ba08;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  cVar1 = FUN_00715510(uVar2);
  if (cVar1 == '\0') {
    if ((((DAT_01101629 != '\0') && (DAT_011b6404 == '\0')) && (DAT_011b63d8 != 0)) &&
       ((*(int *)(DAT_011b63d8 + 0x6c) == 0 && (*(char *)(in_ECX + 0x35160) == '\0')))) {
      std::bad_alloc::ctor_dtor(0xf,0,4);
      FUN_00712a60(1);
      FUN_00712aa0();
      if (*(char *)(in_ECX + 0x35121) == '\0') {
        *(undefined1 *)(in_ECX + 0x35121) = 1;
        if ((*(uint *)(DAT_0153cb1c + 0xc) < 3) && (*(uint *)(DAT_0153cb1c + 0xc) == 2)) {
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar7 = 0xe;
        }
        else {
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar7 = 0x23;
        }
        std::bad_alloc::ctor_dtor(uVar5,uVar7);
      }
    }
    goto LAB_00437d80;
  }
  FUN_0074b160(in_ECX + 0x68);
  iVar3 = FUN_0074a1d0(1);
  iVar4 = FUN_0074a1d0(0);
  iVar3 = iVar3 + iVar4;
  local_10 = iVar3;
  (**(code **)(*DAT_01277b7c + 0x90))();
  AK::SoundEngine::RenderAudio_dup();
  bVar10 = DAT_0193e588 == 7;
  uStack_4 = 0;
  uVar5 = (**(code **)(DAT_0193e520 + 0x1c))();
  iVar4 = FUN_00743940(uVar5);
  uStack_4 = 0xffffffff;
  FUN_00631560();
  if (DAT_011e4610 == '\0') {
    if (iVar3 != 0) goto LAB_00437a99;
    if ((*(double *)(in_ECX + 0x35158) == -1.0) && (*(char *)(in_ECX + 0x35120) == '\0')) {
      FUN_00427560(*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),
                   *(undefined4 *)(in_ECX + 0x58),0,1);
      *(undefined1 *)(in_ECX + 0x35120) = 1;
    }
  }
  else {
    DAT_011e4610 = '\0';
    fVar11 = (float10)FUN_00671f90();
    *(double *)(in_ECX + 0x35158) = (double)fVar11;
LAB_00437a99:
    if (((0 < iVar3) && (iVar3 < iVar4)) && (DAT_011b63dd == '\0')) {
      if ((*(char *)(in_ECX + 0x65) == '\0') &&
         (fVar11 = (float10)FUN_00671f90(),
         (float10)2.0 < fVar11 - (float10)*(double *)(in_ECX + 0x35158))) {
        FUN_00427560(*(undefined4 *)(in_ECX + 0x35118),*(undefined4 *)(in_ECX + 0x35118),
                     *(undefined4 *)(in_ECX + 0x3511c),0,1);
        *(undefined1 *)(in_ECX + 0x65) = 1;
        FUN_00436f30(*(undefined4 *)(in_ECX + 0x3514c));
      }
      iVar4 = iVar4 - iVar3;
      puVar6 = (undefined4 *)(in_ECX + 0x3512c);
      if (iVar4 != 1) {
        puVar6 = (undefined4 *)(in_ECX + 0x35130);
      }
      iStack_20 = 0;
      uStack_4 = 1;
      uVar5 = FUN_00b81a6f(*puVar6);
      uVar7 = FUN_00b81a6f(*(undefined4 *)(in_ECX + 0x35128));
      FUN_00412400(&iStack_20,uVar7,iVar4,uVar5);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35124),iStack_20);
      uStack_1c = 0;
      iStack_18 = 0;
      FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x35154),&uStack_1c);
      iVar3 = (**(code **)(DAT_0193e520 + 0x1c))();
      if (iVar3 < 7) {
        pwVar9 = L"size6";
      }
      else if (iVar3 < 9) {
        pwVar9 = L"size8";
      }
      else {
        pwVar9 = L"size12";
        if (0xc < iVar3) {
          pwVar9 = L"size16";
        }
      }
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x35154),pwVar9,pwVar9,pwVar9);
      FUN_00b813d2(uStack_1c,pwVar9,&iStack_18);
      if (iStack_18 != 0) {
        iStack_28 = 0;
        FUN_00b82e9b(iStack_18,&iStack_28);
        if ((iStack_28 != 0) && (iVar4 = 1, 0 < iVar3)) {
          do {
            uStack_24 = 0;
            uStack_4 = CONCAT31(uStack_4._1_3_,2);
            iStack_14 = 0;
            FUN_00412400(&uStack_24,L"player%d",iVar4);
            FUN_00b813d2(iStack_28,uStack_24,&iStack_14);
            if (iStack_14 != 0) {
              FUN_00436f30(iStack_14);
            }
            thunk_FUN_004020f0();
            iVar4 = iVar4 + 1;
          } while (iVar4 <= iVar3);
        }
      }
      uStack_4 = 0xffffffff;
      if (iStack_20 != 0) {
        lpAddend = (LONG *)(iStack_20 + -4);
        LVar8 = InterlockedDecrement(lpAddend);
        if (LVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
        }
      }
      goto LAB_00437d80;
    }
  }
  if ((bVar10) && ((iVar4 <= iVar3 || (DAT_011b63dd != '\0')))) {
    FUN_00421c50(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
LAB_00437d80:
  FUN_00437660();
  ExceptionList = local_c;
  return;
}



// 00437da0  FUN_00437da0

undefined4 FUN_00437da0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar4 = (ushort *)*param_2;
  puVar3 = (ushort *)*param_1;
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) break;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// 00437df0  FUN_00437df0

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



// 00437e10  w_memset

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



// 00437e30  FUN_00437e30

void FUN_00437e30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437e60  FUN_00437e60

void FUN_00437e60(void)

{
  FUN_00437df0();
  w_memset();
  return;
}



// 00437e80  FUN_00437e80

void FUN_00437e80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437eb0  FUN_00437eb0

void FUN_00437eb0(void)

{
  FUN_00437df0();
  w_memset();
  return;
}



// 00437ed0  FUN_00437ed0

void FUN_00437ed0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f00  FUN_00437f00

void FUN_00437f00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f30  FUN_00437f30

void FUN_00437f30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f60  FUN_00437f60

void FUN_00437f60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f90  FUN_00437f90

void FUN_00437f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00437fc0  FUN_00437fc0

void FUN_00437fc0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437ff0  FUN_00437ff0

void FUN_00437ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00438020  FUN_00438020

void FUN_00438020(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437e30(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00438050  FUN_00438050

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



// 00438090  FUN_00438090

void FUN_00438090(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437ed0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004380c0  FUN_004380c0

undefined4 FUN_004380c0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437f00(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 004380f0  FUN_004380f0

int FUN_004380f0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00437f30(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00438130  FUN_00438130

void FUN_00438130(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437f60(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00438160  FUN_00438160

undefined4 FUN_00438160(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437fc0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00438190  FUN_00438190

void FUN_00438190(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00437ff0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004381c0  FUN_004381c0

undefined4 FUN_004381c0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437e60(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 004381f0  FUN_004381f0

void FUN_004381f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437e80(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00438220  FUN_00438220

void FUN_00438220(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00437f90(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00438290  FUN_00438290

undefined4 FUN_00438290(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// 004382c0  FUN_004382c0

void FUN_004382c0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// 00438300  FUN_00438300

void FUN_00438300(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint local_4;
  
  local_4 = 0;
  iVar1 = FUN_004381c0(*(undefined4 *)(in_ECX + 0x284));
  iVar2 = FUN_004381c0(*(undefined4 *)(in_ECX + 0x288));
  iVar3 = FUN_004381c0(*(undefined4 *)(in_ECX + 0x28c));
  if (iVar1 != 0) {
    local_4 = local_4 | 1;
  }
  if (iVar2 != 0) {
    local_4 = local_4 | 2;
  }
  if (iVar3 != 0) {
    local_4 = local_4 | 4;
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x24c),&local_4);
  return;
}



// 00438380  FUN_00438380

undefined4 FUN_00438380(void)

{
  undefined4 in_ECX;
  
  DAT_011e482c = in_ECX;
  return 0;
}



// 00438390  FUN_00438390

undefined4 FUN_00438390(void)

{
  undefined4 in_ECX;
  
  DAT_011e4830 = in_ECX;
  return 0;
}



// 00438410  FUN_00438410

undefined4 FUN_00438410(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar4 = (ushort *)*param_2;
  puVar3 = (ushort *)*param_1;
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) break;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// 004385b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ba39;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<bool> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00438640  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ba69;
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



// 004386d0  FUN_004386d0

void FUN_004386d0(int param_1)

{
  int *in_ECX;
  uint uVar1;
  
  if (param_1 != 0) {
    if ((param_1 < 0) && ((uint)in_ECX[1] < (uint)-param_1)) {
      uVar1 = param_1 + in_ECX[1];
      *in_ECX = *in_ECX + (-uVar1 - 1 >> 5) * -4 + -4;
      in_ECX[1] = uVar1 & 0x1f;
      return;
    }
    *in_ECX = *in_ECX + ((uint)(param_1 + in_ECX[1]) >> 5) * 4;
    in_ECX[1] = param_1 + in_ECX[1] & 0x1f;
  }
  return;
}



// 004387e0  FUN_004387e0

void FUN_004387e0(void)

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



// 00438920  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010efbc4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004389d0  FUN_004389d0

void FUN_004389d0(int *param_1,int *param_2,int *param_3)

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
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// 00438b90  FUN_00438b90

int * FUN_00438b90(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = param_3 + -1;
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar2 = *param_2;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  } while (param_2 != param_1);
  return param_3;
}



// 00438c00  FUN_00438c00

void FUN_00438c00(int *param_1)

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
  return;
}



// 00438c50  FUN_00438c50

int * FUN_00438c50(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = param_3 + -1;
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar2 = *param_2;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  } while (param_2 != param_1);
  return param_3;
}



// 00438ec0  FUN_00438ec0

undefined4 FUN_00438ec0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// 00438ef0  FUN_00438ef0

void FUN_00438ef0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// 00438f30  FUN_00438f30

void FUN_00438f30(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x290) != 0) &&
     (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x290)), iVar1 == 0)) {
    return;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x290));
  iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x290));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x290) = 0;
  }
  return;
}



// 00438fb0  FUN_00438fb0

undefined4 FUN_00438fb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00438220(*(undefined4 *)(in_ECX + 4));
  FUN_00438090(*(undefined4 *)(in_ECX + 4));
  FUN_00438130(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_004380c0(*(undefined4 *)(DAT_011e482c + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// 00439010  FUN_00439010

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



// 004390a0  FUN_004390a0

undefined4 FUN_004390a0(int param_1,undefined4 *param_2)

{
  if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
    *param_2 = 1;
    return 0;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(DAT_011e4828 + 0x214);
  *param_2 = 1;
  return 0;
}



// 00439180  FUN_00439180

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



// 004392d0  FUN_004392d0

void FUN_004392d0(void)

{
  FUN_004387e0();
  return;
}



// 00439410  FUN_00439410

void FUN_00439410(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00439430  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (0 < iVar1) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00439470  FUN_00439470

void FUN_00439470(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004394b0  FUN_004394b0

void FUN_004394b0(int *param_1,int *param_2,int *param_3)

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
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// 004397c0  CPublicMatch_Preferences::vf07

void CPublicMatch_Preferences::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x280) != '\0') && (*(char *)(in_ECX + 0x26) != '\0')) {
    FUN_00438fb0();
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00439800  FUN_00439800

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



// 00439af0  FUN_00439af0

void FUN_00439af0(void)

{
  FUN_004387e0();
  return;
}



// 00439c20  FUN_00439c20

void FUN_00439c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00438b90(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00439c60  FUN_00439c60

void FUN_00439c60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00438c50(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00439c90  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 00439cc0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 00439d60  FUN_00439d60

void FUN_00439d60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00439e20  CPublicMatch_Preferences::vf02

void CPublicMatch_Preferences::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  DAT_011e4828 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  iVar2 = FUN_00427b20(L"btn_automap",(undefined4 *)(in_ECX + 0x260));
  if (iVar2 != 0) {
    *(undefined4 *)(in_ECX + 0x260) = 0;
  }
  FUN_00427b20(L"list_maps",(undefined4 *)(in_ECX + 0x264));
  FUN_00427b20(L"list_games",in_ECX + 0x268);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"maps",(undefined4 *)(in_ECX + 0x26c));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endmaps",(undefined4 *)(in_ECX + 0x270));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"games",in_ECX + 0x274);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endgames",in_ECX + 0x278);
  FUN_00427b20(L"graphic_map",in_ECX + 0x27c);
  FUN_00427b20(L"checkbox_8",in_ECX + 0x284);
  FUN_00427b20(L"checkbox_12",in_ECX + 0x288);
  FUN_00427b20(L"checkbox_16",in_ECX + 0x28c);
  FUN_00439800();
  uVar1 = *(undefined4 *)(in_ECX + 0x26c);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x264);
  *(undefined1 *)(in_ECX + 0x280) = 0;
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,*(undefined4 *)(in_ECX + 0x270),0,0);
  CXUIBaseScene::vf02(param_1,param_2);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00439f70  FUN_00439f70

void FUN_00439f70(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_00439180(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00439fb6:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00439fbb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00439fb6;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00439fbb:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 0043a050  FUN_0043a050

void FUN_0043a050(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  FUN_004386d0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// 0043a090  FUN_0043a090

void FUN_0043a090(undefined4 *param_1,void *param_2,void *param_3)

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



// 0043a0e0  FUN_0043a0e0

void FUN_0043a0e0(undefined4 *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
                 uint *param_6,uint param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if ((*param_2 & 1 << ((byte)param_3 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
    if (param_7 < 0x1f) {
      param_7 = param_7 + 1;
    }
    else {
      param_7 = 0;
      param_6 = param_6 + 1;
    }
    if (param_3 < 0x1f) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = 0;
      param_2 = param_2 + 1;
    }
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}



// 0043a150  FUN_0043a150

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



// 0043a1d0  FUN_0043a1d0

void FUN_0043a1d0(undefined4 *param_1,uint *param_2,int param_3,uint *param_4,int param_5,
                 uint *param_6,int param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if (param_5 == 0) {
      param_4 = param_4 + -1;
      param_5 = 0x1f;
    }
    else {
      param_5 = param_5 + -1;
    }
    if (param_7 == 0) {
      param_6 = param_6 + -1;
      param_7 = 0x1f;
    }
    else {
      param_7 = param_7 + -1;
    }
    if ((*param_4 & 1 << ((byte)param_5 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// 0043a310  FUN_0043a310

int * FUN_0043a310(int *param_1,int *param_2,int *param_3)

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
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 0043a360  FUN_0043a360

int * FUN_0043a360(int *param_1,int *param_2,int *param_3)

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
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 0043a3b0  FUN_0043a3b0

void FUN_0043a3b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  FUN_004386d0(param_2);
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



// 0043a3f0  FUN_0043a3f0

/* WARNING: Removing unreachable block (ram,0x0043a3fd) */

void FUN_0043a3f0(uint param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1;
  uVar3 = param_1 + 0x1f >> 5;
  if ((in_ECX[2] != 0) && (uVar3 < (uint)((int)(in_ECX[3] - in_ECX[2]) >> 2))) {
    FUN_0043a090(&param_1,in_ECX[2] + uVar3 * 4,in_ECX[3]);
  }
  *in_ECX = uVar2;
  uVar2 = uVar2 & 0x1f;
  if (uVar2 != 0) {
    puVar1 = (uint *)((in_ECX[2] - 4) + uVar3 * 4);
    *puVar1 = *puVar1 & (1 << (sbyte)uVar2) - 1U;
  }
  return;
}



// 0043a460  FUN_0043a460

undefined4
FUN_0043a460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_0043a0e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 0043a530  FUN_0043a530

undefined4
FUN_0043a530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_0043a1d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 0043a5c0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 0043a600  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 0043a670  FUN_0043a670

void FUN_0043a670(int *param_1,int param_2,int *param_3)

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



// 0043a6c0  FUN_0043a6c0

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



// 0043a770  FUN_0043a770

void FUN_0043a770(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0x238);
  uVar7 = 0;
  local_4 = 0;
  if (0 < iVar2) {
    puVar3 = *(uint **)(in_ECX + 0x240);
    do {
      bVar6 = 0;
      puVar4 = puVar3;
      if (uVar7 != 0) {
        if (((int)uVar7 < 0) && (uVar7 != 0)) {
          iVar1 = -((-uVar7 - 1 >> 5) * 4 + 4);
        }
        else {
          iVar1 = (uVar7 >> 5) * 4;
        }
        puVar4 = (uint *)((int)puVar3 + iVar1);
        bVar6 = (byte)uVar7 & 0x1f;
      }
      if ((*puVar4 & 1 << bVar6) == 0) {
        uVar5 = __allshl();
        local_4 = local_4 | uVar5;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar2);
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x24c),&local_4);
  return;
}



// 0043a800  FUN_0043a800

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



// 0043a8b0  FUN_0043a8b0

undefined4 * FUN_0043a8b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0043a8e0  FUN_0043a8e0

void FUN_0043a8e0(int param_1)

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
  puStack_c = &LAB_00e2ba90;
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
    uVar2 = FUN_00439d60(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0043a993  Catch_All@0043a993

void Catch_All_0043a993(void)

{
  FUN_0041c800();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0043a9b0  FUN_0043a9b0

void FUN_0043a9b0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0043a8b0(uVar2,param_2,&param_3);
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
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      FUN_0043a8b0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00439410(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00439410(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0043ab70  FUN_0043ab70

void FUN_0043ab70(int *param_1)

{
  int iVar1;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  FUN_0043a8e0(param_1 + 1);
  ExceptionList = local_c;
  return;
}



// 0043abe0  FUN_0043abe0

undefined4 * FUN_0043abe0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0043acb0  CPublicMatch_Preferences::vf03

undefined4 CPublicMatch_Preferences::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    if (*param_3 == 0) {
      uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar2;
    }
    return 0;
  }
  if (0 < DAT_011b640c) {
    if (DAT_011b640c < 3) {
      iVar1 = FUN_00b82cd5(*(undefined4 *)(DAT_011e4830 + 4));
      if (iVar1 != 0) {
        FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x26c),
                     *(undefined4 *)(in_ECX + 0x26c),*(undefined4 *)(in_ECX + 0x270),0,0);
        FUN_00427ca0(*(undefined4 *)(DAT_011e482c + 4));
        FUN_004277f0();
        *param_3 = 1;
        return 0;
      }
    }
    else if (DAT_011b640c != 3) goto LAB_0043acf4;
    FUN_0043a770();
    FUN_00438300();
    DAT_0109ac39 = 1;
    FUN_00427780(0xff);
  }
LAB_0043acf4:
  FUN_004277f0();
  *param_3 = 1;
  return 0;
}



// 0043ad80  FUN_0043ad80

int FUN_0043ad80(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043a670(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0043adc0  FUN_0043adc0

int FUN_0043adc0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043a6c0(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0043ae00  FUN_0043ae00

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



// 0043ae50  FUN_0043ae50

void FUN_0043ae50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  FUN_0043a8e0(param_2);
  ExceptionList = local_c;
  return;
}



// 0043aec0  FUN_0043aec0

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
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      FUN_0043abe0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00439470(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00439470(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0043b170  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  uint uStack_3c;
  undefined **local_2c [3];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_00e2bb21;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 10);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_011e18b8);
  local_18 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010efbc4,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[2] = param_3;
  local_8 = (undefined **)0x1;
  puVar1[1] = param_2;
  local_20 = puVar1;
  local_1c = puVar1;
  FUN_0043ab70(param_4);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  ExceptionList = local_10;
  return puVar1;
}



// 0043b224  Catch_All@0043b224

void Catch_All_0043b224(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 0043b240  FUN_0043b240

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



// 0043b2b0  FUN_0043b2b0

void FUN_0043b2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0043a310(param_1,param_2,param_3);
  return;
}



// 0043b2e0  FUN_0043b2e0

void FUN_0043b2e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0043a360(param_1,param_2,param_3);
  return;
}



// 0043b310  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e2bb49;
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
          FUN_004113f0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00411480(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_00411480(piVar2);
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



// 0043b500  FUN_0043b500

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
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (iVar1 != 0) {
        FUN_0041f440(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_1 >> 2) < uVar6) {
        FUN_0043b2b0(param_1,iVar1,uVar6 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0043ad80(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 4;
        FUN_004389d0(param_1,*(int *)(in_ECX + 8) + uVar6 * -4,&param_3);
      }
      else {
        iVar2 = iVar1 + uVar6 * -4;
        uVar3 = FUN_0043b2b0(iVar2,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_00439c20(param_1,iVar2,iVar1);
        FUN_004389d0(param_1,uVar6 * 4 + param_1,&param_3);
      }
    }
    iVar1 = (int)param_3;
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 0043b696  Catch_All@0043b696

void Catch_All_0043b696(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  FUN_004224a0(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 0043b71e  Catch_All@0043b71e

void Catch_All_0043b71e(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  FUN_004224a0(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0043b7c0  FUN_0043b7c0

int FUN_0043b7c0(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  int iVar3;
  undefined1 auStack_28 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = param_3;
  iVar3 = ((int)(param_1 - in_ECX[2]) >> 2) * 0x20 + param_2;
  if (param_3 != 0) {
    uVar2 = *in_ECX;
    if (-uVar2 - 1 < param_3) {
      uStack_14 = 0x43b7f7;
      uVar2 = std::length_error::ctor_dtor();
    }
    uStack_14 = 0;
    uStack_18 = uVar2 + 0x1f + uVar1 >> 5;
    uStack_1c = 0x43b809;
    FUN_0043b240();
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      *in_ECX = uVar1;
      return iVar3;
    }
    param_1 = in_ECX[2];
    param_2 = 0;
    if (uVar2 != 0) {
      uStack_18 = 0x43b839;
      uStack_14 = uVar2;
      FUN_004386d0();
    }
    uStack_18 = in_ECX[2];
    *in_ECX = uVar2 + uVar1;
    uStack_14 = 0;
    uStack_1c = *in_ECX;
    if (uStack_1c != 0) {
      uStack_20 = 0x43b85a;
      FUN_004386d0();
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    param_1 = in_ECX[2];
    param_2 = 0;
    FUN_0043a050(auStack_28,iVar3);
    FUN_0043a530(&param_1);
  }
  return iVar3;
}



// 0043b8b0  FUN_0043b8b0

void FUN_0043b8b0(int param_1,uint param_2,int *param_3)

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
  puStack_c = &LAB_00e2bba8;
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
      uVar3 = FUN_0043a360(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_0043adc0(uVar3,param_2,&param_3);
      FUN_0043a360(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (iVar1 != 0) {
        FUN_0041f490(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_1 >> 2) < uVar6) {
        FUN_0043b2e0(param_1,iVar1,uVar6 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0043adc0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 4;
        FUN_004394b0(param_1,*(int *)(in_ECX + 8) + uVar6 * -4,&param_3);
      }
      else {
        iVar2 = iVar1 + uVar6 * -4;
        uVar3 = FUN_0043b2e0(iVar2,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_00439c60(param_1,iVar2,iVar1);
        FUN_004394b0(param_1,uVar6 * 4 + param_1,&param_3);
      }
    }
    iVar1 = (int)param_3;
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 0043ba46  Catch_All@0043ba46

void Catch_All_0043ba46(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  FUN_004224c0(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 0043bace  Catch_All@0043bace

void Catch_All_0043bace(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  FUN_004224c0(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0043bb70  FUN_0043bb70

void FUN_0043bb70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043b500(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0043bbc0  FUN_0043bbc0

void FUN_0043bbc0(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_0043b7c0(param_1,param_2,param_3);
  uVar1 = *(undefined4 *)(in_ECX + 8);
  FUN_004386d0(iVar2 + param_3);
  FUN_004386d0(iVar2);
  FUN_0043a150(uVar1,0,uVar1,0,&param_4);
  return;
}



// 0043bc60  FUN_0043bc60

void FUN_0043bc60(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043b8b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0043bcb0  FUN_0043bcb0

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



// 0043bdc0  FUN_0043bdc0

void FUN_0043bdc0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0043b500(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0043a670(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0043be30  FUN_0043be30

void FUN_0043be30(uint param_1,undefined4 param_2)

{
  uint *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_8;
  undefined4 local_4;
  
  uVar4 = *in_ECX;
  if (uVar4 < param_1) {
    uVar2 = in_ECX[2];
    iVar1 = param_1 - uVar4;
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_004386d0(*in_ECX);
    }
    FUN_0043bbc0(uVar2,uVar3,iVar1,param_2);
    return;
  }
  if (param_1 < uVar4) {
    uVar4 = in_ECX[2];
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_004386d0(*in_ECX);
    }
    local_8 = in_ECX[2];
    local_4 = 0;
    FUN_004386d0(param_1);
    FUN_0043a800(&local_8,local_8,local_4,uVar4,uVar3);
  }
  return;
}



// 0043bee0  FUN_0043bee0

void FUN_0043bee0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0043b8b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0043a6c0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0043bf50  FUN_0043bf50

undefined4 * FUN_0043bf50(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_004387e0();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_00411760();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0043c0cb;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0043c0cb:
  puVar4 = (undefined4 *)FUN_0043bcb0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 0043c0f0  FUN_0043c0f0

int FUN_0043c0f0(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  ushort *puVar9;
  bool bVar10;
  undefined1 local_30 [2];
  undefined1 auStack_2e [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bbe0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_30 + -0x10);
  ExceptionList = &local_c;
  iVar4 = FUN_00439180(param_1);
  if (iVar4 != *(int *)(in_ECX + 4)) {
    puVar9 = *(ushort **)(iVar4 + 0xc);
    puVar5 = (ushort *)*puVar2;
    do {
      uVar1 = *puVar5;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_0043c15a:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0043c15f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_0043c15a;
      puVar5 = puVar5 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar6 = 0;
LAB_0043c15f:
    if (-1 < iVar6) goto LAB_0043c1a0;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_4 = 0;
  uVar7 = FUN_0043ae50(puVar2,local_30);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar8 = (int *)FUN_0043bf50(&param_1,iVar4,uVar7);
  iVar4 = *piVar8;
  FUN_004201b0(uVar3);
LAB_0043c1a0:
  ExceptionList = local_c;
  return iVar4 + 0x10;
}



// 0043c1c0  FUN_0043c1c0

void FUN_0043c1c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int in_ECX;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  FUN_00423d70(*(undefined4 *)(*(int *)(in_ECX + 0x210) + 4));
  *(int *)(*(int *)(in_ECX + 0x210) + 4) = *(int *)(in_ECX + 0x210);
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(in_ECX + 0x210);
  *(int *)(*(int *)(in_ECX + 0x210) + 8) = *(int *)(in_ECX + 0x210);
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x1e8)) {
    do {
      iVar1 = local_14;
      uVar3 = FUN_004ea990(uVar2);
      FUN_00467320(uVar3);
      local_4 = 0;
      piVar4 = (int *)FUN_00439f70(local_10,&local_20);
      iVar7 = *piVar4;
      if (iVar7 == *(int *)(in_ECX + 0x210)) {
        iVar5 = FUN_0043c0f0(&local_20);
        iVar7 = *(int *)(iVar5 + 4);
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(iVar5 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar7 >> 2)))
        {
          FUN_0043a9b0(*(undefined4 *)(iVar5 + 8),1,&local_14);
        }
        else {
          piVar4 = *(int **)(iVar5 + 8);
          *piVar4 = iVar1;
          *(int **)(iVar5 + 8) = piVar4 + 1;
        }
        FUN_0043bdc0(&local_20);
        local_1c = 0;
        local_4._0_1_ = 1;
        FUN_00488ab0(&local_1c,
                     *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x44));
        FUN_0043bdc0(&local_1c);
        FUN_00467360(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x14));
        local_4 = CONCAT31(local_4._1_3_,2);
        FUN_0043bee0(&local_18);
        if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18 + -4,DAT_011e86d8);
        }
        if ((local_1c != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_1c + -4,DAT_011e86d8);
        }
      }
      else {
        iVar5 = *(int *)(iVar7 + 0x14);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(iVar7 + 0x1c) - iVar5 >> 2) <=
            (uint)(*(int *)(iVar7 + 0x18) - iVar5 >> 2))) {
          FUN_0043a9b0(*(undefined4 *)(iVar7 + 0x18),1,&local_14);
        }
        else {
          piVar4 = *(int **)(iVar7 + 0x18);
          *piVar4 = iVar1;
          *(int **)(iVar7 + 0x18) = piVar4 + 1;
        }
      }
      local_4 = 0xffffffff;
      if ((local_20 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_20 + -4,DAT_011e86d8);
      }
      local_14 = iVar1 + 1;
    } while (local_14 < *(int *)(in_ECX + 0x1e8));
  }
  FUN_0043be30(*(undefined4 *)(in_ECX + 0x1e8),1);
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar7 = FUN_00744ff0();
  uVar2 = 0;
  if (0 < iVar7) {
    do {
      uVar8 = __allshl();
      if ((uVar8 & *(uint *)(in_ECX + 500)) != 0) {
        puVar9 = *(uint **)(in_ECX + 0x240);
        bVar10 = 0;
        if (uVar2 != 0) {
          if (((int)uVar2 < 0) && (uVar2 != 0)) {
            iVar1 = -((-uVar2 - 1 >> 5) * 4 + 4);
          }
          else {
            iVar1 = (uVar2 >> 5) * 4;
          }
          puVar9 = (uint *)((int)puVar9 + iVar1);
          bVar10 = (byte)uVar2 & 0x1f;
        }
        *puVar9 = *puVar9 & ~(1 << bVar10);
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar7);
  }
  if ((*(byte *)(in_ECX + 0x1fc + *(int *)(in_ECX + 0x24c) * 4) & 1) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x284);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x284);
  }
  FUN_004381f0(uVar3);
  if ((*(byte *)(in_ECX + 0x1fc + *(int *)(in_ECX + 0x24c) * 4) & 2) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x288);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x288);
  }
  FUN_004381f0(uVar3);
  if ((*(byte *)(in_ECX + 0x1fc + *(int *)(in_ECX + 0x24c) * 4) & 4) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x28c);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x28c);
  }
  FUN_004381f0(uVar3);
  ExceptionList = local_c;
  return;
}



// 0043c540  FUN_0043c540

void FUN_0043c540(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iStack_8;
  int iStack_4;
  
  if (DAT_01953f7c == '\0') {
    iVar1 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + param_2 * 4);
    (**(code **)(*DAT_01277b7c + 0x90))();
    iStack_4 = iVar1 >> 0x1f;
    iStack_8 = iVar1;
    iVar1 = FUN_00744dc0(&iStack_8);
    param_1 = 0;
    FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&param_1);
    if (param_1 != 0) {
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype0",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype1",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype2",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,L"txt_help_privatematch_gametype3",&param_2);
      FUN_00438020(param_1);
      FUN_00b813d2(param_1,*(undefined4 *)(iVar1 + 0x20),&param_2);
      FUN_00438020(param_1);
    }
  }
  return;
}



// 0043c680  FUN_0043c680

uint FUN_0043c680(int param_1,int param_2)

{
  uint *puVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar2 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  puVar1 = *(uint **)(in_ECX + 0x240);
  FUN_004386d0(*(undefined4 *)(*(int *)(iVar2 + 4) + param_2 * 4));
  return (uint)((*puVar1 & 1) == 0);
}



// 0043c700  FUN_0043c700

void FUN_0043c700(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) != '\0') {
    iVar2 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
    puVar1 = *(uint **)(in_ECX + 0x240);
    FUN_004386d0(*(undefined4 *)(*(int *)(iVar2 + 4) + param_2 * 4));
    if (param_3 == '\0') {
      *puVar1 = *puVar1 | 1;
      return;
    }
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return;
}



// 0043c7c0  FUN_0043c7c0

undefined4 FUN_0043c7c0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return 0;
  }
  iVar1 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  return *(undefined4 *)
          (*(int *)(in_ECX + 0x58 + *(int *)(*(int *)(iVar1 + 4) + param_2 * 4) * 4) + 0x1c);
}



// 0043c800  CPublicMatch_Preferences::vf12

void CPublicMatch_Preferences::vf12(void)

{
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    FUN_0074b160(in_ECX + 0x54);
    uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar1 < 4) {
      *(uint *)(in_ECX + 0x24c) = uVar1;
      *(uint *)(in_ECX + 0x1f0) = uVar1;
      FUN_0074b160(in_ECX + 0x1ec);
      FUN_0074b160(in_ECX + 0x1f8);
      FUN_0043c1c0();
      *(undefined1 *)(in_ECX + 0x26) = 1;
      *(undefined1 *)(in_ECX + 0x280) = 1;
    }
  }
  return;
}



// 0043c870  FUN_0043c870

undefined4 FUN_0043c870(int param_1,char param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_1;
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + param_1 * 4);
  }
  FUN_00438220(*(undefined4 *)(in_ECX + 4));
  FUN_00438090(*(undefined4 *)(in_ECX + 4));
  FUN_00438130(*(undefined4 *)(in_ECX + 4));
  if (param_2 != '\0') {
    uVar1 = FUN_004380c0(*(undefined4 *)(in_ECX + 4));
    FUN_00b809bb(uVar1);
  }
  return 0;
}



// 0043c940  FUN_0043c940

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



// 0043c9c0  FUN_0043c9c0

undefined4 FUN_0043c9c0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  FUN_0043c700(*(undefined4 *)(in_ECX + 8),*param_1,param_1[1] == 0);
  *param_2 = 1;
  return 0;
}



// 0043c9f0  FUN_0043c9f0

undefined4 FUN_0043c9f0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_0043c680(*(undefined4 *)(in_ECX + 8),*param_1);
  param_1[1] = (uint)(cVar1 == '\0');
  *param_2 = 1;
  return 0;
}



// 0043ca30  FUN_0043ca30

undefined4 FUN_0043ca30(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  FUN_0043c700(*(undefined4 *)(in_ECX + 8),*param_2,param_2[1] == 0);
  *param_3 = 1;
  return 0;
}



// 0043ca60  FUN_0043ca60

undefined4 FUN_0043ca60(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_1[1] == 0) {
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
    if (*param_1 < iVar1) {
      iVar1 = FUN_0043c7c0(*(undefined4 *)(in_ECX + 8),*param_1);
      param_1[3] = iVar1;
      *param_2 = 1;
    }
  }
  return 0;
}



// 0043cae0  FUN_0043cae0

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



// 0043cb50  CGameTypeListPref::vf03

undefined4 CGameTypeListPref::vf03(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  FUN_0043c540(*(undefined4 *)(in_ECX + 8),*param_2);
  return 0;
}



// 0043cb70  FUN_0043cb70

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



// 0043cc90  CMapListPref::vf03

undefined4 CMapListPref::vf03(undefined4 param_1,int *param_2)

{
  LONG *lpAddend;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc48;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar1 = *param_2;
  FUN_0043c540(iVar1,0);
  param_2 = (int *)0x0;
  local_4 = 0;
  FUN_00412400(&param_2,&DAT_00f1204c,*(undefined4 *)(*(int *)(DAT_011e4828 + 0x254) + iVar1 * 4),
               uVar4);
  iVar3 = (int)param_2;
  FUN_00b82f00(*(undefined4 *)(DAT_011e4828 + 0x27c),param_2,param_2,param_2);
  iVar2 = DAT_011e4830;
  *(int *)(DAT_011e4830 + 8) = iVar1;
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + iVar1 * 4);
  }
  FUN_00438220(*(undefined4 *)(iVar2 + 4));
  FUN_00438090(*(undefined4 *)(iVar2 + 4));
  FUN_00438130(*(undefined4 *)(iVar2 + 4));
  if (iVar3 != 0) {
    lpAddend = (LONG *)(iVar3 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 0043cdc0  FUN_0043cdc0

undefined4 FUN_0043cdc0(int param_1,int param_2)

{
  LONG *lpAddend;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((DAT_011e4830 == 0) || (iVar3 = FUN_00b82cd5(*(undefined4 *)(DAT_011e4830 + 4)), iVar3 == 0))
  {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar4 = FUN_004380f0(uVar6,uVar2);
      if (iVar4 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar4 = FUN_004380c0(*(undefined4 *)(in_ECX + 4)), param_1 != iVar4) {
        iVar3 = iVar3 + 1;
        iVar4 = FUN_004380f0(*(undefined4 *)(in_ECX + 4));
        if (iVar4 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_0043ce16;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = FUN_00438050(uVar6);
LAB_0043ce16:
  if (iVar3 != -1) {
    FUN_0043c540(iVar3,0);
    param_2 = 0;
    local_4 = 0;
    FUN_00412400(&param_2,&DAT_00f1204c,*(undefined4 *)(*(int *)(DAT_011e4828 + 0x254) + iVar3 * 4))
    ;
    iVar1 = param_2;
    FUN_00b82f00(*(undefined4 *)(DAT_011e4828 + 0x27c),param_2,param_2,param_2);
    iVar4 = DAT_011e4830;
    *(int *)(DAT_011e4830 + 8) = iVar3;
    if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
      FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + iVar3 * 4);
    }
    FUN_00438220(*(undefined4 *)(iVar4 + 4));
    FUN_00438090(*(undefined4 *)(iVar4 + 4));
    FUN_00438130(*(undefined4 *)(iVar4 + 4));
    if (iVar1 != 0) {
      lpAddend = (LONG *)(iVar1 + -4);
      LVar5 = InterlockedDecrement(lpAddend);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 0043cf70  FUN_0043cf70

undefined4 FUN_0043cf70(int param_1,undefined4 param_2,undefined4 *param_3)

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
      FUN_00438160(*(undefined4 *)(in_ECX + 4));
      FUN_00438190(*(undefined4 *)(in_ECX + 4));
      if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
        FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
      }
      FUN_00438220(*(undefined4 *)(in_ECX + 4));
      FUN_00438090(*(undefined4 *)(in_ECX + 4));
      FUN_00438130(*(undefined4 *)(in_ECX + 4));
      uVar2 = FUN_004380c0(*(undefined4 *)(in_ECX + 4));
      FUN_00b809bb(uVar2);
      FUN_00438090(*(undefined4 *)(in_ECX + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 0043d090  FUN_0043d090

void FUN_0043d090(void)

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



// 0043d0b0  w_memset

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



// 0043d0d0  FUN_0043d0d0

void FUN_0043d0d0(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// 0043d0f0  FUN_0043d0f0

void FUN_0043d0f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d120  FUN_0043d120

void FUN_0043d120(undefined4 *param_1)

{
  FUN_0043d090();
  w_memset();
  *param_1 = 0;
  return;
}



// 0043d150  FUN_0043d150

void FUN_0043d150(undefined4 *param_1)

{
  FUN_0043d090();
  w_memset();
  *param_1 = 0;
  return;
}



// 0043d180  FUN_0043d180

void FUN_0043d180(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// 0043d1a0  FUN_0043d1a0

void FUN_0043d1a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d1d0  FUN_0043d1d0

void FUN_0043d1d0(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// 0043d1f0  FUN_0043d1f0

void FUN_0043d1f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d220  FUN_0043d220

void FUN_0043d220(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d250  FUN_0043d250

void FUN_0043d250(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d280  FUN_0043d280

void FUN_0043d280(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// 0043d2a0  FUN_0043d2a0

void FUN_0043d2a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d2d0  FUN_0043d2d0

void FUN_0043d2d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0043d300  FUN_0043d300

void FUN_0043d300(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 0043d350  FUN_0043d350

void FUN_0043d350(int param_1,undefined1 param_2)

{
  FUN_0043d090();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 0043d380  FUN_0043d380

uint FUN_0043d380(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  FUN_0043d120(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// 0043d3c0  FUN_0043d3c0

void FUN_0043d3c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d150(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 0043d400  FUN_0043d400

int FUN_0043d400(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_0043d0d0(&local_1c);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// 0043d460  FUN_0043d460

void FUN_0043d460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d0f0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043d490  FUN_0043d490

void FUN_0043d490(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043d090();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// 0043d4b0  FUN_0043d4b0

undefined4 FUN_0043d4b0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d1d0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0043d4f0  FUN_0043d4f0

void FUN_0043d4f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d1f0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043d520  FUN_0043d520

undefined4 FUN_0043d520(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d220(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0043d550  FUN_0043d550

int FUN_0043d550(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0043d250(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0043d590  FUN_0043d590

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



// 0043d5d0  FUN_0043d5d0

undefined4 FUN_0043d5d0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d280(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 0043d610  FUN_0043d610

void FUN_0043d610(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d2a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043d640  FUN_0043d640

undefined4 FUN_0043d640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0043d300(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 0043d680  FUN_0043d680

undefined4 FUN_0043d680(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d180(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0043d6b0  FUN_0043d6b0

void FUN_0043d6b0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d1a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043d6e0  FUN_0043d6e0

uint FUN_0043d6e0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_0043d350(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 0043d720  FUN_0043d720

void FUN_0043d720(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0043d2d0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043d750  FUN_0043d750

undefined4 FUN_0043d750(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0043d300(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 0043d790  FUN_0043d790

undefined4 FUN_0043d790(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043d5d0();
  iVar2 = FUN_0043d590();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 0043d7d0  FUN_0043d7d0

int FUN_0043d7d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043d4f0();
  if ((iVar1 < 0) || (iVar2 = FUN_0043d790(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0043d610();
  return iVar1;
}



// 0043d820  FUN_0043d820

undefined4 FUN_0043d820(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  param_1[3] = *param_1 * 0x418 + *(int *)(in_ECX + 0xc);
  *param_2 = 1;
  return 0;
}



// 0043d850  CXUIMultiColDisplayList::vf06_dup

undefined4 CXUIMultiColDisplayList::vf06_dup(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 8);
  *param_2 = 1;
  return 0;
}



// 0043d870  FUN_0043d870

undefined4 FUN_0043d870(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    param_1[1] = *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc));
    *param_2 = 1;
  }
  return 0;
}



// 0043d8a0  FUN_0043d8a0

undefined4 FUN_0043d8a0(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc)) = param_1[1];
    *param_2 = 1;
  }
  return 0;
}



// 0043d8d0  CSRPartyScreen::vf0C

undefined4 CSRPartyScreen::vf0C(int *param_1,int *param_2)

{
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(int *)(in_ECX + 0x80) == 2) {
      FUN_00712b00();
    }
    else {
      if (*(int *)(in_ECX + 0x80) != 4) goto LAB_0043d91c;
      FUN_00712ae0();
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(0xff);
    }
    *param_2 = 1;
  }
LAB_0043d91c:
  *(undefined4 *)(in_ECX + 0x80) = 0;
  if (*param_2 == 0) {
    CSRNullScreen::vf0C(param_1,param_2);
  }
  return 0;
}



// 0043d940  CSRPartyScreen::vf0A

undefined4 CSRPartyScreen::vf0A(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bca8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  if ((param_1 == *(int *)(in_ECX + 100)) && (*(char *)(in_ECX + 0x7d) == '\0')) {
    FUN_00427cc0(param_1);
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    cVar1 = FUN_00693710();
    if (cVar1 != '\0') {
      iVar3 = FUN_0043d4b0(*(undefined4 *)(in_ECX + 100));
      FUN_00712b20(iVar3 != 0);
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    uVar4 = CSRLogo::vf0A(param_1,param_2,param_3);
    ExceptionList = local_c;
    return uVar4;
  }
  ExceptionList = local_c;
  return 0;
}



// 0043da10  CSRPartyScreen::vf04

undefined4 CSRPartyScreen::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 100)) {
    if (*param_3 == 0) {
      CSRLogo::vf04(param_1,param_2,param_3);
    }
    return 0;
  }
  iVar1 = FUN_0043d4b0(param_1);
  if (iVar1 == 0) {
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"list_Open_2",L"list_Open_2",L"list_Open_2");
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x20),L"list_Open_2",L"list_Open_2",L"list_Open_2");
  }
  else if (iVar1 == 1) {
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"list_Open_1",L"list_Open_1",L"list_Open_1");
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x20),L"list_Open_1",L"list_Open_1",L"list_Open_1");
    *param_3 = 1;
    return 0;
  }
  *param_3 = 1;
  return 0;
}



// 0043dae0  CSRPartyScreen::vf02

void CSRPartyScreen::vf02(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *in_ECX;
  
  DAT_011e4a44 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"SR_List_Party",in_ECX + 0x15);
  FUN_00427b20(L"btn_SendInvite",in_ECX + 0x17);
  FUN_00427b20(L"btn_LeaveParty",in_ECX + 0x16);
  FUN_00427b20(L"btn_ViewGamerCard",in_ECX + 0x1e);
  if (in_ECX == (int *)0xffffffa0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = in_ECX + 0x19;
  }
  FUN_00427b20(L"btn_Privacy",piVar1);
  FUN_00427b20(L"btn_KickPlayers",in_ECX + 0x1c);
  FUN_00427b20(L"btn_TransferLeadership",in_ECX + 0x1d);
  in_ECX[0x12] = in_ECX[0x17];
  *(undefined1 *)((int)in_ECX + 0x26) = 1;
  *(undefined1 *)((int)in_ECX + 0x7d) = 0;
  in_ECX[0x20] = 0;
  FUN_0043d460(in_ECX[0x19]);
  (**(code **)(*in_ECX + 0x4c))();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043dbc0  CSRPartyScreen::vf13

void CSRPartyScreen::vf13(void)

{
  int in_ECX;
  wchar_t *pwVar1;
  
  *(undefined1 *)(in_ECX + 0x50) = 1;
  FUN_0043d6b0(*(undefined4 *)(in_ECX + 0x78));
  FUN_0043d6b0(*(undefined4 *)(in_ECX + 0x58));
  if (DAT_011b63f0 == '\0') {
    FUN_0043d6b0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043d6b0(*(undefined4 *)(in_ECX + 0x74));
    pwVar1 = L"Leave";
  }
  else {
    FUN_0043d6b0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043d6b0(*(undefined4 *)(in_ECX + 0x74));
    pwVar1 = L"Hide";
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_0043d3c0(*(int *)(in_ECX + 0x14),pwVar1);
    FUN_0043d490(*(undefined4 *)(in_ECX + 0x14));
  }
  return;
}



// 0043dc50  CSRPartyScreen::vf12

void CSRPartyScreen::vf12(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bcd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0074b160(&DAT_011dcfe8,DAT_01106d90 ^ (uint)(auStack_e + -10));
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  iVar2 = FUN_0043d680(*(undefined4 *)(in_ECX + 100));
  cVar1 = FUN_00693710();
  if ((bool)cVar1 != (iVar2 == 1)) {
    FUN_00693710();
    FUN_0043d6b0(*(undefined4 *)(in_ECX + 100));
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  *(undefined1 *)(in_ECX + 0x7d) = 1;
  FUN_0068ce30();
  FUN_0043d7d0();
  *(undefined1 *)(in_ECX + 0x7d) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  ExceptionList = local_c;
  return;
}



// 0043dd10  FUN_0043dd10

void FUN_0043dd10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  uVar1 = FUN_00b809a0(0xff);
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  FUN_0043d4f0(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d610(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d520(*(undefined4 *)(in_ECX + 0x54));
  FUN_00b809bb();
  return;
}



// 0043dd80  FUN_0043dd80

undefined4 FUN_0043dd80(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    if (iVar1 <= *(int *)(in_ECX + 0x10)) {
      *(int *)(in_ECX + 0x10) = iVar1 + -1;
    }
    *(int *)(in_ECX + 0x10) = param_1;
    if (param_1 != -1) {
      wcscpy_s(&DAT_011e1182,0x104,&DAT_011dcfec + param_1 * 0x20c);
    }
    iVar1 = FUN_0043d4b0(*(undefined4 *)(in_ECX + 4));
    if (*(int *)(in_ECX + 0x10) != iVar1) {
      FUN_0043d4f0(*(undefined4 *)(in_ECX + 4));
    }
  }
  return 0;
}



// 0043ddf0  FUN_0043ddf0

undefined4 FUN_0043ddf0(void)

{
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  wchar_t *pwVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int in_ECX;
  ushort *puVar8;
  wchar_t *pwVar9;
  int iVar10;
  wchar_t *pwVar11;
  ushort *puVar12;
  bool bVar13;
  bool bVar14;
  int local_34;
  int local_30;
  ushort *local_2c;
  int local_28;
  float local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [16];
  
  *(undefined2 **)(in_ECX + 0xc) = &DAT_011dcfec;
  *(int *)(in_ECX + 8) = DAT_011e116c;
  local_30 = in_ECX;
  FUN_0043d720(*(undefined4 *)(in_ECX + 4));
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar10 = 0;
  bVar14 = false;
  if (0 < DAT_011e116c) {
    puVar12 = &DAT_011dcfec;
    do {
      puVar8 = &DAT_011e1182;
      puVar6 = puVar12;
      do {
        uVar1 = *puVar6;
        bVar13 = uVar1 < *puVar8;
        if (uVar1 != *puVar8) {
LAB_0043de66:
          iVar3 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_0043de6b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar6[1];
        bVar13 = uVar1 < puVar8[1];
        if (uVar1 != puVar8[1]) goto LAB_0043de66;
        puVar6 = puVar6 + 2;
        puVar8 = puVar8 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_0043de6b:
      in_ECX = local_30;
      if (iVar3 == 0) {
        *(int *)(local_30 + 0x10) = iVar10;
        bVar14 = true;
        break;
      }
      iVar10 = iVar10 + 1;
      puVar12 = puVar12 + 0x20c;
    } while (iVar10 < DAT_011e116c);
  }
  iVar10 = FUN_00b82cd5(*(undefined4 *)(in_ECX + 4));
  if (iVar10 == 0) {
    iVar4 = *(int *)(in_ECX + 8);
    if (iVar4 != 0) {
      if (iVar4 <= *(int *)(in_ECX + 0x10)) {
        *(int *)(in_ECX + 0x10) = iVar4 + -1;
      }
      *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
      iVar4 = FUN_0043d4b0(*(undefined4 *)(in_ECX + 4));
      if (*(int *)(in_ECX + 0x10) != iVar4) {
        FUN_0043d4f0(*(undefined4 *)(in_ECX + 4));
      }
    }
  }
  else {
    iVar10 = *(int *)(in_ECX + 0x10);
    if (iVar4 == iVar10) {
      if (bVar14) goto LAB_0043df12;
      if (DAT_011e116c <= iVar10) {
        *(int *)(in_ECX + 0x10) = DAT_011e116c + -1;
      }
      iVar10 = *(int *)(in_ECX + 0x10);
    }
    FUN_0043dd80(iVar10);
  }
  FUN_0043d7d0();
LAB_0043df12:
  iVar4 = 0;
  local_2c = (ushort *)0x0;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_2c = (ushort *)((&DAT_0153cdc0)[*(uint *)(DAT_01279fd8 + 0x20)] + 0x58);
  }
  local_30 = 0;
  iVar10 = FUN_0043d550(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar10) {
    do {
      iVar10 = FUN_0043d520(*(undefined4 *)(in_ECX + 4));
      pwVar5 = (wchar_t *)FUN_0043d380(iVar10);
      if (iVar10 != 0) {
        FUN_00b82e9b(iVar10,&local_28);
        if (local_28 != 0) {
          if ((&DAT_011e1890)[iVar4] == '\0') {
            iVar3 = FUN_00b813d2(local_28,L"icon_speaker",&local_18);
            if (iVar3 == 0) {
              uVar7 = local_18;
              goto LAB_0043dfc3;
            }
          }
          else {
            iVar3 = FUN_00b813d2(local_28,L"icon_speaker",&local_1c);
            if (iVar3 == 0) {
              uVar7 = local_1c;
LAB_0043dfc3:
              FUN_0043d460(uVar7);
            }
          }
        }
        if (local_2c == (ushort *)0x0) {
LAB_0043e013:
          bVar14 = false;
        }
        else {
          puVar6 = (ushort *)FUN_0043d640(iVar10);
          puVar12 = local_2c;
          do {
            uVar1 = *puVar12;
            bVar14 = uVar1 < *puVar6;
            if (uVar1 != *puVar6) {
LAB_0043e006:
              iVar3 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0043e00b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar12[1];
            bVar14 = uVar1 < puVar6[1];
            if (uVar1 != puVar6[1]) goto LAB_0043e006;
            puVar12 = puVar12 + 2;
            puVar6 = puVar6 + 2;
          } while (uVar1 != 0);
          iVar3 = 0;
LAB_0043e00b:
          if (iVar3 != 0) goto LAB_0043e013;
          bVar14 = true;
        }
        if (iVar4 == 0) {
          if (bVar14) {
            pwVar11 = L"MePartyLeader";
          }
          else {
            pwVar11 = L"PartyLeader";
          }
        }
        else {
          pwVar11 = L"Me";
          if (!bVar14) {
            pwVar11 = L"Party";
          }
        }
        if (pwVar5 == (wchar_t *)0x0) {
LAB_0043e070:
          FUN_0043d3c0(iVar10,pwVar11);
          FUN_0043d490(iVar10);
        }
        else {
          pwVar9 = pwVar11;
          do {
            wVar2 = *pwVar5;
            bVar14 = (ushort)wVar2 < (ushort)*pwVar9;
            if (wVar2 != *pwVar9) {
LAB_0043e067:
              iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0043e06c;
            }
            if (wVar2 == L'\0') break;
            wVar2 = pwVar5[1];
            bVar14 = (ushort)wVar2 < (ushort)pwVar9[1];
            if (wVar2 != pwVar9[1]) goto LAB_0043e067;
            pwVar5 = pwVar5 + 2;
            pwVar9 = pwVar9 + 2;
          } while (wVar2 != L'\0');
          iVar4 = 0;
LAB_0043e06c:
          if (iVar4 != 0) goto LAB_0043e070;
        }
        if (local_28 != 0) {
          FUN_00b813d2(local_28,L"txt_12",&local_20);
          FUN_00b813d2(local_28,L"txt_15",&local_34);
          if ((local_34 != 0) && (local_20 != 0)) {
            uVar7 = FUN_0043d750(*(undefined4 *)(in_ECX + 4));
            FUN_00b830bf(local_34,uVar7,local_10);
            local_24 = 0.0;
            FUN_0043d400(local_34,&local_24,local_14);
            FUN_0043d460(local_34);
            FUN_0043d460(local_20);
          }
        }
        iVar4 = local_30;
      }
      iVar4 = iVar4 + 1;
      local_30 = iVar4;
      iVar10 = FUN_0043d550(*(undefined4 *)(in_ECX + 4));
    } while (iVar4 < iVar10);
  }
  return 0;
}



// 0043e170  CXUIPartyList::vf03

void CXUIPartyList::vf03(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_0043dd80(*param_2);
  FUN_0043d7d0();
  *param_3 = 1;
  CSRBaseList::vf03(param_1,param_2,param_3);
  return;
}



// 0043e1d0  FUN_0043e1d0

void FUN_0043e1d0(char param_1)

{
  ushort uVar1;
  uint uVar2;
  void **ppvVar3;
  ushort *puVar4;
  int iVar5;
  int in_ECX;
  ushort *puVar6;
  bool bVar7;
  undefined1 local_5c [2];
  undefined1 auStack_5a [78];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bd08;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (((param_1 != '\0') && (*(int *)(DAT_011e4a40 + 0x10) != -1)) &&
     (*(int *)(DAT_011e4a40 + 0x10) < DAT_011e116c)) {
    if (((*(uint *)(DAT_01279fd8 + 0x20) < 4) &&
        (puVar6 = (ushort *)((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x20)] + 0x58),
        puVar6 != (ushort *)0x0)) &&
       ((*(int *)(in_ECX + 0x80) == 2 || (*(int *)(in_ECX + 0x80) == 3)))) {
      puVar4 = &DAT_011e1182;
      do {
        uVar1 = *puVar4;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0043e27b:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0043e280;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0043e27b;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0043e280:
      if ((iVar5 == 0) && (DAT_011b63f0 != '\0')) {
        return;
      }
    }
    iVar5 = *(int *)(in_ECX + 0x80);
    ExceptionList = &local_c;
    if (iVar5 == 1) {
      uVar2 = *(uint *)(DAT_01279fd8 + 0x20);
      if (uVar2 < 4) {
        Netlib::UserIdentifier::ctor_dtor
                  ((&DAT_011e13d8)[*(int *)(DAT_011e4a40 + 0x10) * 0x14],
                   (&DAT_011e13dc)[*(int *)(DAT_011e4a40 + 0x10) * 0x14]);
        std::bad_alloc::ctor_dtor(0x11,uVar2,local_5c);
        ppvVar3 = ExceptionList;
      }
    }
    else {
      if (iVar5 == 2) {
        FUN_00467320(&DAT_011e1182);
        local_4 = 0;
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x17,0,&param_1);
        thunk_FUN_004020f0();
        goto LAB_0043e31b;
      }
      if (iVar5 == 3) {
        FUN_00712b40(DAT_01106d90 ^ (uint)(local_5c + -0x10));
        ppvVar3 = ExceptionList;
      }
    }
  }
  ExceptionList = ppvVar3;
  *(undefined4 *)(in_ECX + 0x80) = 0;
LAB_0043e31b:
  if (*(int *)(in_ECX + 0x84) != 0) {
    FUN_00b809bb(*(int *)(in_ECX + 0x84));
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
  ExceptionList = local_c;
  return;
}



// 0043e350  FUN_0043e350

void FUN_0043e350(void)

{
  int in_ECX;
  
  DAT_011e4a40 = in_ECX;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
  FUN_0043ddf0();
  return;
}



// 0043e370  FUN_0043e370

undefined4 FUN_0043e370(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0043d550(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0043d520(*(undefined4 *)(in_ECX + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_0043d550(*(undefined4 *)(in_ECX + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_0043e1d0(1);
      *param_3 = 1;
    }
  }
  return 0;
}



// 0043e3e0  CSRPartyScreen::vf03

undefined4 CSRPartyScreen::vf03(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    if (*(int *)(in_ECX + 0x80) == 0) {
      if ((DAT_011e1170 != '\0') || (DAT_0109ac44 != 7)) goto LAB_0043e54b;
      FUN_0043d6e0(*(undefined4 *)(in_ECX + 0x58));
    }
    else {
      *(undefined4 *)(in_ECX + 0x80) = 0;
      if (*(int *)(in_ECX + 0x84) != 0) {
        FUN_00b809bb(*(int *)(in_ECX + 0x84));
      }
      *(undefined4 *)(in_ECX + 0x84) = 0;
    }
  }
  else if (param_1 == *(int *)(in_ECX + 0x14)) {
    FUN_0043d6e0(*(int *)(in_ECX + 0xc));
  }
  else if (param_1 == *(int *)(in_ECX + 0x58)) {
    if (DAT_011e116c == 1) {
      FUN_004277f0();
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(0xff);
    }
    else if (DAT_011e1170 == '\0') {
      *(undefined4 *)(in_ECX + 0x80) = 4;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),1);
    }
    else {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0xb);
    }
  }
  else if (param_1 == *(int *)(in_ECX + 0x5c)) {
    piVar3 = (int *)(DAT_01279fd8 + 0x24);
    for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
      if (((&DAT_0153cdc0)[uVar1] != 0) && (*piVar3 == 2)) {
        Ordinal_5275(uVar1);
        break;
      }
      piVar3 = piVar3 + 1;
    }
  }
  else if (param_1 != *(int *)(in_ECX + 100)) {
    if (param_1 == *(int *)(in_ECX + 0x78)) {
      FUN_0043dd10(1);
      iVar2 = FUN_0043d550(*(undefined4 *)(in_ECX + 0x54));
      if (iVar2 == 1) {
        FUN_0043e1d0(1);
      }
    }
    else {
      if (param_1 == *(int *)(in_ECX + 0x70)) {
        uVar4 = 2;
      }
      else {
        if (param_1 != *(int *)(in_ECX + 0x74)) goto LAB_0043e54b;
        uVar4 = 3;
      }
      FUN_0043dd10(uVar4);
    }
  }
  *param_3 = 1;
LAB_0043e54b:
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    FUN_004277d0();
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(param_1,param_2,param_3);
  }
  return 0;
}



// 0043e570  CSRPartyScreen::vf07

void CSRPartyScreen::vf07(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x26) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x26) = 0;
    if (DAT_011e4a40 != 0) {
      FUN_0043ddf0();
    }
    if ((char)in_ECX[0x1f] != DAT_011b63f0) {
      *(char *)(in_ECX + 0x1f) = DAT_011b63f0;
      (**(code **)(*in_ECX + 0x4c))();
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0043e5c0  CBetaEnd::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CBetaEnd::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  _DAT_011e4c50 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043e5f0  CBetaEnd::vf03

undefined4 CBetaEnd::vf03(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}



// 0043e600  FUN_0043e600

void FUN_0043e600(void)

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



// 0043e620  w_memset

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



// 0043e640  FUN_0043e640

void FUN_0043e640(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043e600();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043e670  FUN_0043e670

void FUN_0043e670(int param_1,undefined1 param_2)

{
  FUN_0043e600();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 0043e6a0  FUN_0043e6a0

void FUN_0043e6a0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043e640(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043e6d0  FUN_0043e6d0

uint FUN_0043e6d0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_0043e670(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 0043e760  FUN_0043e760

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



// 0043e790  CBugReport::vf02

void CBugReport::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  DAT_011e4e60 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  FUN_00427b20(L"btn_Lag",puVar1);
  FUN_00427b20(L"btn_Voice",(undefined4 *)(in_ECX + 0x58));
  FUN_00427b20(L"btn_Buy",(undefined4 *)(in_ECX + 0x5c));
  FUN_00427b20(L"btn_Transitions",in_ECX + 0x60);
  FUN_00427b20(L"btn_Join",in_ECX + 100);
  FUN_00427b20(L"btn_Feedback",in_ECX + 0x68);
  FUN_00427b20(L"btn_Other",in_ECX + 0x6c);
  FUN_00427b20(L"txt_FeedbackSubmitted",in_ECX + 0x70);
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined8 *)(in_ECX + 0x78) = 0;
  FUN_0043e6a0(*(undefined4 *)(in_ECX + 0x70));
  FUN_0043e6a0(*(undefined4 *)(in_ECX + 0x1c));
  FUN_00b80f6b(*puVar1,1);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x58),1);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x5c),1);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x60),1);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 100),1);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x68),1);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x6c),1);
  *(undefined4 *)(in_ECX + 0x4c) = *puVar1;
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043e8d0  CBugReport::vf03

undefined4 CBugReport::vf03(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined *puVar5;
  void *unaff_EDI;
  float10 fVar6;
  int *unaff_retaddr;
  char *pcVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bd92;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  (**(code **)(*piVar3 + 8))("user_error",3,2);
  if (puStack_8 == *(undefined1 **)(in_ECX + 0x54)) {
    piVar3 = DAT_011e4ed4;
    if (DAT_011e4ed4 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_011e4ed4 == (int *)0x0) {
        if ((DAT_011e4ed0 & 1) == 0) {
          DAT_011e4ed0 = DAT_011e4ed0 | 1;
          FUN_00473140(3,"user_error");
        }
        DAT_011e4ed4 = &DAT_011e4ec4;
      }
      piVar3 = DAT_011e4ed4;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      pcVar7 = "USER REPORT ERROR: LAG";
LAB_0043e996:
      FUN_00472900(piVar3,pcVar7);
    }
  }
  else if (puStack_8 == *(undefined1 **)(in_ECX + 0x58)) {
    piVar3 = DAT_011e4ec0;
    if (DAT_011e4ec0 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_011e4ec0 == (int *)0x0) {
        if ((DAT_011e4ed0 & 2) == 0) {
          DAT_011e4ed0 = DAT_011e4ed0 | 2;
          FUN_00473140(3,"user_error");
        }
        DAT_011e4ec0 = &DAT_011e4eb4;
      }
      piVar3 = DAT_011e4ec0;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      pcVar7 = "USER REPORT ERROR: VOICE";
      goto LAB_0043e996;
    }
  }
  else {
    if (puStack_8 != *(undefined1 **)(in_ECX + 0x5c)) {
      if (puStack_8 == *(undefined1 **)(in_ECX + 0x60)) {
        puVar5 = DAT_011e4ea0;
        if (DAT_011e4ea0 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_011e4ea0 == (undefined *)0x0) {
            if ((DAT_011e4ed0 & 8) == 0) {
              DAT_011e4ed0 = DAT_011e4ed0 | 8;
              FUN_00473140(3,"user_error");
            }
            DAT_011e4ea0 = &DAT_011e4e94;
          }
          puVar5 = DAT_011e4ea0;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 != '\0') {
          FUN_00472900(puVar5,"USER REPORT ERROR: TRANSITIONS");
        }
      }
      else {
        if (puStack_8 == *(undefined1 **)(in_ECX + 100)) {
          puVar5 = DAT_011e4e90;
          if (DAT_011e4e90 == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_011e4e90 == (undefined *)0x0) {
              if ((DAT_011e4ed0 & 0x10) == 0) {
                DAT_011e4ed0 = DAT_011e4ed0 | 0x10;
                FUN_00473140(3,"user_error");
              }
              DAT_011e4e90 = &DAT_011e4e84;
            }
            puVar5 = DAT_011e4e90;
            FUN_00471d80();
          }
          cVar2 = FUN_0043e760();
          if (cVar2 != '\0') {
            FUN_00472900(puVar5,"USER REPORT ERROR: JOIN");
          }
          *unaff_retaddr = 1;
          goto LAB_0043e9a5;
        }
        if (puStack_8 == *(undefined1 **)(in_ECX + 0x68)) {
          piVar3 = DAT_011e4e80;
          if (DAT_011e4e80 == (int *)0x0) {
            FUN_00471d60();
            if (DAT_011e4e80 == (int *)0x0) {
              if ((DAT_011e4ed0 & 0x20) == 0) {
                DAT_011e4ed0 = DAT_011e4ed0 | 0x20;
                FUN_00473140(3,"user_error");
              }
              DAT_011e4e80 = (int *)&DAT_011e4e74;
            }
            piVar3 = DAT_011e4e80;
            FUN_00471d80();
          }
          cVar2 = FUN_0043e760();
          if (cVar2 != '\0') {
            pcVar7 = "USER REPORT ERROR: FEEDBACK";
            goto LAB_0043e996;
          }
          goto LAB_0043e99f;
        }
        if (puStack_8 != *(undefined1 **)(in_ECX + 0x6c)) {
          if (*unaff_retaddr == 0) {
            uVar4 = CSRLogo::vf03(puStack_8,uStack_4,unaff_retaddr);
            ExceptionList = unaff_EDI;
            return uVar4;
          }
          goto LAB_0043e9a5;
        }
        puVar5 = DAT_011e4e70;
        if (DAT_011e4e70 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_011e4e70 == (undefined *)0x0) {
            if ((DAT_011e4ed0 & 0x40) == 0) {
              DAT_011e4ed0 = DAT_011e4ed0 | 0x40;
              FUN_00473140(3,"user_error");
            }
            DAT_011e4e70 = &DAT_011e4e64;
          }
          puVar5 = DAT_011e4e70;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 != '\0') {
          FUN_00472900(puVar5,"USER REPORT ERROR: OTHER");
          *unaff_retaddr = 1;
          goto LAB_0043e9a5;
        }
      }
      *unaff_retaddr = 1;
      goto LAB_0043e9a5;
    }
    piVar3 = DAT_011e4eb0;
    if (DAT_011e4eb0 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_011e4eb0 == (int *)0x0) {
        if ((DAT_011e4ed0 & 4) == 0) {
          DAT_011e4ed0 = DAT_011e4ed0 | 4;
          FUN_00473140(3,"user_error");
        }
        DAT_011e4eb0 = &DAT_011e4ea4;
      }
      piVar3 = DAT_011e4eb0;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      pcVar7 = "USER REPORT ERROR: BUY";
      goto LAB_0043e996;
    }
  }
LAB_0043e99f:
  *unaff_retaddr = 1;
LAB_0043e9a5:
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x54),0);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x58),0);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x5c),0);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x60),0);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 100),0);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x68),0);
  FUN_00b80f6b(*(undefined4 *)(in_ECX + 0x6c),0);
  FUN_00b809bb(0);
  *(undefined1 *)(in_ECX + 0x74) = 1;
  fVar6 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0x78) = (double)fVar6;
  FUN_004277d0();
  FUN_0043e6a0(*(undefined4 *)(in_ECX + 0x1c));
  FUN_0043e6a0(*(undefined4 *)(in_ECX + 0x70));
  ExceptionList = unaff_EDI;
  return 0;
}



// 0043eda0  CBugReport::vf04

undefined4 CBugReport::vf04(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x74) == '\0') {
    uVar1 = CSRLogo::vf04();
    return uVar1;
  }
  FUN_00b809bb(0);
  *param_3 = 1;
  return 0;
}



// 0043edd0  CBugReport::vf07

void CBugReport::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x74) != '\0') {
    fVar1 = (float10)FUN_00671f90();
    if ((float10)1 < fVar1 - (float10)*(double *)(in_ECX + 0x78)) {
      *(undefined1 *)(in_ECX + 0x74) = 0;
      FUN_0043e6d0(*(undefined4 *)(in_ECX + 0xc));
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0043ee30  FUN_0043ee30

void FUN_0043ee30(void)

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



// 0043ee50  w_memset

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



// 0043ee70  FUN_0043ee70

void FUN_0043ee70(void)

{
  FUN_0043ee30();
  w_memset();
  return;
}



// 0043ee90  FUN_0043ee90

void FUN_0043ee90(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043ee30();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043eef0  FUN_0043eef0

void FUN_0043eef0(int param_1,undefined1 param_2)

{
  FUN_0043ee30();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 0043ef20  FUN_0043ef20

void FUN_0043ef20(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043ee30();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043ef50  FUN_0043ef50

int FUN_0043ef50(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_0043ee70(&local_1c);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// 0043efb0  FUN_0043efb0

void FUN_0043efb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043ee90(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0043efe0  FUN_0043efe0

uint FUN_0043efe0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_0043eef0(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 0043f020  CXUIBaseScene::vf02
// (thunk/external - skipped)

// 0043f030  CAlertBase::vf14

void CAlertBase::vf14(void)

{
  FUN_00410290(0);
  return;
}



// 0043f040  CAsserts::vf02

void CAsserts::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e52e8 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"stats_bg",in_ECX + 0x60);
  FUN_00427b20(L"txt_helpAlert",in_ECX + 100);
  FUN_00427b20(L"txt_helpDecision",in_ECX + 0x68);
  FUN_00427b20(L"btn_leave",in_ECX + 0x6c);
  FUN_00427b20(L"btn_cancel",in_ECX + 0x70);
  FUN_00427b20(L"btn_ok",in_ECX + 0x74);
  FUN_00427b20(L"btn_StartTraining",in_ECX + 0x78);
  FUN_00427b20(L"btn_TakeMyChances",in_ECX + 0x7c);
  FUN_00427b20(L"btn_KeepChanges",in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined1 *)(in_ECX + 0x88) = 0;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  FUN_00410290(in_ECX);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043f130  CAsserts::vf08

void CAsserts::vf08(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    FUN_0043efe0(*(undefined4 *)(in_ECX + 0x70));
    *param_2 = 1;
  }
  CSRMainMenu::vf08(param_1,param_2);
  return;
}



// 0043f170  FUN_0043f170

void FUN_0043f170(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x58);
  if (iVar1 != 0) {
    FUN_0043ef20(local_18,*(undefined4 *)(in_ECX + 0x84));
    FUN_00b7adf4(iVar1,local_14);
  }
  return;
}



// 0043f1b0  FUN_0043f1b0

void FUN_0043f1b0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) == '\0') {
    FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xa448,15000);
    *(undefined1 *)(in_ECX + 0x90) = 1;
  }
  return;
}



// 0043f1e0  FUN_0043f1e0

void FUN_0043f1e0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    FUN_00b8551d(*(undefined4 *)(in_ECX + 4),0xa448);
    *(undefined1 *)(in_ECX + 0x90) = 0;
  }
  return;
}



// 0043f210  CToast::vf02

void CToast::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  DAT_011e52ec = in_ECX;
  FUN_00410280(in_ECX);
  FUN_00427b20(L"txt_help",in_ECX + 0x60);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"PopIn",(undefined4 *)(in_ECX + 0x70));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndPopIn",(undefined4 *)(in_ECX + 0x74));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"PopOut",in_ECX + 0x78);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndPopOut",in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 100) = 0;
  fVar2 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0x68) = (double)fVar2;
  uVar1 = *(undefined4 *)(in_ECX + 0x70);
  *(undefined1 *)(in_ECX + 0x80) = 1;
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,*(undefined4 *)(in_ECX + 0x74),0,1);
  FUN_004277e0();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043f2d0  FUN_0043f2d0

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



// 0043f380  FUN_0043f380

void FUN_0043f380(int *param_1)

{
  int iVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    iVar4 = 0;
    sVar3 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    if (0 < (int)(sVar3 - 1)) {
      do {
        iVar1 = *param_1 + iVar4 * 2;
        if ((*(short *)(*param_1 + iVar4 * 2) == 0x25) && (*(short *)(iVar1 + 2) == 0x31)) {
          *(undefined2 *)(iVar1 + 2) = 0x73;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(sVar3 - 1));
    }
  }
  return;
}



// 0043f3e0  CAsserts::vf14

void CAsserts::vf14(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    FUN_00b8551d(*(undefined4 *)(in_ECX + 4),0xa448);
    *(undefined1 *)(in_ECX + 0x90) = 0;
  }
  FUN_00410290(0);
  return;
}



// 0043f410  FUN_0043f410

bool FUN_0043f410(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  undefined4 uVar5;
  int in_ECX;
  wchar_t *pwVar6;
  bool bVar7;
  LONG *lpAddend;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  wchar_t *local_38 [4];
  undefined2 *local_28;
  undefined2 *local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined2 *local_18;
  undefined2 *local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bdd0;
  local_c = ExceptionList;
  ExceptionList = local_38 + 0xb;
  iVar2 = *(int *)(in_ECX + 0x54);
  bVar7 = false;
  if (iVar2 == 0x2d) {
    local_40 = 0;
    local_44 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_44);
    FUN_00b813d2(iVar3,param_2,&local_40);
    local_38[1] = L"Tienes que iniciar sesión en LIVE para conseguir logros.";
    local_10 = L"Tienes que iniciar sesión en LIVE para conseguir logros.";
    local_38[0] = L"You must be signed in to LIVE to earn achievements";
    local_38[2] = L"Vous devez être identifié dans LIVE pour accomplir des exploits";
    local_38[3] = L"Sie müssen bei LIVE angemeldet sein, um Erfolge verbuchen zu können.";
    local_28 = (undefined2 *)&DAT_00f14608;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f145c4;
    local_1c = (undefined2 *)&DAT_00f14580;
    local_18 = (undefined2 *)&DAT_00f14558;
    local_14 = (undefined2 *)&DAT_00f14534;
    iVar2 = FUN_00b81a47(local_44,local_38[DAT_01268cf8]);
    ExceptionList = local_c;
    return iVar2 == 0;
  }
  if (iVar2 == 0x41) {
    local_40 = 0;
    local_44 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_44);
    FUN_00b813d2(iVar3,param_2,&local_40);
    local_38[1] = 
    L"Se requiere un perfil para jugar en interconexión. Pulsa el Botón Guía en el mando para crear un perfil."
    ;
    local_10 = 
    L"Se requiere un perfil para jugar en interconexión. Pulsa el Botón Guía en el mando para crear un perfil."
    ;
    local_38[0] = 
    L"A profile is required to play System Link.  Press the Guide Button on the controller to create a new profile."
    ;
    local_38[2] = 
    L"Un profil est requis pour participer à System Link. Appuyez sur la touche Guide de la manette pour créer un nouveau profil."
    ;
    local_38[3] = 
    L"Zum Spielen über System Link wird ein Profil benötigt. Drücken Sie die Guide-Taste auf dem Controller, um ein neues Profil zu erstellen."
    ;
    local_28 = (undefined2 *)&DAT_00f14078;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f13fe8;
    local_1c = (undefined2 *)&DAT_00f13f68;
    local_18 = (undefined2 *)&DAT_00f13f18;
    local_14 = (undefined2 *)&DAT_00f13ec0;
    iVar2 = FUN_00b81a47(local_44,local_38[DAT_01268cf8]);
    ExceptionList = local_c;
    return iVar2 == 0;
  }
  if (iVar2 == 0x40) {
    local_3c = 0;
    local_40 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_40);
    FUN_00b813d2(iVar3,param_2,&local_3c);
    local_38[0] = L"";
    local_38[1] = L"";
    local_38[2] = L"";
    local_38[3] = L"";
    local_28 = &DAT_00f0d35c;
    local_24 = &DAT_00f0d35c;
    local_20 = &DAT_00f0d35c;
    local_1c = &DAT_00f0d35c;
    local_18 = &DAT_00f0d35c;
    local_14 = &DAT_00f0d35c;
    local_10 = L"";
    FUN_00467320(local_38[DAT_01268cf8]);
    local_4 = 0;
    FUN_0043f380(&local_4c);
    param_1 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00412400(&param_1,local_4c,*(undefined4 *)(in_ECX + 0x5c));
    iVar2 = param_1;
    iVar3 = FUN_00b81a47(local_40,param_1);
    param_1 = CONCAT31(param_1._1_3_,iVar3 == 0);
    if (iVar2 != 0) {
      lpAddend = (LONG *)(iVar2 + -4);
      LVar4 = InterlockedDecrement(lpAddend);
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
    if (local_4c != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_4c + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_4c + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return (bool)(char)param_1;
  }
  if (iVar2 == 0x3f) {
    local_3c = 0;
    local_40 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_40);
    FUN_00b813d2(iVar3,param_2,&local_3c);
    local_38[1] = L"Tienes que iniciar sesión en LIVE para continuar.";
    local_10 = L"Tienes que iniciar sesión en LIVE para continuar.";
    local_38[0] = L"You must be signed in to LIVE in order to continue";
    local_38[2] = L"Vous devez être identifié dans LIVE pour continuer";
    local_38[3] = L"Um fortfahren zu können, müssen Sie bei LIVE angemeldet sein.";
    local_28 = (undefined2 *)&DAT_00f13ca0;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f13c64;
    local_1c = (undefined2 *)&DAT_00f13c2c;
    local_18 = (undefined2 *)&DAT_00f13c08;
    local_14 = (undefined2 *)&DAT_00f13be8;
    pwVar6 = local_38[DAT_01268cf8];
  }
  else {
    if (iVar2 == 0x3c) {
      local_3c = 0;
      local_40 = 0;
      FUN_00b813d2(param_1,L"text_help",&local_40);
      FUN_00b813d2(iVar3,param_2,&local_3c);
      local_38[1] = 
      L"Tu grupo fue dividido para unirse a este juego. El grupo se reunificará en la primera oportunidad."
      ;
      local_10 = 
      L"Tu grupo fue dividido para unirse a este juego. El grupo se reunificará en la primera oportunidad."
      ;
      local_38[0] = 
      L"Your party was split in order to join this game.  Your party should be reunited at the first opportunity."
      ;
      local_38[2] = 
      L"Votre groupe a été divisé afin de pouvoir rejoindre cette partie. Il sera réuni à la première occasion."
      ;
      local_38[3] = 
      L"Ihre Gruppe wurde getrennt, um an diesem Spiel teilnehmen zu können. Sie wird bei der nächsten Gelegenheit wieder zusammengeführt."
      ;
      local_28 = (undefined2 *)&DAT_00f13780;
      local_24 = &DAT_00f0d35c;
      local_20 = (undefined2 *)&DAT_00f13730;
      local_1c = (undefined2 *)&DAT_00f136c0;
      local_18 = (undefined2 *)&DAT_00f13680;
      local_14 = (undefined2 *)&DAT_00f13640;
      iVar2 = FUN_00b81a47(local_40,local_38[DAT_01268cf8]);
      ExceptionList = local_c;
      return iVar2 == 0;
    }
    if (iVar2 == 0x3d) {
      local_3c = 0;
      local_40 = 0;
      FUN_00b813d2(param_1,L"text_help",&local_40);
      FUN_00b813d2(iVar3,param_2,&local_3c);
      local_38[1] = L"Tu grupo se ha reunificado.";
      local_10 = L"Tu grupo se ha reunificado.";
      local_38[0] = L"Your party was reunited.";
      local_38[2] = L"Votre groupe a été réuni.";
      local_38[3] = L"Ihre Gruppe wurde wieder vereint.";
      local_28 = (undefined2 *)&DAT_00f13514;
      local_24 = &DAT_00f0d35c;
      local_20 = (undefined2 *)&DAT_00f134f8;
      local_1c = (undefined2 *)&DAT_00f134dc;
      local_18 = (undefined2 *)&DAT_00f134c4;
      local_14 = (undefined2 *)&DAT_00f134ac;
      iVar2 = FUN_00b81a47(local_40,local_38[DAT_01268cf8]);
      ExceptionList = local_c;
      return iVar2 == 0;
    }
    if (iVar2 != 0x3e) {
      if (param_1 != 0) {
        param_1 = CONCAT31(param_1._1_3_,(&DAT_010efc18)[iVar2 * 0x14]);
        local_48 = 0;
        local_44 = 0;
        FUN_00b813d2(iVar3,L"text_help",&local_44);
        if ((char)param_1 == '\0') {
          FUN_00b813d2(iVar3,param_2,&local_48);
        }
        cVar1 = (char)param_1;
        if ((local_44 != 0) && ((cVar1 != '\0' || (local_48 != 0)))) {
          param_1 = 0;
          local_4 = 2;
          if (cVar1 == '\0') {
            cVar1 = FUN_00466dc0();
            if (cVar1 == '\0') {
              uVar5 = FUN_00b81a6f(local_48);
              FUN_00467320(uVar5);
              local_4 = CONCAT31(local_4._1_3_,3);
              FUN_0043f380(&param_2);
              FUN_00412400(&param_1,param_2,*(undefined4 *)(in_ECX + 0x5c));
              thunk_FUN_004020f0();
            }
            else {
              uVar5 = FUN_00b81a6f(local_48);
              std::bad_alloc::ctor_dtor(uVar5);
            }
          }
          else {
            uVar5 = FUN_0043f2d0(*(undefined4 *)(in_ECX + 0x54));
            std::bad_alloc::ctor_dtor(uVar5);
          }
          if (param_1 != 0) {
            iVar2 = FUN_00b81a47(local_44,param_1);
            if (iVar2 == 0) {
              bVar7 = true;
            }
          }
          thunk_FUN_004020f0();
          ExceptionList = local_c;
          return bVar7;
        }
      }
      ExceptionList = local_c;
      return false;
    }
    local_3c = 0;
    local_40 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_40);
    FUN_00b813d2(iVar3,param_2,&local_3c);
    local_38[1] = 
    L"Para mantener el juego equilibrado, tu grupo fue dividido. El grupo se reunificará en la primera oportunidad."
    ;
    local_10 = 
    L"Para mantener el juego equilibrado, tu grupo fue dividido. El grupo se reunificará en la primera oportunidad."
    ;
    local_38[0] = 
    L"In order to maintain match balance, your party was split.  Your party should be reunited at the first opportunity."
    ;
    local_38[2] = 
    L"Afin de maintenir l’équilibre de cette manche, votre groupe a été divisé. Il sera réuni à la première occasion."
    ;
    local_38[3] = 
    L"Um die Balance zu wahren, musste die Gruppe geteilt werden. Sie wird bei der nächsten Gelegenheit wieder zusammengeführt."
    ;
    local_28 = (undefined2 *)&DAT_00f13020;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f12fc8;
    local_1c = (undefined2 *)&DAT_00f12f58;
    local_18 = (undefined2 *)&DAT_00f12f20;
    local_14 = (undefined2 *)&DAT_00f12ed8;
    pwVar6 = local_38[DAT_01268cf8];
  }
  local_24 = &DAT_00f0d35c;
  iVar2 = FUN_00b81a47(local_40,pwVar6);
  ExceptionList = local_c;
  return iVar2 == 0;
}



// 0043faf0  CAsserts::ctor_dtor

void CAsserts::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DAT_011e52e8 = 0;
  if (*(char *)(in_ECX + 0x24) != '\0') {
    FUN_00b8551d(in_ECX[1],0xa448);
    *(undefined1 *)(in_ECX + 0x24) = 0;
  }
  if (in_ECX[0x17] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x17] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x17] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0043fb50  CAsserts::vf12

void CAsserts::vf12(void)

{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  float local_18;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bdf8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x88) != '\0') {
    switch(*(undefined4 *)(in_ECX + 0x8c)) {
    case 1:
      FUN_00420630(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      break;
    case 2:
      FUN_00420ff0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      break;
    case 3:
      FUN_00420e50(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      break;
    case 4:
      FUN_004214d0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1,
                   DAT_01106d90 ^ (uint)(local_1c + -0x28));
      break;
    default:
      FUN_00427780(0xff);
    }
  }
  if (*(char *)(in_ECX + 0x89) == '\0') goto LAB_0043fdfa;
  puVar1 = (&PTR_DAT_010efc0c)[*(int *)(in_ECX + 0x54) * 5];
  local_34 = 0;
  switch(*(undefined4 *)(&DAT_010efc10 + *(int *)(in_ECX + 0x54) * 0x14)) {
  case 2:
  case 7:
    uVar4 = *(undefined4 *)(in_ECX + 100);
    break;
  case 3:
  case 4:
  case 5:
  case 8:
    uVar4 = *(undefined4 *)(in_ECX + 0x68);
    break;
  default:
    goto LAB_0043fc47;
  }
  FUN_00b82e9b(uVar4,&local_34);
LAB_0043fc47:
  cVar3 = FUN_0043f410(local_34,puVar1);
  if ((cVar3 != '\0') && (*(undefined1 *)(in_ECX + 0x89) = 0, local_34 != 0)) {
    local_38 = 0;
    FUN_00b813d2(local_34,L"text_help",&local_38);
    uVar4 = FUN_00b81a6f(local_38);
    FUN_00467320(uVar4);
    local_4 = 0;
    cVar3 = FUN_00466dc0();
    if (cVar3 == '\0') {
      local_20 = 0;
      FUN_0043ef50(*(undefined4 *)(in_ECX + 0x60),&local_20,&local_24);
      local_24 = 0;
      FUN_0043ef50(local_38,&local_24,&local_28);
      FUN_00b83376(local_38,local_30,local_1c);
      local_28 = (local_10 - local_18) + 8.0;
      if (local_28 < 200.0) {
        local_28 = 200.0;
      }
      local_2c = local_28 + 100.0;
      if (300.0 <= local_2c) {
        if (500.0 < local_2c) {
          local_2c = 500.0;
        }
      }
      else {
        local_2c = 300.0;
      }
      FUN_00b83298(local_38,local_24,local_28);
      FUN_00b83298(*(undefined4 *)(in_ECX + 0x60),local_20,local_2c);
    }
    local_4 = 0xffffffff;
    if ((local_30 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_30 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_30 + -4,DAT_011e86d8);
    }
  }
LAB_0043fdfa:
  iVar2 = *(int *)(in_ECX + 0x54);
  if (((iVar2 == 10) || (iVar2 == 0x31)) && (DAT_011b640b != '\0')) {
    *(undefined1 *)(in_ECX + 0x88) = 1;
  }
  if (((*(char *)(in_ECX + 0x88) == '\0') && (iVar2 == 0x38)) && (*(char *)(in_ECX + 0x90) == '\0'))
  {
    FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xa448,15000);
    *(undefined1 *)(in_ECX + 0x90) = 1;
  }
  CSRLogo::vf12();
  ExceptionList = local_c;
  return;
}



// 0043fe90  FUN_0043fe90

/* WARNING: Removing unreachable block (ram,0x0044018c) */
/* WARNING: Removing unreachable block (ram,0x00440196) */

void FUN_0043fe90(int param_1,undefined4 param_2)

{
  LONG *pLVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2be38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  if (param_1 == 0) {
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_4 = 2;
  puVar5 = &DAT_00f148dc;
  if ((char)param_2 == '\0') {
    puVar5 = &DAT_00f148d4;
  }
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(puVar5);
  FUN_00412400(&local_18,L"%s%s",(&PTR_DAT_010efc14)[param_1 * 5],0,uVar4);
  FUN_00412400(&local_14,L"end%s%s",(&PTR_DAT_010efc14)[param_1 * 5],0);
  iVar2 = local_18;
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),local_18,&local_10);
  iVar3 = local_14;
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),local_14,&param_2);
  switch(*(undefined4 *)(&DAT_010efc10 + param_1 * 0x14)) {
  case 2:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x74);
    break;
  case 3:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
    break;
  case 4:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    goto LAB_00440145;
  case 5:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x78);
    break;
  default:
    goto LAB_0044015f;
  case 7:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    goto LAB_0044015f;
  case 8:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
LAB_00440145:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
  }
  FUN_00427ca0(uVar7);
LAB_0044015f:
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),local_10,local_10,param_2,0,1);
  *(undefined1 *)(in_ECX + 0x89) = 1;
  if (iVar3 != 0) {
    pLVar1 = (LONG *)(iVar3 + -4);
    LVar6 = InterlockedDecrement(pLVar1);
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pLVar1,DAT_011e86d8);
    }
  }
  if (iVar2 != 0) {
    pLVar1 = (LONG *)(iVar2 + -4);
    LVar6 = InterlockedDecrement(pLVar1);
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pLVar1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00440220  CToast::vf12

void CToast::vf12(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int *in_ECX;
  float10 fVar4;
  int *local_4;
  
  local_4 = in_ECX;
  if ((char)in_ECX[0x20] != '\0') {
    puVar1 = (&PTR_DAT_010efc0c)[in_ECX[0x15] * 5];
    local_4 = (int *)0x0;
    if (*(int *)(&DAT_010efc10 + in_ECX[0x15] * 0x14) == 1) {
      FUN_00b82e9b(in_ECX[0x18],&local_4);
    }
    cVar3 = FUN_0043f410(local_4,puVar1);
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x20) = 0;
    }
  }
  if (in_ECX[0x19] == 0) {
    fVar4 = (float10)FUN_00671f90();
    if ((float10)6.0 < fVar4 - (float10)*(double *)(in_ECX + 0x1a)) {
      if (DAT_0194352c == 0) {
LAB_004402af:
        bVar2 = false;
      }
      else {
        cVar3 = FUN_00734be0();
        if (cVar3 == '\0') goto LAB_004402af;
        bVar2 = true;
      }
      if (((in_ECX[0x15] != 0x39) || (DAT_0109ac58 < 0)) || (bVar2)) {
        in_ECX[0x19] = 1;
        FUN_00b81691(in_ECX[1],in_ECX[0x1e],in_ECX[0x1e],in_ECX[0x1f],0,1);
        CSRLogo::vf12();
        return;
      }
      goto LAB_00440324;
    }
  }
  if (in_ECX[0x19] == 1) {
    fVar4 = (float10)FUN_00671f90();
    if ((float10)6.0 < fVar4 - (float10)*(double *)(in_ECX + 0x1a)) {
      FUN_00410280(0);
      (**(code **)(*in_ECX + 0x50))();
    }
  }
LAB_00440324:
  CSRLogo::vf12();
  return;
}



// 00440330  CAsserts::vf03

void CAsserts::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 auStack_14 [20];
  
  iVar2 = param_1;
  if ((((param_1 == in_ECX[0x1d]) || (param_1 == in_ECX[0x1b])) || (param_1 == in_ECX[0x1e])) ||
     (param_1 == in_ECX[0x20])) {
    if (in_ECX[0x15] == 0x37) {
      DAT_01942c79 = 1;
    }
    in_ECX[0x21] = 1;
  }
  else if (((param_1 == in_ECX[0x1c]) || (param_1 == in_ECX[0x1f])) || (param_1 == in_ECX[3])) {
    in_ECX[0x21] = 2;
  }
  if (in_ECX[0x21] != 0) {
    FUN_004277d0();
    FUN_0043fe90(in_ECX[0x15],0);
    (**(code **)(*in_ECX + 0x50))();
    FUN_00427780(0xff);
    iVar1 = in_ECX[0x16];
    if (iVar1 != 0) {
      FUN_0043ef20(&param_1,in_ECX[0x21]);
      FUN_00b7adf4(iVar1,auStack_14);
    }
    *(undefined1 *)(in_ECX + 0x22) = 1;
  }
  piVar3 = param_3;
  if ((iVar2 == in_ECX[0x1f]) || (iVar2 == in_ECX[0x1e])) {
    *param_3 = 1;
  }
  else if (*param_3 == 0) goto LAB_00440425;
  if ((char)in_ECX[0x24] != '\0') {
    FUN_00b8551d(in_ECX[1],0xa448);
    *(undefined1 *)(in_ECX + 0x24) = 0;
  }
LAB_00440425:
  CSRLogo::vf03(iVar2,param_2,piVar3);
  return;
}



// 00440440  CAsserts::vf15

void CAsserts::vf15(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  *(undefined1 *)(in_ECX + 0x88) = 0;
  FUN_0043fe90(param_1,1);
  switch(*(undefined4 *)(&DAT_010efc10 + *(int *)(in_ECX + 0x54) * 0x14)) {
  case 2:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x74);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x74);
    return;
  case 3:
  case 4:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x70);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x70);
    return;
  case 5:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x78);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x78);
  }
  return;
}



// 004404c0  FUN_004404c0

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



// 004404e0  w_memset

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



// 00440500  FUN_00440500

void FUN_00440500(undefined4 *param_1,undefined4 param_2)

{
  FUN_004404c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00440530  FUN_00440530

void FUN_00440530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004404c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00440570  FUN_00440570

void FUN_00440570(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00440500(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004405a0  FUN_004405a0

void FUN_004405a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00440530(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 004405e0  FinalLoading::ctor_dtor

void FinalLoading::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00b8173a(in_ECX[0x1f],0xffffffff);
  FUN_00b7bd38(in_ECX[0x1f]);
  DAT_011e54f8 = 0;
  if (in_ECX[0x30] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x30] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x30] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x2f] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x2f] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x2f] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x2e] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x2e] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x2e] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00440690  FinalLoading::vf02

void FinalLoading::vf02(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  wchar_t *pwVar3;
  
  DAT_011e54f8 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
    std::bad_alloc::ctor_dtor(L"my_team_RNA");
    pwVar3 = L"my_enemy_Lineage";
  }
  else {
    std::bad_alloc::ctor_dtor(L"my_team_Lineage");
    pwVar3 = L"my_enemy_RNA";
  }
  std::bad_alloc::ctor_dtor(pwVar3);
  FUN_00b84cee(L"SR_ContextHelp_Tips",&DAT_00f0d35c,in_ECX + 0x7c);
  fVar2 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0xb0) = (double)fVar2;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x90) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x94) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x98) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa8) = 0xffffffff;
  if (DAT_0127905c != 0) {
    cVar1 = FUN_00488ca0(DAT_0195417c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00488ca0(DAT_01954164);
      if (cVar1 == '\0') {
        cVar1 = FUN_00488ca0(DAT_0195414c);
        if (cVar1 == '\0') goto LAB_00440831;
        if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
          pwVar3 = L"Objective_txt_elimination_RNA";
        }
        else {
          pwVar3 = L"Objective_txt_elimination_Lineage";
        }
      }
      else if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
        pwVar3 = L"Objective_txt_extraction_RNA";
      }
      else {
        pwVar3 = L"Objective_txt_extraction_Lineage";
      }
    }
    else if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
      pwVar3 = L"Objective_txt_raid_RNA";
    }
    else {
      pwVar3 = L"Objective_txt_raid_Lineage";
    }
    std::bad_alloc::ctor_dtor(pwVar3);
  }
LAB_00440831:
  *(undefined1 *)(in_ECX + 0x74) = 0;
  thunk_FUN_00402130(L"_goal");
  FUN_00427b20(*(undefined4 *)(in_ECX + 0xb8),in_ECX + 0x58);
  FUN_00427b20(*(undefined4 *)(in_ECX + 0xbc),in_ECX + 0x60);
  FUN_00427b20(*(undefined4 *)(in_ECX + 0xc0),in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x78) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 004408a0  FUN_004408a0

/* WARNING: Removing unreachable block (ram,0x00440d4d) */
/* WARNING: Removing unreachable block (ram,0x00440d5b) */

void FUN_004408a0(void)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int in_ECX;
  int *piVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  bool bVar10;
  float10 fVar11;
  undefined *puVar12;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2be68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  fVar11 = (float10)FUN_00671f90(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
  *(double *)(in_ECX + 0xb0) = (double)fVar11;
  do {
    iVar3 = FUN_00487f60();
    iVar3 = iVar3 % 0x49;
    iVar4 = 0;
    piVar7 = (int *)(in_ECX + 0x84);
    do {
      if (*piVar7 == iVar3) {
        iVar3 = -1;
      }
      if (*piVar7 == -1) {
        *(int *)(in_ECX + 0x84 + iVar4 * 4) = iVar3;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < 10);
  } while (iVar3 == -1);
  FUN_00b813d2(*(undefined4 *)(in_ECX + 0x7c),(&PTR_u_sniperrifle1_010f0148)[iVar3],
               (undefined4 *)(in_ECX + 0x80));
  cVar2 = DAT_01268cf8;
  local_4 = 0;
  uVar5 = FUN_00b81a6f(*(undefined4 *)(in_ECX + 0x80));
  std::bad_alloc::ctor_dtor(uVar5);
  if (cVar2 == '\x06') {
    pwVar6 = (wchar_t *)(&PTR_u_sniperrifle1_010f0148)[iVar3];
    pwVar8 = L"dwarf4";
    pwVar9 = pwVar6;
    do {
      wVar1 = *pwVar9;
      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_0044099d:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004409a2;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar9[1];
      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_0044099d;
      pwVar9 = pwVar9 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_004409a2:
    if (iVar3 == 0) {
      puVar12 = &DAT_00f15130;
    }
    else {
      pwVar8 = L"economy1";
      pwVar9 = pwVar6;
      do {
        wVar1 = *pwVar9;
        bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_004409dd:
          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004409e2;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar9[1];
        bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_004409dd;
        pwVar9 = pwVar9 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_004409e2:
      if (iVar3 == 0) {
        puVar12 = &DAT_00f150a0;
      }
      else {
        pwVar8 = L"enhancedvision2";
        pwVar9 = pwVar6;
        do {
          wVar1 = *pwVar9;
          bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_00440a1d:
            iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00440a22;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar9[1];
          bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_00440a1d;
          pwVar9 = pwVar9 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_00440a22:
        if (iVar3 == 0) {
          puVar12 = &DAT_00f15048;
        }
        else {
          pwVar8 = L"gameplaytips3";
          pwVar9 = pwVar6;
          do {
            wVar1 = *pwVar9;
            bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
            if (wVar1 != *pwVar8) {
LAB_00440a5d:
              iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_00440a62;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar9[1];
            bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
            if (wVar1 != pwVar8[1]) goto LAB_00440a5d;
            pwVar9 = pwVar9 + 2;
            pwVar8 = pwVar8 + 2;
          } while (wVar1 != L'\0');
          iVar3 = 0;
LAB_00440a62:
          if (iVar3 == 0) {
            puVar12 = &DAT_00f14fd0;
          }
          else {
            pwVar8 = L"gametypes1";
            pwVar9 = pwVar6;
            do {
              wVar1 = *pwVar9;
              bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
              if (wVar1 != *pwVar8) {
LAB_00440a9d:
                iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_00440aa2;
              }
              if (wVar1 == L'\0') break;
              wVar1 = pwVar9[1];
              bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
              if (wVar1 != pwVar8[1]) goto LAB_00440a9d;
              pwVar9 = pwVar9 + 2;
              pwVar8 = pwVar8 + 2;
            } while (wVar1 != L'\0');
            iVar3 = 0;
LAB_00440aa2:
            if (iVar3 == 0) {
              puVar12 = &DAT_00f14f48;
            }
            else {
              pwVar8 = L"gametype2";
              pwVar9 = pwVar6;
              do {
                wVar1 = *pwVar9;
                bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                if (wVar1 != *pwVar8) {
LAB_00440add:
                  iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00440ae2;
                }
                if (wVar1 == L'\0') break;
                wVar1 = pwVar9[1];
                bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                if (wVar1 != pwVar8[1]) goto LAB_00440add;
                pwVar9 = pwVar9 + 2;
                pwVar8 = pwVar8 + 2;
              } while (wVar1 != L'\0');
              iVar3 = 0;
LAB_00440ae2:
              if (iVar3 == 0) {
                puVar12 = &DAT_00f14ea8;
              }
              else {
                pwVar8 = L"gametypes3";
                pwVar9 = pwVar6;
                do {
                  wVar1 = *pwVar9;
                  bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                  if (wVar1 != *pwVar8) {
LAB_00440b1d:
                    iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_00440b22;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar9[1];
                  bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                  if (wVar1 != pwVar8[1]) goto LAB_00440b1d;
                  pwVar9 = pwVar9 + 2;
                  pwVar8 = pwVar8 + 2;
                } while (wVar1 != L'\0');
                iVar3 = 0;
LAB_00440b22:
                if (iVar3 == 0) {
                  puVar12 = &DAT_00f14e28;
                }
                else {
                  pwVar8 = L"gust2";
                  pwVar9 = pwVar6;
                  do {
                    wVar1 = *pwVar9;
                    bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                    if (wVar1 != *pwVar8) {
LAB_00440b5d:
                      iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_00440b62;
                    }
                    if (wVar1 == L'\0') break;
                    wVar1 = pwVar9[1];
                    bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                    if (wVar1 != pwVar8[1]) goto LAB_00440b5d;
                    pwVar9 = pwVar9 + 2;
                    pwVar8 = pwVar8 + 2;
                  } while (wVar1 != L'\0');
                  iVar3 = 0;
LAB_00440b62:
                  if (iVar3 == 0) {
                    puVar12 = &DAT_00f14db8;
                  }
                  else {
                    pwVar8 = L"gust3";
                    pwVar9 = pwVar6;
                    do {
                      wVar1 = *pwVar9;
                      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                      if (wVar1 != *pwVar8) {
LAB_00440b9d:
                        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_00440ba2;
                      }
                      if (wVar1 == L'\0') break;
                      wVar1 = pwVar9[1];
                      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                      if (wVar1 != pwVar8[1]) goto LAB_00440b9d;
                      pwVar9 = pwVar9 + 2;
                      pwVar8 = pwVar8 + 2;
                    } while (wVar1 != L'\0');
                    iVar3 = 0;
LAB_00440ba2:
                    if (iVar3 == 0) {
                      puVar12 = &DAT_00f14d60;
                    }
                    else {
                      pwVar8 = L"human1";
                      pwVar9 = pwVar6;
                      do {
                        wVar1 = *pwVar9;
                        bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                        if (wVar1 != *pwVar8) {
LAB_00440bdd:
                          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_00440be2;
                        }
                        if (wVar1 == L'\0') break;
                        wVar1 = pwVar9[1];
                        bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                        if (wVar1 != pwVar8[1]) goto LAB_00440bdd;
                        pwVar9 = pwVar9 + 2;
                        pwVar8 = pwVar8 + 2;
                      } while (wVar1 != L'\0');
                      iVar3 = 0;
LAB_00440be2:
                      if (iVar3 == 0) {
                        puVar12 = &DAT_00f14d08;
                      }
                      else {
                        pwVar8 = L"human2";
                        pwVar9 = pwVar6;
                        do {
                          wVar1 = *pwVar9;
                          bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                          if (wVar1 != *pwVar8) {
LAB_00440c1d:
                            iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_00440c22;
                          }
                          if (wVar1 == L'\0') break;
                          wVar1 = pwVar9[1];
                          bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                          if (wVar1 != pwVar8[1]) goto LAB_00440c1d;
                          pwVar9 = pwVar9 + 2;
                          pwVar8 = pwVar8 + 2;
                        } while (wVar1 != L'\0');
                        iVar3 = 0;
LAB_00440c22:
                        if (iVar3 == 0) {
                          puVar12 = &DAT_00f14ca8;
                        }
                        else {
                          pwVar8 = L"karma2";
                          pwVar9 = pwVar6;
                          do {
                            wVar1 = *pwVar9;
                            bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                            if (wVar1 != *pwVar8) {
LAB_00440c5d:
                              iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_00440c62;
                            }
                            if (wVar1 == L'\0') break;
                            wVar1 = pwVar9[1];
                            bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                            if (wVar1 != pwVar8[1]) goto LAB_00440c5d;
                            pwVar9 = pwVar9 + 2;
                            pwVar8 = pwVar8 + 2;
                          } while (wVar1 != L'\0');
                          iVar3 = 0;
LAB_00440c62:
                          if (iVar3 == 0) {
                            puVar12 = &DAT_00f14c58;
                          }
                          else {
                            pwVar8 = L"quickcasting1";
                            pwVar9 = pwVar6;
                            do {
                              wVar1 = *pwVar9;
                              bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                              if (wVar1 != *pwVar8) {
LAB_00440c9d:
                                iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_00440ca2;
                              }
                              if (wVar1 == L'\0') break;
                              wVar1 = pwVar9[1];
                              bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                              if (wVar1 != pwVar8[1]) goto LAB_00440c9d;
                              pwVar9 = pwVar9 + 2;
                              pwVar8 = pwVar8 + 2;
                            } while (wVar1 != L'\0');
                            iVar3 = 0;
LAB_00440ca2:
                            if (iVar3 == 0) {
                              puVar12 = &DAT_00f14be0;
                            }
                            else {
                              pwVar8 = L"strangle1";
                              pwVar9 = pwVar6;
                              do {
                                wVar1 = *pwVar9;
                                bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                                if (wVar1 != *pwVar8) {
LAB_00440cdd:
                                  iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_00440ce2;
                                }
                                if (wVar1 == L'\0') break;
                                wVar1 = pwVar9[1];
                                bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                                if (wVar1 != pwVar8[1]) goto LAB_00440cdd;
                                pwVar9 = pwVar9 + 2;
                                pwVar8 = pwVar8 + 2;
                              } while (wVar1 != L'\0');
                              iVar3 = 0;
LAB_00440ce2:
                              if (iVar3 == 0) {
                                puVar12 = &DAT_00f14b58;
                              }
                              else {
                                pwVar9 = L"strangle3";
                                do {
                                  wVar1 = *pwVar6;
                                  bVar10 = (ushort)wVar1 < (ushort)*pwVar9;
                                  if (wVar1 != *pwVar9) {
LAB_00440d1a:
                                    iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_00440d1f;
                                  }
                                  if (wVar1 == L'\0') break;
                                  wVar1 = pwVar6[1];
                                  bVar10 = (ushort)wVar1 < (ushort)pwVar9[1];
                                  if (wVar1 != pwVar9[1]) goto LAB_00440d1a;
                                  pwVar6 = pwVar6 + 2;
                                  pwVar9 = pwVar9 + 2;
                                } while (wVar1 != L'\0');
                                iVar3 = 0;
LAB_00440d1f:
                                if (iVar3 != 0) goto LAB_00440d31;
                                puVar12 = &DAT_00f14b00;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    std::bad_alloc::ctor_dtor(puVar12);
  }
LAB_00440d31:
  FUN_004405a0(*(undefined4 *)(in_ECX + 0x58));
  ExceptionList = local_c;
  return;
}



// 00440d90  FinalLoading::vf07

void FinalLoading::vf07(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
  if (5 < *(int *)(in_ECX + 0x78)) {
    iVar2 = FUN_00427b20(DAT_011dcfe4,(undefined4 *)(in_ECX + 0x6c));
    if (iVar2 == 0) {
      FUN_00440570(*(undefined4 *)(in_ECX + 0x6c));
    }
    iVar2 = FUN_00427b20(DAT_011e18b0,(undefined4 *)(in_ECX + 0x70));
    if (iVar2 == 0) {
      FUN_00440570(*(undefined4 *)(in_ECX + 0x70));
    }
    FUN_00440570(*(undefined4 *)(in_ECX + 0x58));
    if (DAT_0127905c != 0) {
      cVar1 = FUN_00488ca0(DAT_0195414c);
      if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x74) == '\0')) {
        *(undefined1 *)(in_ECX + 0x74) = 1;
        FUN_004405a0(*(undefined4 *)(in_ECX + 0x58));
      }
    }
    FUN_00440570(*(undefined4 *)(in_ECX + 0x60));
    FUN_00440570(*(undefined4 *)(in_ECX + 100));
  }
  fVar3 = (float10)FUN_00671f90();
  if ((float10)10.0 < fVar3 - (float10)*(double *)(in_ECX + 0xb0)) {
    FUN_004408a0();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00440f00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f02e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00440f50  FUN_00440f50

void FUN_00440f50(void)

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



// 00440f70  w_memset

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



// 00440f90  FUN_00440f90

void FUN_00440f90(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// 00440fb0  FUN_00440fb0

void FUN_00440fb0(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// 00440fd0  FUN_00440fd0

void FUN_00440fd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441030  FUN_00441030

void FUN_00441030(undefined4 *param_1)

{
  FUN_00440f50();
  w_memset();
  *param_1 = 0;
  return;
}



// 00441060  FUN_00441060

void FUN_00441060(undefined4 *param_1)

{
  FUN_00440f50();
  w_memset();
  *param_1 = 0;
  return;
}



// 00441090  FUN_00441090

void FUN_00441090(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// 004410b0  FUN_004410b0

void FUN_004410b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004410e0  FUN_004410e0

void FUN_004410e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441110  FUN_00441110

void FUN_00441110(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441140  FUN_00441140

void FUN_00441140(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// 00441160  FUN_00441160

void FUN_00441160(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441190  FUN_00441190

void FUN_00441190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 004411e0  FUN_004411e0

void FUN_004411e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00441220  FUN_00441220

uint FUN_00441220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  FUN_00441030(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// 00441260  FUN_00441260

void FUN_00441260(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00441060(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 004412a0  FUN_004412a0

int FUN_004412a0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_00440f90(&local_1c);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// 00441300  FUN_00441300

undefined4 FUN_00441300(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00440fb0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00441330  FUN_00441330

void FUN_00441330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00440fd0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00441360  FUN_00441360

void FUN_00441360(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00440f50();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// 00441380  FUN_00441380

undefined4 FUN_00441380(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00441090(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 004413c0  FUN_004413c0

void FUN_004413c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004410b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004413f0  FUN_004413f0

undefined4 FUN_004413f0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004410e0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00441420  FUN_00441420

int FUN_00441420(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00441110(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00441460  FUN_00441460

int FUN_00441460(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00441110(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004414a0  FUN_004414a0

undefined4 FUN_004414a0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00441140(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 004414e0  FUN_004414e0

void FUN_004414e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00441160(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00441510  FUN_00441510

void FUN_00441510(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_004411e0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00441550  FUN_00441550

undefined4 FUN_00441550(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00441190(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 00441590  FUN_00441590

undefined4 FUN_00441590(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004414a0();
  iVar2 = FUN_00441460();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 004415d0  FUN_004415d0

int FUN_004415d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004413c0();
  if ((iVar1 < 0) || (iVar2 = FUN_00441590(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_004414e0();
  return iVar1;
}



// 00441650  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar1;
  in_ECX[0x13] = puVar1[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar1 = in_ECX;
  while( true ) {
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar1 = *param_1;
  }
  *in_ECX = Adept::PlayerIdentifier::vftable;
  return;
}



// 004416a0  CStats::vf02

undefined4 CStats::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [20];
  undefined *local_2c [4];
  undefined *local_1c;
  undefined2 *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined *local_4;
  
  DAT_011e5708 = in_ECX;
  *(undefined1 *)(in_ECX + 0x24) = 1;
  *(undefined1 *)(in_ECX + 0x15a2) = 0;
  FUN_00423690(DAT_011e5708,1,0);
  FUN_00427b20(L"Spinner_StatDetails",(undefined4 *)(in_ECX + 0x15a8));
  FUN_00427b20(L"Column_Headers_Count",in_ECX + 0x15ac);
  FUN_00427b20(L"Column_Headers_Money",in_ECX + 0x15b0);
  FUN_00427b20(L"text_GameTimer",in_ECX + 0x15b8);
  FUN_00427b20(L"text_GameScore",in_ECX + 0x15c0);
  FUN_00427b20(L"message_log",in_ECX + 0x15c8);
  FUN_00427b20(L"UploadingTextGroup",in_ECX + 0x15d0);
  puVar1 = (undefined4 *)(in_ECX + 0x15d4);
  FUN_00427b20(L"UploadingText",puVar1);
  puVar2 = (undefined4 *)(in_ECX + 0x15bc);
  FUN_00427b20(L"text_GameType",puVar2);
  FUN_00427b20(L"TeamsList",in_ECX + 0x15c4);
  FUN_00427b20(L"XboxBackButton",in_ECX + 0x15b4);
  FUN_00427b20(L"XboxLTButton",in_ECX + 0x15d8);
  FUN_00427b20(L"XboxRTButton",in_ECX + 0x15dc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x15a8);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0x15a0) = 0;
  FUN_00441330(*(undefined4 *)(in_ECX + 0x15b4));
  FUN_00441330(*(undefined4 *)(in_ECX + 0x15c0));
  FUN_00b83298(*puVar2,0x433e0000,0x420c0000);
  local_4c = 0x43d80000;
  local_48 = 0x42980000;
  local_44 = 0;
  FUN_00b81239(*puVar2,&local_4c);
  FUN_00441330(*(undefined4 *)(in_ECX + 0x15c8));
  if (DAT_011b63e8 == '\0') {
    FUN_00441330(*(undefined4 *)(in_ECX + 0x15d0));
  }
  FUN_00441330(*(undefined4 *)(in_ECX + 0x15ac));
  FUN_00441330(*(undefined4 *)(in_ECX + 0x15b0));
  uVar3 = CXUIBaseScene::vf02(param_1,param_2);
  uVar4 = (uint)DAT_01268cf8;
  local_2c[0] = &DAT_00f15bb0;
  local_2c[1] = &DAT_00f15c78;
  local_2c[2] = &DAT_00f15ad8;
  local_2c[3] = &DAT_00f159e0;
  local_1c = &DAT_00f158f0;
  local_18 = &DAT_00f0d35c;
  local_14 = &DAT_00f15888;
  local_10 = &DAT_00f15808;
  local_c = &DAT_00f157c0;
  local_8 = &DAT_00f15780;
  local_4 = &DAT_00f15c78;
  param_2 = 0;
  FUN_00b85c4f(local_40);
  FUN_00b75693(*puVar1,L"TextStyle",&param_2);
  FUN_00b85d1c(local_40,0x1000);
  FUN_00b77cf1(*puVar1,param_2,0,local_40);
  FUN_00b81a47(*puVar1,local_2c[uVar4]);
  thunk_FUN_00b85cb4(local_40);
  FUN_00427b20(L"XboxToggleCashEarned",in_ECX + 0x18);
  return uVar3;
}



// 00441980  CStats::vf0D

void CStats::vf0D(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
  puVar1 = (&PTR_u_summary_010f0288)[iVar2];
  FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
  FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
  FUN_004415d0();
  CSRLogo::vf0D(param_1,param_2);
  return;
}



// 004419e0  CStats::vf0C

undefined4 CStats::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(char *)(in_ECX + 0x15a4) != '\0') {
      FUN_00712a80();
    }
    *param_2 = 1;
  }
  else if (*param_2 == 0) {
    uVar1 = CSRNullScreen::vf0C();
    return uVar1;
  }
  return 0;
}



// 00441a20  FUN_00441a20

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



// 00441b80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  *in_ECX = CStatsList::vftable;
  in_ECX[2] = 0;
  iVar1 = FUN_004665d0(0x1a700,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f02e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = iVar1;
  return;
}



// 00441bf0  CStatsList::vf01

undefined4 CStatsList::vf01(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*in_ECX + 8))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7df) {
    uVar3 = (**(code **)(*in_ECX + 0x10))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e1) {
    uVar3 = (**(code **)(*in_ECX + 0x14))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar3 = (**(code **)(*in_ECX + 0x18))(*(int **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 1)) {
    uVar3 = (**(code **)(*in_ECX + 0xc))(piVar2[1],piVar2[3],param_1 + 8);
    return uVar3;
  }
  return 0;
}



// 00441c90  CStatsList::ctor_dtor

void CStatsList::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[3],DAT_011e86d8);
}



// 00441cb0  FUN_00441cb0

void FUN_00441cb0(void)

{
  undefined2 *puVar1;
  int in_ECX;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar4 = 0;
  do {
    puVar1 = (undefined2 *)(*(int *)(in_ECX + 0xc) + iVar4);
    iVar3 = 0xc;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x104;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x1a70;
    puVar1[0xc30] = 0;
    *(undefined4 *)(puVar1 + 0xd34) = 0;
    *(undefined4 *)(puVar1 + 0xd36) = 0;
  } while (iVar4 < 0x1a700);
  return;
}



// 00441d10  CStatsList::vf02

void CStatsList::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e570c = in_ECX;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 00441d20  CStatsList::vf05

undefined4 CStatsList::vf05(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) != 0) && (iVar2 = param_1[1], iVar2 < 0xc)) {
    if (DAT_011e5708 != 0) {
      if (*(char *)(DAT_011e5708 + 0x15a0) == '\0') {
        param_1[4] = 0;
        *param_2 = 1;
        return 0;
      }
      iVar1 = *param_1 * 0x150 + 0xa0 + DAT_011e5708;
      if (iVar2 == 2) {
        if (*(char *)(iVar1 + 0xb1) == '\0') {
          param_1[4] = -(uint)(*(char *)(iVar1 + 0xb0) != '\0') & 0xf0e378;
          *param_2 = 1;
          return 0;
        }
        param_1[4] = (int)L"images\\icon_speaker.png";
        *param_2 = 1;
        return 0;
      }
      if (iVar2 == 1) {
        switch(*(undefined4 *)(iVar1 + 0xa8)) {
        case 0:
          param_1[4] = (int)L"images\\icon_race_notready.png";
          *param_2 = 1;
          return 0;
        case 1:
          goto switchD_00441dd5_caseD_1;
        case 2:
          if (*(int *)(iVar1 + 0xac) == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_dwarf.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_dwarf.png";
          *param_2 = 1;
          return 0;
        case 3:
          if (*(int *)(iVar1 + 0xac) == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_elf.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_elf.png";
          *param_2 = 1;
          return 0;
        case 4:
          if (*(int *)(iVar1 + 0xac) == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_troll.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_troll.png";
          *param_2 = 1;
          return 0;
        default:
          param_1[4] = 0xf15f00;
          *param_2 = 1;
          return 0;
        }
      }
    }
    param_1[4] = 0;
    *param_2 = 1;
  }
  return 0;
switchD_00441dd5_caseD_1:
  if (*(int *)(iVar1 + 0xac) == 0) {
    param_1[4] = (int)L"images\\icon_race_rna_human.png";
    *param_2 = 1;
    return 0;
  }
  param_1[4] = (int)L"images\\icon_race_lineage_human.png";
  *param_2 = 1;
  return 0;
}



// 00441f10  CStats::vf15

void CStats::vf15(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 2;
  return;
}



// 00441f20  CStats::vf16

void CStats::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 3;
  return;
}



// 00441f30  FUN_00441f30

undefined4 FUN_00441f30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00442090  FUN_00442090

int FUN_00442090(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  while ((uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff,
         (&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + iVar2 * 4) ||
         ((&DAT_011e8cf0)[uVar1 * 2] == 0))) {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return 0;
    }
  }
  return (&DAT_011e8cf0)[uVar1 * 2];
}



// 004420f0  CStats::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CStats::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  bool bVar5;
  undefined4 local_4;
  
  local_4 = 1;
  if (param_1 == *(int *)(in_ECX + 0x18)) {
    bVar5 = *(char *)(in_ECX + 0x15a1) == '\0';
    *(bool *)(in_ECX + 0x15a1) = bVar5;
    if (bVar5) {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15ac));
      uVar4 = *(undefined4 *)(in_ECX + 0x15b0);
    }
    else {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15ac));
      uVar4 = *(undefined4 *)(in_ECX + 0x15b0);
    }
    FUN_00441330(uVar4);
    iVar2 = FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
    puVar1 = (&PTR_u_summary_010f0288)[iVar2];
    iVar2 = FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
    if (iVar2 != 0) {
      FUN_00b80b87(*(undefined4 *)(in_ECX + 0x15ac));
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
    }
    iVar2 = FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
    if (iVar2 != 0) {
      FUN_00b80b87(*(undefined4 *)(in_ECX + 0x15b0));
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
    }
    *param_3 = 1;
  }
  if ((param_1 == *(int *)(in_ECX + 0xc)) || (param_1 == *(int *)(in_ECX + 0x15b4))) {
    if (*(char *)(in_ECX + 0x15a3) != '\0') {
      *(undefined1 *)(in_ECX + 0x15a4) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),3);
    }
    *param_3 = 1;
    local_4 = 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x15c4)) {
    iVar2 = FUN_00441380(param_1);
    iVar2 = iVar2 * 0x150 + in_ECX;
    if (*(char *)(iVar2 + 0x140) == '\0') {
      if (iVar2 == -0xf0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar2 + 0x138);
      }
      _DAT_010f03b8 = *puVar3;
      _DAT_010f03bc = puVar3[1];
      DAT_010f0374 = 0;
      FUN_0042aac0(*(undefined4 *)(in_ECX + 0x2c),4,1);
    }
    *param_3 = 1;
  }
  else {
    if ((param_1 == *(int *)(in_ECX + 0x15d8)) || (param_1 == *(int *)(in_ECX + 0x15dc))) {
      FUN_00441420(*(undefined4 *)(in_ECX + 0x15a8));
      FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
      FUN_004415d0();
    }
    if (*param_3 == 0) {
      uVar4 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar4;
    }
  }
  return local_4;
}



// 00442310  FUN_00442310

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
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined1 *)(in_ECX + 0x148) = *(undefined1 *)(param_1 + 0x148);
  *(undefined1 *)(in_ECX + 0x149) = *(undefined1 *)(param_1 + 0x149);
  *(undefined1 *)(in_ECX + 0x14a) = *(undefined1 *)(param_1 + 0x14a);
  *(undefined1 *)(in_ECX + 0x14b) = *(undefined1 *)(param_1 + 0x14b);
  *(undefined1 *)(in_ECX + 0x14c) = *(undefined1 *)(param_1 + 0x14c);
  return;
}



// 004426d0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar3;
  uVar1 = puVar3[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  in_ECX[0x13] = uVar1;
  puVar3 = param_1;
  puVar4 = in_ECX;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  *in_ECX = Adept::PlayerIdentifier::vftable;
  if (param_1 == (undefined4 *)0xffffffb0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x26;
  }
  in_ECX[0x26] = *puVar3;
  in_ECX[0x27] = puVar3[1];
  in_ECX[0x14] = vftable;
  puVar3 = param_1 + 0x15;
  puVar4 = in_ECX + 0x15;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x14] = UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x28) = *(undefined1 *)(param_1 + 0x28);
  iVar2 = param_1[0x29];
  in_ECX[0x29] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  *(undefined1 *)(in_ECX + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)((int)in_ECX + 0xb1) = *(undefined1 *)((int)param_1 + 0xb1);
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = param_1[0x37];
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3a] = param_1[0x3a];
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  in_ECX[0x3e] = param_1[0x3e];
  in_ECX[0x3f] = param_1[0x3f];
  in_ECX[0x40] = param_1[0x40];
  in_ECX[0x41] = param_1[0x41];
  in_ECX[0x42] = param_1[0x42];
  in_ECX[0x43] = param_1[0x43];
  in_ECX[0x44] = param_1[0x44];
  in_ECX[0x45] = param_1[0x45];
  in_ECX[0x46] = param_1[0x46];
  in_ECX[0x47] = param_1[0x47];
  in_ECX[0x48] = param_1[0x48];
  in_ECX[0x49] = param_1[0x49];
  in_ECX[0x4a] = param_1[0x4a];
  in_ECX[0x4b] = param_1[0x4b];
  in_ECX[0x4c] = param_1[0x4c];
  in_ECX[0x4d] = param_1[0x4d];
  in_ECX[0x4e] = param_1[0x4e];
  in_ECX[0x4f] = param_1[0x4f];
  in_ECX[0x50] = param_1[0x50];
  in_ECX[0x51] = param_1[0x51];
  *(undefined1 *)(in_ECX + 0x52) = *(undefined1 *)(param_1 + 0x52);
  *(undefined1 *)((int)in_ECX + 0x149) = *(undefined1 *)((int)param_1 + 0x149);
  *(undefined1 *)((int)in_ECX + 0x14a) = *(undefined1 *)((int)param_1 + 0x14a);
  *(undefined1 *)((int)in_ECX + 0x14b) = *(undefined1 *)((int)param_1 + 0x14b);
  *(undefined1 *)(in_ECX + 0x53) = *(undefined1 *)(param_1 + 0x53);
  return;
}



// 004429a0  FUN_004429a0

void FUN_004429a0(wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int in_ECX;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  bool bVar11;
  undefined4 local_30;
  float local_2c;
  int local_28;
  wchar_t *local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pwVar8 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2be98;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_20 + -0x20);
  if (0xf < *(int *)(DAT_011e570c + 8)) {
    return;
  }
  local_30 = 0;
  if (DAT_0127905c != 0) {
    local_30 = *(undefined4 *)(DAT_0127905c + 200);
  }
  fVar2 = *(float *)(DAT_011e570c + 8);
  ExceptionList = &local_c;
  *(int *)(DAT_011e570c + 8) = (int)fVar2 + 1;
  local_2c = fVar2;
  FUN_00442310();
  if (pwVar8 == (wchar_t *)0x0) {
    iVar7 = param_2;
    goto LAB_004432a7;
  }
  param_1 = (wchar_t *)0x0;
  pwVar9 = (wchar_t *)((int)fVar2 * 0x1a70 + *(int *)(DAT_011e570c + 0xc));
  local_4 = 0;
  wcscpy_s(pwVar9,0x104,*(wchar_t **)(pwVar8 + 0x52));
  uVar4 = FUN_00441380(*(undefined4 *)(in_ECX + 0x15a8));
  switch(uVar4) {
  case 0:
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5a),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x7a));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x80));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x9c));
    w_wcscpy_s(pwVar9 + 0x410);
    iVar7 = *(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68);
    goto LAB_00442b1c;
  case 1:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FUN_00412400(&param_1,&DAT_00f1614c,
                   *(int *)(pwVar8 + 0x78) + *(int *)(pwVar8 + 0x5c) + *(int *)(pwVar8 + 0x5e),uVar3
                  );
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5c));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5e));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x78);
LAB_00442bd9:
      pwVar10 = pwVar9 + 0x30c;
      FUN_00412400(&param_1,&DAT_00f1614c,uVar4);
    }
    else {
      FUN_00412400(&param_1,&DAT_00f1614c,
                   *(int *)(pwVar8 + 0x78) + *(int *)(pwVar8 + 0x5e) + *(int *)(pwVar8 + 0x5c),uVar3
                  );
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x7a));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00412400(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0x7e));
      FUN_004679f0();
      pwVar10 = pwVar9 + 0x30c;
      w_wcscpy_s(pwVar10,param_1);
      FUN_00412400(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0xa2));
      FUN_004679f0();
    }
LAB_00443219:
    w_wcscpy_s(pwVar10 + 0x104);
    break;
  case 2:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FUN_00412400(&param_1,&DAT_00f1614c,
                   *(int *)(pwVar8 + 0x76) + *(int *)(pwVar8 + 0x72) + *(int *)(pwVar8 + 0x74),uVar3
                  );
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x72));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x76) + *(int *)(pwVar8 + 0x74));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x76);
      goto LAB_00442bd9;
    }
    FUN_00412400(&param_1,&DAT_00f1614c,
                 *(int *)(pwVar8 + 0x74) + *(int *)(pwVar8 + 0x72) + *(int *)(pwVar8 + 0x76),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FUN_00412400(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0x9a));
    FUN_004679f0();
    w_wcscpy_s(pwVar9 + 0x208);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x9c));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x76));
    w_wcscpy_s(pwVar9 + 0x410,param_1);
    break;
  case 3:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FUN_00412400(&param_1,&DAT_00f1614c,
                   *(int *)(pwVar8 + 0x66) + *(int *)(pwVar8 + 0x62) + *(int *)(pwVar8 + 100),uVar3)
      ;
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x62));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 100));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x66);
      goto LAB_00442bd9;
    }
    FUN_00412400(&param_1,&DAT_00f1614c,
                 *(int *)(pwVar8 + 0x66) + *(int *)(pwVar8 + 100) + *(int *)(pwVar8 + 0x62),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x8a));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FUN_00412400(&param_1,L"%.1f",(double)(*(float *)(pwVar8 + 0x8c) / 100.0));
    FUN_004679f0();
    w_wcscpy_s(pwVar9 + 0x30c);
    FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x8e));
    w_wcscpy_s(pwVar9 + 0x410,param_1);
    break;
  case 4:
    if (*(char *)(in_ECX + 0x15a1) != '\0') {
      FUN_00412400(&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x90));
      pwVar10 = pwVar9 + 0x208;
      w_wcscpy_s(pwVar10,param_1);
      FUN_00412400(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0x92));
      FUN_004679f0();
      goto LAB_00443219;
    }
    FUN_00412400(&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x68));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x6a));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    break;
  case 5:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FUN_00412400(&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6e) + *(int *)(pwVar8 + 0x6c),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x6c));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x6e));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,local_30);
    }
    else {
      FUN_00412400(&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6e) + *(int *)(pwVar8 + 0x6c),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x96));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x94));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      FUN_00412400(&param_1,&DAT_00f1614c,local_30);
    }
    w_wcscpy_s(pwVar9 + 0x410);
    iVar7 = *(int *)(pwVar8 + 0xa0);
LAB_00442b1c:
    FUN_00412400(&param_1,&DAT_00f1614c,iVar7);
    w_wcscpy_s(pwVar9 + 0x514,param_1);
    break;
  case 6:
    FUN_00412400(&param_1,L"%d%%",*(undefined4 *)(pwVar8 + 0x82),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x84));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FUN_00488ab0(&param_1,*(undefined4 *)(pwVar8 + 0x86));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
  }
  iVar7 = param_2;
  iVar5 = *(int *)(pwVar8 + 0x54);
  if ((iVar5 < 0) || (5 < iVar5)) {
    iVar5 = 0;
  }
  FUN_00412400(&param_1,L"images\\%s.png",(&PTR_u_icon_race_random_010f02bc)[iVar5 + param_2 * 5],
               uVar3);
  wcscpy_s(pwVar9 + 0xc30,0x104,param_1);
  if ((param_1 != (wchar_t *)0x0) &&
     (LVar6 = InterlockedDecrement((LONG *)(param_1 + -2)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -2,DAT_011e86d8);
  }
LAB_004432a7:
  iVar5 = FUN_004413f0();
  pwVar10 = L"";
  pwVar9 = (wchar_t *)FUN_00441220(iVar5);
  if (iVar5 != 0) {
    local_24 = pwVar9;
    if (pwVar8 != (wchar_t *)0x0) {
      if ((char)pwVar8[0xa6] == '\0') {
        if (*(char *)((int)pwVar8 + 0x149) == '\0') {
          if ((((char)pwVar8[0xa4] == '\0') || (iVar7 != DAT_011b63f4)) &&
             (*(char *)((int)pwVar8 + 0x14b) == '\0')) {
            pwVar10 = L"NotLocalAliveLineage";
            if (iVar7 == 0) {
              pwVar10 = L"NotLocalAliveCorp";
            }
          }
          else if (iVar7 == 0) {
            pwVar10 = L"NotLocalDead";
          }
          else {
            pwVar10 = L"NotLocalDeadLineage";
          }
        }
        else if (((char)pwVar8[0xa4] == '\0') && (*(char *)((int)pwVar8 + 0x14b) == '\0')) {
          if (iVar7 == 0) {
            pwVar10 = L"LocalAliveCorp";
          }
          else {
            pwVar10 = L"LocalAliveLineage";
          }
        }
        else if (iVar7 == 0) {
          pwVar10 = L"LocalDeadCorp";
        }
        else {
          pwVar10 = L"LocalDeadLineage";
        }
      }
      else if (iVar7 == 0) {
        pwVar10 = L"LobbyCorp";
      }
      else {
        pwVar10 = L"LobbyLineage";
      }
      FUN_00b82e9b(iVar5,&param_2);
      if (param_2 != 0) {
        if ((char)pwVar8[0x58] == '\0') {
          iVar7 = FUN_00b813d2(param_2,L"GameInfoSpeaker",&local_2c);
        }
        else {
          iVar7 = FUN_00b813d2(param_2,L"GameInfoSpeaker",&local_2c);
        }
        if (iVar7 == 0) {
          FUN_00441330();
        }
        FUN_00b813d2(param_2,L"GameInfoText1",&param_1);
        FUN_00b813d2(param_2,L"GameInfoText1b",&local_28);
        if ((param_1 != (wchar_t *)0x0) && (local_28 != 0)) {
          FUN_00b830bf(param_1,*(undefined4 *)(pwVar8 + 0x52),local_1c);
          local_2c = 0.0;
          FUN_004412a0(param_1,&local_2c,local_20);
          FUN_00441330();
          FUN_00441330(local_28);
          pwVar9 = local_24;
        }
      }
    }
    if (pwVar9 != (wchar_t *)0x0) {
      pwVar8 = pwVar10;
      do {
        wVar1 = *pwVar9;
        bVar11 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_004434a6:
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_004434ab;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar9[1];
        bVar11 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_004434a6;
        pwVar9 = pwVar9 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_004434ab:
      if (iVar7 == 0) {
        ExceptionList = local_c;
        return;
      }
    }
    FUN_00441260(iVar5,pwVar10);
    FUN_00441360(iVar5);
  }
  ExceptionList = local_c;
  return;
}



// 00443560  FUN_00443560

void FUN_00443560(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined1 local_154 [164];
  int local_b0;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_154;
  Netlib::Moniker::ctor_dtor(param_1);
  FUN_00442310(param_2);
  FUN_00442310(local_154);
  if (local_b0 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_b0 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(local_b0 + -4),DAT_011e86d8);
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_154);
  return;
}



// 004435e0  FUN_004435e0

void FUN_004435e0(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  code *pcVar2;
  void **ppvVar3;
  char cVar4;
  uint uVar5;
  LONG LVar6;
  int in_stack_000000b4;
  code *in_stack_00000160;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar2 = in_stack_00000160;
  puStack_8 = &LAB_00e2bec8;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_3 < param_2) {
    param_2 = (param_2 + -1) / 2;
    iVar1 = param_2 * 0x150 + param_1;
    cVar4 = (*pcVar2)(iVar1,&param_4,uVar5);
    if (cVar4 == '\0') break;
    FUN_00442310(iVar1);
    ppvVar3 = ExceptionList;
  }
  FUN_00442310(&param_4);
  if ((in_stack_000000b4 != 0) &&
     (LVar6 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_stack_000000b4 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 004436d0  FUN_004436d0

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



// 00443860  FUN_00443860

int FUN_00443860(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = param_1 * 0x10;
  iVar1 = *(int *)(iVar2 + 0x68 + in_ECX);
  iVar3 = iVar2 + in_ECX;
  for (iVar2 = *(int *)(iVar2 + 100 + in_ECX); iVar2 != iVar1; iVar2 = iVar2 + 0x150) {
    iVar3 = FUN_004429a0(iVar2,param_1);
  }
  return iVar3;
}



// 004438b0  FUN_004438b0

void FUN_004438b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00443560(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_00443560(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00443560(param_2,param_1);
  }
  return;
}



// 00443910  FUN_00443910

void FUN_00443910(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  code *pcVar1;
  void **ppvVar2;
  char cVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  int in_stack_000000b4;
  code *in_stack_00000160;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar1 = in_stack_00000160;
  puStack_8 = &LAB_00e2bef8;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar5 = param_2;
  while( true ) {
    ExceptionList = ppvVar2;
    iVar6 = iVar5 * 2 + 2;
    if (param_3 <= iVar6) break;
    cVar3 = (*pcVar1)();
    if (cVar3 != '\0') {
      iVar6 = iVar5 * 2 + 1;
    }
    FUN_00442310();
    ppvVar2 = ExceptionList;
    iVar5 = iVar6;
  }
  if (iVar6 == param_3) {
    FUN_00442310();
    iVar5 = param_3 + -1;
  }
  Netlib::Moniker::ctor_dtor(&param_4);
  FUN_004435e0(param_1,iVar5,param_2);
  if ((in_stack_000000b4 != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return;
}



// 00443a60  FUN_00443a60

void FUN_00443a60(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  LONG LVar1;
  int in_stack_000000b4;
  undefined4 in_stack_00000160;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2bf28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00442310();
  Netlib::Moniker::ctor_dtor(&param_4);
  FUN_00443910(param_1,0,(param_2 - param_1) / 0x150);
  if (in_stack_000000b4 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00443b20  FUN_00443b20

void FUN_00443b20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 local_2c;
  int local_28;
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
  puStack_8 = &LAB_00e2bf60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x15a0) != '\0') {
    if (((DAT_0127905c == 0) || (*(char *)(DAT_0127905c + 0x20a) == '\0')) ||
       (iVar1 = FUN_00442090(DAT_01106d90 ^ (int)register0x00000010 - 0x38U), iVar1 == 0)) {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15c0));
      FUN_00b83298(*(undefined4 *)(in_ECX + 0x15bc),0x433e0000,0x420c0000);
      local_18 = 0x43d80000;
      local_14 = 0x42980000;
      local_10 = 0;
      FUN_00b81239(*(undefined4 *)(in_ECX + 0x15bc),&local_18);
    }
    else {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15c0));
      FUN_00b83298(*(undefined4 *)(in_ECX + 0x15bc),0x43ce0000,0x420c0000);
      local_24 = 0x43520000;
      local_20 = 0x42980000;
      local_1c = 0;
      FUN_00b81239(*(undefined4 *)(in_ECX + 0x15bc),&local_24);
      uVar3 = *(undefined4 *)(in_ECX + 0x15bc);
      uVar2 = FUN_004ea990();
      FUN_00b81a47(uVar3,uVar2);
    }
    local_2c = 0;
    local_28 = 0;
    iVar1 = (int)*(float *)(in_ECX + 0x94) % 0x3c;
    local_4 = 1;
    if (-1 < iVar1) {
      FUN_00412400(&local_2c,L"%d:%02d",(int)(*(float *)(in_ECX + 0x94) / 60.0),iVar1);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x15b8),local_2c);
    }
    puVar5 = (undefined4 *)(in_ECX + 0x84);
    uVar3 = FUN_00441550(*(undefined4 *)(in_ECX + 0x15c0));
    std::bad_alloc::ctor_dtor(uVar3);
    FUN_00441cb0();
    iVar1 = *(int *)(in_ECX + 0x90);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      FUN_00443860(iVar1);
      FUN_00488ab0(&local_2c,*(undefined4 *)(in_ECX + 0x84 + *(int *)(in_ECX + 0x90) * 8));
      thunk_FUN_00402130(local_2c);
      iVar1 = 0;
      do {
        if (iVar1 != *(int *)(in_ECX + 0x90)) {
          FUN_00443860(iVar1);
          thunk_FUN_00402130(&DAT_00f16154);
          FUN_00488ab0(&local_2c,*puVar5);
          thunk_FUN_00402130(local_2c);
        }
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar1 < 2);
      FUN_00441510(*(undefined4 *)(in_ECX + 0x15c0));
    }
    if ((local_28 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_28 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_28 + -4,DAT_011e86d8);
    }
    if ((local_2c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_2c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00443e30  FUN_00443e30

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



// 00443ef0  FUN_00443ef0

void FUN_00443ef0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x150;
  iVar2 = iVar1 / 2;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x150 + param_1;
    do {
      iVar3 = iVar3 + -0x150;
      iVar2 = iVar2 + -1;
      Netlib::Moniker::ctor_dtor(iVar3);
      FUN_00443910(param_1,iVar2,iVar1);
    } while (0 < iVar2);
  }
  return;
}



// 00444010  FUN_00444010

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
        if (uStack_4 != uVar6) {
          FUN_00443560(uStack_4,uVar6);
        }
        uVar5 = uVar5 - 0x150;
        FUN_00443560(uVar6,uVar5);
      }
      else {
        FUN_00443560(uVar1,uStack_4);
        uVar1 = uVar1 + 0x150;
      }
    }
  } while( true );
}



// 00444240  FUN_00444240

void FUN_00444240(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    while (iVar2 = iVar1, iVar1 = iVar2 + 0x150, iVar1 != param_2) {
      cVar4 = (*param_3)(iVar1,param_1);
      if (cVar4 == '\0') {
        cVar4 = (*param_3)(iVar1,iVar2);
        iVar3 = iVar2;
        if (cVar4 != '\0') {
          do {
            iVar5 = iVar3;
            cVar4 = (*param_3)(iVar1,iVar5 + -0x150);
            iVar3 = iVar5 + -0x150;
          } while (cVar4 != '\0');
          if ((iVar5 != iVar1) && (iVar1 != iVar2 + 0x2a0)) {
            FUN_004436d0(iVar5,iVar1,iVar2 + 0x2a0,0,0);
          }
        }
      }
      else if ((param_1 != iVar1) && (iVar1 != iVar2 + 0x2a0)) {
        FUN_004436d0(param_1,iVar1,iVar2 + 0x2a0,0,0);
      }
    }
  }
  return;
}



// 00444350  CStats::vf0A

void CStats::vf0A(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x15a8)) {
    iVar2 = FUN_00441380(*(int *)(in_ECX + 0x15a8));
    puVar1 = (&PTR_u_summary_010f0288)[iVar2];
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
  }
  FUN_00443b20();
  if (DAT_011e570c != (int *)0x0) {
    (**(code **)(*DAT_011e570c + 0x1c))();
  }
  CSRLogo::vf0A(param_1,param_2,param_3);
  return;
}



// 004443d0  CStats::vf07

void CStats::vf07(undefined4 param_1,undefined4 param_2)

{
  FUN_00443b20();
  if (DAT_011e570c != (int *)0x0) {
    (**(code **)(*DAT_011e570c + 0x1c))();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00444400  FUN_00444400

void FUN_00444400(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x150;
  if (1 < iVar1) {
    param_2 = param_2 + -0x150;
    if (iVar1 < 2) goto LAB_00444462;
    do {
      Netlib::Moniker::ctor_dtor(param_2);
      FUN_00443a60(param_1,param_2,param_2);
LAB_00444462:
      param_2 = param_2 + -0x150;
    } while (1 < ((0x150 - param_1) + param_2) / 0x150);
  }
  return;
}



// 004444a0  FUN_004444a0

void FUN_004444a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0x150;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0x150) {
            FUN_00443ef0(param_1,param_2,param_4,0,0);
          }
          FUN_00444400(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_00444010(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0x150 < (param_2 - local_4) / 0x150) {
        FUN_004444a0(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_004444a0(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0x150;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_00444240(param_1,param_2,param_4);
  }
  return;
}



// 00444630  FUN_00444630

void FUN_00444630(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 100);
  iVar1 = 2;
  do {
    FUN_004444a0(*piVar2,piVar2[1],(piVar2[1] - *piVar2) / 0x150,&LAB_00441af0);
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 00444680  CStats::vf12

void CStats::vf12(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [76];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [80];
  
  if (DAT_0127905c != 0) {
    FUN_0074b160(in_ECX + 0x58);
    FUN_00444630();
    *(undefined1 *)(in_ECX + 0x15a0) = 1;
    if ((DAT_01953f7c == '\0') && (DAT_0193e588 == 7)) {
      iVar3 = FUN_00680cd0();
      local_a8 = *(undefined4 *)(iVar3 + 0x20);
      local_a4 = *(undefined4 *)(iVar3 + 0x24);
      puVar6 = &local_a8;
      (**(code **)(*DAT_01277b7c + 0x90))(puVar6);
      iVar3 = FUN_00744dc0(puVar6);
      if (DAT_011b63eb == '\0') {
        if (iVar3 != 0) {
          FUN_00441330(*(undefined4 *)(in_ECX + 0x15bc));
          uVar5 = FUN_004ea990();
          FUN_00b81a47(*(undefined4 *)(in_ECX + 0x15bc),uVar5);
        }
      }
      else {
        FUN_00441330(*(undefined4 *)(in_ECX + 0x15bc));
      }
    }
    FUN_00441330(*(undefined4 *)(in_ECX + 0x15c8));
    *(undefined1 *)(in_ECX + 0x15a3) = 0;
    iVar3 = DAT_0127905c;
    if (DAT_0193e588 == 7) {
      if (*(int *)(DAT_0127905c + 0xa8) == 9) {
        *(undefined1 *)(in_ECX + 0x15a3) = 1;
      }
      iVar4 = *(int *)(iVar3 + 0xa8);
      if ((iVar4 == 7) || (iVar4 == 9)) {
        iVar4 = FUN_00680cd0();
        if (*(char *)(iVar4 + 0xc9) == '\0') {
          *(undefined1 *)(in_ECX + 0x15a2) = 0;
        }
        else if (*(int *)(iVar3 + 0xa8) == 9) {
          cVar2 = FUN_0063d190();
          if (cVar2 != '\0') {
            FUN_0068aea0();
          }
        }
        else {
          bVar1 = true;
          iVar3 = 0;
          iVar4 = 0;
          uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_a0);
          cVar2 = FUN_0063d930(uVar5);
          if (cVar2 != '\0') {
            uVar5 = Netlib::UserIdentifier::ctor_dtor(&local_a4);
            iVar3 = FUN_00680ca0(uVar5);
          }
          uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_54);
          cVar2 = FUN_0063d930(uVar5);
          if (cVar2 != '\0') {
            uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_50);
            iVar4 = FUN_00680ca0(uVar5);
          }
          if ((iVar3 != 0) && (iVar4 != 0)) {
            cVar2 = FUN_0042a8e0(iVar3 + 0x148);
            if (cVar2 == '\0') {
              if (DAT_011b63f4 != *(int *)(iVar4 + 0x18c)) {
                *(undefined1 *)(in_ECX + 0x15a4) = 0;
                if (*(char *)(in_ECX + 0x15a2) == '\0') {
                  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x28);
                }
                bVar1 = false;
                *(undefined1 *)(in_ECX + 0x15a2) = 1;
              }
            }
            else {
              bVar1 = true;
            }
            if (((*(int *)(DAT_011b63d8 + 100) != DAT_011e5b28) || (DAT_011e5b28 == 0)) && (bVar1))
            {
              FUN_0042aac0(*(undefined4 *)(in_ECX + 0x2c),4,1);
            }
          }
        }
      }
    }
    iVar3 = FUN_00441300(*(undefined4 *)(in_ECX + 0x15b4));
    if ((bool)*(char *)(in_ECX + 0x15a3) != (iVar3 == 1)) {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15b4));
    }
  }
  return;
}



// 00444930  FUN_00444930

void FUN_00444930(void)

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



// 00444950  w_memset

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



// 00444970  FUN_00444970

void FUN_00444970(undefined4 *param_1,undefined4 param_2)

{
  FUN_00444930();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004449a0  FUN_004449a0

void FUN_004449a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00444930();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004449d0  FUN_004449d0

void FUN_004449d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00444970(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00444a20  CPreLobby::vf03

undefined4 CPreLobby::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == in_ECX[3]) {
    FUN_004277f0();
    std::bad_alloc::ctor_dtor(in_ECX[1],6);
    *param_3 = 1;
  }
  else {
    if (param_1 == in_ECX[0x1e]) {
      FUN_004277f0();
      FUN_00712a80();
    }
    else if (param_1 == in_ECX[0x1f]) {
      FUN_004277f0();
      FUN_004449d0(in_ECX[0x1e]);
      FUN_004449d0(in_ECX[0x1f]);
      FUN_004449d0(in_ECX[0x20]);
      FUN_004449d0(in_ECX[0x21]);
      (**(code **)(*in_ECX + 0x4c))();
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 00444ad0  CPreLobby::vf0C

undefined4 CPreLobby::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    FUN_00712a80();
    FUN_00712a60(1);
    FUN_00712aa0();
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    *param_2 = 1;
  }
  else if (*param_2 == 0) {
    uVar1 = CSRNullScreen::vf0C();
    return uVar1;
  }
  return 0;
}



// 00444b20  FUN_00444b20

undefined4 FUN_00444b20(void)

{
  int in_ECX;
  
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  return 0;
}



// 00444c20  FUN_00444c20

int FUN_00444c20(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e20f4 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e1ce0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e20f4 != 0)) {
      *(undefined1 *)(DAT_011e20f4 + 0x27) = 1;
      *(undefined1 *)(DAT_011e20f4 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e20f4) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e20f4)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e20f4 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e20f4 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_004449a0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e20f4 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e20f4 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e20f4 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e20f4 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00444dc0  CPreLobby::vf02

undefined4 CPreLobby::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bf88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011e5918 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  uVar6 = CXUIBaseScene::vf02(param_1,param_2);
  iVar7 = FUN_00427b20(L"txt_gamedata_GameType",(undefined4 *)(in_ECX + 0x54));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  iVar7 = FUN_00427b20(L"txt_Map",(undefined4 *)(in_ECX + 0x58));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  iVar7 = FUN_00427b20(L"txt_gamedata_MatchStatus",(undefined4 *)(in_ECX + 0x5c));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  iVar7 = FUN_00427b20(L"txt_Status_MatchProgress",(undefined4 *)(in_ECX + 0x60));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  FUN_00427b20(L"graphic_map",in_ECX + 0x68);
  iVar7 = FUN_00427b20(L"graphics_team_rna",(undefined4 *)(in_ECX + 0x70));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  iVar7 = FUN_00427b20(L"graphics_map_lineage",(undefined4 *)(in_ECX + 0x74));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  iVar7 = FUN_00427b20(L"LeaveYes",(undefined4 *)(in_ECX + 0x78));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x7c);
  iVar7 = FUN_00427b20(L"LeaveNo",puVar1);
  if (iVar7 != 0) {
    *puVar1 = 0;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x80);
  iVar7 = FUN_00427b20(L"LeaveText",puVar3);
  if (iVar7 != 0) {
    *puVar3 = 0;
  }
  puVar4 = (undefined4 *)(in_ECX + 0x84);
  iVar7 = FUN_00427b20(L"LeaveImage",puVar4);
  if (iVar7 != 0) {
    *puVar4 = 0;
  }
  puVar2 = (undefined4 *)(in_ECX + 100);
  iVar7 = FUN_00427b20(L"txt_balancing",puVar2);
  if (iVar7 != 0) {
    *puVar2 = 0;
  }
  FUN_004449d0(*(undefined4 *)(in_ECX + 0x78));
  FUN_004449d0(*puVar1);
  FUN_004449d0(*puVar3);
  FUN_004449d0(*puVar4);
  FUN_004449d0(*(undefined4 *)(in_ECX + 0x70));
  FUN_004449d0(*(undefined4 *)(in_ECX + 0x74));
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0xc);
  if (3 < *(uint *)(in_ECX + 0x2c)) {
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(DAT_01279fd8 + 0x20);
    }
    else {
      *(undefined4 *)(in_ECX + 0x2c) = 4;
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  cVar5 = FUN_00687180(1);
  if (cVar5 == '\0') {
    PCNetwork::TeamIdentifier::ctor_dtor();
  }
  else {
    PCNetwork::TeamIdentifier::ctor_dtor();
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0x3ef,10000);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  FUN_004449d0(*(undefined4 *)(in_ECX + 0x10));
  FUN_004449d0(*(undefined4 *)(in_ECX + 0x14));
  if (*(char *)(DAT_01277b7c + 0x1e8) == '\0') {
    uVar8 = *puVar2;
  }
  else {
    uVar8 = *puVar2;
  }
  FUN_004449d0(uVar8);
  ExceptionList = local_c;
  return uVar6;
}



// 00445090  CPreLobby::vf07

void CPreLobby::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 004450d0  CPreLobby::vf08

void CPreLobby::vf08(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(DAT_011b63d8 + 0x68) == in_ECX) {
    FUN_00444c20(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
  *param_2 = 1;
  CSRMainMenu::vf08(param_1,param_2);
  return;
}



// 004451e0  FUN_004451e0

void FUN_004451e0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00445250  CPreLobby::vf12

void CPreLobby::vf12(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  undefined *puVar6;
  undefined *puVar7;
  int in_ECX;
  int iVar8;
  LONG *lpAddend;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_22 [2];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bfc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193e588 != 7) goto LAB_004454c5;
  iVar1 = FUN_00680cd0(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
  local_14 = *(undefined4 *)(iVar1 + 0x20);
  local_10 = *(undefined4 *)(iVar1 + 0x24);
  puVar10 = &local_14;
  (**(code **)(*DAT_01277b7c + 0x90))(puVar10);
  iVar2 = FUN_00744dc0(puVar10);
  if (iVar2 != 0) {
    iStack_20 = *(int *)(iVar2 + 0x14);
    if (iStack_20 != 0) {
      InterlockedIncrement((LONG *)(iStack_20 + -4));
    }
    iStack_18 = 0;
    uStack_4 = 1;
    uVar3 = FUN_00469880(&iStack_1c,&iStack_20);
    thunk_FUN_00401ff0(uVar3);
    if ((iStack_1c != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_1c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_1c + -4,DAT_011e86d8);
    }
    iVar2 = iStack_18;
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x68),iStack_18,iStack_18,iStack_18);
    if (iVar2 != 0) {
      lpAddend = (LONG *)(iVar2 + -4);
      LVar4 = InterlockedDecrement(lpAddend);
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
    uStack_4 = 0xffffffff;
    if ((iStack_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_20 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_20 + -4,DAT_011e86d8);
    }
  }
  if (DAT_011b63f4 == 0) {
    FUN_004449d0(*(undefined4 *)(in_ECX + 0x70));
    uVar3 = *(undefined4 *)(in_ECX + 0x74);
LAB_004453c5:
    FUN_004449d0(uVar3);
  }
  else if (DAT_011b63f4 == 1) {
    FUN_004449d0(*(undefined4 *)(in_ECX + 0x70));
    uVar3 = *(undefined4 *)(in_ECX + 0x74);
    goto LAB_004453c5;
  }
  if ((DAT_0127905c == 0) || (DAT_011b63dd == '\0')) {
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),&DAT_00f0d35c);
    FUN_004449d0(*(undefined4 *)(in_ECX + 0x5c));
  }
  else {
    iVar2 = 0;
    iVar8 = 0;
    piVar5 = (int *)FUN_004451e0(&iStack_18,&DAT_00f0a970);
    iVar1 = *(int *)(iVar1 + 0x74);
    if (*piVar5 != iVar1) {
      iVar2 = *(int *)(*piVar5 + 0x10);
    }
    piVar5 = (int *)FUN_004451e0(&iStack_18,&DAT_00f0a974);
    if (*piVar5 != iVar1) {
      iVar8 = *(int *)(*piVar5 + 0x10);
    }
    (**(code **)(*DAT_01277b7c + 0x90))();
    puVar6 = (undefined *)FUN_004ea990();
    puVar7 = (undefined *)FUN_004ea990();
    if (DAT_01268cf8 == '\b') {
      puVar7 = &DAT_00f162bc;
    }
    if (iVar2 < iVar8) {
      puVar9 = puVar6;
      iVar1 = iVar8;
    }
    else {
      puVar9 = puVar7;
      iVar1 = iVar2;
      puVar7 = puVar6;
      iVar2 = iVar8;
    }
    swprintf_s((wchar_t *)(in_ECX + 0x88),0x104,L"%s:%d %s:%d",puVar9,iVar1,puVar7,iVar2);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),(wchar_t *)(in_ECX + 0x88));
    FUN_004449d0(*(undefined4 *)(in_ECX + 0x5c));
  }
LAB_004454c5:
  CSRLogo::vf12();
  ExceptionList = local_c;
  return;
}



// 00445540  FUN_00445540

void FUN_00445540(void)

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



// 00445560  w_memset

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



// 00445580  FUN_00445580

void FUN_00445580(undefined4 *param_1,undefined4 param_2)

{
  FUN_00445540();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004455b0  FUN_004455b0

void FUN_004455b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00445540();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 00445600  FUN_00445600

void FUN_00445600(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00445540();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00445640  FUN_00445640

undefined4 FUN_00445640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_004455b0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 00445680  FUN_00445680

void FUN_00445680(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00445600(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 004456c0  FUN_004456c0

void FUN_004456c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00445580(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00445720  FUN_00445720

void FUN_00445720(void)

{
  int in_ECX;
  
  FUN_004456c0(*(undefined4 *)(in_ECX + 0x54));
  FUN_004456c0(*(undefined4 *)(in_ECX + 0x58));
  FUN_004456c0(*(undefined4 *)(in_ECX + 100));
  FUN_004456c0(*(undefined4 *)(in_ECX + 0x68));
  return;
}



// 00445760  CSRMainMenu::vf07
// (thunk/external - skipped)

// 00445770  FUN_00445770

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



// 00445930  FUN_00445930

int FUN_00445930(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x2c;
}



// 00445950  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bfe9;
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



// 00445ad0  FUN_00445ad0

void FUN_00445ad0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c021;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005865c0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 00445b30  FUN_00445b30

void FUN_00445b30(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005865e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00445b60  w___RTDynamicCast

void w___RTDynamicCast(int *param_1)

{
  __RTDynamicCast((&DAT_0153cdc0)[*param_1],0,&Netlib::LocalUser::RTTI_Type_Descriptor,
                  &sr::SrLocalUser::RTTI_Type_Descriptor,0);
  return;
}



// 00445b90  VoteKickScene::vf03

undefined4 VoteKickScene::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c050;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    std::bad_alloc::ctor_dtor(0x23,*(undefined4 *)(in_ECX + 0x2c),in_ECX + 0xb8);
    FUN_004456c0(*(undefined4 *)(in_ECX + 0x54));
    FUN_004456c0(*(undefined4 *)(in_ECX + 0x58));
    FUN_004456c0(*(undefined4 *)(in_ECX + 100));
    FUN_004456c0(*(undefined4 *)(in_ECX + 0x68));
LAB_00445c02:
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      std::bad_alloc::ctor_dtor(0x23,*(undefined4 *)(in_ECX + 0x2c),in_ECX + 0x108);
      FUN_004456c0(*(undefined4 *)(in_ECX + 0x54));
      FUN_004456c0(*(undefined4 *)(in_ECX + 0x58));
      FUN_004456c0(*(undefined4 *)(in_ECX + 100));
      FUN_004456c0(*(undefined4 *)(in_ECX + 0x68));
    }
    else {
      if ((param_1 == *(int *)(in_ECX + 100)) || (param_1 == *(int *)(in_ECX + 0x68))) {
        FUN_00445720(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
        *param_3 = 1;
        ExceptionList = local_c;
        return 0;
      }
      if (param_1 == *(int *)(in_ECX + 0x6c)) {
        if (((DAT_0109ac44 == 2) && (*(int *)(DAT_0127905c + 0xa8) != 7)) &&
           (*(int *)(DAT_0127905c + 0xa8) != 9)) {
          AK::SoundEngine::RenderAudio_dup();
          uStack_4 = 0;
          if ((DAT_0193e588 == 7) && (iVar1 = FUN_00680cd0(), *(char *)(iVar1 + 0xc9) != '\0')) {
            std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x34);
            *param_3 = 1;
          }
          uStack_4 = 0xffffffff;
          FUN_00631560();
        }
        if (((*param_3 == 0) &&
            (std::bad_alloc::ctor_dtor(0x22,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370),
            DAT_0109ac44 == 2)) &&
           ((*(int *)(DAT_0127905c + 0xa8) != 7 && (*(int *)(DAT_0127905c + 0xa8) != 9)))) {
          FUN_00427780(0xff);
        }
        *param_3 = 1;
        ExceptionList = local_c;
        return 0;
      }
      if ((param_1 == *(int *)(in_ECX + 0x70)) || (param_1 == *(int *)(in_ECX + 0xc))) {
        if ((*(int *)(in_ECX + 0x158) != 3) && (*(int *)(in_ECX + 0x158) != 4)) {
          FUN_00427780(0xff);
        }
        *param_3 = 1;
        ExceptionList = local_c;
        return 0;
      }
      if (param_1 != *(int *)(in_ECX + 0x74)) {
        if (param_1 == *(int *)(in_ECX + 0x78)) {
LAB_00445df6:
          *param_3 = 1;
          ExceptionList = local_c;
          return 0;
        }
        if (param_1 == *(int *)(in_ECX + 0x7c)) {
          std::bad_alloc::ctor_dtor(0x11,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370);
          FUN_00427780(0xff);
          *param_3 = 1;
          ExceptionList = local_c;
          return 0;
        }
        if (param_1 != *(int *)(in_ECX + 0x80)) {
          if (param_1 != *(int *)(in_ECX + 0x84)) {
            if (param_1 == *(int *)(in_ECX + 0x88)) {
              *(undefined1 *)(in_ECX + 0x164) = 1;
              AK::SoundEngine::RenderAudio_dup();
              uStack_4 = 1;
              if ((DAT_0193e588 == 7) && (iVar1 = FUN_00680cd0(), *(char *)(iVar1 + 0xc9) != '\0'))
              {
                std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x34);
                *(undefined1 *)(in_ECX + 0x164) = 0;
              }
              *param_3 = 1;
              uStack_4 = 0xffffffff;
              FUN_00631560();
            }
            if (*param_3 == 0) {
              uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
              ExceptionList = local_c;
              return uVar2;
            }
            ExceptionList = local_c;
            return 0;
          }
          std::bad_alloc::ctor_dtor(0x21,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370);
          FUN_00427780(0xff);
          goto LAB_00445df6;
        }
        std::bad_alloc::ctor_dtor(0x12,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370);
        FUN_00427780(0xff);
        goto LAB_00445c02;
      }
    }
    *param_3 = 1;
  }
  ExceptionList = local_c;
  return 0;
}



// 00445ee0  FUN_00445ee0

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
      if (*(char *)(iVar3 + 0x170) == '\0') {
        FUN_00631560();
        ExceptionList = local_c;
        return 4;
      }
      FUN_00631560();
      ExceptionList = local_c;
      return 3;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 5;
}



// 00446150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 0x2c,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0350,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004461e0  FUN_004461e0

void FUN_004461e0(int *param_1)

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
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  if (in_ECX[8] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[8] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[8] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[8];
  in_ECX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  return;
}



// 004462f0  FUN_004462f0

int FUN_004462f0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2c0b1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005865c0(param_1);
    }
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 00446356  Catch_All@00446356

void Catch_All_00446356(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_005865e0();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00446390  VoteKickScene::vf12

void VoteKickScene::vf12(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  undefined1 auStack_1e [2];
  undefined4 uStack_1c;
  float fStack_18;
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c0e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -10);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x158) - 3U < 2) {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    if ((DAT_0193e588 == 7) && (iVar3 = FUN_00680cd0(), *(char *)(iVar3 + 0xc9) == '\0')) {
      FUN_00427780(0xff);
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return;
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  iVar3 = FUN_00445ee0();
  if (iVar3 != *(int *)(in_ECX + 0x158)) {
    *(int *)(in_ECX + 0x158) = iVar3;
    FUN_00445770();
    switch(*(undefined4 *)(in_ECX + 0x158)) {
    case 1:
    case 2:
      uVar4 = *(undefined4 *)(in_ECX + 0x70);
      break;
    case 3:
      uVar4 = *(undefined4 *)(in_ECX + 100);
      break;
    case 4:
      uVar4 = *(undefined4 *)(in_ECX + 0x68);
      break;
    case 5:
    case 6:
    case 7:
      uVar4 = *(undefined4 *)(in_ECX + 0x7c);
      break;
    default:
      goto LAB_00446479;
    }
    *(undefined4 *)(in_ECX + 0x4c) = uVar4;
    *(undefined4 *)(in_ECX + 0x48) = uVar4;
    FUN_00b809bb(uVar4);
  }
LAB_00446479:
  if (*(int *)(in_ECX + 0x158) - 3U < 2) {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 1;
    if (DAT_0193e588 == 7) {
      iVar3 = FUN_00680cd0();
      piVar5 = (int *)FUN_00641480(auStack_14);
      fVar1 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uStack_1c = 0;
      fStack_18 = 10.0 - (fVar1 / 1000.0 - *(float *)(iVar3 + 0xcc));
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      FUN_00488ab0(&uStack_1c,(int)fStack_18);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x90),uStack_1c);
      thunk_FUN_004020f0();
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  CSRLogo::vf12();
  ExceptionList = local_c;
  return;
}



// 00446580  FUN_00446580

undefined4 FUN_00446580(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x5d1745d < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(uint *)(in_ECX + 0xc) = param_1 * 0x2c + iVar1;
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  return 1;
}



// 004466e0  FUN_004466e0

void FUN_004466e0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2c121;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005865c0(param_3);
    }
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 00446748  Catch_All@00446748

void Catch_All_00446748(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_005865e0();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004467c0  FUN_004467c0

int FUN_004467c0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_004461e0(param_1);
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}



// 00446820  FUN_00446820

void FUN_00446820(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_004461e0(param_3);
  }
  return;
}



// 00446850  FUN_00446850

int FUN_00446850(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2c;
    param_3 = param_3 + -0x2c;
    FUN_004461e0(param_2);
  }
  return param_3;
}



// 004468d0  FUN_004468d0

void FUN_004468d0(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_005865e0();
  }
  return;
}



// 00446900  FUN_00446900

int FUN_00446900(int param_1,int param_2,undefined4 param_3)

{
  FUN_004466e0(param_1,param_2,param_3);
  return param_2 * 0x2c + param_1;
}



// 00446970  FUN_00446970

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



// 004469c0  FUN_004469c0

void FUN_004469c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2;
    if (param_3 != iVar1) {
      do {
        FUN_004461e0(param_3);
        param_3 = param_3 + 0x2c;
        iVar2 = iVar2 + 0x2c;
      } while (param_3 != iVar1);
    }
    iVar1 = *(int *)(in_ECX + 8);
    for (iVar3 = iVar2; iVar3 != iVar1; iVar3 = iVar3 + 0x2c) {
      FUN_005865e0();
    }
    *(int *)(in_ECX + 8) = iVar2;
  }
  *param_1 = param_2;
  return;
}



// 00446a30  FUN_00446a30

void FUN_00446a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004462f0(param_1,param_2,param_3);
  return;
}



// 00446a60  FUN_00446a60

void FUN_00446a60(void)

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



// 00446a70  FUN_00446a70

void FUN_00446a70(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_58;
  undefined1 local_48 [44];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c148;
  local_10 = ExceptionList;
  uStack_58 = DAT_01106d90 ^ (uint)(local_48 + 0x44);
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  FUN_005865c0(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x2c;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_00445930();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = FUN_004462f0(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = FUN_00446900(uVar4,param_2,local_48);
      local_1c = local_1c & 0xffffff00;
      FUN_004462f0(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = *(int *)(in_ECX + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        FUN_004468d0(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x2c + iVar3;
      *(uint *)(in_ECX + 8) = (param_2 + iVar1) * 0x2c + iVar3;
      *(int *)(in_ECX + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x2c) < param_2) {
        FUN_00446a30(param_1,iVar2,param_2 * 0x2c + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00446900(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x2c,local_48
                    );
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x2c;
        FUN_00446820(param_1,*(int *)(in_ECX + 8) + param_2 * -0x2c,local_48);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x2c;
        uVar4 = FUN_00446a30(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar4;
        FUN_00446850(param_1,iVar1,iVar2);
        FUN_00446820(param_1,param_2 * 0x2c + param_1,local_48);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_005865e0();
  ExceptionList = local_10;
  return;
}



// 00446c33  Catch_All@00446c33

void Catch_All_00446c33(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_004468d0(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 00446cd4  Catch_All@00446cd4

void Catch_All_00446cd4(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x2c;
  FUN_004468d0(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00446d50  FUN_00446d50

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



// 00446e60  VoteKickScene::vf02

void VoteKickScene::vf02(void)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  LONG LVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  undefined ***pppuVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined1 auStack_19c [24];
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  TypeDescriptor *pTStack_178;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 *puStack_148;
  int local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int local_130;
  int local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  int local_120;
  int local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined **local_104;
  undefined **appuStack_100 [17];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined **ppuStack_b4;
  undefined4 auStack_b0 [17];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c203;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&uStack_158);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x25) = 1;
  pTStack_178 = (TypeDescriptor *)0x446ebe;
  DAT_011e5b28 = in_ECX;
  CXUIBaseScene::vf02();
  pTStack_178 = (TypeDescriptor *)DAT_011e5b28;
  puStack_17c = (undefined4 *)0x446ed3;
  FUN_00423690();
  local_128 = (undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x164) = 0;
  pTStack_178 = (TypeDescriptor *)0x446eee;
  FUN_00427b20();
  local_118 = (undefined4 *)(in_ECX + 0x58);
  pTStack_178 = (TypeDescriptor *)0x446f02;
  FUN_00427b20();
  local_12c = in_ECX + 0x5c;
  pTStack_178 = (TypeDescriptor *)0x446f16;
  FUN_00427b20();
  local_120 = in_ECX + 0x60;
  pTStack_178 = (TypeDescriptor *)0x446f2a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f3a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f4a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f5a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f6a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f7a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f8a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446f9a;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446fad;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446fc0;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446fd3;
  FUN_00427b20();
  local_144 = in_ECX + 0x8c;
  pTStack_178 = (TypeDescriptor *)0x446fea;
  FUN_00427b20();
  pTStack_178 = (TypeDescriptor *)0x446ffd;
  FUN_00427b20();
  local_110 = in_ECX + 0x94;
  pTStack_178 = (TypeDescriptor *)0x447014;
  FUN_00427b20();
  local_11c = in_ECX + 0x98;
  pTStack_178 = (TypeDescriptor *)0x44702b;
  FUN_00427b20();
  local_124 = (undefined4 *)(in_ECX + 0x9c);
  pTStack_178 = (TypeDescriptor *)0x447042;
  FUN_00427b20();
  local_108 = in_ECX + 0xa0;
  pTStack_178 = (TypeDescriptor *)0x447059;
  FUN_00427b20();
  local_130 = in_ECX + 0xa4;
  pTStack_178 = (TypeDescriptor *)0x447070;
  FUN_00427b20();
  local_10c = in_ECX + 0xa8;
  pTStack_178 = (TypeDescriptor *)0x447087;
  FUN_00427b20();
  local_114 = (undefined4 *)(in_ECX + 0xac);
  pTStack_178 = (TypeDescriptor *)0x44709e;
  FUN_00427b20();
  local_104 = (undefined **)(in_ECX + 0xb0);
  pTStack_178 = (TypeDescriptor *)0x4470b5;
  FUN_00427b20();
  uVar6 = FUN_00445ee0();
  uVar2 = uStack_150;
  *(undefined4 *)(in_ECX + 0x158) = uVar6;
  uStack_150 = uStack_150 & 0xffffff;
  uVar4 = uStack_150;
  uStack_150._0_3_ = (undefined3)uVar2;
  switch(uVar6) {
  case 1:
  case 2:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x70);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x70);
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 100);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 100);
    uStack_150 = CONCAT13(1,(undefined3)uStack_150);
    uVar4 = uStack_150;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x68);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x68);
    uStack_150 = CONCAT13(1,(undefined3)uStack_150);
    uVar4 = uStack_150;
    break;
  case 5:
  case 6:
  case 7:
    uVar6 = *(undefined4 *)(in_ECX + 0x7c);
    *(undefined4 *)(in_ECX + 0x4c) = uVar6;
    *(undefined4 *)(in_ECX + 0x48) = uVar6;
    uStack_150 = uVar4;
    FUN_004456c0();
    pTStack_178 = (TypeDescriptor *)&UNK_00447134;
    FUN_004456c0();
    pTStack_178 = *(TypeDescriptor **)(in_ECX + 0x80);
    puStack_17c = (undefined4 *)&UNK_00447142;
    FUN_004456c0();
    puStack_17c = *(undefined4 **)(in_ECX + 0x7c);
    puStack_180 = (undefined4 *)&UNK_0044714f;
    FUN_004456c0();
    if ((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] != 0) {
      w___RTDynamicCast();
      Netlib::Moniker::ctor_dtor();
      cVar5 = func_0x00445500();
      if (cVar5 == '\0') {
        AK::SoundEngine::RenderAudio_dup();
        cVar5 = func_0x0042c8a0();
        if (cVar5 == '\0') {
          FUN_004456c0();
          pTStack_178 = (TypeDescriptor *)&UNK_004471e4;
          FUN_004456c0();
          pTStack_178 = *(TypeDescriptor **)(in_ECX + 0x84);
          puStack_17c = (undefined4 *)&UNK_004471ee;
          FUN_004456c0();
        }
        FUN_00631560();
      }
      else {
        FUN_004456c0();
        pTStack_178 = (TypeDescriptor *)&UNK_004471ac;
        FUN_004456c0();
        pTStack_178 = *(TypeDescriptor **)(in_ECX + 0x80);
        puStack_17c = (undefined4 *)&UNK_004471b7;
        FUN_004456c0();
      }
    }
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    bVar1 = true;
    if ((((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) &&
        (*(int *)(DAT_0127905c + 0xa8) != 7)) && (*(int *)(DAT_0127905c + 0xa8) != 9)) {
      bVar1 = false;
    }
    iVar11 = FUN_00680cd0();
    if ((*(char *)(iVar11 + 0xc9) != '\0') && (bVar1)) {
      FUN_004456c0();
    }
    cVar5 = FUN_00682cf0();
    if ((cVar5 == '\0') && (cVar5 = FUN_00682d10(), cVar5 == '\0')) {
      FUN_004456c0();
    }
    piVar10 = (int *)FUN_00680cd0();
    if ((DAT_0109ac44 == 6) && (*piVar10 != 1)) {
      FUN_004456c0();
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
    uVar4 = uStack_150;
  }
  uStack_150 = uVar4;
  FUN_00445770();
  AK::SoundEngine::RenderAudio_dup();
  iVar11 = 0;
  uStack_4 = 1;
  uStack_154 = 0;
  puStack_148 = (undefined1 *)0x0;
  if (uStack_150._3_1_ == '\0') {
    if ((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] != 0) {
      puStack_180 = (undefined4 *)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)];
      pTStack_178 = &Netlib::LocalUser::RTTI_Type_Descriptor;
      puStack_17c = (undefined4 *)0x0;
      uStack_184 = 0x44730a;
      __RTDynamicCast();
      Netlib::Moniker::ctor_dtor();
      cVar5 = FUN_0063d930();
      if (cVar5 != '\0') {
        iVar11 = FUN_00680ca0();
      }
    }
    cVar5 = FUN_0063d930();
    iVar7 = 0;
    if (cVar5 != '\0') {
      pTStack_178 = (TypeDescriptor *)0x44736d;
      iVar7 = FUN_00680ca0();
      if (iVar7 != 0) {
        pTStack_178 = (TypeDescriptor *)0x447389;
        FUN_00445680();
      }
    }
  }
  else {
    iVar11 = FUN_00680cd0();
    if (iVar11 == -0xd0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)(iVar11 + 0x118);
    }
    uStack_b8 = *puVar8;
    ppuStack_b4 = (undefined **)puVar8[1];
    pppuVar12 = appuStack_100;
    puVar8 = (undefined4 *)(iVar11 + 0xd4);
    for (iVar7 = 0x10; pppuVar12 = pppuVar12 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *pppuVar12 = (undefined **)*puVar8;
      puVar8 = puVar8 + 1;
    }
    appuStack_100[0] = Netlib::UserIdentifier::vftable;
    local_144 = iVar11;
    cVar5 = FUN_0063d930();
    if (cVar5 != '\0') {
      if (iVar11 == -0xd0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(iVar11 + 0x118);
      }
      uStack_bc = *puVar8;
      uStack_b8 = puVar8[1];
      puVar8 = (undefined4 *)(iVar11 + 0xd4);
      pppuVar12 = appuStack_100;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pppuVar12 = (undefined **)*puVar8;
        puVar8 = puVar8 + 1;
        pppuVar12 = pppuVar12 + 1;
      }
      local_104 = Netlib::UserIdentifier::vftable;
      pTStack_178 = (TypeDescriptor *)0x44742c;
      uStack_158 = FUN_00680ca0();
    }
    puVar3 = puStack_148;
    if (puStack_148 == (undefined1 *)0xfffffee0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)((int)puStack_148 + 0x168);
    }
    uStack_6c = *puVar8;
    uStack_68 = puVar8[1];
    puVar8 = (undefined4 *)((int)puStack_148 + 0x124);
    puVar13 = auStack_b0;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
    }
    ppuStack_b4 = Netlib::UserIdentifier::vftable;
    pTStack_178 = (TypeDescriptor *)0x447480;
    cVar5 = FUN_0063d930();
    if (cVar5 != '\0') {
      if (puVar3 == (undefined1 *)0xfffffee0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)((int)puVar3 + 0x168);
      }
      uStack_6c = *puVar8;
      uStack_68 = puVar8[1];
      puVar8 = (undefined4 *)((int)puVar3 + 0x124);
      puVar13 = auStack_b0;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
      ppuStack_b4 = Netlib::UserIdentifier::vftable;
      pTStack_178 = (TypeDescriptor *)0x4474cc;
      iStack_14c = FUN_00680ca0();
    }
    iVar7 = iStack_14c;
    iVar11 = uStack_158;
  }
  uStack_150 = 0;
  iStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  puStack_148 = auStack_19c;
  puStack_8._0_1_ = 4;
  FUN_00586510();
  FUN_00446d50(2);
  if (iVar11 == 0) {
    pTStack_178 = (TypeDescriptor *)0x447578;
    FUN_00467320();
    puStack_8._0_1_ = 6;
    pTStack_178 = (TypeDescriptor *)0x447591;
    FUN_00585fa0();
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 != 0) {
      pTStack_178 = (TypeDescriptor *)0x4475aa;
      LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
      if (LVar9 == 0) {
        pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
        puStack_17c = (undefined4 *)0x4475c2;
        FUN_00466680();
      }
    }
LAB_004475c2:
    pcVar14 = InterlockedDecrement_exref;
  }
  else {
    pTStack_178 = (TypeDescriptor *)0x447524;
    FUN_00467320();
    puStack_8._0_1_ = 5;
    pTStack_178 = (TypeDescriptor *)0x447539;
    FUN_00585fa0();
    pcVar14 = InterlockedDecrement_exref;
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 == 0) goto LAB_004475c2;
    pTStack_178 = (TypeDescriptor *)0x447554;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)&UNK_0044756c;
      FUN_00466680();
    }
  }
  if (iVar7 == 0) {
    pTStack_178 = (TypeDescriptor *)0x44761a;
    FUN_00467320();
    puStack_8._0_1_ = 8;
    pTStack_178 = (TypeDescriptor *)0x447630;
    FUN_00585fa0();
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 == 0) goto LAB_0044765d;
    pTStack_178 = (TypeDescriptor *)0x447645;
    iVar11 = (*pcVar14)();
  }
  else {
    pTStack_178 = (TypeDescriptor *)0x4475dc;
    FUN_00467320();
    puStack_8._0_1_ = 7;
    pTStack_178 = (TypeDescriptor *)0x4475ee;
    FUN_00585fa0();
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 == 0) goto LAB_0044765d;
    pTStack_178 = (TypeDescriptor *)0x447603;
    iVar11 = (*pcVar14)();
  }
  if (iVar11 == 0) {
    pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
    puStack_17c = (undefined4 *)0x44765d;
    FUN_00466680();
  }
LAB_0044765d:
  pTStack_178 = (TypeDescriptor *)0x447669;
  FUN_00b81a6f();
  pTStack_178 = (TypeDescriptor *)0x447673;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447688;
  piVar10 = (int *)FUN_00588f90();
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4476a1;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4476af;
    iVar7 = (*pcVar14)();
    if (iVar7 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4476c7;
      FUN_00466680();
    }
  }
  pTStack_178 = (TypeDescriptor *)*local_114;
  puStack_17c = (undefined4 *)0x4476d4;
  FUN_00b81a47();
  pTStack_178 = (TypeDescriptor *)0x4476e0;
  FUN_00b81a6f();
  pTStack_178 = (TypeDescriptor *)0x4476ea;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447700;
  piVar10 = (int *)FUN_00588f90();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447715;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447725;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      FUN_00466680();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447735;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447743;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x44775b;
      FUN_00466680();
    }
  }
  pTStack_178 = (TypeDescriptor *)*local_128;
  puStack_17c = (undefined4 *)0x447768;
  FUN_00b81a47();
  pTStack_178 = (TypeDescriptor *)0x447774;
  FUN_00b81a6f();
  pTStack_178 = (TypeDescriptor *)0x44777e;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447794;
  piVar10 = (int *)FUN_00588f90();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4477a3;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4477b3;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      FUN_00466680();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4477c3;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4477d1;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4477e9;
      FUN_00466680();
    }
  }
  pTStack_178 = (TypeDescriptor *)*puStack_134;
  puStack_17c = (undefined4 *)0x4477f6;
  FUN_00b81a47();
  pTStack_178 = (TypeDescriptor *)0x447802;
  FUN_00b81a6f();
  pTStack_178 = (TypeDescriptor *)0x44780c;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447822;
  piVar10 = (int *)FUN_00588f90();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447831;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447841;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      FUN_00466680();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447851;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x44785f;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447877;
      FUN_00466680();
    }
  }
  pTStack_178 = (TypeDescriptor *)*local_118;
  puStack_17c = (undefined4 *)0x447884;
  FUN_00b81a47();
  pTStack_178 = (TypeDescriptor *)0x447890;
  FUN_00445640();
  pTStack_178 = (TypeDescriptor *)0x44789d;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x4478b3;
  piVar10 = (int *)FUN_00588f90();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4478c2;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4478d2;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      FUN_00466680();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4478e2;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4478f0;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447908;
      FUN_00466680();
    }
  }
  pTStack_178 = (TypeDescriptor *)0x447916;
  FUN_00445680();
  pTStack_178 = (TypeDescriptor *)*local_124;
  puStack_17c = (undefined4 *)0x447922;
  FUN_00445640();
  pTStack_178 = (TypeDescriptor *)0x44792f;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447945;
  piVar10 = (int *)FUN_00588f90();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447954;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447964;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      FUN_00466680();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447974;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447982;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x44799a;
      FUN_00466680();
    }
  }
  pTStack_178 = (TypeDescriptor *)0x4479a8;
  FUN_00445680();
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,3);
  FUN_00446970();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4479c6;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4479d7;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      FUN_00466680();
    }
  }
  if (uStack_150 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4479e5;
    LVar9 = InterlockedDecrement((LONG *)(uStack_150 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_150 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4479fd;
      FUN_00466680();
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00631560();
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(auStack_19c + 0x40));
  return;
}



// 00447a60  FUN_00447a60

undefined4 FUN_00447a60(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    if (param_2 == (byte *)0x0) {
      return 0;
    }
  }
  else if (param_2 != (byte *)0x0) {
    while( true ) {
      bVar1 = *pbVar2;
      bVar4 = bVar1 < *param_2;
      if (bVar1 != *param_2) break;
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = pbVar2[1];
      bVar4 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) break;
      pbVar2 = pbVar2 + 2;
      param_2 = param_2 + 2;
      if (bVar1 == 0) {
        return 0;
      }
    }
    iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
  }
  return CONCAT31((int3)((uint)pbVar2 >> 8),1);
}



// 00447b30  FUN_00447b30

undefined4 FUN_00447b30(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 1;
  }
  return 0;
}



// 00447b60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1,DAT_01268e30);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0400,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00447bb0  FUN_00447bb0

undefined4
FUN_00447bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  if (param_6 == 0) {
    param_6 = std::bad_alloc::ctor_dtor(0);
  }
  *(undefined4 *)(param_6 + 0x18) = param_2;
  *(undefined4 *)(param_6 + 0xc) = param_3;
  *(undefined4 *)(param_6 + 0x10) = param_4;
  *(undefined4 *)(param_6 + 0x14) = param_5;
  FUN_00489080(*(undefined4 *)(param_6 + 4));
  return param_1;
}



// 00447ca0  FUN_00447ca0

int FUN_00447ca0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// 004480d0  FUN_004480d0

void FUN_004480d0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x18) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = param_3 + -6;
  }
  return;
}



// 00448560  FUN_00448560

void FUN_00448560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00448580  FUN_00448580

void FUN_00448580(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004485a0  FUN_004485a0

int * FUN_004485a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar1 = *param_1;
    *param_3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 00448650  FUN_00448650

void FUN_00448650(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_3 + 5);
  }
  return;
}



// 00448810  FUN_00448810

void FUN_00448810(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00448860  FUN_00448860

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



// 004489f0  FUN_004489f0

void FUN_004489f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004480d0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00448a20  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 00448a50  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 00448a80  FUN_00448a80

void FUN_00448a80(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_3 + 5);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// 00448bf0  Vignette1::vf07

void Vignette1::vf07(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 0x88);
  uVar2 = 0;
  if (iVar1 != *(int *)(in_ECX + 0x8c)) {
    do {
      if (*(char *)(iVar1 + 0x14) != '\0') {
        uVar2 = uVar2 + 1;
      }
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != *(int *)(in_ECX + 0x8c));
    if (2 < uVar2) {
      if (*(char *)(in_ECX + 0x60) != '\0') {
        FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x54),
                     *(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),0,1);
        *(undefined1 *)(in_ECX + 0x60) = 0;
        CSRMainMenu::vf07(param_1,param_2);
        return;
      }
      local_4 = in_ECX;
      FUN_00b8163b(*(undefined4 *)(in_ECX + 4),&local_4);
      if ((local_4 == 0) || (iVar1 = *(int *)(local_4 + 0x40), iVar1 == -1)) {
        FUN_00712a00();
      }
      else if ((iVar1 != *(int *)(in_ECX + 0x5c)) &&
              (*(int *)(in_ECX + 0x5c) = iVar1, DAT_01279030 != 0)) {
        iVar1 = FUN_004e1d30(*(undefined4 *)(iVar1 * 0x10 + -0x10 + *(int *)(local_4 + 0x24)),0);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0xb4) = 0;
          CSRMainMenu::vf07(param_1,param_2);
          return;
        }
        *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(iVar1 + 4);
        CSRMainMenu::vf07(param_1,param_2);
        return;
      }
      CSRMainMenu::vf07(param_1,param_2);
      return;
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00448d10  Vignette1::vf03

undefined4 Vignette1::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x10)) {
    for (iVar1 = *(int *)(in_ECX + 0x88); iVar1 != *(int *)(in_ECX + 0x8c); iVar1 = iVar1 + 0x18) {
      if (*(char *)(iVar1 + 0x14) == '\0') {
        thunk_FUN_00b8275b(*(int *)(in_ECX + 0x10),0xff);
        uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
        return uVar3;
      }
    }
    *param_3 = 1;
    if (((DAT_01279030 != 0) &&
        (uVar2 = *(uint *)(in_ECX + 0xb4) & 0xffff,
        (&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xb4))) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) {
      FUN_004e5050();
    }
    FUN_00712a00();
  }
  if (*param_3 == 0) {
    uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar3;
  }
  return 0;
}



// 00448e40  FUN_00448e40

undefined4 FUN_00448e40(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  LONG LVar7;
  int in_ECX;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c248;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  puVar9 = *(undefined4 **)(in_ECX + 0x68);
  iVar10 = *(int *)(in_ECX + 0x88);
  local_4 = 0;
  do {
    if (puVar9 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        ExceptionList = &local_c;
        LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
LAB_00448ebc:
      if (pbVar8 == (byte *)0x0) {
        iVar2 = *(int *)(iVar10 + 0xc);
        ppvVar4 = &local_c;
        while (ExceptionList = ppvVar4, iVar2 == 0) {
          FUN_00475200(0x3f800000,uVar5);
          ppvVar4 = ExceptionList;
          iVar2 = *(int *)(iVar10 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar10 + 8);
        if (param_1 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
        }
        ExceptionList = local_c;
        return uVar3;
      }
    }
    else if (param_1 != (byte *)0x0) {
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00448eb0:
          pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_00448ebc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00448eb0;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      pbVar8 = (byte *)0x0;
      goto LAB_00448ebc;
    }
    puVar9 = puVar9 + 1;
    iVar10 = iVar10 + 0x18;
  } while( true );
}



// 00448f40  FUN_00448f40

undefined4 FUN_00448f40(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  LONG LVar7;
  int in_ECX;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c278;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  puVar9 = *(undefined4 **)(in_ECX + 0x68);
  iVar10 = *(int *)(in_ECX + 0x88);
  local_4 = 0;
  do {
    if (puVar9 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        ExceptionList = &local_c;
        LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
LAB_00448fbc:
      if (pbVar8 == (byte *)0x0) {
        iVar2 = *(int *)(iVar10 + 0xc);
        ppvVar4 = &local_c;
        while (ExceptionList = ppvVar4, iVar2 == 0) {
          FUN_00475200(0x3f800000,uVar5);
          ppvVar4 = ExceptionList;
          iVar2 = *(int *)(iVar10 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar10 + 0xc);
        if (param_1 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
        }
        ExceptionList = local_c;
        return uVar3;
      }
    }
    else if (param_1 != (byte *)0x0) {
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00448fb0:
          pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_00448fbc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00448fb0;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      pbVar8 = (byte *)0x0;
      goto LAB_00448fbc;
    }
    puVar9 = puVar9 + 1;
    iVar10 = iVar10 + 0x18;
  } while( true );
}



// 00449040  FUN_00449040

undefined4 FUN_00449040(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  LONG LVar7;
  int in_ECX;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c2a8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  puVar9 = *(undefined4 **)(in_ECX + 0x68);
  iVar10 = *(int *)(in_ECX + 0x88);
  local_4 = 0;
  do {
    if (puVar9 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        ExceptionList = &local_c;
        LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
LAB_004490bc:
      if (pbVar8 == (byte *)0x0) {
        iVar2 = *(int *)(iVar10 + 0xc);
        ppvVar4 = &local_c;
        while (ExceptionList = ppvVar4, iVar2 == 0) {
          FUN_00475200(0x3f800000,uVar5);
          ppvVar4 = ExceptionList;
          iVar2 = *(int *)(iVar10 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar10 + 0x10);
        if (param_1 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
        }
        ExceptionList = local_c;
        return uVar3;
      }
    }
    else if (param_1 != (byte *)0x0) {
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_004490b0:
          pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_004490bc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_004490b0;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      pbVar8 = (byte *)0x0;
      goto LAB_004490bc;
    }
    puVar9 = puVar9 + 1;
    iVar10 = iVar10 + 0x18;
  } while( true );
}



// 00449140  FUN_00449140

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



// 004493c0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x004493e4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00449400  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00449424) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00449440  FUN_00449440

int FUN_00449440(int param_1,int param_2,undefined4 param_3)

{
  FUN_00448a80(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// 004494e0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00449520  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00449600  FUN_00449600

undefined4 * FUN_00449600(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00449630  FUN_00449630

undefined4 * FUN_00449630(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00449660  FUN_00449660

void FUN_00449660(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00449600(uVar2,param_2,&param_3);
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
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      FUN_00449600(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00448560(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00448560(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00449820  FUN_00449820

void FUN_00449820(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00449630(uVar2,param_2,&param_3);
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
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      FUN_00449630(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00448580(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00448580(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00449a10  FUN_00449a10

void FUN_00449a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00448860(param_1,param_2,param_3);
  return;
}



// 00449a40  FUN_00449a40

void FUN_00449a40(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c2d0;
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
    FUN_00448810(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x18;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00449b2e  Catch_All@00449b2e

void Catch_All_00449b2e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 00449b90  FUN_00449b90

void FUN_00449b90(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00449660(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00449be0  FUN_00449be0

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



// 00449c30  FUN_00449c30

void FUN_00449c30(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c2f0;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_2c = *param_3;
  local_28 = param_3[1];
  local_24 = param_3[2];
  local_1c = param_3[4];
  local_20 = param_3[3];
  iVar3 = *(int *)(in_ECX + 4);
  local_18 = *(undefined1 *)(param_3 + 5);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x18;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
    }
    puVar1 = &uStack_3c;
    if (0xaaaaaaaU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xaaaaaaa - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = FUN_00447ca0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = FUN_00448860(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_00449440(uVar4,param_2,&local_2c);
      FUN_00448860(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x18;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x18;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x18) < param_2) {
      FUN_00449a10(param_1,iVar3,param_2 * 0x18 + param_1);
      local_8 = 2;
      FUN_00449440(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x18,&local_2c)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x18;
      FUN_00448650(param_1,*(int *)(in_ECX + 8) + param_2 * -0x18,&local_2c);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x18;
    uVar4 = FUN_00449a10(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_004489f0(param_1,iVar2,iVar3);
    FUN_00448650(param_1,param_2 * 0x18 + param_1,&local_2c);
  }
  ExceptionList = local_10;
  return;
}



// 00449e04  Catch_All@00449e04

void Catch_All_00449e04(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00449e13  Catch_All@00449e13

void Catch_All_00449e13(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00449f00  FUN_00449f00

void FUN_00449f00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00449660(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00449f50  FUN_00449f50

void FUN_00449f50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00449820(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00449fa0  FUN_00449fa0

void FUN_00449fa0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_004485a0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    FUN_0041f490(uVar2,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 0044a000  FUN_0044a000

void FUN_0044a000(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00449c30(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// 0044a280  FUN_0044a280

void FUN_0044a280(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    FUN_0044a000(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00448a80(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// 0044a310  FUN_0044a310

/* WARNING: Removing unreachable block (ram,0x0044a429) */
/* WARNING: Removing unreachable block (ram,0x0044a3f5) */
/* WARNING: Removing unreachable block (ram,0x0044a48e) */
/* WARNING: Removing unreachable block (ram,0x0044a495) */

void FUN_0044a310(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_4;
  
  iVar2 = *(int *)(in_ECX + 0x8c);
  for (iVar5 = *(int *)(in_ECX + 0x88); iVar5 != iVar2; iVar5 = iVar5 + 0x18) {
    cVar1 = *(char *)(iVar5 + 0x14);
    while (cVar1 == '\0') {
      FUN_00475200(0x3f800000);
      cVar1 = *(char *)(iVar5 + 0x14);
    }
  }
  iVar5 = *(int *)(in_ECX + 0x88);
  while( true ) {
    if (iVar5 == iVar2) {
      puVar3 = *(undefined4 **)(in_ECX + 0x9c);
      for (puVar6 = *(undefined4 **)(in_ECX + 0x98); puVar6 != puVar3; puVar6 = puVar6 + 1) {
        (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
      }
      puVar3 = *(undefined4 **)(in_ECX + 0xac);
      for (puVar6 = *(undefined4 **)(in_ECX + 0xa8); puVar6 != puVar3; puVar6 = puVar6 + 1) {
        FUN_00ba4aa0(*puVar6,1);
      }
      FUN_00ba4ad6(1);
      if (*(int *)(in_ECX + 0x98) != *(int *)(in_ECX + 0x9c)) {
        *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x98);
      }
      if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
        *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
      }
      iVar5 = *(int *)(in_ECX + 0x6c);
      if (*(int *)(in_ECX + 0x68) != iVar5) {
        uStack_4 = in_ECX & 0xffffff00;
        uVar4 = FUN_004485a0(iVar5,iVar5,*(int *)(in_ECX + 0x68),uStack_4,uStack_4,uStack_4);
        FUN_0041f490(uVar4,*(undefined4 *)(in_ECX + 0x6c),in_ECX + 100,uStack_4);
        *(undefined4 *)(in_ECX + 0x6c) = uVar4;
      }
      if (*(int *)(in_ECX + 0x88) != *(int *)(in_ECX + 0x8c)) {
        *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x88);
      }
      return;
    }
    if (*(int *)(iVar5 + 0xc) != 0) break;
    if (*(undefined4 **)(iVar5 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar5 + 8))(1);
    }
    iVar5 = iVar5 + 0x18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar5 + 0xc),DAT_011e18b8);
}



// 0044a4d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  int local_28;
  undefined **local_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c323;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x68) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x6c) - *(int *)(in_ECX + 0x68) >> 2;
  }
  FUN_00449a40(iVar1);
  local_2c = *(undefined4 **)(in_ECX + 0x6c);
  puVar5 = *(undefined4 **)(in_ECX + 0x68);
  if (puVar5 != local_2c) {
    do {
      iVar1 = FUN_004665d0(0x38,DAT_01268e30);
      if (iVar1 == 0) {
        std::exception::exception((exception *)&local_24,&PTR_s_bad_allocation_010f0400,1);
        local_24 = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0;
      local_28 = iVar1;
      piVar2 = (int *)IO::Resource::ctor_dtor(*puVar5,0,1);
      local_4 = 0xffffffff;
      FUN_00447bb0(local_30,0x7e,&LAB_0044a160);
      local_4 = 1;
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))();
      local_24 = (undefined **)*puVar3;
      uStack_20 = puVar3[1];
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      piStack_1c = piVar2;
      FUN_0044a280(&local_24);
      uVar4 = (**(code **)(*piVar2 + 4))(local_30);
      ctor_dtor(uVar4);
      local_4 = 0xffffffff;
      FUN_00489250();
      puVar5 = puVar5 + 1;
    } while (puVar5 != local_2c);
  }
  ExceptionList = local_c;
  return;
}



// 0044a630  thunk_FUN_0044a310
// (thunk/external - skipped)

// 0044a640  BaseVignette::ctor_dtor

void BaseVignette::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c380;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  FUN_0044a310(uVar1);
  DAT_011e6760 = 0;
  if (in_ECX[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x2a],DAT_011e86d8);
  }
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  if (in_ECX[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x26],DAT_011e86d8);
  }
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  if (in_ECX[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x22],DAT_011e86d8);
  }
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  if (in_ECX[0x1e] != 0) {
    FUN_0041f440(in_ECX[0x1e],in_ECX[0x1f],in_ECX + 0x1d,in_ECX);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1e],DAT_011e86d8);
  }
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  if (in_ECX[0x1a] != 0) {
    FUN_0041f490(in_ECX[0x1a],in_ECX[0x1b],in_ECX + 0x19,in_ECX);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1a],DAT_011e86d8);
  }
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  ExceptionList = local_c;
  return;
}



// 0044a780  BaseVignette::vf02

void BaseVignette::vf02(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  DAT_011e6760 = in_ECX;
  (**(code **)(*in_ECX + 0x50))();
  std::bad_alloc::ctor_dtor();
  FUN_00b816c7(in_ECX[1],L"Start",in_ECX + 0x15);
  FUN_00b816c7(in_ECX[1],&DAT_00f167b0,in_ECX + 0x16);
  in_ECX[0x17] = -1;
  *(undefined1 *)(in_ECX + 0x18) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  in_ECX[0x13] = in_ECX[4];
  in_ECX[0x12] = in_ECX[4];
  return;
}



// 0044a7f0  Vignette1::vf02

void Vignette1::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6764 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a820  Vignette2::vf02

void Vignette2::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6768 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a850  Vignette3::vf02

void Vignette3::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e676c = in_ECX;
  FUN_00423690(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a880  Vignette4::vf02

void Vignette4::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6770 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a8b0  Vignette5::vf02

void Vignette5::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6774 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a8e0  Vignette6::vf02

void Vignette6::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6778 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a910  Vignette1::vf14

void Vignette1::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c460;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044a310(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_2.png");
  local_4 = 1;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_3.png");
  local_4 = 2;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_3a.png");
  local_4 = 3;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_4a.png");
  local_4 = 4;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_4b.png");
  local_4 = 5;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_4c.png");
  local_4 = 6;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_5a.png");
  local_4 = 7;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_5b.png");
  local_4 = 8;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_6.png");
  local_4 = 9;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_6a.png");
  local_4 = 10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_6b.png");
  local_4 = 0xb;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_1.png");
  local_4 = 0xc;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_2.png");
  local_4 = 0xd;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_3.png");
  local_4 = 0xe;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_3a.png");
  local_4 = 0xf;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_4a.png");
  local_4 = 0x10;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_4b.png");
  local_4 = 0x11;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_4c.png");
  local_4 = 0x12;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_5a.png");
  local_4 = 0x13;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_5b.png");
  local_4 = 0x14;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_6.png");
  local_4 = 0x15;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_6a.png");
  local_4 = 0x16;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_6b.png");
  local_4 = 0x17;
  FUN_0043bdc0(&local_10);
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



// 0044b080  Vignette2::vf14

void Vignette2::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c5b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044a310(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_2.png");
  local_4 = 1;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_4a.png");
  local_4 = 2;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_4b.png");
  local_4 = 3;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_4c.png");
  local_4 = 4;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_10.png");
  local_4 = 5;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_10b.png");
  local_4 = 6;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_10c.png");
  local_4 = 7;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_3.png");
  local_4 = 8;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_4a.png");
  local_4 = 9;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_4b.png");
  local_4 = 10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_4c.png");
  local_4 = 0xb;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_4d.png");
  local_4 = 0xc;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_5a.png");
  local_4 = 0xd;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_5b.png");
  local_4 = 0xe;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_5c.png");
  local_4 = 0xf;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_7.png");
  local_4 = 0x10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_8.png");
  local_4 = 0x11;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_9.png");
  local_4 = 0x12;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_1.png");
  local_4 = 0x13;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_2.png");
  local_4 = 0x14;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_4a.png");
  local_4 = 0x15;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_4b.png");
  local_4 = 0x16;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_4c.png");
  local_4 = 0x17;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_10.png");
  local_4 = 0x18;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_10b.png");
  local_4 = 0x19;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_10c.png");
  local_4 = 0x1a;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_3.png");
  local_4 = 0x1b;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_4a.png");
  local_4 = 0x1c;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_4b.png");
  local_4 = 0x1d;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_4c.png");
  local_4 = 0x1e;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_4d.png");
  local_4 = 0x1f;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_5a.png");
  local_4 = 0x20;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_5b.png");
  local_4 = 0x21;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_5c.png");
  local_4 = 0x22;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_7.png");
  local_4 = 0x23;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_8.png");
  local_4 = 0x24;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_9.png");
  local_4 = 0x25;
  FUN_0043bdc0(&local_10);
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



// 0044bc20  Vignette3::vf14

void Vignette3::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c6a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044a310(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_1.png");
  local_4 = 0;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_10.png");
  local_4 = 1;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_2a.png");
  local_4 = 2;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_2b.png");
  local_4 = 3;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_3a.png");
  local_4 = 4;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_3b.png");
  local_4 = 5;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_4.png");
  local_4 = 6;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_5.png");
  local_4 = 7;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_6.png");
  local_4 = 8;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_7.png");
  local_4 = 9;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_8.png");
  local_4 = 10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch03_9.png");
  local_4 = 0xb;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_01.png");
  local_4 = 0xc;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_1.png");
  local_4 = 0xd;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_10.png");
  local_4 = 0xe;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_2a.png");
  local_4 = 0xf;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_2b.png");
  local_4 = 0x10;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_3a.png");
  local_4 = 0x11;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_3b.png");
  local_4 = 0x12;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_4.png");
  local_4 = 0x13;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_5.png");
  local_4 = 0x14;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_6.png");
  local_4 = 0x15;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_7.png");
  local_4 = 0x16;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_8.png");
  local_4 = 0x17;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch03_9.png");
  local_4 = 0x18;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_01.png");
  local_4 = 0x19;
  FUN_0043bdc0(&local_10);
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



// 0044c430  Vignette4::vf14

void Vignette4::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c7b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044a310(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_2.png");
  local_4 = 1;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_3.png");
  local_4 = 2;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_10.png");
  local_4 = 3;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_10b.png");
  local_4 = 4;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_3.png");
  local_4 = 5;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_3b.png");
  local_4 = 6;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_3c.png");
  local_4 = 7;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_4.png");
  local_4 = 8;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_4b.png");
  local_4 = 9;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_4c.png");
  local_4 = 10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_6a.png");
  local_4 = 0xb;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_6b.png");
  local_4 = 0xc;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_7.png");
  local_4 = 0xd;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch04_7b.png");
  local_4 = 0xe;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_1.png");
  local_4 = 0xf;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_2.png");
  local_4 = 0x10;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_3.png");
  local_4 = 0x11;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_10.png");
  local_4 = 0x12;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_10b.png");
  local_4 = 0x13;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_3.png");
  local_4 = 0x14;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_3b.png");
  local_4 = 0x15;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_3c.png");
  local_4 = 0x16;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_4.png");
  local_4 = 0x17;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_4b.png");
  local_4 = 0x18;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_4c.png");
  local_4 = 0x19;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_6a.png");
  local_4 = 0x1a;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_6b.png");
  local_4 = 0x1b;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_7.png");
  local_4 = 0x1c;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch04_7b.png");
  local_4 = 0x1d;
  FUN_0043bdc0(&local_10);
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



// 0044cd70  Vignette5::vf14

void Vignette5::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c8d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044a310(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_01.png");
  local_4 = 0;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_02.png");
  local_4 = 1;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_03.png");
  local_4 = 2;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_03_b.png");
  local_4 = 3;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_03_c.png");
  local_4 = 4;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_04.png");
  local_4 = 5;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_05_a.png");
  local_4 = 6;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_05_b.png");
  local_4 = 7;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_06.png");
  local_4 = 8;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_07.png");
  local_4 = 9;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_08.png");
  local_4 = 10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_09.png");
  local_4 = 0xb;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_10.png");
  local_4 = 0xc;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_10_b.png");
  local_4 = 0xd;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch05_11.png");
  local_4 = 0xe;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vignette_frame.png");
  local_4 = 0xf;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_01.png");
  local_4 = 0x10;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_02.png");
  local_4 = 0x11;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_03.png");
  local_4 = 0x12;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_03_b.png");
  local_4 = 0x13;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_03_c.png");
  local_4 = 0x14;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_04.png");
  local_4 = 0x15;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_05_a.png");
  local_4 = 0x16;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_05_b.png");
  local_4 = 0x17;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_06.png");
  local_4 = 0x18;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_07.png");
  local_4 = 0x19;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_08.png");
  local_4 = 0x1a;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_09.png");
  local_4 = 0x1b;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_10.png");
  local_4 = 0x1c;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_10_b.png");
  local_4 = 0x1d;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch05_11.png");
  local_4 = 0x1e;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vignette_frame.png");
  local_4 = 0x1f;
  FUN_0043bdc0(&local_10);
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



// 0044d740  Vignette6::vf14

void Vignette6::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ca60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044a310(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch02_10c.png");
  local_4 = 1;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_10b.png");
  local_4 = 2;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_10c.png");
  local_4 = 3;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_10d.png");
  local_4 = 4;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_10e.png");
  local_4 = 5;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_10f.png");
  local_4 = 6;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_11b.png");
  local_4 = 7;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_2.png");
  local_4 = 8;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_2b.png");
  local_4 = 9;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_3.png");
  local_4 = 10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_4b.png");
  local_4 = 0xb;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_5a.png");
  local_4 = 0xc;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_5b.png");
  local_4 = 0xd;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_6.png");
  local_4 = 0xe;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_7.png");
  local_4 = 0xf;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_7b.png");
  local_4 = 0x10;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_7c.png");
  local_4 = 0x11;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_7d.png");
  local_4 = 0x12;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_8.png");
  local_4 = 0x13;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_8b.png");
  local_4 = 0x14;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_9.png");
  local_4 = 0x15;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("xuiscenes\\shell\\images\\vin_ch06_9b.png");
  local_4 = 0x16;
  FUN_0043bee0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch01_1.png");
  local_4 = 0x17;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch02_10c.png");
  local_4 = 0x18;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_10b.png");
  local_4 = 0x19;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_10c.png");
  local_4 = 0x1a;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_10d.png");
  local_4 = 0x1b;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_10e.png");
  local_4 = 0x1c;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_10f.png");
  local_4 = 0x1d;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_11b.png");
  local_4 = 0x1e;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_2.png");
  local_4 = 0x1f;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_2b.png");
  local_4 = 0x20;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_3.png");
  local_4 = 0x21;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_4b.png");
  local_4 = 0x22;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_5a.png");
  local_4 = 0x23;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_5b.png");
  local_4 = 0x24;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_6.png");
  local_4 = 0x25;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_7.png");
  local_4 = 0x26;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_7b.png");
  local_4 = 0x27;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_7c.png");
  local_4 = 0x28;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_7d.png");
  local_4 = 0x29;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_8.png");
  local_4 = 0x2a;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_8b.png");
  local_4 = 0x2b;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_9.png");
  local_4 = 0x2c;
  FUN_0043bdc0(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"loader://images\\vin_ch06_9b.png");
  local_4 = 0x2d;
  FUN_0043bdc0(&local_10);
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



// 0044e540  FUN_0044e540

void FUN_0044e540(void)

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



// 0044e560  w_memset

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



// 0044e580  FUN_0044e580

void FUN_0044e580(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044e540();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044e5e0  FUN_0044e5e0

void FUN_0044e5e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044e580(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0044e610  CSRLogo::vf12
// (thunk/external - skipped)

// 0044e630  CPreBotMatch::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CPreBotMatch::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  _DAT_011e6988 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  uVar1 = CXUIBaseScene::vf02(param_1,param_2);
  FUN_00427b20(L"XboxChangeBotSkill",in_ECX + 0x54);
  FUN_0044e5e0(*(undefined4 *)(in_ECX + 0x10));
  FUN_0044e5e0(*(undefined4 *)(in_ECX + 0x14));
  return uVar1;
}



// 0044e690  CPreBotMatch::vf03

undefined4 CPreBotMatch::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    DAT_011b63eb = 0;
    FUN_004277f0();
    FUN_00427780(0xff);
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x54)) {
      FUN_00436170(*(undefined4 *)(in_ECX + 0x2c),4,1);
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 0044e700  CSRMainMenu::vf07
// (thunk/external - skipped)

// 0044e710  CBotTraining::vf03

undefined4 CBotTraining::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    FUN_007129e0(1,0);
    uVar1 = 0;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      FUN_007129e0(1,1);
      FUN_007129e0(0,1);
      FUN_00712a00();
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      FUN_007129e0(1,2);
      FUN_007129e0(0,2);
      FUN_00712a00();
      *param_3 = 1;
      return 0;
    }
    if (param_1 != *(int *)(in_ECX + 0x60)) {
      if (param_1 == *(int *)(in_ECX + 100)) {
        FUN_007129e0(1,4);
        FUN_007129e0(0,4);
        FUN_00712a00();
        *param_3 = 1;
        return 0;
      }
      if (param_1 == *(int *)(in_ECX + 0xc)) {
        *param_3 = 1;
        DAT_011b63eb = 0;
        FUN_00427780(0xff);
      }
      if (*param_3 == 0) {
        uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
        return uVar1;
      }
      return 0;
    }
    FUN_007129e0(1,3);
    uVar1 = 3;
  }
  FUN_007129e0(0,uVar1);
  FUN_00712a00();
  *param_3 = 1;
  return 0;
}



// 0044e840  CBotTraining::vf02

void CBotTraining::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e6b98 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"btn_Training",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"btn_Easy",in_ECX + 0x58);
  FUN_00427b20(L"btn_Medium",in_ECX + 0x5c);
  FUN_00427b20(L"btn_Hard",in_ECX + 0x60);
  FUN_00427b20(L"btn_Insane",in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044e8d0  CBotTraining::vf04

undefined4 CBotTraining::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_Training",&param_2);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endbtn_Training",&param_1);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x58)) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_Easy",&param_2);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endbtn_Easy",&param_1);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x5c)) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_Medium",&param_2);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endbtn_Medium",&param_1);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x60)) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_Hard",&param_2);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endbtn_Hard",&param_1);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 100)) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"btn_Insane",&param_2);
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endbtn_Insane",&param_1);
    FUN_00427560(param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 0044eaa0  FUN_0044eaa0

void FUN_0044eaa0(void)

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



// 0044eac0  w_memset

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



// 0044eae0  FUN_0044eae0

void FUN_0044eae0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044eaa0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044eb10  FUN_0044eb10

void FUN_0044eb10(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044eaa0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044eb40  FUN_0044eb40

void FUN_0044eb40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044eae0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0044eb70  FUN_0044eb70

undefined4 FUN_0044eb70(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0044eb10(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0044eba0  XUI::CSRScoreBoard::vf06

undefined4 XUI::CSRScoreBoard::vf06(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



// 0044ebb0  XUI::CSRScoreBoard::vf03

undefined4 XUI::CSRScoreBoard::vf03(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}



// 0044ebc0  XUI::CSRScoreBoard::vf02

void XUI::CSRScoreBoard::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e6da8 = in_ECX;
  FUN_00427b20(L"text_GameScore0",in_ECX + 0x58);
  FUN_00427b20(L"text_GameScore1",in_ECX + 0x5c);
  FUN_00427b20(L"text_GameTimer",in_ECX + 0x68);
  FUN_00427b20(L"UploadingText",in_ECX + 0x6c);
  FUN_00427b20(L"logMesg",in_ECX + 0x70);
  FUN_00427b20(L"logBackground",in_ECX + 0x74);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044ec40  XUI::CSRScoreBoard::vf15

void XUI::CSRScoreBoard::vf15(void)

{
  int in_ECX;
  
  FUN_0044eb40(*(undefined4 *)(in_ECX + 0x6c));
  FUN_0044eb40(*(undefined4 *)(in_ECX + 0x70));
  FUN_0044eb40(*(undefined4 *)(in_ECX + 0x74));
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 2;
  return;
}



// 0044ec80  XUI::CSRScoreBoard::vf16

void XUI::CSRScoreBoard::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 3;
  return;
}



// 0044ed00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  *in_ECX = XUI::CSRScoreBoardList::vftable;
  in_ECX[2] = 0;
  iVar1 = FUN_004665d0(0x1a700,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = iVar1;
  return;
}



// 0044ed70  XUI::CSRScoreBoardList::ctor_dtor

void XUI::CSRScoreBoardList::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[3],DAT_011e86d8);
}



// 0044ed90  FUN_0044ed90

void FUN_0044ed90(void)

{
  undefined2 *puVar1;
  int in_ECX;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar4 = 0;
  do {
    puVar1 = (undefined2 *)(*(int *)(in_ECX + 0xc) + iVar4);
    iVar3 = 0xc;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x104;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x1a70;
    puVar1[0xc30] = 0;
    *(undefined4 *)(puVar1 + 0xd34) = 0;
    *(undefined4 *)(puVar1 + 0xd36) = 0;
  } while (iVar4 < 0x1a700);
  return;
}



// 0044edf0  XUI::CSRScoreBoardList1::vf02

void XUI::CSRScoreBoardList1::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e6db0 = in_ECX;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0044ee00  XUI::CSRScoreBoardList2::vf02

void XUI::CSRScoreBoardList2::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e6db4 = in_ECX;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0044ee10  FUN_0044ee10

int FUN_0044ee10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x150;
}



// 0044ee90  FUN_0044ee90

void FUN_0044ee90(void)

{
  wchar_t *_Dst;
  LONG LVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_b6 [2];
  wchar_t *local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  int *local_98;
  int local_94;
  int local_90;
  undefined4 *local_8c;
  int local_88;
  int local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_00e2ca90;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_ac = (wchar_t *)0x0;
  local_a8 = 0;
  iVar5 = (int)*(float *)(in_ECX + 0xb4) % 0x3c;
  local_44 = 1;
  local_90 = in_ECX;
  if (iVar5 < 0) {
    uVar8 = CONCAT44(&DAT_00f0d35c,*(undefined4 *)(in_ECX + 0x68));
  }
  else {
    FUN_00412400(&local_ac,L"%d:%02d",(int)(*(float *)(in_ECX + 0xb4) / 60.0),iVar5,
                 DAT_01106d90 ^ (uint)(auStack_b6 + -10));
    uVar8 = CONCAT44(local_ac,*(undefined4 *)(in_ECX + 0x68));
  }
  FUN_00b81a47(uVar8);
  local_98 = (int *)(in_ECX + 0x88);
  local_8c = (undefined4 *)(in_ECX + 0x58);
  local_88 = in_ECX + 0xa4;
  local_9c = 0;
  local_a4 = 0;
  do {
    iVar7 = local_88;
    iVar5 = local_a4;
    if ((local_ac != (wchar_t *)0x0) &&
       (LVar1 = InterlockedDecrement((LONG *)(local_ac + -2)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_ac + -2,DAT_011e86d8);
    }
    local_ac = *(wchar_t **)(iVar7 + -4);
    if (local_ac != (wchar_t *)0x0) {
      InterlockedIncrement((LONG *)(local_ac + -2));
    }
    thunk_FUN_00402130();
    FUN_00488ab0(&local_a8);
    thunk_FUN_00402130();
    FUN_00b81a47(*local_8c,local_ac);
    local_a0 = (uint)(*(int *)(in_ECX + 0xb0) != local_9c);
    if (*(int *)(in_ECX + 0x60 + local_a0 * 4) != 0) {
      FUN_0044ed90();
      iVar7 = 0;
      do {
        uVar2 = FUN_0044eb70();
        FUN_00b82f00(uVar2,*(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + iVar5),
                     *(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + iVar5),
                     *(undefined4 *)((int)&PTR_u_EndCorpDefault_010f0468 + iVar5));
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x10);
      local_84 = *local_98;
      iVar7 = local_98[-1];
      local_94 = 0;
      if (iVar7 != local_84) {
        iVar5 = 0x410;
        do {
          iVar3 = 0;
          if (local_98[-1] != 0) {
            iVar3 = (*local_98 - local_98[-1]) / 0x150;
          }
          *(int *)(*(int *)(in_ECX + 0x60 + local_a0 * 4) + 8) = iVar3;
          iVar3 = *(int *)(*(int *)(in_ECX + 0x60 + local_a0 * 4) + 0xc);
          wcscpy_s((wchar_t *)(iVar3 + -0x410 + iVar5),0x104,*(wchar_t **)(iVar7 + 0xa4));
          std::bad_alloc::ctor_dtor();
          FUN_00488ab0(&local_a8);
          thunk_FUN_00402130();
          wcscpy_s((wchar_t *)(iVar3 + -0x208 + iVar5),0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          FUN_00488ab0(&local_a8);
          thunk_FUN_00402130();
          wcscpy_s((wchar_t *)(iVar3 + iVar5),0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          FUN_00412400(&local_a8,L"%.1f",(double)*(float *)(iVar7 + 0xfc));
          FUN_004679f0();
          thunk_FUN_00402130();
          wcscpy_s((wchar_t *)(iVar3 + 0x208 + iVar5),0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          FUN_00488ab0(&local_a8);
          thunk_FUN_00402130();
          _Dst = (wchar_t *)(iVar3 + 0x410 + iVar5);
          wcscpy_s(_Dst,0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          FUN_00488ab0(&local_a8);
          thunk_FUN_00402130();
          thunk_FUN_00402130();
          wcscpy_s(_Dst + 0x104,0x104,local_ac);
          in_ECX = local_90;
          uVar2 = FUN_0044eb70(*(undefined4 *)(*(int *)(local_90 + 0x60 + local_a0 * 4) + 4));
          if (local_9c == *(int *)(in_ECX + 0xb8)) {
            if (*(char *)(iVar7 + 0x149) == '\0') {
              if (*(char *)(iVar7 + 0x148) == '\0') goto LAB_0044f28d;
              goto LAB_0044f296;
            }
            uVar4 = *(undefined4 *)((int)&PTR_u_CorpLocal_010f0454 + local_a4);
            uVar6 = *(undefined4 *)((int)&PTR_u_EndCorpLocal_010f0458 + local_a4);
          }
          else {
LAB_0044f28d:
            if (*(char *)(iVar7 + 0x14b) == '\0') {
              uVar4 = *(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + local_a4);
              uVar6 = *(undefined4 *)((int)&PTR_u_EndCorpDefault_010f0468 + local_a4);
            }
            else {
LAB_0044f296:
              uVar4 = *(undefined4 *)((int)&PTR_u_CorpDrop_010f045c + local_a4);
              uVar6 = *(undefined4 *)((int)&PTR_u_EndCorpDrop_010f0460 + local_a4);
            }
          }
          FUN_00b82f00(uVar2,uVar4,uVar4,uVar6);
          local_94 = local_94 + 1;
          iVar7 = iVar7 + 0x150;
          iVar5 = iVar5 + 0x1a70;
        } while (iVar7 != local_84);
        iVar5 = local_a4;
      }
    }
    local_9c = local_9c + 1;
    local_8c = local_8c + 1;
    local_98 = local_98 + 4;
    local_a4 = iVar5 + 0x18;
    local_88 = local_88 + 8;
    if (0x2f < local_a4) {
      if ((local_a8 != 0) && (LVar1 = InterlockedDecrement((LONG *)(local_a8 + -4)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_a8 + -4,DAT_011e86d8);
      }
      if ((local_ac != (wchar_t *)0x0) &&
         (LVar1 = InterlockedDecrement((LONG *)(local_ac + -2)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_ac + -2,DAT_011e86d8);
      }
      ExceptionList = local_4c;
      return;
    }
  } while( true );
}



// 0044f3e0  XUI::CSRScoreBoard::vf07

void XUI::CSRScoreBoard::vf07(undefined4 param_1,undefined4 param_2)

{
  FUN_0044ee90();
  if (DAT_011e6db0 != (int *)0x0) {
    (**(code **)(*DAT_011e6db0 + 0x1c))();
  }
  if (DAT_011e6db4 != (int *)0x0) {
    (**(code **)(*DAT_011e6db4 + 0x1c))();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0044f4d0  FUN_0044f4d0

void FUN_0044f4d0(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x84);
  iVar1 = 2;
  do {
    FUN_004444a0(*piVar2,piVar2[1],(piVar2[1] - *piVar2) / 0x150,&LAB_0044ec90);
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 0044f520  FUN_0044f520

/* WARNING: Removing unreachable block (ram,0x0044f550) */

void FUN_0044f520(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(in_ECX + 0x60);
  piVar2 = (int *)(in_ECX + 0x88);
  local_4 = 2;
  do {
    iVar1 = piVar2[-1];
    if (iVar1 != *piVar2) {
      FUN_00420280(iVar1,*piVar2,piVar2 + -2,local_4);
      *piVar2 = iVar1;
    }
    if (*local_8 != 0) {
      *(undefined4 *)(*local_8 + 8) = 0;
    }
    local_8 = local_8 + 1;
    piVar2 = piVar2 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}



// 0044f5b0  XUI::CSRScoreBoard::vf12

void XUI::CSRScoreBoard::vf12(void)

{
  int in_ECX;
  
  FUN_0074b160(in_ECX + 0x78);
  FUN_0044f4d0();
  if ((DAT_0127905c != 0) && (*(int *)(DAT_0127905c + 0xa8) == 9)) {
    FUN_0044eb40(*(undefined4 *)(in_ECX + 0x70));
    FUN_0044eb40(*(undefined4 *)(in_ECX + 0x74));
  }
  if ((DAT_011e6db0 == 0) || (DAT_011e6db4 == 0)) {
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(int *)(in_ECX + 0x60) = DAT_011e6db0;
    *(int *)(in_ECX + 100) = DAT_011e6db4;
    return;
  }
  if (*(int *)(in_ECX + 0xb0) == 0) {
    *(int *)(in_ECX + 0x60) = DAT_011e6db0;
    *(int *)(in_ECX + 100) = DAT_011e6db4;
  }
  else {
    *(int *)(in_ECX + 100) = DAT_011e6db0;
    *(int *)(in_ECX + 0x60) = DAT_011e6db4;
  }
  *(int *)(in_ECX + 0x60) = DAT_011e6db0;
  *(int *)(in_ECX + 100) = DAT_011e6db4;
  return;
}



// 0044f660  CSRInGameScene::ctor_dtor

void CSRInGameScene::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_007350e0(in_ECX);
  return;
}



// 0044f680  CSRInGameScene::vf14

void CSRInGameScene::vf14(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_007350e0(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0044f6b0  CSRInGameScene::ctor_dtor

void CSRInGameScene::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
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
  in_ECX[0x15] = 0;
  return;
}



// 0044f700  FUN_0044f700

void FUN_0044f700(void)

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



// 0044f720  w_memset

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



// 0044f740  FUN_0044f740

void FUN_0044f740(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044f700();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044f770  FUN_0044f770

void FUN_0044f770(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044f740(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0044f7b0  CSRSmartlinkHUD::vf0F

undefined4 CSRSmartlinkHUD::vf0F(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 1) {
    *(undefined4 *)(in_ECX + 0x54) = 2;
  }
  if (*(int *)(in_ECX + 0x54) == 4) {
    *(undefined4 *)(in_ECX + 0x54) = 3;
  }
  return 0;
}



// 0044f7d0  CSRSmartlinkHUD::vf15

void CSRSmartlinkHUD::vf15(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 1;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x5c),
               *(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x60),0,1);
  return;
}



// 0044f800  CSRSmartlinkHUD::vf16

void CSRSmartlinkHUD::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 4;
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x70),
               *(undefined4 *)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 100),0,1);
  return;
}



// 0044f860  FUN_0044f860

void FUN_0044f860(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x54) != 2) {
    return;
  }
  if (*(int *)(in_ECX + 0x58) == param_1) {
    return;
  }
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x6c);
    uVar2 = *(undefined4 *)(in_ECX + 0x70);
  }
  else {
    if (param_1 <= *(int *)(in_ECX + 0x58)) goto LAB_0044f89b;
    uVar1 = *(undefined4 *)(in_ECX + 0x68);
    uVar2 = *(undefined4 *)(in_ECX + 0x6c);
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar2,0,0);
LAB_0044f89b:
  *(int *)(in_ECX + 0x58) = param_1;
  return;
}



// 0044f8b0  FUN_0044f8b0

void FUN_0044f8b0(void)

{
  int in_ECX;
  
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x88));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x90));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x98));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0xa0));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x8c));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x94));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x9c));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0xa4));
  return;
}



// 0044f940  FUN_0044f940

void FUN_0044f940(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if ((char)param_1 == '\0') {
    if ((*(char *)(in_ECX + 0x80) == '\0') ||
       (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xa8) <= 0.5)) goto LAB_0044f9ba;
    uVar1 = *(undefined4 *)(in_ECX + 0x78);
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
    *(undefined1 *)(in_ECX + 0x80) = 0;
  }
  else {
    *(undefined8 *)(in_ECX + 0xa8) = *(undefined8 *)(DAT_0126deec + 0x30);
    if ((*(char *)(in_ECX + 0x80) != '\0') ||
       (*(undefined1 *)(in_ECX + 0x80) = 1, *(int *)(in_ECX + 0x58) != 0)) goto LAB_0044f9ba;
    uVar1 = *(undefined4 *)(in_ECX + 0x74);
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar2,0,0);
LAB_0044f9ba:
  FUN_0044f8b0(param_1);
  return;
}



// 0044f9d0  CSRSmartlinkHUD::vf02

void CSRSmartlinkHUD::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e6fc4 = 0;
  DAT_011e6fc0 = in_ECX;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *(undefined8 *)(in_ECX + 0xa8) = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"TurnOnStart",in_ECX + 0x5c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"TurnOnEnd",in_ECX + 0x60);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"TurnOffEnd",in_ECX + 100);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"ZoomStart",in_ECX + 0x68);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"ZoomInEnd",in_ECX + 0x6c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"ZoomResetEnd",in_ECX + 0x70);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"LockOnStart",in_ECX + 0x74);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"LockOnEnd",in_ECX + 0x78);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"UnlockEnd",in_ECX + 0x7c);
  FUN_00427b20(L"retical_back",in_ECX + 0x84);
  FUN_00427b20(L"top_arrow_red",in_ECX + 0x8c);
  FUN_00427b20(L"top_arrow_blue",in_ECX + 0x88);
  FUN_00427b20(L"bottom_arrow_blue",in_ECX + 0x90);
  FUN_00427b20(L"bottom_arrow_red",in_ECX + 0x94);
  FUN_00427b20(L"left_arrow_blue",in_ECX + 0x98);
  FUN_00427b20(L"left_arrow_red",in_ECX + 0x9c);
  FUN_00427b20(L"right_arrow_blue",in_ECX + 0xa0);
  FUN_00427b20(L"right_arrow_red",in_ECX + 0xa4);
  FUN_0044f8b0(0);
  if (DAT_011b63e8 == '\0') {
    *(undefined4 *)(in_ECX + 0x54) = 3;
  }
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044fb80  CSRSmartlinkHUD::vf12

void CSRSmartlinkHUD::vf12(void)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x54) == 2) || (*(int *)(in_ECX + 0x54) == 1)) {
    cVar2 = FUN_00712140(*(undefined4 *)(in_ECX + 0x2c));
    if (cVar2 == '\0') {
      uVar1 = *(undefined4 *)(in_ECX + 100);
      *(undefined4 *)(in_ECX + 0x54) = 3;
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar1,0,1);
    }
  }
  return;
}



// 0044fbc0  FUN_0044fbc0

void FUN_0044fbc0(void)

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



// 0044fbe0  w_memset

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



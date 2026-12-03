// ===== 00404920 FUN_00404920

void FUN_00404920(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00404a10 FUN_00404a10

void FUN_00404a10(undefined4 *param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe | 2;
  *(undefined4 *)(in_ECX + 0xc0) = *param_1;
  *(undefined4 *)(in_ECX + 0xc4) = param_1[1];
  *(undefined4 *)(in_ECX + 200) = param_1[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_1[3];
  *(undefined4 *)(in_ECX + 0xd0) = param_1[4];
  *(undefined4 *)(in_ECX + 0xd4) = param_1[5];
  *(undefined4 *)(in_ECX + 0xd8) = param_1[6];
  *(undefined4 *)(in_ECX + 0xdc) = param_1[7];
  *(undefined4 *)(in_ECX + 0xe0) = param_1[8];
  *(undefined4 *)(in_ECX + 0xe4) = param_1[9];
  *(undefined4 *)(in_ECX + 0xe8) = param_1[10];
  *(undefined4 *)(in_ECX + 0xec) = param_1[0xb];
  return;
}



// ===== 00405050 FUN_00405050

void FUN_00405050(undefined4 param_1)

{
  HMODULE pHVar1;
  HANDLE hProcess;
  UINT uExitCode;
  
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  thunk_FUN_00404f50(pHVar1,0x72,0x6e,param_1);
  uExitCode = 0;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// ===== 00407f10 FUN_00407f10

undefined4 FUN_00407f10(void)

{
  return 1;
}



// ===== 00410370 FUN_00410370

void FUN_00410370(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  if (*(int *)(in_ECX + 100) == 0) {
    if (*(int *)(in_ECX + 0x68) == 0) goto LAB_004103b1;
    iVar2 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4));
    if (iVar2 != 0) goto LAB_004103b1;
    iVar2 = *(int *)(in_ECX + 0x68);
  }
  else {
    iVar2 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 100) + 4));
    if (iVar2 != 0) goto LAB_004103b1;
    iVar2 = *(int *)(in_ECX + 100);
  }
  FUN_00b84861(*(undefined4 *)(iVar2 + 4),1);
LAB_004103b1:
  if (*(int *)(in_ECX + 100) != 0) {
    FUN_00408cc0(local_18,0);
    FUN_00b7adf4(*(undefined4 *)(*(int *)(in_ECX + 100) + 4),local_14);
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x38);
    FUN_00408cc0(local_18,0);
    FUN_00b7adf4(*(undefined4 *)(iVar2 + 4),local_14);
    *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x38) = uVar1;
  }
  return;
}



// ===== 004105d0 FUN_004105d0

void FUN_004105d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0041a040 FUN_0041a040

void FUN_0041a040(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0041a1d0 FUN_0041a1d0

uint FUN_0041a1d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0b79c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409db000415a40);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041d0f0 FUN_0041d0f0

void FUN_0041d0f0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d080();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRUploadingLog");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2518,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00421330 FUN_00421330

int FUN_00421330(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e41e8 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3fe0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e41e8 != 0)) {
      *(undefined1 *)(DAT_011e41e8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e41e8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e41e8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e41e8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e41e8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e41e8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e41e8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e41e8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e41e8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e41e8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e41e8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e41e8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e41e8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00425120 FUN_00425120

uint FUN_00425120(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c8e800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x414080004243c0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00429e30 FUN_00429e30

undefined4 FUN_00429e30(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00429ac0(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 0042dff0 FUN_0042dff0

void FUN_0042dff0(void)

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



// ===== 00434520 FUN_00434520

void FUN_00434520(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    break;
  default:
    goto LAB_0043457e;
  case 2:
    break;
  case 4:
    break;
  case 6:
    break;
  case 9:
    break;
  case 0xc:
  }
  FUN_00434170();
LAB_0043457e:
  FUN_00434170();
  FUN_00434170();
  FUN_00434170();
  FUN_00434170();
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_00434170();
    return;
  }
  FUN_00434170();
  return;
}



// ===== 004351d0 FUN_004351d0

void FUN_004351d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00435e30 FUN_00435e30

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



// ===== 004381c0 FUN_004381c0

undefined4 FUN_004381c0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437e60(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00438f30 FUN_00438f30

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



// ===== 0043cf70 FUN_0043cf70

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



// ===== 00441330 FUN_00441330

void FUN_00441330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00440fd0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004414a0 FUN_004414a0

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



// ===== 0045ae00 FUN_0045ae00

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
// ===== 00466390 FUN_00466390

void FUN_00466390(void)

{
  return;
}



// ===== 004680b0 FUN_004680b0

undefined4 FUN_004680b0(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",
             (double)*param_2,(double)param_2[1],(double)param_2[2],(double)param_2[3],
             (double)param_2[4],(double)param_2[5],(double)param_2[6],(double)param_2[7],
             (double)param_2[8],(double)param_2[9],(double)param_2[10],(double)param_2[0xb],
             (double)param_2[0xc],(double)param_2[0xd],(double)param_2[0xe],(double)param_2[0xf]);
  return 1;
}



// ===== 00469fb0 FUN_00469fb0

void FUN_00469fb0(void)

{
  short sVar1;
  short *psVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  psVar2 = (short *)*in_ECX;
  if (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    while (sVar1 != 0) {
      if (*psVar2 == 0x2f) {
        *psVar2 = 0x5c;
      }
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
  }
  return;
}



// ===== 0046a1f0 FUN_0046a1f0

undefined4 FUN_0046a1f0(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = param_2 + 2;
  pfVar2 = param_2 + 1;
  iVar3 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g",param_2,pfVar2,pfVar1,param_2 + 3);
  if (iVar3 == 3) {
    local_2c = *pfVar2 * 0.017453292;
    local_28 = *param_2 * 0.017453292;
    local_24 = *pfVar1 * 0.017453292;
    FUN_00466f70(&local_2c);
    *param_2 = local_20;
    *pfVar2 = local_1c;
    *pfVar1 = local_18;
    param_2[3] = local_14;
  }
  else if (iVar3 != 4) {
    return 0;
  }
  return 1;
}



// ===== 0046b0c0 FUN_0046b0c0

undefined4 FUN_0046b0c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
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
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = param_2 + 8;
  puVar2 = param_2 + 3;
  puVar3 = param_2 + 2;
  puVar4 = param_2 + 1;
  puVar5 = param_2 + 10;
  puVar6 = param_2 + 4;
  iVar7 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",param_2,
                    puVar4,puVar3,puVar2,puVar6,param_2 + 5,param_2 + 6,param_2 + 7,puVar1,
                    param_2 + 9,puVar5,&local_64,&local_60,&local_5c,&local_58,&local_54);
  if (iVar7 != 0xb) {
    if (iVar7 != 0x10) {
      return 0;
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_40 = *param_2;
    local_3c = *puVar4;
    local_38 = *puVar3;
    local_34 = *puVar2;
    local_30 = *puVar6;
    local_2c = param_2[5];
    local_28 = param_2[6];
    local_24 = param_2[7];
    local_20 = *puVar1;
    FUN_00468cc0(&local_40);
    *puVar6 = local_50;
    param_2[5] = local_4c;
    param_2[6] = local_48;
    param_2[7] = local_44;
    *param_2 = param_2[9];
    *puVar3 = local_64;
    *puVar4 = *puVar5;
    *puVar2 = local_60;
    *puVar1 = local_5c;
    param_2[9] = local_58;
    *puVar5 = local_54;
  }
  return 1;
}



// ===== 0046f330 FUN_0046f330

void FUN_0046f330(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  iVar1 = param_1[8];
  in_ECX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[9] = param_1[9];
  return;
}



// ===== 00473960 FUN_00473960

undefined1 FUN_00473960(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  LONG LVar5;
  void *unaff_EDI;
  int unaff_retaddr;
  int iVar6;
  int iVar7;
  undefined4 uStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = DAT_01268d44;
  puStack_8 = &LAB_00e2de88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (DAT_01268d44 == (int *)0x0) {
    if (param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(param_1 + -4),DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  (**(code **)(*DAT_01268d44 + 0x30))(DAT_01106d90 ^ (uint)(aiStack_14 + -5));
  (**(code **)(*piVar2 + 0x18))();
  Sleep(3000);
  (**(code **)(*piVar2 + 0x2c))();
  iVar7 = 0x1f400;
  (**(code **)(*piVar2 + 0x24))();
  if (unaff_retaddr != 0) {
    InterlockedIncrement((LONG *)(unaff_retaddr + -4));
  }
  puStack_8._0_1_ = 1;
  FUN_00469300();
  uStack_18 = 0;
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
  FUN_00473750(&uStack_18);
  piVar4 = (int *)FUN_0046a2d0(aiStack_14,&uStack_18,aiStack_14 + -2);
  if (unaff_retaddr != 0) {
    LVar5 = InterlockedDecrement((LONG *)(unaff_retaddr + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_retaddr + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (aiStack_14[0] != 0) {
    LVar5 = InterlockedDecrement((LONG *)(aiStack_14[0] + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(aiStack_14[0] + -4,DAT_011e86d8);
    }
  }
  iVar6 = 0;
  piVar4 = (int *)(**(code **)(*piVar2 + 0x50))("Shadowrun",unaff_retaddr,iVar1,0);
  uVar3 = (**(code **)(*piVar4 + 4))(piVar2);
  if (iVar7 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar7 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar7 + -4,DAT_011e86d8);
    }
  }
  if (iVar6 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar6 + -4));
// ===== 00473b60 FUN_00473b60

void FUN_00473b60(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  byte *pbVar10;
  int unaff_EBX;
  bool bVar11;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined1 local_80 [4];
  int local_7c;
  undefined1 local_78 [4];
  int *local_74;
  int local_70;
  undefined1 uStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar9 = DAT_01268d44;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2df6f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_90 = 0;
  local_74 = DAT_01268d44;
  if (DAT_01268d44 != (int *)0x0) {
    uVar4 = FUN_004736b0(&local_7c,DAT_01106d90 ^ (uint)(local_80 + -0x3c));
    local_4 = 0;
    FUN_0046a300(&local_a4,uVar4,&DAT_00f1b794);
    local_4._0_1_ = 2;
    if ((local_7c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_7c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_7c + -4,DAT_011e86d8);
    }
    uVar4 = FUN_0046a300(&local_84,&local_a4,"*.sdmp.txt");
    local_4._0_1_ = 3;
    FUN_004924a0(uVar4,0);
    local_4._0_1_ = 5;
    if ((local_84 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_84 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_84 + -4,DAT_011e86d8);
    }
    while( true ) {
      w_InterlockedIncrement(&local_8c);
      local_4._0_1_ = 6;
      cVar3 = FUN_00466df0();
      local_4._0_1_ = 5;
      if ((local_8c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_8c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_8c + -4,DAT_011e86d8);
      }
      if (cVar3 != '\0') break;
      uVar4 = w_InterlockedIncrement(&local_a0);
      local_4 = CONCAT31(local_4._1_3_,7);
      puVar6 = (undefined4 *)FUN_0046a2d0(&local_94,&local_a4,uVar4);
      pbVar7 = (byte *)*puVar6;
      pbVar10 = *(byte **)(DAT_01268d40 + 0x20);
      if (pbVar7 == (byte *)0x0) {
        if (pbVar10 != (byte *)0x0) goto LAB_00473d33;
        bVar11 = false;
      }
// ===== 00474380 FUN_00474380

void FUN_00474380(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = DAT_01268d44;
  puStack_8 = &LAB_00e2dfa8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  local_4 = 0;
  if (DAT_01268d44 == (int *)0x0) {
    pcVar7 = InterlockedDecrement_exref;
  }
  else {
    local_18 = param_1;
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(param_1 + -4));
    }
    local_4._0_1_ = 1;
    FUN_00469300(uVar2);
    local_14 = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00473750(&local_14);
    piVar3 = (int *)FUN_0046a2d0(&local_10,&local_14,&local_18);
    if (local_18 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
    local_18 = *piVar3;
    if (local_18 != 0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
    pcVar7 = InterlockedDecrement_exref;
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
    if (DAT_01268d4d != '\0') {
      FUN_0045cc40("cmp.blog");
    }
    uVar5 = (**(code **)(*piVar1 + 0x50))("Shadowrun",param_1,local_18,0,DAT_01268d4d);
    (**(code **)(*piVar1 + 0x10))(uVar5);
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
    if (local_18 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
  }
  if (param_1 != 0) {
    iVar6 = (*pcVar7)(param_1 + -4);
    if (iVar6 == 0) {
// ===== 00476050 FUN_00476050

void FUN_00476050(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_00475ee0(1);
  }
  uVar4 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar3 = uVar4 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(4);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar3 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// ===== 00476bc0 FUN_00476bc0

void FUN_00476bc0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
  return;
}



// ===== 00478220 FUN_00478220

void FUN_00478220(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e3e1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_00478070(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x28) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x28) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x28) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x24) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  FUN_00477d50();
  ExceptionList = local_c;
  return;
}



// ===== 0047c460 FUN_0047c460

undefined4 FUN_0047c460(float param_1,float param_2,float param_3)

{
  if (ABS(param_1 - param_2) <= param_3) {
    return 1;
  }
  return 0;
}



// ===== 00480de0 FUN_00480de0

int FUN_00480de0(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  
  iVar1 = in_ECX[1];
  if (iVar1 != *(int *)(*in_ECX + 4)) {
    do {
      uVar2 = *(uint *)(iVar1 + 8) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(iVar1 + 8)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
      {
        return (&DAT_011e8cf0)[uVar2 * 2];
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      if (*(int *)(*in_ECX + 0xc) == -1) {
        *(int *)(*in_ECX + 0xc) = DAT_01268e5c;
        DAT_01268e5c = *in_ECX;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      iVar1 = *(int *)in_ECX[1];
      in_ECX[1] = iVar1;
    } while (iVar1 != *(int *)(*in_ECX + 4));
  }
  return 0;
}



// ===== 00482f60 FUN_00482f60

void FUN_00482f60(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_0126b690;
  if (DAT_0126b690 == 0) {
    DAT_0126b690 = 0;
    return;
  }
  puVar1 = (undefined4 *)(DAT_0126b690 + 4);
  if (*(int *)(DAT_0126b690 + 4) == 0) {
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  FUN_004826f0(*(int *)(DAT_0126b690 + 4),*(undefined4 *)(DAT_0126b690 + 8),DAT_0126b690);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*puVar1,DAT_011e86d8);
}



// ===== 00487400 FUN_00487400

int FUN_00487400(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_00485100(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_00486d30(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 00488b10 FUN_00488b10

undefined4 FUN_00488b10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(0x42);
  _i64tow_s(CONCAT44(param_3,param_2),(wchar_t *)*param_1,0x42,10);
  return 1;
}



// ===== 0048f100 FUN_0048f100

void FUN_0048f100(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_0048ee80(param_2,&param_3);
  return;
}



// ===== 0048f570 FUN_0048f570

void FUN_0048f570(void)

{
  DAT_01276908 = DAT_01276908 + -1;
  return;
}



// ===== 00494e70 FUN_00494e70

undefined1 FUN_00494e70(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30128;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_wcstol(&local_10,param_1,uVar2);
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



// ===== 00495e40 FUN_00495e40

void FUN_00495e40(undefined4 *param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30548;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488b40(&local_10,*param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 0049c410 FUN_0049c410

void FUN_0049c410(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0049bac0(piVar6[1]);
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



// ===== 004a4700 FUN_004a4700

void FUN_004a4700(void)

{
  if (DAT_012779dc != (undefined4 *)0x0) {
    (**(code **)*DAT_012779dc)(1);
  }
  DAT_012779dc = (undefined4 *)0x0;
  return;
}



// ===== 004a8f40 FUN_004a8f40

undefined4 FUN_004a8f40(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(*in_ECX - *param_1) <= *param_2) {
    if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 004ac430 FUN_004ac430

void FUN_004ac430(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  uint local_30;
  uint local_c;
  
  if (param_1 != in_ECX[1]) {
    if ((int)param_1 < 1) {
      thunk_FUN_00402a60(*in_ECX);
      *in_ECX = 0;
    }
    else {
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      if (*in_ECX != 0) {
        if ((int)param_1 < in_ECX[1]) {
          local_30 = param_1;
        }
        else {
          local_30 = in_ECX[1];
        }
        local_c = local_30;
        while (uVar2 = local_c - 1, local_c != 0) {
          *(undefined4 *)(iVar1 + uVar2 * 4) = *(undefined4 *)(*in_ECX + uVar2 * 4);
          local_c = uVar2;
        }
        thunk_FUN_00402a60(*in_ECX);
      }
      *in_ECX = iVar1;
    }
    in_ECX[1] = param_1;
  }
  return;
}



// ===== 004cac00 FUN_004cac00

void FUN_004cac00(undefined4 param_1)

{
  float unaff_retaddr;
  
  (**(code **)(*DAT_01279680 + 0x38))(param_1);
  FUN_00637100();
  if (1.5 < DAT_01277c28) {
    FUN_00630c70();
    return;
  }
  DAT_01277c28 = DAT_01277c28 + unaff_retaddr;
  return;
}



// ===== 004cc000 FUN_004cc000

void FUN_004cc000(int param_1)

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



// ===== 004cd110 FUN_004cd110

void FUN_004cd110(void)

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



// ===== 004d1c00 FUN_004d1c00

void FUN_004d1c00(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  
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
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)(*piVar1 + (-8 - iVar3) + (int)puVar6);
          *puVar5 = puVar6[-2];
          iVar4 = iVar4 + 1;
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar5[3] = puVar6[1];
          puVar6 = puVar6 + 4;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// ===== 004d6d30 FUN_004d6d30

undefined4 * FUN_004d6d30(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_004d3cd0();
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
      FUN_004d3b30();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00454360(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004d6eb2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004d6eb2:
  puVar4 = (undefined4 *)FUN_004d6a90(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004dc840 FUN_004dc840

void FUN_004dc840(void)

{
  FUN_004db3a0();
  return;
}



// ===== 004dcc90 FUN_004dcc90

void FUN_004dcc90(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// ===== 004dda50 FUN_004dda50

void FUN_004dda50(void)

{
  FUN_004db430();
  return;
}



// ===== 004e2cb0 FUN_004e2cb0

undefined4 * FUN_004e2cb0(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (uint)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_004e18c0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 004e7010 FUN_004e7010

int FUN_004e7010(uint *param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar5 * 4) & 0xffff;
      iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar5 * 4)) {
        if ((iVar4 != 0) && (cVar2 = FUN_004e9f90(param_1), cVar2 != '\0')) {
          return iVar4;
        }
      }
      else {
        iVar4 = 0;
      }
      if ((((*(int *)(iVar4 + 0x2c) == 0) && (9 < *param_1)) && (*param_1 < 99)) ||
         (((*(int *)(iVar4 + 0x2c) == 1 && (99 < *param_1)) && (*param_1 < 199)))) {
        return iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 0;
}



// ===== 004e7530 FUN_004e7530

int * FUN_004e7530(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 8,8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 004e9f90 FUN_004e9f90

undefined4 FUN_004e9f90(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar3 == 0) || (iVar1 = piVar3[1], iVar1 == *(int *)(*piVar3 + 4))) {
    uVar4 = FUN_004e8e80(piVar2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0x10) == 2);
}



// ===== 004f0c20 FUN_004f0c20

void FUN_004f0c20(int *param_1,int param_2,undefined4 param_3)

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
  FUN_004f0550(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 004f1690 FUN_004f1690

void FUN_004f1690(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 004f2450 FUN_004f2450

void FUN_004f2450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  FUN_00466f70(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// ===== 004f2c50 FUN_004f2c50

uint FUN_004f2c50(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return (uint)piVar1 & 0xffffff00;
    }
    iVar3 = (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] != piVar1[2]) {
      iVar3 = 0;
    }
    if (iVar3 == param_1) break;
    if (iVar3 == 0) {
      piVar2 = (int *)*piVar1;
      if (piVar1 != *(int **)(in_ECX + 4)) {
        *(int **)piVar1[1] = (int *)*piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1,DAT_011e86d8);
      }
    }
    else {
      piVar2 = (int *)*piVar1;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// ===== 004f4420 FUN_004f4420

void FUN_004f4420(int param_1)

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



// ===== 004f5710 FUN_004f5710

undefined4 * FUN_004f5710(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_004f5570(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 004ffb60 FUN_004ffb60

undefined4 FUN_004ffb60(float *param_1,float *param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int local_24;
  float local_c;
  float local_8;
  float local_4;
  
  uVar12 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_24 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_24 = 0;
  }
  iVar11 = *(int *)(in_ECX + 0x124);
  iVar13 = 0;
  if (0 < iVar11) {
    fVar2 = *param_2;
    iVar14 = *(int *)(in_ECX + 0x120);
    fVar3 = *param_1;
    fVar4 = param_1[1];
    fVar5 = param_2[1];
    fVar6 = param_1[2];
    fVar7 = param_2[2];
    pfVar15 = (float *)(iVar14 + 0x38);
    do {
      fVar8 = pfVar15[-2] * fVar3 + pfVar15[-1] * fVar4 + *pfVar15 * fVar6 + pfVar15[1];
      fVar9 = pfVar15[-2] * fVar2 + pfVar15[-1] * fVar5 + *pfVar15 * fVar7 + pfVar15[1];
      if (((fVar8 <= 0.0) && (0.0 < fVar9)) || ((fVar9 <= 0.0 && (0.0 < fVar8)))) {
        fVar8 = ABS(fVar8) / ABS(fVar8 - fVar9);
        fVar9 = 1.0 - fVar8;
        local_c = fVar2 * fVar8 + fVar3 * fVar9;
        local_8 = fVar5 * fVar8 + fVar4 * fVar9;
        local_4 = fVar7 * fVar8 + fVar6 * fVar9;
        cVar10 = FUN_004fc990(&local_c,iVar14);
        if (cVar10 != '\0') {
          uVar12 = *(uint *)(*(int *)(local_24 + 0x17c) + (uint)*(ushort *)(iVar14 + 0x70) * 4) &
                   0xffff;
          iVar11 = (&DAT_011e8cf0)[uVar12 * 2];
          if ((&DAT_011e8cf4)[uVar12 * 2] !=
              *(int *)(*(int *)(local_24 + 0x17c) + (uint)*(ushort *)(iVar14 + 0x70) * 4)) {
            iVar11 = 0;
          }
          puVar1 = (uint *)(*(int *)(local_24 + 0x174) +
                           (uint)(*(ushort *)(iVar11 + 0x124) ^ *(ushort *)(in_ECX + 0x140)) * 4);
          uVar12 = *puVar1 & 0xffff;
          if ((&DAT_011e8cf4)[uVar12 * 2] == *puVar1) {
            return (&DAT_011e8cf0)[uVar12 * 2];
          }
          return 0;
        }
      }
      iVar13 = iVar13 + 1;
      iVar14 = iVar14 + 0x80;
      pfVar15 = pfVar15 + 0x20;
    } while (iVar13 < iVar11);
  }
  return 0;
}



// ===== 00509db0 FUN_00509db0

void FUN_00509db0(void)

{
  if (DAT_0127923c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127923c)(1);
  }
  DAT_0127923c = (undefined4 *)0x0;
  return;
}



// ===== 00510c40 FUN_00510c40

void FUN_00510c40(void *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  
  in_ECX[2] = -0x45520113;
  in_ECX[3] = 0;
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 8),&DAT_011e86e0);
    if (*in_ECX != 0) {
      uVar2 = in_ECX[1];
      if ((int)param_2 < in_ECX[1]) {
        uVar2 = param_2;
      }
      while (uVar2 != 0) {
        iVar1 = *in_ECX;
        uVar4 = uVar2 - 1;
        *(undefined4 *)(iVar3 + uVar4 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
        uVar2 = uVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = iVar3;
    in_ECX[1] = param_2;
  }
  memcpy_s((void *)*in_ECX,in_ECX[1] * 8,param_1,param_2 * 8);
  return;
}



// ===== 00525b30 FUN_00525b30

int * FUN_00525b30(int *param_1)

{
  int in_ECX;
  
  if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
    *param_1 = in_ECX + 0x2c;
    param_1[1] = 0;
    FUN_00480c70();
    return param_1;
  }
  *param_1 = in_ECX + 0x1c;
  param_1[1] = 0;
  FUN_00480c70();
  return param_1;
}



// ===== 0052dcb0 FUN_0052dcb0

void FUN_0052dcb0(void)

{
  if (DAT_01279644 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279644)(1);
  }
  DAT_01279644 = (undefined4 *)0x0;
  return;
}



// ===== 00530890 FUN_00530890

void FUN_00530890(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))();
  return;
}



// ===== 00532950 FUN_00532950

void FUN_00532950(void)

{
  FUN_00531dd0();
  return;
}



// ===== 0053a920 FUN_0053a920

void FUN_0053a920(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 local_10;
  int local_8;
  int local_4;
  
  iVar6 = *(int *)(in_ECX + 4);
  iVar3 = *(int *)(in_ECX + 8);
  iVar5 = param_1 * 0xa0 + iVar3;
  if (param_1 != iVar6) {
    if ((0 < *(int *)(iVar5 + 0x78)) && (0 < *(int *)(iVar6 * 0xa0 + 0x78 + iVar3)))
    goto LAB_0053aaca;
    if ((param_1 != iVar6) &&
       ((0 < *(int *)(iVar5 + 0x78) && (*(int *)(iVar6 * 0xa0 + 0x78 + iVar3) == 0)))) {
      (**(code **)(*DAT_0127967c + 0x170))
                (0,*(int *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x74),iVar5 + 0x40,
                 *(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x58));
      *(undefined1 *)(iVar5 + 0x2f) = 0;
      return;
    }
  }
  if ((*(char *)(iVar5 + 0x2c) != '\0') ||
     ((*(char *)(iVar5 + 0x2d) != '\0' || (*(char *)(iVar5 + 0x2e) != '\0')))) {
    local_10._0_4_ = (int)(longlong)ROUND(*(float *)(iVar5 + 0x4c) * 255.0);
    uVar4 = (int)local_10 << 8;
    local_10._0_1_ = (byte)(longlong)ROUND(*(float *)(iVar5 + 0x40) * 255.0);
    uVar1 = (uint)(byte)local_10;
    local_10._0_1_ = (byte)(longlong)ROUND(*(float *)(iVar5 + 0x44) * 255.0);
    uVar2 = (uint)(byte)local_10;
    local_10._0_1_ = (byte)(longlong)ROUND(*(float *)(iVar5 + 0x48) * 255.0);
    param_1 = ((uVar4 | uVar1) << 8 | uVar2) << 8 | (uint)(byte)local_10;
    local_8 = *(int *)(iVar5 + 100) + *(int *)(iVar5 + 0x5c);
    local_10 = *(undefined8 *)(iVar5 + 0x5c);
    local_4 = *(int *)(iVar5 + 0x68) + *(int *)(iVar5 + 0x60);
    if (*(char *)(iVar5 + 0x2e) == '\0') {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar5 + 0x58;
    }
    if (*(char *)(iVar5 + 0x2d) == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar5 + 0x50;
    }
    (**(code **)(*DAT_0127967c + 0x70))
              (-(uint)(*(char *)(iVar5 + 0x2c) != '\0') & (uint)&param_1,iVar3,iVar6,&local_10,1);
  }
LAB_0053aaca:
  *(undefined1 *)(iVar5 + 0x2f) = 0;
  return;
}



// ===== 005480d0 FUN_005480d0

void FUN_005480d0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00548030(param_1,in_ECX + 0x1a0);
  FUN_00546a90();
  return;
}



// ===== 00552c00 FUN_00552c00

ushort * FUN_00552c00(int param_1,undefined4 param_2,void *param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,0xe,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)),0x40,param_3,0x40);
  return puVar1;
}



// ===== 00555c50 FUN_00555c50

void FUN_00555c50(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00556cf0 FUN_00556cf0

void FUN_00556cf0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0055cc50 FUN_0055cc50

void FUN_0055cc50(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2f4);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x2f8) + iVar2 * 4) < 1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x2f0) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



// ===== 0055ce80 FUN_0055ce80

void FUN_0055ce80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    iVar3 = param_1[3];
    if (iVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar2 = param_1[2];
      if (iVar3 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = iVar3;
        iVar3 = std::bad_alloc::ctor_dtor(iVar3,&DAT_011e86e0);
        *piVar1 = iVar3;
      }
      iVar3 = 0;
      if (0 < (int)in_ECX[3]) {
        do {
          *(undefined1 *)(iVar3 + *piVar1) = *(undefined1 *)(iVar3 + iVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// ===== 00560770 FUN_00560770

void FUN_00560770(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined1 local_40 [36];
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = *(int *)(in_ECX + 0x10 + DAT_0110128c * 8);
  if (iVar3 < 2) {
    iVar3 = FUN_00560280();
    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
    return;
  }
  FUN_00554370(local_40,param_1);
  fVar2 = SQRT(local_18 * local_18 + local_1c * local_1c + local_14 * local_14) *
          *(float *)(param_1 + 0x228);
  iVar6 = 0;
  if (0 < iVar3 + -1) {
    puVar4 = *(uint **)(in_ECX + 0xc + DAT_0110128c * 8);
    fVar7 = 0.0;
    do {
      pfVar1 = (float *)(puVar4 + 1);
      if (fVar2 < *pfVar1) {
        iVar3 = (&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
        if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
          iVar3 = 0;
        }
        if (iVar6 == 0) {
          *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
          return;
        }
        *(float *)(iVar3 + 0x1c) = (fVar2 - (float)puVar4[1]) / (fVar7 - (float)puVar4[1]);
        return;
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 2;
      fVar7 = *pfVar1;
    } while (iVar6 < iVar3 + -1);
  }
  puVar4 = (uint *)(*(int *)(in_ECX + 0xc + DAT_0110128c * 8) + -8 + iVar3 * 8);
  uVar5 = *puVar4 & 0xffff;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *puVar4) {
    *(undefined4 *)((&DAT_011e8cf0)[uVar5 * 2] + 0x1c) = 0;
    return;
  }
  uRam0000001c = 0;
  return;
}



// ===== 00565a20 FUN_00565a20

void FUN_00565a20(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279b34);
  FUN_00545280(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_00514b80(in_ECX + 0x90);
    FUN_00514b80(in_ECX + 0x90);
    *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x50);
    *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(in_ECX + 0x5c);
    *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(in_ECX + 0x60);
    *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 100);
    *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(in_ECX + 0x68);
  }
  return;
}



// ===== 0056fff0 FUN_0056fff0

void FUN_0056fff0(void)

{
  if (DAT_01279b7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b7c)(1);
  }
  DAT_01279b7c = (undefined4 *)0x0;
  return;
}



// ===== 00587d60 FUN_00587d60

void FUN_00587d60(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined1 auStack_72 [2];
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined1 local_28 [20];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3a938;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  local_38 = (&DAT_011e8cf0)[uVar3 * 2];
  local_34 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_34 == *(int *)(in_ECX + 4)) {
    local_40 = local_38;
  }
  else {
    local_40 = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x10);
  switch(iVar5) {
  case 2:
    FUN_00587230(local_40);
    ExceptionList = local_14;
    return;
  case 3:
  case 4:
  case 0x12:
    FUN_005ce2d0(param_1,CONCAT31((int3)((uint)iVar5 >> 8),iVar5 == 4),
                 CONCAT31((int3)((uint)local_40 >> 8),iVar5 == 0x12));
    ExceptionList = local_14;
    return;
  case 5:
    local_58 = local_40 + 0x8c;
    local_54 = 0;
    FUN_00480c70();
    iVar5 = FUN_00480de0();
    if (iVar5 != 0) {
      do {
        FUN_00480d20();
        local_60 = iVar5 + 0x8c;
        local_5c = 0;
        FUN_00480c70();
        iVar5 = FUN_00480de0();
        while (iVar5 != 0) {
          FUN_00480d20();
          local_68 = iVar5 + 0x8c;
          local_64 = 0;
          FUN_00480c70();
// ===== 005887e0 FUN_005887e0

uint FUN_005887e0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00588470(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_00488ca0(DAT_01279d84);
  if ((cVar1 == '\0') || (param_2 != 1)) {
    iVar3 = FUN_00585dd0(uVar2);
    return (param_2 != iVar3) - 1 & uVar2;
  }
  uVar2 = FUN_004dbf00();
  return uVar2;
}



// ===== 00588e20 FUN_00588e20

void FUN_00588e20(int *param_1)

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
  return;
}



// ===== 0058e6b0 FUN_0058e6b0

void FUN_0058e6b0(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int in_ECX;
  undefined1 auStack_26 [2];
  int iStack_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3af48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_20 = in_ECX + 0x90;
  local_1c = 0;
  FUN_00480c70(DAT_01106d90 ^ (uint)(auStack_26 + -10));
  piVar2 = (int *)FUN_00480de0();
  do {
    if (piVar2 == (int *)0x0) {
      ExceptionList = local_14;
      return;
    }
    FUN_00480d20();
    (**(code **)(*piVar2 + 0xd4))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      iStack_24 = 0;
      uStack_c = 0;
      std::bad_alloc::ctor_dtor(L"mission\\");
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xd4))();
      thunk_FUN_00402130(*puVar3);
      FUN_004b8060(piVar2,&iStack_24);
      uStack_c = 0xffffffff;
      if ((iStack_24 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_24 + -4,DAT_011e86d8);
      }
    }
    piVar2 = (int *)FUN_00480de0();
  } while( true );
}



// ===== 00591fe0 FUN_00591fe0

int * FUN_00591fe0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    piVar2 = (int *)(**(code **)(*piVar1 + 0x154))();
    if (*piVar2 == *param_1) break;
    piVar1 = (int *)FUN_00480de0();
  }
  return piVar1;
}



// ===== 00594c00 FUN_00594c00

void FUN_00594c00(void)

{
  FUN_005dbb80();
  return;
}



// ===== 00596a50 FUN_00596a50

void FUN_00596a50(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x74,*(int *)((int)pvVar1 + -4),FUN_005229b0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 005a7e00 FUN_005a7e00

void FUN_005a7e00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint *puVar3;
  int local_10;
  uint *local_c;
  int local_8;
  uint local_4;
  
  local_c = *(uint **)(in_ECX + 0x268);
  puVar3 = *(uint **)(in_ECX + 0x264);
  local_10 = 0;
  if (puVar3 != local_c) {
    do {
      local_8 = (&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
      local_4 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
      if (((local_4 != *puVar3) || (local_8 == 0)) || (local_8 == param_1)) {
        iVar1 = *(int *)(param_2 + 4);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_2 + 0xc) - iVar1 >> 2) <=
            (uint)(*(int *)(param_2 + 8) - iVar1 >> 2))) {
          FUN_0043a9b0(*(undefined4 *)(param_2 + 8),1,&local_10);
        }
        else {
          piVar2 = *(int **)(param_2 + 8);
          *piVar2 = local_10;
          *(int **)(param_2 + 8) = piVar2 + 1;
        }
      }
      local_10 = local_10 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar3 != local_c);
  }
  return;
}



// ===== 005ae350 FUN_005ae350

void FUN_005ae350(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined8 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3cf60;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = *(undefined4 *)(param_3 + 1);
  local_18 = *(undefined4 *)((int)param_3 + 0xc);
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
      uVar3 = FUN_005ad6f0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 005bade0 FUN_005bade0

void FUN_005bade0(void)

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



// ===== 005c2340 FUN_005c2340

void FUN_005c2340(void)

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



// ===== 005ca040 FUN_005ca040

float10 FUN_005ca040(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float local_14;
  
  iVar3 = 0;
  local_14 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00480d20();
      iVar2 = (**(code **)(*piVar1 + 0x16c))();
      iVar3 = iVar3 + iVar2;
      iVar2 = (**(code **)(*piVar1 + 0x170))();
      local_14 = (float)iVar2 + local_14;
      piVar1 = (int *)FUN_00480de0();
    } while (piVar1 != (int *)0x0);
    if (local_14 != 0.0) {
      local_14 = (float)iVar3 / local_14;
    }
  }
  return (float10)local_14;
}



// ===== 005cd320 FUN_005cd320

void FUN_005cd320(void)

{
  DAT_01279db0 = 0;
  return;
}



// ===== 005ce760 FUN_005ce760

undefined1 FUN_005ce760(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x443);
}



// ===== 005cfdd0 FUN_005cfdd0

float10 FUN_005cfdd0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    return (float10)0;
  }
  iVar1 = FUN_005bf2d0();
  return (float10)*(double *)(iVar1 + 0x30) - (float10)*(double *)(in_ECX + 0x498);
}



// ===== 005d4fc0 FUN_005d4fc0

void FUN_005d4fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48e0(param_1,param_2,param_3);
  return;
}



// ===== 005d7180 FUN_005d7180

void FUN_005d7180(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005dc540 FUN_005dc540

void FUN_005dc540(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) &&
     (iVar2 = **(int **)(DAT_01279d80 + 0x3c0), iVar2 != 0)) {
    if ((param_3 == 1) || ((param_3 == 4 || (param_3 == 3)))) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar2 + 0x14 + iVar1) != '\0') {
      iVar2 = FUN_00595430(param_1,param_3);
      if (iVar2 == -1) {
        FUN_005e7570(param_1,param_3,0xffffffff,0xffffffff,0,0);
        return;
      }
      uVar3 = 1;
      FUN_00595210(iVar2,param_3);
      FUN_005db8f0(param_1,param_2,uVar3);
      return;
    }
  }
  FUN_005e6eb0(&DAT_010f4004);
  return;
}



// ===== 005f0020 FUN_005f0020

void FUN_005f0020(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) ^ (*(uint *)(in_ECX + 0x20) ^ *param_1) & 1;
  uVar1 = (*param_1 ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*param_1 ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*param_1 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 005f8a20 FUN_005f8a20

void FUN_005f8a20(uint param_1,undefined1 param_2)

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
    FUN_005f8860(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_005f8520(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 005fd1c0 FUN_005fd1c0

undefined4 FUN_005fd1c0(uint param_1,uint *param_2)

{
  ushort *puVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 == 0xff3) {
    return 1;
  }
  iVar2 = 0;
  puVar1 = (ushort *)(in_ECX + 8);
  while (((((*param_2 >> 1 & 1) == 0 || ((~(byte)(*puVar1 >> 0xf) & 1) == 0)) &&
          (((*param_2 >> 2 & 1) == 0 || ((~(byte)(*puVar1 >> 0xe) & 1) == 0)))) &&
         ((*puVar1 & 0xfff) != param_1))) {
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
    if (0xf < iVar2) {
      return 0;
    }
  }
  return 1;
}



// ===== 00602880 FUN_00602880

void FUN_00602880(void)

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



// ===== 0061bea0 FUN_0061bea0

void FUN_0061bea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  *in_ECX = param_1;
  in_ECX[5] = param_2;
  in_ECX[10] = param_3;
  return;
}



// ===== 006223f0 FUN_006223f0

void FUN_006223f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40f01;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = -0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = -0x80000000;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = -0x80000000;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  iVar1 = *(int *)(*in_ECX + 0x10);
  local_4 = 2;
  if ((int)(in_ECX[6] & 0x3fffffffU) < iVar1) {
    iVar3 = (in_ECX[6] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_00a4dbe0(in_ECX + 4,iVar3,0x30,uVar2);
  }
  in_ECX[5] = iVar1;
  if ((int)(in_ECX[3] & 0x3fffffffU) < iVar1) {
    iVar3 = (in_ECX[3] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_00a4dbe0(in_ECX + 1,iVar3,0x30,uVar2);
  }
  in_ECX[2] = iVar1;
  if ((int)(in_ECX[9] & 0x3fffffffU) < iVar1) {
    iVar3 = (in_ECX[9] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_00a4dbe0(in_ECX + 7,iVar3,1,uVar2);
    in_ECX[8] = iVar1;
  }
  else {
    in_ECX[8] = iVar1;
  }
  ExceptionList = local_c;
  return;
}



// ===== 00633000 FUN_00633000

uint FUN_00633000(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  ulonglong local_c;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_4 = 0;
  _local_14 = CONCAT44(param_3,param_2);
  local_c = (ulonglong)param_4;
  _local_1c = CONCAT44(param_1,0x1c);
  iVar1 = Ordinal_5001(&local_1c);
  if ((iVar1 == 0) && ((int)local_c != 0)) {
    return 1;
  }
  return 0;
}



// ===== 00633440 FUN_00633440

void FUN_00633440(byte param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    FUN_00633440(1);
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00646230 FUN_00646230

void FUN_00646230(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (param_1 == (undefined4 *)0xfffffff8) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x14;
  }
  in_ECX[0x14] = *puVar1;
  in_ECX[0x15] = puVar1[1];
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  return;
}



// ===== 006530a0 FUN_006530a0

void FUN_006530a0(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x194),0x60,100,w_Ordinal_72);
  return;
}



// ===== 00654050 FUN_00654050

uint FUN_00654050(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = Ordinal_70(1,in_ECX + 0x28,in_ECX + 0x34,in_ECX + 0x48,0,0,0,4,64000,0,0,in_ECX + 0x4c);
  if (uVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x54) = 2;
    return 1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 00659a90 FUN_00659a90

int FUN_00659a90(uint param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_8;
  
  fVar1 = *(float *)(in_ECX + 0x200);
  uVar2 = *(uint *)(in_ECX + 0x1d0);
  if ((*(int *)(in_ECX + 0x1e0) != 0) || (uVar5 = 64000, *(int *)(in_ECX + 0x1e4) != -0x80000000)) {
    uVar5 = *(uint *)(in_ECX + 0x1e0);
  }
  if (uVar5 < param_1) {
    local_8 = 0;
    if (uVar2 < 0x65) {
      fVar1 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar3 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_8 = (int)(longlong)ROUND((fVar1 * 125.0) / fVar3);
      if (uVar2 < 0x24) {
        return local_8 + 0x4b;
      }
      if (uVar2 < 0x47) {
        return local_8 + 0x19;
      }
    }
  }
  else {
    iVar4 = 200;
    local_8 = iVar4;
    if (uVar2 < 0x65) {
      if (uVar5 < 0x7d000) {
        if (uVar5 < 320000) {
          if (uVar5 < 0x3e800) {
            if (uVar5 < 0x2ee00) {
              if (0x1f3ff < uVar5) {
                iVar4 = 0xfa;
              }
            }
            else {
              iVar4 = 300;
            }
          }
          else {
            iVar4 = 0x15e;
          }
        }
        else {
          iVar4 = 400;
        }
      }
      else {
        iVar4 = 0x1c2;
      }
      if (fVar1 < 0.75) {
        local_8 = (int)(longlong)ROUND((fVar1 * 50.0) / 0.75);
      }
      else {
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
        local_8 = (int)(longlong)ROUND((fVar1 - 0.75) * -200.0 * 4.0);
        local_8 = 0x32 - local_8;
      }
      local_8 = iVar4 + local_8;
      if (uVar2 < 0x24) {
        local_8 = local_8 + 0xfa;
      }
      else if (uVar2 < 0x47) {
        local_8 = local_8 + 0x4b;
// ===== 0065a4e0 FUN_0065a4e0

/* WARNING: Removing unreachable block (ram,0x0065a521) */

void FUN_0065a4e0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 1;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x144) = unaff_retaddr;
  *(undefined4 *)(iVar1 + 0x138) = param_1;
  *(undefined4 *)(iVar1 + 0x13c) = 0;
  *(undefined4 *)(iVar1 + 0x140) = *param_2;
  return;
}



// ===== 0065d440 FUN_0065d440

void FUN_0065d440(ushort *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 0x10;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x10;
  }
  return;
}



// ===== 0065e3e0 FUN_0065e3e0

void FUN_0065e3e0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x47);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  if (unaff_EBX == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_EBX + 0x48);
  }
  *(undefined4 *)(iVar1 + 0x120) = *puVar2;
  *(undefined4 *)(iVar1 + 0x124) = puVar2[1];
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_retaddr + 0x44);
  }
  *(undefined4 *)(iVar1 + 0x16c) = *puVar2;
  *(undefined1 *)(iVar1 + 300) = 0;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)(iVar1 + 0x1b4) = *puVar2;
  *(undefined1 *)(iVar1 + 0x174) = 0;
  *(undefined4 *)(iVar1 + 0x1b8) = *param_2;
  puVar2 = (undefined4 *)(iVar1 + 0x1bc);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(iVar1 + 0x1fc) = *param_4;
  *(undefined4 *)(iVar1 + 0x200) = param_5;
  return;
}



// ===== 00660fd0 FUN_00660fd0

void FUN_00660fd0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(param_1 + 0x10),0x66);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// ===== 00662e10 FUN_00662e10

void FUN_00662e10(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *in_ECX;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e454ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  ExceptionList = &local_c;
  FUN_00662d90(&param_1,param_1);
  if (param_1 == 0x80000000) {
    puVar6 = DAT_0153ef60;
    if (DAT_0153ef60 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153ef60 == (undefined *)0x0) {
        if ((DAT_0153ef5c & 1) == 0) {
          DAT_0153ef5c = DAT_0153ef5c | 1;
          local_4 = 0;
          FUN_00633920(2,"sprocket");
          local_4 = 0xffffffff;
        }
        DAT_0153ef60 = &DAT_0153ef50;
      }
      puVar6 = DAT_0153ef60;
      FUN_00633280(uVar1);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      FUN_006337a0(puVar6,"unable to deregister machine, machine not found");
    }
  }
  else {
    puVar4 = in_ECX + param_1 + 1;
    *puVar4 = *puVar4 - 1;
    if ((*puVar4 == 0) && (*in_ECX = *in_ECX - 1, param_1 < *in_ECX)) {
      puVar4 = in_ECX + param_1 * 0x10 + 0x2a2;
      puVar2 = in_ECX + param_1 * 0x14 + 0x47;
      do {
        *(undefined1 *)(puVar2 + -0x24) = 0;
        puVar2[-0x14] = *puVar2;
        puVar2[-0x13] = puVar2[1];
        puVar2[-0x12] = puVar2[2];
        param_1 = param_1 + 1;
        puVar5 = puVar4 + 0x10;
        puVar7 = puVar4;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar2 = puVar2 + 0x14;
        puVar4 = puVar4 + 0x10;
      } while (param_1 < *in_ECX);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00663300 FUN_00663300

int FUN_00663300(int param_1)

{
  return (param_1 + 0xbU & 0xfffffff8) - 4;
}



// ===== 00663750 FUN_00663750

char * FUN_00663750(void)

{
  undefined4 uVar1;
  
  uVar1 = Ordinal_27();
  switch(uVar1) {
  case 0x2726:
    return "WSAEINVAL: invalid argument.";
  default:
    w__vsnprintf_s(&DAT_01540220,0x20,"%08x: Unknown error code",uVar1);
    DAT_0154023f = 0;
    return &DAT_01540220;
  case 0x2734:
    return 
    "WSAEINPROGRESS: A blocking call is in progress, or the service provider is still processing a callback function."
    ;
  case 0x2736:
    return "WSAENOTSOCK: The descriptor is not a socket.";
  case 0x273a:
    return 
    "WSAENOPROTOOPT: The option is unknown or unsupported for the specified provider or socket.";
  case 0x273b:
    return "WSAEPROTONOSUPPORT: Protocol not supported.";
  case 0x273f:
    return "WSAEAFNOSUPPORT: The specified address family is not supported.";
  case 0x2740:
    return "WSAEADDRINUSE: Address is already in use and it is not reusable.";
  case 0x2741:
    return "WSAEADDRNOTAVAIL: Address is valid.";
  case 0x2742:
    return "WSAENETDOWN: The network subsystem or the associated service provider has failed.";
  case 0x2747:
    return "WSAENOBUFS: No buffer space is available. The socket cannot be created.";
  case 0x276d:
    return "WSANOTINITIALISED: A successful WSAStartup call must occur before using this function.";
  }
}



// ===== 00663cb0 FUN_00663cb0

void FUN_00663cb0(int param_1)

{
  int in_ECX;
  
  FUN_00662f60(param_1,in_ECX + 0x138);
  *(undefined1 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// ===== 00671f90 FUN_00671f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00671f90(void)

{
  int in_ECX;
  ushort in_FPUControlWord;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  local_10.s.LowPart._0_2_ = in_FPUControlWord | 0x300;
  if (*(int *)(in_ECX + 0x14) == 0) {
    DAT_0193da38 = local_10.s.LowPart._0_2_;
    local_10.s.LowPart = in_FPUControlWord | 0x300;
    QueryPerformanceCounter(&local_10);
    local_8.s.HighPart = local_10.s.HighPart;
    local_8.s.LowPart = local_10.s.LowPart;
    local_8.QuadPart = (double)(longlong)local_8.s * _DAT_0193da40 - *(double *)(in_ECX + 0x18);
  }
  else {
    local_8.s = *(_struct_19 *)(in_ECX + 0x20);
  }
  return (float10)local_8.QuadPart;
}



// ===== 00673490 FUN_00673490

void FUN_00673490(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  undefined8 *puVar6;
  uint uVar7;
  uint uStack_38;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e467f0;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_20 = param_3[1];
  local_18 = *(undefined4 *)(param_3 + 2);
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x14;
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
    if (uVar7 < iVar2 + param_2) {
      if (0xccccccc - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (uVar7 < iVar3 + param_2) {
        iVar3 = FUN_00672410();
        uVar7 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      uVar4 = FUN_00672960(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_006733e0(uVar4,param_2,&local_28);
      FUN_00672960(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
// ===== 0067a970 FUN_0067a970

void FUN_0067a970(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0067bf10 FUN_0067bf10

void FUN_0067bf10(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  FUN_0062eed0(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    FUN_0065e270(*param_1,local_4);
  }
  return;
}



// ===== 0067fc10 FUN_0067fc10

void FUN_0067fc10(void)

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



// ===== 00689970 FUN_00689970

int FUN_00689970(int param_1,int param_2,undefined4 param_3)

{
  FUN_00688ff0(param_1,param_2,param_3);
  return param_2 * 0xa0 + param_1;
}



// ===== 006928f0 FUN_006928f0

void FUN_006928f0(undefined4 param_1)

{
  int in_ECX;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0063b170(param_1);
      return;
    }
  }
  else {
    FUN_00690280(param_1);
  }
  return;
}



// ===== 0069ee90 FUN_0069ee90

void FUN_0069ee90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065da30(param_2,param_3);
    return;
  }
  FUN_0065da80(param_2,param_3);
  return;
}



// ===== 006a23e0 FUN_006a23e0

void FUN_006a23e0(void)

{
  FUN_006a1e40();
  return;
}



// ===== 006a3a00 FUN_006a3a00

undefined4 * FUN_006a3a00(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_006a20d0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_006a20d0(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_006a20d0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_006a1f20();
      cVar3 = FUN_006a20d0(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x79) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_006a20d0(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_0067af10();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_006a20d0(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_006a3b7b;
      }
      if (*(char *)(param_2[2] + 0x79) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_006a3b7b:
  puVar4 = (undefined4 *)FUN_006a3750(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 006f9230 FUN_006f9230

void FUN_006f9230(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_006f91a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006fbcc0 FUN_006fbcc0

void FUN_006fbcc0(void)

{
  FUN_00480d20();
  return;
}



// ===== 006fee80 FUN_006fee80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fee80(float *param_1,float *param_2,float *param_3)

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
  
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  fVar1 = param_3[2];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = fVar3 * fVar2;
  fVar5 = fVar1 * fVar3;
  fVar6 = fVar1 * fVar1;
  fVar7 = fVar1 * fVar2;
  fVar8 = fVar2 * fVar2 - fVar3 * fVar3;
  fVar9 = param_2[0x18] * fVar8 +
          param_2[0xd] * fVar5 + param_2[0xc] * fVar4 + param_2[0xe] * fVar6 + param_2[0xf] * fVar7
          + param_2[1] * fVar3 + *param_2 * fVar2 + param_2[2] * fVar1 + param_2[3];
  fVar10 = param_2[0x19] * fVar8 +
           param_2[0x11] * fVar5 + param_2[0x10] * fVar4 + param_2[0x12] * fVar6 +
           param_2[0x13] * fVar7 +
           param_2[5] * fVar3 + param_2[4] * fVar2 + param_2[6] * fVar1 + param_2[7];
  fVar1 = param_2[0x1a] * fVar8 +
          param_2[0x15] * fVar5 + param_2[0x14] * fVar4 + param_2[0x16] * fVar6 +
          param_2[0x17] * fVar7 +
          param_2[9] * fVar3 + fVar2 * param_2[8] + param_2[10] * fVar1 + param_2[0xb];
  param_1[1] = fVar10;
  *param_1 = fVar9;
  param_1[2] = fVar1;
  param_1[3] = fVar10 * 0.7154 + fVar9 * 0.2125 + fVar1 * 0.0721;
  return;
}



// ===== 00719ba0 FUN_00719ba0

undefined4 FUN_00719ba0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,L"immediate");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"mainstart");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"zfill");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"zfillstencil");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"solidenv");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"soliddiffuse");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"vision");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"solidpeople");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"decal");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"shadow");
  if (cVar1 != '\0') {
    cVar1 = FUN_00429800(param_1,L"fallbackshadow");
    if (cVar1 == '\0') {
      *param_2 = 9;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"fallbackshadow1");
    if (cVar1 == '\0') {
      *param_2 = 9;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"fallbackshadow2");
    if (cVar1 != '\0') {
      cVar1 = FUN_00429800(param_1,L"unsortedobjectalpha");
      if (cVar1 == '\0') {
        *param_2 = 10;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"objectalpha");
      if (cVar1 == '\0') {
        *param_2 = 0xb;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"alphasorted");
      if (cVar1 == '\0') {
        *param_2 = 0xc;
        return 1;
      }
// ===== 0071d350 FUN_0071d350

void FUN_0071d350(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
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



// ===== 0072dec0 FUN_0072dec0

void FUN_0072dec0(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fb08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)auStack_10;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(&param_1);
  AK::SoundEngine::RenderAudio_dup(uVar1);
  uStack_4 = 0;
  iVar2 = FUN_00680ca0(&param_1);
  iVar2 = FUN_00680d90(iVar2 + 0xa8);
  if ((*(char *)(iVar2 + 0x1b0) != '\0') && ((*(uint *)(iVar2 + 0xb28) >> 4 & 1) == 0)) {
    FUN_0069ece0(1);
  }
  uVar3 = FUN_0072d5c0(&param_1,1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 007392b0 FUN_007392b0

void FUN_007392b0(void)

{
  int in_ECX;
  
  if ((char)(*(int **)(in_ECX + 4))[0x25] == '\0') {
                    /* WARNING: Could not recover jumptable at 0x007392c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 8))();
    return;
  }
  return;
}



// ===== 0073ff70 FUN_0073ff70

undefined1 FUN_0073ff70(uint param_1)

{
  char cVar1;
  int in_ECX;
  
  if (param_1 < 4) {
    cVar1 = (**(code **)(*DAT_0193de5c + 0x20))(param_1);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return *(undefined1 *)(in_ECX + 0xa3);
}



// ===== 0074f300 FUN_0074f300

void FUN_0074f300(undefined8 *param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 4; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0x10);
    uVar2 = *(undefined8 *)((int)param_1 + param_2 + -8);
    *(undefined8 *)((int)param_1 + param_2 + -0x10) = *param_1;
    *(undefined8 *)((int)param_1 + param_2 + -8) = param_1[1];
    FUN_0074dc90(param_1,0,param_2 + -0x10 >> 4,uVar1,uVar2,param_3);
  }
  return;
}



// ===== 007556d0 FUN_007556d0

undefined1 FUN_007556d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if ((((param_1 != 0) && (cVar1 = FUN_00488ca0(DAT_019579e8), cVar1 != '\0')) &&
      (iVar2 = FUN_0093f060(), iVar2 != 0)) && (iVar2 = FUN_0071eb40(), iVar2 != 0)) {
    (**(code **)(*in_ECX + 0x25c))(0);
    iVar3 = FUN_0071eb40();
    if (iVar3 == iVar2) {
      return 1;
    }
  }
  return (char)in_ECX[0xa7];
}



// ===== 0076ec00 FUN_0076ec00

float10 FUN_0076ec00(void)

{
  return (float10)0;
}



// ===== 00775e80 FUN_00775e80

undefined4 FUN_00775e80(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *in_ECX;
  float10 fVar11;
  float10 extraout_ST0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined1 *puVar17;
  float *pfVar18;
  undefined1 auStack_262 [2];
  float local_260;
  float local_25c;
  float local_258;
  int local_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  float afStack_1c8 [5];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float afStack_1a8 [3];
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
// ===== 0077dfa0 FUN_0077dfa0

bool FUN_0077dfa0(void)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x21a) != '\0') {
    return true;
  }
  piVar3 = (int *)FUN_0071ea70();
  if (piVar3 == (int *)0x0) {
    return false;
  }
  uVar1 = (**(code **)(*piVar3 + 0x268))();
  cVar2 = FUN_009403f0(uVar1);
  return cVar2 != '\0';
}



// ===== 00783a10 FUN_00783a10

float10 FUN_00783a10(void)

{
  undefined4 *puVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 500);
      puVar1 != *(undefined4 **)(in_ECX + 500); puVar1 = (undefined4 *)*puVar1) {
    fVar2 = (float)puVar1[2] + fVar2;
  }
  return (float10)fVar2;
}



// ===== 00789aa0 FUN_00789aa0

void FUN_00789aa0(undefined8 *param_1,undefined4 param_2,int param_3)

{
  undefined8 *in_ECX;
  
  *(undefined4 *)((int)in_ECX + 0x8c) = 5;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  FUN_0049b540(param_2);
  if (param_3 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_3 + 0x468);
  return;
}



// ===== 0078ea50 FUN_0078ea50

void FUN_0078ea50(void)

{
  int in_ECX;
  
  FUN_0078d2b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00791c30 FUN_00791c30

void FUN_00791c30(int param_1,int param_2)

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



// ===== 0079ce80 FUN_0079ce80

void FUN_0079ce80(void)

{
  if (DAT_01957930 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957930)(1);
  }
  DAT_01957930 = (undefined4 *)0x0;
  return;
}



// ===== 007a3f60 FUN_007a3f60

void FUN_007a3f60(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(int *)(param_1 + 0x150) == 1) || (*(int *)(param_1 + 0x150) == 2)) &&
      ((*(uint *)(param_1 + 0x84) & 0x2000) != 0)) &&
     (((*(uint *)(param_1 + 0x84) & 0x40000) != 0 &&
      ((iVar1 = FUN_00548100(param_2,0xffffffff), iVar1 != 0 || (param_4 != '\0')))))) {
    *(undefined4 *)(*(int *)(param_2 * 0x40 + 0x38 + *(int *)(in_ECX + 0xc)) + param_3 * 4) =
         *(undefined4 *)(param_1 + 4);
  }
  return;
}



// ===== 007a6730 FUN_007a6730

int FUN_007a6730(int param_1)

{
  int in_ECX;
  
  return param_1 * 0x70 + *(int *)(in_ECX + 0x2a8);
}



// ===== 007b1670 FUN_007b1670

void FUN_007b1670(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a4f30();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// ===== 007beb30 FUN_007beb30

int FUN_007beb30(int param_1)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  byte *pbVar4;
  LONG LVar5;
  int *piVar6;
  byte *pbVar7;
  byte *unaff_ESI;
  int iVar8;
  bool bVar9;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  byte *pbStack_4;
  
  pbStack_4 = (byte *)0xffffffff;
  puStack_8 = &LAB_00e57b10;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_1 + 0x1c)) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x30))(&param_1,DAT_01106d90 ^ (uint)(auStack_16 + -0xe));
  puStack_8 = (undefined1 *)0x0;
  FUN_00468fd0();
  uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  pvVar2 = (void *)(&DAT_011e8cf4)[uVar3 * 2];
  if (pvVar2 != *(void **)(param_1 + 0x1c)) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x30))(auStack_16 + -6);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  FUN_00468fd0();
  pbVar4 = pbStack_4;
  pbVar7 = unaff_ESI;
  do {
    bVar1 = *pbVar4;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_007bec37:
      iVar8 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_007bec3c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_007bec37;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar8 = 0;
LAB_007bec3c:
  if ((unaff_ESI != (byte *)0x0) &&
     (LVar5 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
  }
  if ((pbStack_4 != (byte *)0x0) &&
     (LVar5 = InterlockedDecrement((LONG *)(pbStack_4 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(pbStack_4 + -4,DAT_011e86d8);
  }
  ExceptionList = pvVar2;
  return iVar8;
}



// ===== 007cc730 FUN_007cc730

void FUN_007cc730(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3b8);
  uVar2 = *(uint *)(in_ECX + 0x3b8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    thunk_FUN_0053cfe0();
    iVar3 = FUN_0072f9f0();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3c4) = 0x3c;
    *(undefined1 **)(in_ECX + 0x3c8) = &LAB_007ca540;
  }
  FUN_007cc240(piVar1);
  return;
}



// ===== 007cd950 FUN_007cd950

bool FUN_007cd950(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  iVar1 = *(int *)(in_ECX + 0x88);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  return iVar1 == 0;
}



// ===== 007d91f0 FUN_007d91f0

undefined1 FUN_007d91f0(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0xb;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 0xb;
  FUN_007d54c0(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar1 = FUN_007ab800();
  return *(undefined1 *)(iVar1 + 0x2c);
}



// ===== 007d9550 FUN_007d9550

void FUN_007d9550(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar2 = (int *)FUN_007d5140(local_4,&param_2);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(in_ECX + 0x8f0)) {
    iVar3 = FUN_0071eac0();
    if (iVar3 != 0) {
      FUN_0077cec0(param_2);
    }
    piVar2 = (int *)FUN_007ab7b0();
    *(undefined4 *)(iVar1 + 0x10) = 0;
    std::out_of_range::ctor_dtor(local_4,iVar1);
    (**(code **)(*piVar2 + 100))();
  }
  FUN_007d94d0(param_1,param_2);
  return;
}



// ===== 007e1260 FUN_007e1260

void FUN_007e1260(void)

{
  if (DAT_01957c94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c94)(1);
  }
  DAT_01957c94 = (undefined4 *)0x0;
  return;
}



// ===== 007e6c90 FUN_007e6c90

void FUN_007e6c90(void)

{
  if (DAT_01957cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd0)(1);
  }
  DAT_01957cd0 = (undefined4 *)0x0;
  return;
}



// ===== 007f9ef0 FUN_007f9ef0

void FUN_007f9ef0(void)

{
  if (DAT_01959550 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959550)(1);
  }
  DAT_01959550 = (undefined4 *)0x0;
  return;
}



// ===== 00811a00 FUN_00811a00

void FUN_00811a00(void)

{
  if (DAT_019595b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b8)(1);
  }
  DAT_019595b8 = (undefined4 *)0x0;
  return;
}



// ===== 0081add0 FUN_0081add0

float10 FUN_0081add0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  
  piVar2 = (int *)FUN_00598870();
  iVar1 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar2 + 0x154))();
  fVar4 = (float10)(**(code **)(iVar1 + 0x8c))(5,uVar3);
  fVar5 = (float10)(float)(fVar4 * (float10)unaff_EDI);
  if (fVar5 < (float10)0) {
    return (float10)0.0;
  }
  if (0.98 < (float)(fVar4 * (float10)unaff_EDI)) {
    fVar5 = (float10)0.98;
  }
  return fVar5;
}



// ===== 0082be30 FUN_0082be30

int FUN_0082be30(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  ushort *puVar7;
  bool bVar8;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cd28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0082aac0(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_0082be96:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0082be9b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_0082be96;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082be9b:
    if (-1 < iVar4) goto LAB_0082bef6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_0082bc10(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_0082bef6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 008313d0 FUN_008313d0

void FUN_008313d0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x26c))();
  return;
}



// ===== 008316e0 FUN_008316e0

void FUN_008316e0(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  byte bVar3;
  uint local_10;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    bVar3 = 0;
    local_10 = local_10 & 0xffffff00;
    while( true ) {
      puVar2 = (uint *)FUN_0093f0a0(local_10);
      iVar1 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
      if (((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar1 != 0)) &&
          (*(int *)(iVar1 + 0x20) == *(int *)(in_ECX + 0x60))) &&
         (*(int *)(iVar1 + 0x24) == *(int *)(in_ECX + 100))) break;
      bVar3 = bVar3 + 1;
      local_10 = CONCAT31(local_10._1_3_,bVar3);
      if (3 < bVar3) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x274))(local_10,0);
  }
  return;
}



// ===== 00832220 FUN_00832220

void FUN_00832220(void)

{
  if (DAT_019596bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596bc)(1);
  }
  DAT_019596bc = (undefined4 *)0x0;
  return;
}



// ===== 00832be0 FUN_00832be0

undefined4 FUN_00832be0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 2;
  }
  if (param_1 == iVar1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x1c) + param_1 * 4);
}



// ===== 00844090 FUN_00844090

void FUN_00844090(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  bool bVar8;
  undefined1 auStack_1c [4];
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  piVar1 = DAT_0127905c;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))();
  if (iVar3 != 0) {
    (**(code **)(*piVar1 + 0x25c))(0);
    iVar3 = FUN_0071eb40();
    if (iVar3 == 0) {
      return;
    }
    cVar2 = FUN_00488ca0(DAT_0195417c);
    if (cVar2 == '\0') {
      cVar2 = FUN_00488ca0(DAT_01954164);
      if (cVar2 == '\0') goto LAB_0084415d;
      cVar2 = FUN_0088e160();
      if (cVar2 == '\0') {
        return;
      }
      uVar5 = (**(code **)(*piVar1 + 0x288))();
      FUN_004e8df0(uVar5);
      puVar4 = auStack_1c;
      (**(code **)(*in_ECX + 0x154))(puVar4);
    }
    else {
      puVar4 = (undefined1 *)(**(code **)(*in_ECX + 0x154))();
    }
    cVar2 = FUN_004e9f90(puVar4);
    if (cVar2 != '\0') {
      return;
    }
  }
LAB_0084415d:
  uVar5 = (**(code **)(*in_ECX + 0x154))();
  cVar2 = FUN_008b9240(1,uVar5);
  if (cVar2 != '\0') {
    piStack_18 = in_ECX + 100;
    uStack_14 = 0;
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    bVar8 = iVar3 == 0;
    if (!bVar8) {
      do {
        FUN_00480d20();
        if (*(char *)(iVar3 + 0x48c) != '\0') {
          uVar6 = *(uint *)(iVar3 + 0x490) & 0xffff;
          uStack_10 = (&DAT_011e8cf0)[uVar6 * 2];
          iStack_c = (&DAT_011e8cf4)[uVar6 * 2];
          if (iStack_c == *(int *)(iVar3 + 0x490)) {
            uVar5 = uStack_10;
          }
          else {
            uVar5 = 0;
          }
          iVar7 = FUN_005c0a20(uVar5,0);
          if ((iVar7 != 0) && (cVar2 = FUN_005ce760(), cVar2 != '\0')) break;
        }
        iVar3 = FUN_00480de0();
      } while (iVar3 != 0);
      bVar8 = iVar3 == 0;
    }
    if (bVar8) {
      *(undefined1 *)(in_ECX + 0x68) = 0;
    }
// ===== 00850c70 FUN_00850c70

void FUN_00850c70(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    local_8 = (int *)0x0;
  }
  piVar3 = (int *)FUN_00480a20(0);
  FUN_00480a20(2);
  iVar4 = FUN_00843de0(1,1);
  iVar5 = (int)((float)iVar4 * 0.5 + 0.5);
  if (iVar5 < 2) {
    iVar5 = 2;
  }
  if (iVar4 < iVar5) {
    iVar5 = iVar4;
  }
  iVar4 = FUN_00845eb0(1);
  while (((iVar4 < iVar5 && (iVar4 = FUN_00845eb0(1), 0 < iVar4)) &&
         (iVar4 = FUN_00846330(in_ECX + 0x90,1), iVar4 != 0))) {
    (**(code **)(*piVar3 + 0x13c))(iVar4);
    iVar4 = FUN_00845eb0(1);
  }
  cVar1 = (**(code **)(*local_8 + 0x200))();
  if ((cVar1 == '\0') && (iVar5 = FUN_00843de0(1,1), 2 < iVar5)) {
    FUN_008507b0();
    return;
  }
  return;
}



// ===== 00853530 FUN_00853530

void FUN_00853530(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    FUN_00480a20(2);
    FUN_00480a20(3);
    FUN_00480a20(4);
    std::bad_alloc::ctor_dtor(0xc);
    std::bad_alloc::ctor_dtor(0xc);
    iVar2 = FUN_00845eb0(1);
    while (0 < iVar2) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = FUN_00845eb0(1);
    }
    iVar2 = FUN_00845eb0(1);
    while (0 < iVar2) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar3,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar2 = FUN_00845eb0(1);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x44) = 0;
      ExceptionList = local_c;
      return;
    }
    std::bad_alloc::ctor_dtor(4);
    uVar4 = FUN_00480a20(0);
    thunk_FUN_0046bd30();
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar2 = FUN_00858680(uVar4,0);
    iVar7 = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0xb8) = 0;
      std::bad_alloc::ctor_dtor(in_ECX + 0x48);
      iVar2 = FUN_004808c0();
      if (0 < iVar2) {
        do {
          uVar4 = FUN_00480a20(iVar7);
          FUN_0058f320(uVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
    }
    else {
      *(undefined8 *)(in_ECX + 0xb0) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(int *)(in_ECX + 0xb8) = iVar2;
      std::bad_alloc::ctor_dtor(iVar2 + 0x48);
      iVar2 = FUN_004808c0();
      if (0 < iVar2) {
        do {
          uVar4 = FUN_00480a20(iVar7);
          FUN_0058f320(uVar4);
// ===== 0086b1d0 FUN_0086b1d0

void FUN_0086b1d0(void)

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



// ===== 00875410 FUN_00875410

void FUN_00875410(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x28)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x144))(iVar3 + 0xdc);
  return;
}



// ===== 0087e780 FUN_0087e780

void FUN_0087e780(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_0087e4d0(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982450(in_ECX,param_1);
  }
  return;
}



// ===== 00880090 FUN_00880090

void FUN_00880090(void)

{
  if (DAT_01959d00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d00)(1);
  }
  DAT_01959d00 = (undefined4 *)0x0;
  return;
}



// ===== 00889a50 FUN_00889a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00889a50(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float local_60;
  
  uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  uVar7 = 1;
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar6 = 0;
  }
  iVar1 = *(int *)(iVar6 + 0x38c);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar7 = *(uint *)(iVar6 + 0x388) - (*(uint *)(iVar6 + 0x388) >> 1);
    }
    else if (iVar1 == 2) {
      uVar7 = *(uint *)(iVar6 + 0x388);
    }
    uVar5 = *(uint *)(in_ECX + 0x504);
    *(uint *)(in_ECX + 0x504) = uVar5 + 1;
    local_60 = *(float *)(iVar6 + 0x3ac);
    if (uVar7 <= uVar5) {
      local_60 = local_60 * 0.5;
    }
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0.0;
      DAT_01279930 = 0.0;
      DAT_01279934 = 1.0;
    }
    fVar4 = DAT_01279934;
    fVar3 = DAT_01279930;
    fVar2 = DAT_0127992c;
    fVar8 = (float10)_CIcos();
    fVar2 = (float)fVar8 * local_60 + fVar2;
    fVar8 = (float10)_CIsin();
    fVar3 = (float)fVar8 * local_60 + fVar3;
    FUN_005294e0(param_1,2,1,0);
    *param_1 = fVar3 * 0.0 + fVar2 * 1.0 + fVar4 * 0.0;
    param_1[1] = fVar3 * 1.0 + fVar2 * 0.0 + fVar4 * 0.0;
    param_1[2] = fVar3 * 0.0 + fVar2 * 0.0 + fVar4 * 1.0;
  }
  return;
}



// ===== 0088d5e0 FUN_0088d5e0

undefined1 FUN_0088d5e0(void)

{
  double dVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  float10 extraout_ST0;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x44c)) ||
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] == (int *)0x0)) {
    return 0;
  }
  if (*(char *)(iVar3 + 0x346) != '\0') {
    dVar1 = *(double *)(DAT_0126deec + 0x30);
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x264))();
    if ((*(int *)(in_ECX + 0x3a0) == 0) &&
       (*(float *)(iVar3 + 0x42c) < (float)((float10)dVar1 - extraout_ST0))) {
      return 1;
    }
  }
  return *(undefined1 *)(iVar3 + 0x4ce);
}



// ===== 008b64c0 FUN_008b64c0

void FUN_008b64c0(byte param_1)

{
  undefined4 in_ECX;
  
  Connect::NodeCache::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008bc250 FUN_008bc250

void FUN_008bc250(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)(param_3 + -0xc);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_2 + -0xc) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -8);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_2 + -8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -4);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = uVar1;
    param_3 = param_3 + -0x10;
  }
  return;
}



// ===== 008d61c0 FUN_008d61c0

void FUN_008d61c0(void)

{
  if (DAT_01959f24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f24)(1);
  }
  DAT_01959f24 = (undefined4 *)0x0;
  return;
}



// ===== 008da230 FUN_008da230

void FUN_008da230(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x88) = param_1;
  return;
}



// ===== 008db540 FUN_008db540

void FUN_008db540(float *param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_3 == 0.0) {
    param_1[1] = 1.0;
    param_1[2] = 1.0;
    *param_1 = 1.0;
    param_1[3] = param_5;
    return;
  }
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  fVar4 = (float10)_CIfmod();
  dVar8 = (double)((float)fVar4 / 60.0);
  uVar6 = (uint)((ulonglong)dVar8 >> 0x20) & 0x80000000;
  dVar7 = (double)((ulonglong)uVar6 << 0x20 | 0x4330000000000000);
  dVar7 = (dVar8 + dVar7) - dVar7;
  iVar3 = (int)(dVar7 - (double)(-(ulonglong)((double)((ulonglong)uVar6 << 0x20) < dVar7 - dVar8) &
                                0x3ff0000000000000));
  fVar1 = (float)fVar4 / 60.0 - (float)iVar3;
  fVar5 = (1.0 - param_3) * param_4;
  fVar2 = (1.0 - fVar1 * param_3) * param_4;
  fVar1 = (1.0 - (1.0 - fVar1) * param_3) * param_4;
  switch(iVar3) {
  case 0:
    local_14 = param_4;
    local_18 = fVar1;
    break;
  case 1:
    local_14 = fVar2;
    local_18 = param_4;
    break;
  case 2:
    local_14 = fVar5;
    local_18 = param_4;
    fVar5 = fVar1;
    break;
  case 3:
    local_14 = fVar5;
    local_18 = fVar2;
    fVar5 = param_4;
    break;
  case 4:
    local_14 = fVar1;
    local_18 = fVar5;
    fVar5 = param_4;
    break;
  case 5:
    local_14 = param_4;
    local_18 = fVar5;
    fVar5 = fVar2;
    break;
  default:
    fVar5 = local_1c;
  }
  *param_1 = local_14;
  param_1[1] = local_18;
  param_1[2] = fVar5;
  param_1[3] = param_5;
  return;
}



// ===== 008db8a0 FUN_008db8a0

undefined4 FUN_008db8a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 009008a0 FUN_009008a0

void FUN_009008a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00900840(uVar2,param_2,&param_3);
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
// ===== 00922bf0 FUN_00922bf0

void FUN_00922bf0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 00925dc0 FUN_00925dc0

void FUN_00925dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00924270(param_1,param_2,param_3);
  return;
}



// ===== 00938490 FUN_00938490

void FUN_00938490(void)

{
  if (DAT_0195a204 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a204)(1);
  }
  DAT_0195a204 = (undefined4 *)0x0;
  return;
}



// ===== 00944f80 FUN_00944f80

undefined4 FUN_00944f80(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69f6b;
  local_c = ExceptionList;
  if (((uint)in_ECX[10] >> 3 & 1) != 0) {
    return 0;
  }
  ExceptionList = &local_c;
  cVar2 = (**(code **)(*in_ECX + 0xbc))(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  cVar2 = FUN_008dc7e0(iVar1);
  iVar1 = param_2;
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  if (0.05 < (float)in_ECX[0x261]) {
    ExceptionList = local_c;
    return 0;
  }
  cVar2 = FUN_00488ca0(DAT_01959d38);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01959ea8);
    if (cVar2 != '\0') {
      if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
        ExceptionList = local_c;
        return 0;
      }
      if ((*(uint *)(iVar1 + 0x28) >> 3 & 1) != 0) {
        ExceptionList = local_c;
        return 0;
      }
      cVar2 = FUN_008d1180();
      if (cVar2 == '\0') {
        ExceptionList = local_c;
        return 0;
      }
      cVar2 = FUN_008d0e10();
      if (cVar2 != '\0') {
        ExceptionList = local_c;
        return 0;
      }
      iVar3 = FUN_0071ebf0();
      cVar2 = FUN_00941220(*(undefined4 *)(iVar3 + 0x36c),1);
      param_1 = CONCAT31(param_1._1_3_,cVar2);
      if (cVar2 == '\a') {
        ExceptionList = local_c;
        return 0;
      }
      param_2 = std::bad_alloc::ctor_dtor(0x34);
      uStack_4 = 0;
      if (param_2 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = sr::BipedProjectileChange::ctor_dtor
                          (in_ECX,iVar1,*(undefined4 *)(iVar3 + 0x36c),param_1,0);
      }
      uStack_4 = 0xffffffff;
      FUN_007249d0(uVar5);
      ExceptionList = local_c;
      return 1;
// ===== 0096ba50 FUN_0096ba50

void FUN_0096ba50(int param_1,int param_2,int param_3,int param_4,float *param_5)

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
    local_50 = param_5[3];
    local_48 = 1.0 / SQRT(local_50 * local_50 + param_5[4] * param_5[4] + param_5[5] * param_5[5]);
    local_50 = local_50 * local_48;
    local_4c = local_48 * param_5[4];
    iVar5 = *(int *)(param_1 + 0x260);
    local_48 = param_5[5] * local_48;
    param_2 = param_2 * 0x30;
    local_60 = *(float *)(iVar5 + 0xc + param_2);
    fVar2 = *(float *)(iVar5 + 0x10 + param_2);
    fVar3 = *(float *)(iVar5 + 0x14 + param_2);
    iVar5 = iVar5 + 0xc + param_2;
    local_58 = 1.0 / SQRT(local_60 * local_60 + fVar2 * fVar2 + fVar3 * fVar3);
    local_60 = local_60 * local_58;
    local_5c = *(float *)(iVar5 + 4) * local_58;
    local_58 = *(float *)(iVar5 + 8) * local_58;
    FUN_006fc4b0(&local_60,&local_50);
    fVar2 = local_6c * local_6c;
    fVar6 = local_68 * local_68;
    fVar7 = ((local_70 * local_70 + local_64 * local_64) - fVar2) - fVar6;
    fVar8 = (local_6c * local_70 - local_64 * local_68) * 2.0;
    local_88 = (local_64 * local_6c + local_68 * local_70) * 2.0;
    local_9c = (local_64 * local_68 + local_6c * local_70) * 2.0;
    fVar3 = local_64 * local_64 - local_70 * local_70;
    local_90 = (fVar2 + fVar3) - fVar6;
    local_84 = (local_68 * local_6c - local_64 * local_70) * 2.0;
// ===== 00975fd0 FUN_00975fd0

void FUN_00975fd0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  
  puVar5 = (uint *)0x0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor
                             (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
  if (puVar3 != (uint *)0x0) {
    puVar5 = puVar3 + 4;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar5,0x80,uVar1,(_func_void_void_ptr *)&LAB_00974490,FUN_00704cd0);
  }
  *in_ECX = puVar5;
  iVar6 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar7 = 0;
    do {
      FUN_00975060(iVar7 + iVar2);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x80;
    } while (iVar6 < (int)in_ECX[1]);
  }
  return;
}



// ===== 00985970 FUN_00985970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00985970(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int in_ECX;
  
  while( true ) {
    uVar1 = (uint)(0x7d0000 / (ulonglong)*(uint *)(in_ECX + 0xa8));
    DVar2 = GetTickCount();
    if (uVar1 < DVar2 - _DAT_0195aa7c) break;
    Sleep(uVar1 >> 1);
  }
  _DAT_0195aa7c = _DAT_0195aa7c + uVar1;
  iVar3 = FUN_00985830(param_1,param_2);
  return iVar3 != -1;
}



// ===== 00986000 FUN_00986000

void FUN_00986000(int param_1)

{
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    FUN_00985830(param_1 + 4,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  FUN_00985830(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
  return;
}



// ===== 0098b4b0 FUN_0098b4b0

void FUN_0098b4b0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  
  local_38 = param_1;
  local_34 = param_2;
  local_3a = 3;
  local_30 = param_3;
  FUN_0098faf0(local_3c,0x10);
  return;
}



// ===== 00994640 FUN_00994640

undefined4 FUN_00994640(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00994490();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// ===== 00997900 FUN_00997900

undefined4 * FUN_00997900(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[2] != 0) {
LAB_0099792c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    puVar2 = (undefined4 *)(iVar1 + 4);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0x24);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_0099792c;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009987d0 FUN_009987d0

int FUN_009987d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 1;
  puVar3 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar3 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = puVar3[1];
  uVar2 = *puVar3;
  piVar4 = (int *)FUN_0098cba0(uVar2);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009a9260(uVar1,uVar2);
    if (piVar4 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar5 = (**(code **)(*piVar4 + 0x20))(puVar3,*(undefined4 *)(param_1 + 4));
    if (iVar5 != 1) {
      (**(code **)(*piVar4 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar5 != 1) goto LAB_0099889e;
  }
  FUN_00998030(param_2,piVar4);
LAB_0099889e:
  FUN_00992f40();
  return iVar5;
}



// ===== 0099b100 FUN_0099b100

int FUN_0099b100(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_0099abb0(0x10,0xffffffff,DAT_01106dd8);
  if (iVar1 == 1) {
    DAT_0195aef8 = 0;
    DAT_0195aefc = 0;
    DAT_0195af00 = 0;
    iVar1 = FUN_0099acb0(0x40,0xffffffff,DAT_01106dd4);
    if ((((iVar1 == 1) && (iVar1 = FUN_0099ad80(0x40,0xffffffff,DAT_01106dd4), iVar1 == 1)) &&
        (iVar1 = FUN_009c8b20(param_1), iVar1 == 1)) && (iVar2 = FUN_009a1750(0,0), iVar2 != 0)) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      local_24 = 0;
      FUN_009bb360(&local_24,0);
    }
  }
  return iVar1;
}



// ===== 0099bd70 FUN_0099bd70

undefined4 FUN_0099bd70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0099bb90();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  return 1;
}



// ===== 0099e970 FUN_0099e970

void FUN_0099e970(int param_1)

{
  *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
  return;
}



// ===== 0099fd50 FUN_0099fd50

void FUN_0099fd50(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int in_ECX;
  
  *param_1 = (short)(*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2);
  *param_2 = *(undefined2 *)(in_ECX + 4);
  *param_3 = (short)(*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) >> 2);
  *param_4 = *(undefined2 *)(in_ECX + 4);
  return;
}



// ===== 0099ffb0 FUN_0099ffb0

undefined4 FUN_0099ffb0(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x2c);
  uVar1 = 0x1d;
  if (piVar3 != *(int **)(param_1 + 0x30)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x30)) {
        return uVar1;
      }
    }
    uVar1 = 1;
    if (1 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2)) {
      *piVar3 = *(int *)(*(int *)(param_1 + 0x30) + -4);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -4;
    cVar2 = *(char *)(param_1 + 0x39) + -1;
    *(char *)(param_1 + 0x39) = cVar2;
    if ((*(char *)(param_1 + 0x3a) == '\0') && (cVar2 == '\0')) {
      *(undefined4 *)(param_1 + 0x34) = 6;
    }
  }
  return uVar1;
}



// ===== 009a0130 FUN_009a0130

undefined4 * FUN_009a0130(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_0099f7a0(8);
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



// ===== 009a16f0 FUN_009a16f0

int FUN_009a16f0(uint param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar2 + 2 != (int *)0x0) {
      iVar1 = piVar2[2];
      *(int *)(iVar1 + 0xd4) = *(int *)(iVar1 + 0xd4) + 1;
      return iVar1;
    }
  }
  return 0;
}



// ===== 009a4370 FUN_009a4370

void FUN_009a4370(void)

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



// ===== 009a57a0 FUN_009a57a0

undefined4 FUN_009a57a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4e00();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0xe <= puVar2)) {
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



// ===== 009a87b0 FUN_009a87b0

void FUN_009a87b0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x38) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  return;
}



// ===== 009aa560 FUN_009aa560

void FUN_009aa560(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_18 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009ac150 FUN_009ac150

undefined4 FUN_009ac150(void)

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



// ===== 009b4be0 FUN_009b4be0

int FUN_009b4be0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return 1;
}



// ===== 009b4ef0 FUN_009b4ef0

void FUN_009b4ef0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  return;
}



// ===== 009b52c0 FUN_009b52c0

void FUN_009b52c0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009ba5a0(param_1);
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  *in_ECX = &PTR_FUN_00f64190;
  in_ECX[7] = &PTR_LAB_00f6418c;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2d] = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x2e) = 0;
  return;
}



// ===== 009b6430 FUN_009b6430

undefined4 FUN_009b6430(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c66c0(param_1);
  FUN_009ba130(0xc,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b9df0 FUN_009b9df0

uint FUN_009b9df0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  while ((iVar2 = iVar3, iVar2 != 0 && ((*(byte *)(in_ECX + 0x5c) & 8) == 0))) {
    iVar3 = *(int *)(iVar2 + 0x10);
    in_ECX = iVar2;
  }
  if ((*(byte *)(in_ECX + 0x5c) & 4) == 0) {
    *param_1 = '\0';
    return (uint)*(byte *)(in_ECX + 0x5a);
  }
  cVar1 = *(char *)(in_ECX + 0x5b);
  *param_1 = cVar1;
  return CONCAT31((int3)((uint)(int)cVar1 >> 8),*(undefined1 *)(in_ECX + 0x5a));
}



// ===== 009bfca0 FUN_009bfca0

undefined4 FUN_009bfca0(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  undefined4 local_4;
  
  *(int *)(in_ECX + 0x14) = param_1[1];
  *(int *)(in_ECX + 4) = param_1[5];
  *(byte *)(in_ECX + 0x38) =
       *(byte *)(in_ECX + 0x38) ^ (*(byte *)(param_1 + 6) ^ *(byte *)(in_ECX + 0x38)) & 1;
  local_4 = 1;
  switch(param_1[1] & 0xffff) {
  case 1:
    iVar3 = param_1[2];
    *(int *)(in_ECX + 8) = iVar3;
    *(int *)(in_ECX + 0x10) = iVar3;
    *(int *)(in_ECX + 0xc) = param_1[3];
    break;
  case 2:
    iVar3 = param_1[2];
    *(float *)(in_ECX + 8) = (float)iVar3;
    *(float *)(in_ECX + 0x10) = (float)iVar3;
    *(float *)(in_ECX + 0xc) = (float)param_1[3];
    break;
  default:
    local_4 = 2;
    break;
  case 4:
    uVar2 = *(ushort *)(param_1 + 2);
    *(float *)(in_ECX + 8) = (float)uVar2;
    *(float *)(in_ECX + 0x10) = (float)uVar2;
    *(float *)(in_ECX + 0xc) = (float)*(ushort *)(param_1 + 3);
    break;
  case 8:
    iVar3 = param_1[2];
    *(float *)(in_ECX + 8) = (float)(int)(short)iVar3;
    *(float *)(in_ECX + 0x10) = (float)(int)(short)iVar3;
    *(float *)(in_ECX + 0xc) = (float)(int)(short)param_1[3];
    break;
  case 0x10:
    bVar1 = *(byte *)(param_1 + 2);
    *(float *)(in_ECX + 8) = (float)bVar1;
    *(float *)(in_ECX + 0x10) = (float)bVar1;
    *(float *)(in_ECX + 0xc) = (float)*(byte *)(param_1 + 3);
  }
  fVar4 = (float)param_2;
  if (param_2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x18) = fVar4;
  iVar3 = (param_1[4] + 0x14) / 0x15;
  fVar4 = (float)iVar3;
  if (iVar3 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1c) = fVar4;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  iVar3 = *param_1;
  for (piVar6 = *(int **)(in_ECX + 0x2c); (piVar6 != *(int **)(in_ECX + 0x30) && (*piVar6 != iVar3))
      ; piVar6 = piVar6 + 1) {
  }
  if (((uint)piVar6 & (piVar6 == *(int **)(in_ECX + 0x30)) - 1) != 0) {
    return local_4;
  }
  uVar7 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 2;
  if ((uVar7 < *(uint *)(in_ECX + 0x28)) ||
     ((cVar5 = FUN_0099f7a0(8), cVar5 != '\0' && (uVar7 < *(uint *)(in_ECX + 0x28))))) {
    piVar6 = *(int **)(in_ECX + 0x30);
    *(int **)(in_ECX + 0x30) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar3;
      *(char *)(in_ECX + 0x39) = *(char *)(in_ECX + 0x39) + '\x01';
// ===== 009c3570 FUN_009c3570

void FUN_009c3570(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x98))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c5360 FUN_009c5360

void FUN_009c5360(void)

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



// ===== 009c5a30 FUN_009c5a30

void FUN_009c5a30(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64d40;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 009c7ff0 FUN_009c7ff0

undefined4 FUN_009c7ff0(void)

{
  if ((DAT_0195afdc == 0) || (*(int *)(DAT_0195afdc + 4) == 2)) {
    return 0;
  }
  return *(undefined4 *)(DAT_0195afdc + 0xb0);
}



// ===== 009cca20 FUN_009cca20

undefined4 FUN_009cca20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *local_24;
  int local_20;
  
  if (*(int *)(in_ECX + 4) != 1) {
    FUN_009cc940();
    FUN_0098e790(0x3f7);
    return 1;
  }
  local_24 = (int *)(in_ECX + 0xc);
  local_20 = 2;
  do {
    iVar1 = local_24[1];
    iVar2 = local_24[2];
    iVar3 = local_24[3];
    iVar4 = local_24[4];
    if (*local_24 != 0) {
      FUN_009d36e0();
      if (iVar1 != 0) {
        FUN_009ce580();
      }
      if (iVar2 != 0) {
        FUN_009ce580();
      }
      if (iVar4 != 0) {
        FUN_009ce580();
      }
      if (iVar3 != 0) {
        FUN_009ce580();
      }
    }
    local_24 = local_24 + 6;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    FUN_009ce580();
  }
  *(undefined4 *)(in_ECX + 4) = 3;
  return 1;
}



// ===== 009d0b30 FUN_009d0b30

undefined4 FUN_009d0b30(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x94) == (int *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x009d0b3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x94) + 4))();
  return uVar1;
}



// ===== 009d29f0 FUN_009d29f0

void FUN_009d29f0(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x48) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x48));
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  FUN_009d3a00();
  return;
}



// ===== 009d3820 FUN_009d3820

void FUN_009d3820(void)

{
  return;
}



// ===== 009d5c20 FUN_009d5c20

undefined4 FUN_009d5c20(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  undefined4 local_c;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 0xdc);
  if (iVar1 == 0) {
    return 2;
  }
  iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
  uVar5 = *(ushort *)(iVar2 + 0x24) & 0xf;
  *(ushort *)(param_1 + 1) = uVar5;
  iVar6 = (uint)uVar5 * 2;
  pvVar7 = AK::MemoryMgr::Malloc(DAT_01106f94,(uint)*(ushort *)(param_1 + 2) * iVar6);
  *(void **)(in_ECX + 0x5c) = pvVar7;
  if (pvVar7 == (void *)0x0) {
    return 0x34;
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  uVar8 = (uint)((ulonglong)*(ushort *)(param_1 + 2) /
                (ulonglong)(longlong)(int)(uint)*(ushort *)(in_ECX + 0x38));
  local_c = 0x2d;
  if (uVar8 != 0) {
    do {
      iVar4 = *(int *)(in_ECX + 0x24);
      if (*(short *)(in_ECX + 0x20) == 1) {
        uVar9 = (uint)(*(int *)(in_ECX + 0x30) - iVar4) / (uint)*(ushort *)(in_ECX + 0x3a);
        if (uVar9 <= uVar8) {
          local_c = 0x11;
          uVar8 = uVar9;
        }
        FUN_009d8660(*(int *)(in_ECX + 0x24) + iVar1,pvVar7,uVar8);
LAB_009d5d65:
        *(uint *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + *(ushort *)(in_ECX + 0x3a) * uVar8;
        pvVar7 = (void *)((int)pvVar7 + *(ushort *)(in_ECX + 0x38) * uVar8 * iVar6);
        break;
      }
      uVar9 = (uint)(*(int *)(in_ECX + 0x2c) - iVar4) / (uint)*(ushort *)(in_ECX + 0x3a);
      if (uVar8 < uVar9) {
        FUN_009d8660(*(int *)(in_ECX + 0x24) + iVar1,pvVar7,uVar8);
        goto LAB_009d5d65;
      }
      FUN_009d8660(iVar4 + iVar1,pvVar7,uVar9);
      *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x28);
      pvVar7 = (void *)((int)pvVar7 + *(ushort *)(in_ECX + 0x38) * uVar9 * iVar6);
      uVar8 = uVar8 - uVar9;
      if (*(short *)(in_ECX + 0x20) != 0) {
        *(short *)(in_ECX + 0x20) = *(short *)(in_ECX + 0x20) + -1;
      }
    } while (uVar8 != 0);
  }
  *(short *)((int)param_1 + 6) =
       (short)((ulonglong)(ushort)((short)pvVar7 - *(short *)(in_ECX + 0x5c)) /
              (ulonglong)(longlong)iVar6);
  *param_1 = *(undefined4 *)(in_ECX + 0x5c);
  uVar8 = ((iVar3 - *(int *)(in_ECX + 0x34)) * (uint)*(ushort *)(in_ECX + 0x38)) /
          (uint)*(ushort *)(in_ECX + 0x3a);
  FUN_009d8150(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x1c),
               *(undefined4 *)(in_ECX + 0xc),param_1,uVar8);
  if (*(char *)(in_ECX + 0x23) != '\0') {
    param_1[7] = *(undefined4 *)(iVar2 + 0x20);
    param_1[4] = uVar8;
    param_1[6] = ((uint)*(ushort *)(in_ECX + 0x38) * *(int *)(in_ECX + 0x30)) /
                 (uint)*(ushort *)(in_ECX + 0x3a);
  }
  return local_c;
}


// ===== 009d7460 FUN_009d7460

void FUN_009d7460(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_ECX;
  undefined4 local_18;
  undefined4 local_14 [5];
  
  FUN_009d3740(param_1);
  *in_ECX = &PTR_FUN_00f6567c;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  if (in_ECX[3] != 0) {
    local_18 = 0;
    FUN_009bbb00(local_14);
    in_ECX[10] = local_14[0];
    iVar3 = FUN_009cb6e0(&PTR_PTR_0110c810,local_14[0],&local_18);
    if (iVar3 == 1) {
      in_ECX[5] = local_18;
      FUN_009ced80(in_ECX[10]);
      uVar2 = *(undefined4 *)(in_ECX[3] + 200);
      if ((in_ECX[5] != 0) && (*(int *)(in_ECX[3] + 0xc4) != -1)) {
        iVar3 = FUN_009c7590(0x10,DAT_01106f94);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_009d53f0(param_1,AK::IAkStreamMgr::m_pStreamMgr);
        }
        in_ECX[7] = iVar3;
        if (iVar3 == 0) {
          iVar3 = 0x34;
        }
        else {
          puVar1 = in_ECX + 8;
          *puVar1 = 48000;
          in_ECX[9] = 0x21201;
          iVar3 = (**(code **)(*(int *)in_ECX[5] + 0xc))(&PTR_PTR_0110c810,in_ECX[7],uVar2,puVar1);
          if ((iVar3 == 1) && (iVar3 = (**(code **)(*(int *)in_ECX[5] + 4))(), iVar3 == 1)) {
            FUN_009bbbe0(puVar1);
          }
        }
      }
    }
    if ((((in_ECX[5] != 0) && (iVar3 == 1)) || (FUN_0098e790(0x3ee), iVar3 == 1)) &&
       (in_ECX[5] != 0)) {
      return;
    }
  }
  if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[5])(&PTR_PTR_0110c810);
    if (in_ECX[7] != 0) {
      (*(code *)**(undefined4 **)(in_ECX[7] + 4))(1);
      AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[7]);
      in_ECX[7] = 0;
    }
    piVar4 = DAT_01106ddc;
    if (DAT_01106ddc != (int *)0x0) {
      while (piVar4[2] != in_ECX[10]) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) {
          in_ECX[5] = 0;
          return;
        }
      }
      if (piVar4 != (int *)0xfffffff0) {
        piVar4[10] = piVar4[10] + -1;
      }
    }
  }
  in_ECX[5] = 0;
  return;
}


// ===== 009d8660 FUN_009d8660

void FUN_009d8660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(in_ECX + 0x1c))
            (param_1,param_2,param_3,*(undefined2 *)(in_ECX + 0xc),*(undefined2 *)(in_ECX + 0x12));
  return;
}



// ===== 009d8690 FUN_009d8690

int FUN_009d8690(int param_1,ushort param_2)

{
  int iVar1;
  
  iVar1 = (param_1 * 4 & 0xffffU) * (param_2 - 1) + 7;
  iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) + 7;
  return (param_1 + ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) * 2) * 4;
}



// ===== 009d9230 FUN_009d9230

undefined4 FUN_009d9230(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  puVar4 = (uint *)(in_EAX * 0x50 + DAT_0195b444);
  EnterCriticalSection((LPCRITICAL_SECTION)(puVar4 + 9));
  piVar2 = (int *)puVar4[6];
  uVar3 = 0;
  if (*puVar4 != 0) {
    do {
      iVar1 = *piVar2;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
        *unaff_EDI = *unaff_EDI + piVar2[1];
      }
      uVar3 = uVar3 + iVar1;
      piVar2 = piVar2 + iVar1 * 2;
    } while (uVar3 < *puVar4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(puVar4 + 9));
  return 1;
}



// ===== 009e14d0 FUN_009e14d0

void FUN_009e14d0(void)

{
  FUN_009e2df0();
  return;
}



// ===== 009e31e0 FUN_009e31e0

void FUN_009e31e0(float *param_1,float *param_2,float param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  for (uVar7 = param_5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = param_1[3];
    fVar4 = param_2[1];
    fVar5 = param_2[2];
    fVar6 = param_2[3];
    *param_4 = (*param_2 + *param_1) * param_3;
    param_4[1] = (fVar4 + fVar1) * param_3;
    param_4[2] = (fVar5 + fVar2) * param_3;
    param_4[3] = (fVar6 + fVar3) * param_3;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    param_4 = param_4 + 4;
  }
  for (param_5 = param_5 & 3; param_5 != 0; param_5 = param_5 - 1) {
    *param_4 = (*param_1 + *param_2) * param_3;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// ===== 009e50b0 FUN_009e50b0

void FUN_009e50b0(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *in_ECX;
  float *pfVar8;
  uint local_34;
  uint local_30;
  uint local_2c;
  float *local_28 [4];
  float *local_18;
  float local_4;
  
  fVar2 = DAT_0110c868;
  fVar7 = DAT_0110c864;
  fVar6 = DAT_0110c860;
  fVar5 = DAT_0110c85c;
  fVar4 = DAT_0110c858;
  local_28[0] = (float *)*in_ECX;
  local_28[3] = (float *)in_ECX[3];
  local_18 = (float *)in_ECX[4];
  local_28[2] = (float *)in_ECX[2];
  local_34 = in_ECX[0xd];
  local_28[1] = (float *)in_ECX[1];
  local_4 = DAT_0110c868;
  if (param_3 < local_34) {
    local_30 = param_3;
    do {
      fVar1 = *local_28[0];
      *local_28[0] = *param_1;
      pfVar8 = local_18 + 1;
      *param_2 = *local_28[1] * fVar4 + *local_28[3] * fVar6 + *local_28[2] * fVar5 +
                 fVar7 * *local_18 + fVar1 * fVar2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      local_28[0] = local_28[0] + 1;
      local_28[1] = local_28[1] + 1;
      local_28[2] = local_28[2] + 1;
      local_28[3] = local_28[3] + 1;
      local_30 = local_30 - 1;
      local_18 = pfVar8;
    } while (local_30 != 0);
    in_ECX[0xd] = in_ECX[0xd] - param_3;
  }
  else {
    local_30 = 0;
    if (param_3 != 0) {
      do {
        local_2c = local_34;
        do {
          fVar2 = *local_28[0];
          *local_28[0] = *param_1;
          param_1 = param_1 + 1;
          *param_2 = *local_28[1] * fVar4 + *local_28[3] * fVar6 + *local_28[2] * fVar5 +
                     fVar7 * *local_18 + fVar2 * local_4;
          param_2 = param_2 + 1;
          local_28[0] = local_28[0] + 1;
          local_28[1] = local_28[1] + 1;
          local_28[2] = local_28[2] + 1;
          local_28[3] = local_28[3] + 1;
          local_18 = local_18 + 1;
          local_2c = local_2c - 1;
        } while (local_2c != 0);
        local_30 = local_30 + local_34;
        iVar3 = in_ECX[0xd];
        in_ECX[0xd] = iVar3 - local_34;
        if (iVar3 - local_34 == 0) {
          iVar3 = in_ECX[0xe];
          local_28[iVar3] = (float *)in_ECX[6];
          in_ECX[0xd] = in_ECX[iVar3 + 8];
          in_ECX[0xe] = iVar3 + 1;
          if (iVar3 + 1 == 5) {
            in_ECX[0xe] = 0;
// ===== 00a07020 FUN_00a07020

undefined4 FUN_00a07020(undefined4 *param_1,char param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *local_44;
  int iStack_40;
  uint uStack_3c;
  uint *puStack_38;
  int local_34;
  int iStack_2c;
  undefined4 local_24;
  
  local_44 = *(float **)*param_1;
  pfVar2 = *(float **)(in_ECX + 0x144);
  uVar4 = *(int *)(in_ECX + 0xc) << 2;
  piVar15 = (int *)(in_ECX + 0x5c);
  local_34 = 8;
  do {
    uVar16 = uVar4;
    if (0x3ff < uVar4) {
      uVar16 = 0x400;
    }
    uVar9 = piVar15[-8] - *piVar15;
    if (uVar16 <= uVar9) {
      uVar9 = uVar16;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      do {
        uVar5 = uVar5 + 0x20;
      } while (uVar5 < uVar9);
    }
    if (uVar9 < uVar16) {
      uVar5 = piVar15[-8] - piVar15[-0x10];
      if (uVar16 - uVar9 <= uVar5) {
        uVar5 = uVar16 - uVar9;
      }
      uVar16 = 0;
      if (uVar5 != 0) {
        do {
          uVar16 = uVar16 + 0x20;
        } while (uVar16 < uVar5);
      }
    }
    piVar15 = piVar15 + 1;
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  uVar4 = *(int *)(in_ECX + 0xc) << 3;
  piVar15 = (int *)(in_ECX + 0x114);
  local_34 = 4;
  do {
    uVar16 = uVar4;
    if (0x3ff < uVar4) {
      uVar16 = 0x400;
    }
    uVar9 = piVar15[-4] - *piVar15;
    if (uVar16 <= uVar9) {
// ===== 00a3eb40 FUN_00a3eb40

void FUN_00a3eb40(float *param_1,float *param_2)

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
  float *in_ECX;
  float10 fVar10;
  
  fVar1 = param_1[2] * param_2[2] + param_1[1] * param_2[1] + *param_1 * *param_2;
  if (0.99999 < fVar1) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (fVar1 < -0.99999) {
    FUN_00b3d9b0(param_1);
    return;
  }
  fVar10 = (float10)_CIsqrt();
  fVar1 = param_1[2];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = *param_1;
  fVar5 = *param_1;
  fVar6 = param_2[1];
  fVar7 = *param_2;
  fVar8 = param_1[1];
  fVar9 = 0.5 / (float)fVar10;
  *in_ECX = fVar9 * (param_2[2] * param_1[1] - param_1[2] * param_2[1]);
  in_ECX[1] = (fVar1 * fVar2 - fVar3 * fVar4) * fVar9;
  in_ECX[2] = fVar9 * (fVar5 * fVar6 - fVar7 * fVar8);
  in_ECX[3] = (float)fVar10;
  return;
}



// ===== 00a443b0 FUN_00a443b0

int FUN_00a443b0(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *in_ECX;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int local_74;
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
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_18;
  float local_14;
  
  iVar14 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  local_74 = param_1 + 1;
  iVar11 = param_1;
  if (local_74 < iVar14) {
    iVar16 = local_74 * 0x30;
    local_18 = in_ECX;
    do {
      sVar7 = *(short *)(*(int *)(*in_ECX + 4) + local_74 * 2);
      iVar13 = in_ECX[7];
      if ((*(byte *)(sVar7 + iVar13) & 4) != 0) {
        if ((*(byte *)(iVar13 + local_74) & 1) != 0) {
          iVar8 = in_ECX[4];
          if (sVar7 == -1) {
            iVar13 = in_ECX[1];
            *(undefined4 *)(iVar13 + iVar16) = *(undefined4 *)(iVar16 + iVar8);
            iVar13 = iVar13 + iVar16;
            *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar16 + 4 + iVar8);
            *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar16 + 8 + iVar8);
            *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar16 + 0xc + iVar8);
            *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar16 + 0x10 + iVar8);
            *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(iVar16 + 0x14 + iVar8);
            *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar16 + 0x18 + iVar8);
            puVar2 = (undefined4 *)(iVar16 + 0x20 + iVar8);
            *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar16 + 0x1c + iVar8);
            *(undefined4 *)(iVar13 + 0x20) = *puVar2;
            *(undefined4 *)(iVar13 + 0x24) = puVar2[1];
            *(undefined4 *)(iVar13 + 0x28) = puVar2[2];
            *(undefined4 *)(iVar13 + 0x2c) = puVar2[3];
          }
          else {
            iVar12 = (int)sVar7;
            if ((*(byte *)(iVar13 + iVar12) & 2) == 0) {
              iVar13 = iVar12 * 0x30 + iVar8;
            }
            else {
              iVar13 = FUN_00a43420(iVar12);
            }
// ===== 00a59130 FUN_00a59130

void FUN_00a59130(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// ===== 00a655c0 FUN_00a655c0

float10 FUN_00a655c0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x14);
}



// ===== 00a975a0 FUN_00a975a0

void FUN_00a975a0(undefined4 *param_1)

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



// ===== 00a9c840 FUN_00a9c840

void FUN_00a9c840(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  float local_ec [2];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0 [6];
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [5];
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b40 == -1) {
    DAT_01161b40 = FUN_00a999b0();
  }
  FUN_00bd90c0(local_98,local_94,"basisA");
  FUN_00bd92a0(&local_e0);
  FUN_00bd90c0(local_e0,local_dc,"perpToAxle1");
  pfVar3 = (float *)FUN_00bd91b0(0);
  local_d0 = *pfVar3;
  local_cc = pfVar3[1];
  local_c8 = pfVar3[2];
  local_c4 = pfVar3[3];
  FUN_00bd90c0(local_e0,local_dc,"perpToAxle2");
  pfVar3 = (float *)FUN_00bd91b0(0);
  local_b0[0] = *pfVar3;
  local_b0[1] = pfVar3[1];
  local_b0[2] = pfVar3[2];
  local_b0[3] = pfVar3[3];
  FUN_00bd90c0(local_e0,local_dc,"pivot");
  puVar4 = (undefined4 *)FUN_00bd91b0(0);
// ===== 00aafc80 FUN_00aafc80

void FUN_00aafc80(void)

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
  int in_ECX;
  float10 fVar15;
  
  fVar15 = (float10)_CIsin();
  fVar1 = (float)fVar15;
  fVar2 = *(float *)(in_ECX + 0x154);
  fVar3 = *(float *)(in_ECX + 0x148);
  fVar4 = *(float *)(in_ECX + 0x158);
  fVar5 = *(float *)(in_ECX + 0x144);
  fVar6 = *(float *)(in_ECX + 0x158);
  fVar7 = *(float *)(in_ECX + 0x140);
  fVar8 = *(float *)(in_ECX + 0x148);
  fVar9 = *(float *)(in_ECX + 0x150);
  fVar10 = *(float *)(in_ECX + 0x144);
  fVar11 = *(float *)(in_ECX + 0x150);
  fVar12 = *(float *)(in_ECX + 0x154);
  fVar13 = *(float *)(in_ECX + 0x140);
  fVar15 = (float10)_CIsqrt();
  fVar14 = (float)fVar15;
  fVar2 = fVar14 * *(float *)(in_ECX + 0x140) + fVar1 * (fVar2 * fVar3 - fVar4 * fVar5);
  fVar4 = (fVar6 * fVar7 - fVar8 * fVar9) * fVar1 + *(float *)(in_ECX + 0x144) * fVar14;
  fVar3 = (fVar10 * fVar11 - fVar12 * fVar13) * fVar1 + *(float *)(in_ECX + 0x148) * fVar14;
  *(float *)(in_ECX + 0x100) = fVar2;
  *(float *)(in_ECX + 0x104) = fVar4;
  *(float *)(in_ECX + 0x108) = fVar3;
  *(float *)(in_ECX + 0x10c) = fVar1 * 0.0 + fVar14 * *(float *)(in_ECX + 0x14c);
  *(float *)(in_ECX + 0x120) =
       fVar4 * *(float *)(in_ECX + 0x158) - *(float *)(in_ECX + 0x154) * fVar3;
  *(float *)(in_ECX + 0x124) =
       *(float *)(in_ECX + 0x150) * fVar3 - *(float *)(in_ECX + 0x158) * fVar2;
  *(float *)(in_ECX + 0x128) =
       *(float *)(in_ECX + 0x154) * fVar2 - *(float *)(in_ECX + 0x150) * fVar4;
  *(undefined4 *)(in_ECX + 300) = 0;
  return;
}



// ===== 00ab88c0 FUN_00ab88c0

void FUN_00ab88c0(int *param_1)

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



// ===== 00ac1820 FUN_00ac1820

void FUN_00ac1820(void)

{
  undefined4 *in_ECX;
  
  if ((*(short *)(in_ECX + 1) != 0) &&
     (*(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) + -1,
     *(short *)((int)in_ECX + 6) == 0)) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// ===== 00b1d9f0 FUN_00b1d9f0

void FUN_00b1d9f0(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_22;
  undefined1 uStack_21;
  undefined4 local_20;
  
  do {
    local_20 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_2;
    iVar6 = param_3;
    do {
      pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + iVar5 * 4),local_20);
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + 4 + iVar1),local_20);
        cVar2 = *pcVar4;
      }
      pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + iVar6 * 4));
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + -4 + iVar1));
        cVar2 = *pcVar4;
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      FUN_00b1d9f0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00b32b40 FUN_00b32b40

void FUN_00b32b40(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 local_26;
  undefined1 uStack_25;
  int iStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  do {
    iVar3 = param_2 + param_3 >> 1;
    local_20 = *(undefined4 *)(param_1 + iVar3 * 8);
    local_1c = *(undefined4 *)(param_1 + 4 + iVar3 * 8);
    iVar3 = param_3;
    iVar5 = param_2;
    do {
      pcVar4 = (char *)(*param_4)(&local_26,param_1 + iVar5 * 8,&local_20);
      if (*pcVar4 != '\0') {
        iStack_24 = param_1 + iVar5 * 8;
        do {
          iStack_24 = iStack_24 + 8;
          iVar5 = iVar5 + 1;
          pcVar4 = (char *)(*param_4)(&local_26,iStack_24,&local_20);
        } while (*pcVar4 != '\0');
      }
      pcVar4 = (char *)(*param_4)(&uStack_25,&local_20,param_1 + iVar3 * 8);
      if (*pcVar4 != '\0') {
        iStack_24 = param_1 + iVar3 * 8;
        do {
          iStack_24 = iStack_24 + -8;
          iVar3 = iVar3 + -1;
          pcVar4 = (char *)(*param_4)(&uStack_25,&local_20,iStack_24);
        } while (*pcVar4 != '\0');
      }
      if (iVar3 < iVar5) break;
      if (iVar3 != iVar5) {
        uVar1 = *(undefined4 *)(param_1 + iVar3 * 8);
        uVar2 = *(undefined4 *)(param_1 + 4 + iVar3 * 8);
        *(undefined4 *)(param_1 + iVar3 * 8) = *(undefined4 *)(param_1 + iVar5 * 8);
        *(undefined4 *)(param_1 + 4 + iVar3 * 8) = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
        *(undefined4 *)(param_1 + iVar5 * 8) = uVar1;
        *(undefined4 *)(param_1 + 4 + iVar5 * 8) = uVar2;
      }
      iVar3 = iVar3 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar3);
    if (param_2 < iVar3) {
      FUN_00b32b40(param_1,param_2,iVar3,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00b32ea0 FUN_00b32ea0

void FUN_00b32ea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0x14);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b3f0e0 FUN_00b3f0e0

uint FUN_00b3f0e0(float *param_1)

{
  return ((((uint)(param_1[3] * 116.36363 + 196736.5) & 0xffffffc0) << 8 |
          (uint)(param_1[2] * 116.36363 + 196736.5) & 0x3fc0) << 8 |
         (uint)(param_1[1] * 116.36363 + 196736.5) & 0x3fc0) * 4 |
         (uint)(*param_1 * 116.36363 + 196736.5) >> 6 & 0xff;
}



// ===== 00b41e60 FUN_00b41e60

void FUN_00b41e60(float *param_1,int param_2)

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
  int in_ECX;
  float *pfVar14;
  int iVar15;
  float local_20 [7];
  
  iVar15 = 2;
  local_20[2] = (float)*(undefined4 *)(param_2 + 0x28);
  local_20[3] = 0.0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(in_ECX + 0x28);
  pfVar14 = local_20 + 2;
  do {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    pfVar13[1] = 0.0;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// ===== 00b465f0 FUN_00b465f0

void FUN_00b465f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  return;
}



// ===== 00b46f00 FUN_00b46f00

void FUN_00b46f00(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(in_ECX[6] + 0x18);
  iVar2 = *(int *)(in_ECX[6] + 0x1c);
  if ((iVar1 < 0) || (iVar2 < 0)) {
    iVar1 = *in_ECX;
    uVar3 = (**(code **)(iVar1 + 0x2c))("__data__",0);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  }
  (**(code **)(*in_ECX + 0x30))(iVar1,iVar2);
  return;
}



// ===== 00b57a70 FUN_00b57a70

undefined4 FUN_00b57a70(void)

{
  undefined4 local_d0;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_d0;
}



// ===== 00b59ef0 FUN_00b59ef0

void FUN_00b59ef0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 0xc))(param_1);
  }
  return;
}



// ===== 00b63050 FUN_00b63050

undefined4 FUN_00b63050(int *param_1,float param_2,char param_3,float param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  int local_108;
  int local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 uStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 uStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_4 <= 0.0) || (param_2 <= 0.0)) {
    return 1;
  }
  *(undefined4 *)(param_5 + 0x20) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0;
  pfVar7 = (float *)(param_5 + 0x10);
  *(undefined4 *)(param_5 + 0x28) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  local_100 = 0;
// ===== 00b71aa0 FUN_00b71aa0

void FUN_00b71aa0(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  FUN_00b3c240(param_1,param_2);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = fVar1 * fVar1;
  fVar3 = *(float *)(param_1 + 0x18) * param_3[2] +
          *param_3 * *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) * param_3[1];
  local_30 = (*(float *)(param_1 + 0x14) * param_3[2] - *(float *)(param_1 + 0x18) * param_3[1]) *
             fVar1 + *param_3 * (fVar2 + -0.5) + fVar3 * *(float *)(param_1 + 0x10);
  local_2c = (*(float *)(param_1 + 0x18) * *param_3 - *(float *)(param_1 + 0x10) * param_3[2]) *
             fVar1 + *(float *)(param_1 + 0x14) * fVar3 + param_3[1] * (fVar2 + -0.5);
  local_28 = (param_3[1] * *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x14) * *param_3) *
             fVar1 + *(float *)(param_1 + 0x18) * fVar3 + param_3[2] * (fVar2 + -0.5);
  local_24 = fVar1 * 0.0 + fVar3 * *(float *)(param_1 + 0x1c) + param_3[3] * (fVar2 + -0.5);
  local_30 = local_30 + local_30;
  local_2c = local_2c + local_2c;
  local_28 = local_28 + local_28;
  local_24 = local_24 + local_24;
  FUN_00b70e00(local_20,&local_30,param_4,param_5);
  return;
}



// ===== 00b767a0 FUN_00b767a0

int FUN_00b767a0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b7676b(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b798d7 FUN_00b798d7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b798d7(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01987bb4 & 1) == 0) {
    _DAT_01987bb4 = _DAT_01987bb4 | 1;
    _DAT_01987a4c = 0;
    _DAT_01987a50 = 4;
    _DAT_01987a54 = 0;
    _DAT_01987a58 = L"TextColor";
    _DAT_01987a5c = 6;
    _DAT_01987a60 = FUN_00b784b2();
    iVar2 = 6;
    puVar3 = &DAT_01987a64;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01987a7c = 0;
    _DAT_01987a80 = 1;
    _DAT_01987a84 = 8;
    _DAT_01987a88 = 0;
    _DAT_01987a8c = L"DropShadowColor";
    _DAT_01987a90 = 6;
    _DAT_01987a94 = FUN_00b784f1();
    puVar3 = &DAT_01987a98;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01987ab0 = 0xc;
    _DAT_01987ab4 = 2;
    _DAT_01987ab8 = 0xc;
    _DAT_01987abc = 0;
    _DAT_01987ac0 = L"PointSize";
    _DAT_01987ac4 = 4;
    _DAT_01987ac8 = FUN_00b78530();
    _DAT_01987acc = 0;
    _DAT_01987ad0 = 0;
    _DAT_01987ad4 = FUN_00b76d71;
    DAT_01987ad8 = 0;
    DAT_01987adc = 0;
    DAT_01987ae0 = 0;
    _DAT_01987ae4 = 0;
    _DAT_01987ae8 = 3;
    _DAT_01987aec = 0x10;
    _DAT_01987af0 = 0;
    _DAT_01987af4 = L"Font";
    _DAT_01987af8 = 5;
    _DAT_01987afc = FUN_00b77dea();
    _DAT_01987b00 = 0;
    _DAT_01987b04 = 0;
    _DAT_01987b08 = FUN_00b76d39;
    _DAT_01987b0c = 0;
    _DAT_01987b10 = 0;
    _DAT_01987b14 = L"FontPicker";
    _DAT_01987b18 = 8;
    _DAT_01987b1c = 4;
    _DAT_01987b20 = 0x18;
    _DAT_01987b24 = 0;
    _DAT_01987b28 = L"TextStyle";
    _DAT_01987b2c = 3;
    _DAT_01987b30 = FUN_00b78565();
    _DAT_01987b34 = 0;
    _DAT_01987b38 = 0;
    _DAT_01987b3c = FUN_00b76dad;
    _DAT_01987b40 = 0;
    _DAT_01987b44 = 0;
    _DAT_01987b48 = L"TextStyleFlagsEditor";
    _DAT_01987b4c = 0;
    _DAT_01987b50 = 5;
    _DAT_01987b54 = 0x1c;
    _DAT_01987b58 = 0;
    _DAT_01987b5c = L"LineSpacingAdjust";
// ===== 00b79e87 FUN_00b79e87

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79e87(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987d8c & 1) == 0) {
    _DAT_01987d8c = _DAT_01987d8c | 1;
    _DAT_01987d5c = 0;
    _DAT_01987d60 = 0x8c;
    _DAT_01987d64 = 1;
    _DAT_01987d68 = L"Wrap";
    _DAT_01987d6c = 1;
    _DAT_01987d70 = FUN_00b77e26();
    puVar2 = &DAT_01987d74;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 1;
  return &DAT_01987d58;
}



// ===== 00b7b58f FUN_00b7b58f

undefined4 FUN_00b7b58f(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  if (*param_3 == 4) {
    FUN_00b74c98(param_3[1]);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_2);
    uVar1 = FUN_00b7adf4(uVar1,puVar2);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// ===== 00b7cec7 FUN_00b7cec7

void FUN_00b7cec7(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7c970();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b8326b FUN_00b8326b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b8326b(void)

{
  if ((_DAT_0198864c & 1) == 0) {
    _DAT_0198864c = _DAT_0198864c | 1;
    FUN_00b85c71(&DAT_01988638,0);
    FUN_0098982e(&LAB_00f014c1);
  }
  return &DAT_01988638;
}



// ===== 00b8376d FUN_00b8376d

void FUN_00b8376d(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00b8aee5 FUN_00b8aee5

undefined4 FUN_00b8aee5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = FUN_00b81416(*in_ECX,uVar1);
    if (iVar2 == 0) {
      return 0x80300017;
    }
  }
  iVar2 = in_ECX[1];
  if (param_1 != iVar2) {
    if (iVar2 != 0) {
      FUN_00b8953f(iVar2,0);
    }
    if (param_1 != 0) {
      FUN_00b8953f(param_1,1);
    }
    uVar1 = in_ECX[1];
    in_ECX[1] = param_1;
    uVar1 = FUN_00b80c30(uVar1);
    uVar3 = FUN_00b80c30(in_ECX[1]);
    uVar4 = FUN_00b75ba6(*in_ECX);
    FUN_00b88efa(uVar4,uVar3,uVar1);
  }
  return 0;
}



// ===== 00b8cacb FUN_00b8cacb

bool FUN_00b8cacb(void)

{
  float fVar1;
  undefined4 *in_ECX;
  bool bVar2;
  int iVar3;
  undefined1 local_1c [4];
  float local_18;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  bVar2 = false;
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    bVar2 = (int)in_ECX[0x22] <= (int)(in_ECX[0x20] + in_ECX[0x1b]);
  }
  else {
    iVar3 = (in_ECX[0x22] - in_ECX[0x20]) + -1;
    if ((-1 < iVar3) && (iVar3 < (int)in_ECX[0x1b])) {
      FUN_00b88dfc(*in_ECX,&local_c,&local_8);
      FUN_00b8c4e6(iVar3,local_10,local_1c);
      fVar1 = (float)in_ECX[0x15];
      if (((!NAN(fVar1) && !NAN(local_18)) && fVar1 < local_18 != (fVar1 == local_18)) &&
         (local_c + local_18 <= local_8)) {
        bVar2 = true;
      }
    }
  }
  return bVar2;
}



// ===== 00b8cc63 FUN_00b8cc63

void FUN_00b8cc63(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00b89ba1(*(int *)(in_ECX + 8),*(int *)(in_ECX + 0x10) < *(int *)(in_ECX + 0x18));
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00b89ba1(*(int *)(in_ECX + 0xc),*(int *)(in_ECX + 0x18) < *(int *)(in_ECX + 0x14));
  }
  return;
}



// ===== 00b8dcb2 FUN_00b8dcb2

void FUN_00b8dcb2(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                 ,int param_6,int param_7,byte param_8)

{
  wchar_t wVar1;
  undefined1 uVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 *in_ECX;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  undefined4 local_1c;
  wchar_t local_18;
  undefined1 local_16 [2];
  wchar_t awStack_14 [6];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(awStack_14 + 8);
  local_18 = L'B';
  local_16 = (undefined1  [2])0x75;
  local_24 = param_1;
  local_34 = param_2;
  builtin_wcsncpy(awStack_14,L"tton",4);
  local_1c = 0;
  local_28 = 0;
  local_20 = 0;
  local_2c = 0;
  awStack_14[4] = L' ';
  awStack_14[5] = L'\0';
  iVar3 = FUN_00b82e9b(*in_ECX,&local_38);
  if ((-1 < iVar3) && (FUN_00b810a1(local_38,&local_1c), local_1c != 0)) {
    iVar3 = 0;
    if (0 < param_5) {
      do {
        pwVar4 = &local_18;
        do {
          wVar1 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar1 != L'\0');
        *(short *)(local_16 + ((int)pwVar4 - (int)local_16 >> 1) * 2 + -4) = (short)iVar3 + 0x30;
        FUN_00b813d2(local_1c,&local_18,&local_20);
        if (local_20 == 0) goto LAB_00b8de25;
        FUN_00b891ba(local_20,*(undefined4 *)(param_6 + iVar3 * 4));
        if (iVar3 == param_7) {
          local_2c = local_20;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_5);
    }
    FUN_00b813d2(local_1c,L"MessageText",&local_28);
    if (local_28 != 0) {
      FUN_00b891ba(local_28,param_4);
    }
    FUN_00b891ba(local_1c,param_3);
    if ((param_8 & 1) != 0) {
      FUN_00b88dfc(local_1c,&local_3c,&local_40);
      FUN_00b88dfc(local_24,&local_24,&local_30);
      local_4c = (local_24 - local_3c) * 0.5;
      local_48 = (local_30 - local_40) * 0.5;
      local_44 = 0;
      FUN_00b81239(*in_ECX,&local_4c);
    }
    in_ECX[1] = local_34;
    iVar3 = FUN_00b82d3a(local_34);
    in_ECX[2] = iVar3;
    if (iVar3 == 0) {
      *(undefined1 *)(in_ECX + 3) = 0xff;
    }
    else {
// ===== 00b924b4 FUN_00b924b4

void FUN_00b924b4(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b907ff(*in_ECX,param_1);
  return;
}



// ===== 00b94694 FUN_00b94694

void FUN_00b94694(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + 5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + -5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    FUN_00b8cf0d();
    FUN_00b911f3();
    in_ECX[7] = 2;
    FUN_00b8cf90(in_ECX + 5);
  }
  return;
}



// ===== 00b9501b FUN_00b9501b

undefined4 FUN_00b9501b(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  piVar1 = param_1;
  FUN_00b92308(&local_c);
  thunk_FUN_00b9fafd(param_2,local_c);
  thunk_FUN_00b9fafd(param_2,local_8);
  FUN_00b9fb5c(param_2,param_1[1]);
  param_2 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      puVar3 = (undefined4 *)(*piVar1 + (int)param_1);
      thunk_FUN_00b9fafd(uVar2,*puVar3);
      thunk_FUN_00b9fafd(uVar2,puVar3[1]);
      thunk_FUN_00b9fafd(uVar2,puVar3[2]);
      thunk_FUN_00b9fafd(uVar2,puVar3[3]);
      thunk_FUN_00b9fafd(uVar2,puVar3[4]);
      thunk_FUN_00b9fafd(uVar2,puVar3[5]);
      param_2 = param_2 + 1;
      param_1 = (int *)((int)param_1 + 0x1c);
    } while (param_2 < piVar1[1]);
  }
  return 0;
}



// ===== 00b968e3 FUN_00b968e3

undefined4 FUN_00b968e3(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x1b] + in_ECX[0x1d] != 0) {
    iVar1 = FUN_00b89365(*in_ECX);
    if (iVar1 != 0) {
      uVar2 = FUN_00b96848(in_ECX[0x1b] + -1 + in_ECX[0x1d],1);
      return uVar2;
    }
  }
  return 0;
}



// ===== 00b97896 FUN_00b97896

int FUN_00b97896(uint *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = (int)param_1 * 0x2c;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < (int)param_1) {
      local_8 = (int)param_1;
      param_1 = (uint *)(iVar1 + 0x24);
      do {
        FUN_00b970c6(param_1 + -9);
        *param_1 = *param_1 | 2;
        param_1 = param_1 + 0xb;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b97f28 FUN_00b97f28

uint FUN_00b97f28(int param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar5 = param_4;
  piVar4 = param_3;
  iVar3 = param_1;
  if (*param_4 < 4) {
    return 0;
  }
  uVar7 = *(uint *)*param_3;
  local_8 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
  *param_3 = (int)((uint *)*param_3 + 1);
  *param_4 = *param_4 - 4;
  if ((int)local_8 < 1) {
LAB_00b98056:
    if ((*(int **)(iVar3 + 8) != (int *)0x0) && (**(int **)(iVar3 + 8) != 0)) {
      uVar7 = *(uint *)*piVar4;
      local_14 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
      *piVar4 = (int)((uint *)*piVar4 + 1);
      *param_4 = *param_4 - 4;
      iVar6 = FUN_00b97a0f(local_14);
      *(int *)(iVar3 + 0x20) = iVar6;
      if (iVar6 == 0) goto LAB_00b98242;
      local_8 = 0;
      *(uint *)(iVar3 + 0x1c) = local_14;
      if (0 < (int)local_14) {
        param_4 = (uint *)0x0;
        do {
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *puVar5 = *puVar5 - 2;
          iVar6 = FUN_00b975f4(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&local_1c);
          if (iVar6 == 0) {
            return 0x8030000e;
          }
          *(uint *)(*(int *)(iVar3 + 0x20) + 4 + (int)param_4) = local_1c;
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
          *(uint *)(*(int *)(iVar3 + 0x20) + 8 + (int)param_4) = uVar7;
          puVar9 = (uint *)(*(int *)(iVar3 + 0x20) + (int)param_4);
          *puVar9 = *puVar9 | 1;
          uVar8 = FUN_00b9795a(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) = uVar8;
          uVar8 = FUN_00b97979(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0xc + (int)param_4) = uVar8;
          iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
          if ((*(int *)(iVar6 + 0xc) == 0) || (*(int *)(iVar6 + 0x10) == 0)) goto LAB_00b98242;
          local_10 = 0;
          if (0 < (int)uVar7) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              local_c = 0;
              local_18 = FUN_00b97c32(*(int *)(iVar6 + 0xc) + (int)param_3,iVar3,
                                      *(undefined4 *)(iVar6 + 4),&local_c,piVar4,puVar5,param_5);
              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) + local_10 * 4)
                   = local_c;
              if ((int)local_18 < 0) {
                return local_18;
              }
              param_3 = (int *)((int)param_3 + 0xc);
// ===== 00b9a3ff FUN_00b9a3ff

int FUN_00b9a3ff(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b9a3b7(param_1,param_2,FUN_00b9a07d);
  if (-1 < iVar1) {
    w_qsort();
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9b2fa FUN_00b9b2fa

int FUN_00b9b2fa(void)

{
  void *_Dst;
  int iVar1;
  int in_ECX;
  
  _Dst = (void *)FUN_00427700(0x30);
  *(void **)(in_ECX + 0xa8) = _Dst;
  if (_Dst == (void *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,0x30);
    iVar1 = FUN_00ba5f43(DAT_01165ec4,in_ECX + 0x80);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b9b4b0 FUN_00b9b4b0

int FUN_00b9b4b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_20 [16];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(in_ECX + 4);
  piVar1 = (int *)(*(int *)(in_ECX + 0xb0) + param_1 * 4);
  iVar6 = *piVar1;
  if (*(int *)(in_ECX + 0xac) + -1 < param_1 + 1) {
    iVar3 = *(int *)(in_ECX + 0x20);
  }
  else {
    iVar3 = piVar1[1];
    local_8 = (uint)(*(short *)(iVar2 + -2 + iVar3 * 2) == 10);
  }
  if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
    iVar6 = *(int *)(in_ECX + 0x68) + iVar6;
  }
  param_1 = 0;
  local_c = 0;
  iVar7 = iVar6;
  if (0 < param_2) {
    local_8 = iVar3 - local_8;
    iVar3 = iVar6;
    do {
      iVar7 = iVar3;
      if ((int)local_8 <= iVar3) break;
      FUN_00ba95ed(*(undefined4 *)(in_ECX + 0x48),*(undefined2 *)(iVar2 + iVar3 * 2),local_20);
      local_c = param_1;
      floorf(local_10);
      iVar6 = FUN_009899c0();
      param_1 = param_1 + iVar6;
      iVar7 = iVar3 + 1;
      iVar6 = iVar3;
      iVar3 = iVar7;
    } while (param_1 < param_2);
  }
  uVar4 = param_2 - local_c >> 0x1f;
  uVar5 = param_2 - param_1 >> 0x1f;
  if ((int)((param_2 - local_c ^ uVar4) - uVar4) <= (int)((param_2 - param_1 ^ uVar5) - uVar5)) {
    iVar7 = iVar6;
  }
  return iVar7;
}



// ===== 00b9cb29 FUN_00b9cb29

void FUN_00b9cb29(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x9c) = param_1;
  *(int *)(in_ECX + 0xa0) = param_2;
  if (iVar1 < param_1) {
    *(int *)(in_ECX + 0x9c) = iVar1;
  }
  if (iVar1 < param_2) {
    *(int *)(in_ECX + 0xa0) = iVar1;
  }
  FUN_00b9b664(&param_1,&param_2);
  if (param_1 == param_2) {
    *(undefined4 *)(in_ECX + 0xa4) = 0;
  }
  else {
    **(int **)(in_ECX + 0xa8) = param_1;
    *(int *)(*(int *)(in_ECX + 0xa8) + 4) = param_2 + -1;
    uVar2 = FUN_00b9ca9f(1);
    *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 8) = uVar2;
    uVar2 = FUN_00b9b645(0);
    *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 0xc) = uVar2;
    *(undefined4 *)(in_ECX + 0xa4) = 1;
  }
  *(undefined4 *)(in_ECX + 0x6c) = 1;
  FUN_00b9b5f3(0xc);
  return;
}



// ===== 00b9d5d1 FUN_00b9d5d1

int FUN_00b9d5d1(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9d03d(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9dd38 FUN_00b9dd38

void FUN_00b9dd38(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98) + 1;
  if ((param_1 & 4) != 0) {
    iVar1 = FUN_00b9c877(*(int *)(in_ECX + 0x98));
  }
  FUN_00b9dc39(iVar1,param_1 >> 1 & 1);
  return;
}



// ===== 00b9e82e FUN_00b9e82e

void FUN_00b9e82e(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9d98a();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b9e98b FUN_00b9e98b

undefined4 FUN_00b9e98b(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if ((short)puVar1[1] == 0) {
    iVar3 = FUN_00b808ba(*puVar1,0);
    if (iVar3 == 1) {
      iVar3 = FUN_00b9dd6b(puVar1[2]);
    }
    else if (iVar3 == 2) {
      iVar3 = FUN_00b9dd38(puVar1[2]);
    }
    else if (iVar3 == 3) {
      iVar3 = FUN_00b9dc85(puVar1[2]);
    }
    else if (iVar3 == 4) {
      iVar3 = FUN_00b9dcdb(puVar1[2]);
    }
    else if (iVar3 == 5) {
      iVar3 = FUN_00b9de07(puVar1[2]);
    }
    else if (iVar3 == 6) {
      iVar3 = FUN_00b9dd9e(puVar1[2]);
    }
    else {
      uVar2 = *puVar1;
      if (0x41 < uVar2) {
        if (uVar2 == 0x43) {
          if ((puVar1[2] & 4) == 0) {
            return 0;
          }
LAB_00b9eac0:
          FUN_00b9bec4();
          return 0;
        }
        if (uVar2 != 0x56) {
          if (uVar2 == 0x58) {
            if ((puVar1[2] & 4) == 0) {
              return 0;
            }
            FUN_00b9d0da();
            return 0;
          }
          if (uVar2 == 0x59) {
            if ((puVar1[2] & 4) == 0) {
              return 0;
            }
            FUN_00b9bc27();
            return 0;
          }
          if (uVar2 != 0x5a) {
            return 0;
          }
          if ((puVar1[2] & 4) == 0) {
            return 0;
          }
          FUN_00b9bbbe();
          return 0;
        }
        bVar4 = (puVar1[2] & 4) == 0;
LAB_00b9eaaf:
        if (bVar4) {
          return 0;
        }
        FUN_00b9d101();
        return 0;
      }
      if (uVar2 == 0x41) {
        if ((puVar1[2] & 4) == 0) {
          return 0;
        }
        FUN_00b9e14e();
        return 0;
      }
// ===== 00b9facd FUN_00b9facd

void FUN_00b9facd(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  FUN_00b9f9c3(param_1,&param_2,4);
  return;
}



// ===== 00b9fd55 FUN_00b9fd55

void FUN_00b9fd55(char param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  LVar2 = InterlockedDecrement((LONG *)(in_ECX + 0x18));
  if ((LVar2 == 0) && (iVar1 = *(int *)(in_ECX + 8), iVar1 != 0)) {
    if (param_1 == '\0') {
      FUN_00ba0d35(iVar1);
    }
    else {
      FUN_00ba0d8b(iVar1);
    }
  }
  return;
}



// ===== 00ba08f2 FUN_00ba08f2

void FUN_00ba08f2(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = &PTR_LAB_00ff22f4;
  if (in_ECX[3] != 0) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX[3] + 8)) {
      do {
        FUN_00427720(*(undefined4 *)(*(int *)(in_ECX[3] + 4) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX[3] + 8));
    }
    FUN_00ba02f2();
    iVar1 = in_ECX[3];
    if (iVar1 != 0) {
      FUN_00ba02f2();
      FUN_00427720(iVar1);
    }
  }
  if (in_ECX[2] != 0) {
    FUN_00427720(in_ECX[2]);
  }
  return;
}



// ===== 00ba1ea5 FUN_00ba1ea5

undefined4 FUN_00ba1ea5(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00ba1ad2(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00ba479d FUN_00ba479d

void FUN_00ba479d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba3794();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba4fa9 FUN_00ba4fa9

undefined4 FUN_00ba4fa9(int param_1)

{
  int in_ECX;
  
  if ((param_1 != *(int *)(in_ECX + 0xd4)) &&
     (*(int *)(in_ECX + 0xd4) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    FUN_00ba3887();
  }
  return 0;
}



// ===== 00ba7873 FUN_00ba7873

int FUN_00ba7873(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                ,char param_6)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  undefined4 uVar4;
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = param_4 / 3;
  uVar1 = param_1[0x32];
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)(uVar1 >> 0x18) * 0.003921569;
  if (param_6 == '\0') {
    if (((param_5 & 1) != 0) && (param_1[0x29] != 0)) {
      iVar2 = FUN_00ba393d(4);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar1 = param_1[0x33];
      local_28 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
      local_24 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
      local_20 = (float)(uVar1 & 0xff) * 0.003921569;
      local_1c = (float)(uVar1 >> 0x18) * 0.003921569 * local_c;
      iVar2 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,2,&local_28,1);
      goto LAB_00ba78f0;
    }
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
  iVar2 = FUN_00ba393d(uVar4);
LAB_00ba78f0:
  if ((-1 < iVar2) && (iVar2 = FUN_00ba38bf(2), -1 < iVar2)) {
    if (param_6 == '\0') {
      local_28 = *(float *)(in_ECX + 0xd8);
      local_24 = *(float *)(in_ECX + 0xdc);
      local_20 = 0.0;
      local_1c = 0.0;
      iVar2 = (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_28,1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = FUN_00ba2a2e(param_2);
    if (-1 < iVar2) {
      if (0xffff < param_4) {
        param_4 = 0xffff;
        local_8 = 0x5555;
      }
      if ((((param_5 & 1) != 0) && (param_1[0x29] == 0)) && (param_6 == '\0')) {
        param_1[0xd] = (float)param_1[0xd] + 1.0;
        param_1[0xe] = (float)param_1[0xe] + 1.0;
        FUN_00ba3c75();
        uVar1 = param_1[0x33];
        local_28 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
        local_24 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
        local_20 = (float)(uVar1 & 0xff) * 0.003921569;
        local_1c = (float)(uVar1 >> 0x18) * 0.003921569 * local_c;
        iVar2 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,1,&local_28,1);
        if (iVar2 < 0) {
          return iVar2;
        }
        param_1[0x39] = param_1[0x39] + param_4;
        param_1[0x38] = param_1[0x38] + local_8;
// ===== 00bace59 FUN_00bace59

void FUN_00bace59(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 1;
  return;
}



// ===== 00badd66 FUN_00badd66

void FUN_00badd66(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  iVar2 = *param_1;
  if ((7 < bVar3) && (bVar1 = *(byte *)(param_1 + 2), (bVar1 & 2) == 0)) {
    if (bVar1 == 0) {
      if (bVar3 == 8) {
        puVar4 = (undefined1 *)(iVar2 + -1 + param_2);
        puVar6 = puVar4 + iVar2 * 2;
        if (iVar2 != 0) {
          iVar8 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar6[-1] = *puVar4;
            puVar6[-2] = *puVar4;
            puVar6 = puVar6 + -3;
            puVar4 = puVar4 + -1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar6 = puVar4 + iVar2 * 4;
        if (iVar2 != 0) {
          param_2 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar5 = puVar4 + -1;
            puVar6[-1] = *puVar5;
            puVar6[-2] = *puVar4;
            puVar6[-3] = *puVar5;
            puVar6[-4] = *puVar4;
            puVar6[-5] = *puVar5;
            puVar6 = puVar6 + -6;
            puVar4 = puVar4 + -2;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
      }
    }
    else if (bVar1 == 4) {
      if (bVar3 == 8) {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar6 = puVar4 + iVar2 * 2;
        if (iVar2 != 0) {
          iVar8 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar5 = puVar4 + -1;
            puVar6[-1] = *puVar5;
            puVar6[-2] = *puVar5;
            puVar6[-3] = *puVar5;
            puVar6 = puVar6 + -4;
            puVar4 = puVar4 + -2;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
        puVar6 = puVar4 + iVar2 * 4;
        if (iVar2 != 0) {
          param_2 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar6[-1] = puVar4[-1];
            puVar7 = puVar4 + -2;
            puVar6[-2] = *puVar7;
// ===== 00baf1f8 FUN_00baf1f8

void FUN_00baf1f8(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  uVar1 = FUN_00bb2f97(*(undefined4 *)(param_1 + 4),in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00bb1bcb FUN_00bb1bcb

uint FUN_00bb1bcb(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == (byte *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = ~param_1;
    if (7 < param_3) {
      uVar2 = param_3 >> 3;
      do {
        uVar1 = param_1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((*param_2 ^ param_1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[1] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[2] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[3] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[4] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[5] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[6] ^ uVar1) & 0xff) * 4);
        param_1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[7] ^ uVar1) & 0xff) * 4);
        param_2 = param_2 + 8;
        param_3 = param_3 - 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      param_1 = param_1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((*param_2 ^ param_1) & 0xff) * 4);
      param_2 = param_2 + 1;
    }
    param_1 = ~param_1;
  }
  return param_1;
}



// ===== 00bb474c FUN_00bb474c

void FUN_00bb474c(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = -param_2;
  fVar2 = -param_3;
  fVar3 = -param_4;
  fVar4 = -param_5;
  if (fVar1 < param_2) {
    fVar1 = param_2;
  }
  if (fVar2 < param_3) {
    fVar2 = param_3;
  }
  if (fVar3 < param_4) {
    fVar3 = param_4;
  }
  if (fVar4 < param_5) {
    fVar4 = param_5;
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  return;
}



// ===== 00bb58a8 FUN_00bb58a8

undefined4 FUN_00bb58a8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_1;
  iVar2 = FUN_00bb4ef2(*param_1 + 0x130,param_2,&param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00bb61c0(piVar1,param_2,iVar2,0,param_3);
  }
  return uVar3;
}



// ===== 00bb7858 FUN_00bb7858

undefined4 FUN_00bb7858(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
      (param_2 == (void *)0x0)) || (*(int *)(iVar1 + 4) != 0x2a)) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_00bb3b4f(*(undefined4 *)(param_1 + 0x30),param_2,param_3);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    if (2 < param_3) {
      uVar3 = *(int *)(iVar1 + 0x24) - 0x106;
      if (uVar3 < param_3) {
        param_2 = (void *)((int)param_2 + (param_3 - uVar3));
        param_3 = uVar3;
      }
      memcpy(*(void **)(iVar1 + 0x30),param_2,param_3);
      *(uint *)(iVar1 + 100) = param_3;
      *(uint *)(iVar1 + 0x54) = param_3;
      uVar3 = (uint)**(byte **)(iVar1 + 0x30);
      *(uint *)(iVar1 + 0x40) = uVar3;
      uVar4 = 0;
      *(uint *)(iVar1 + 0x40) =
           (uVar3 << ((byte)*(undefined4 *)(iVar1 + 0x50) & 0x1f) ^
           (uint)(*(byte **)(iVar1 + 0x30))[1]) & *(uint *)(iVar1 + 0x4c);
      do {
        uVar3 = ((uint)*(byte *)(*(int *)(iVar1 + 0x30) + 2 + uVar4) ^
                *(int *)(iVar1 + 0x40) << ((byte)*(undefined4 *)(iVar1 + 0x50) & 0x1f)) &
                *(uint *)(iVar1 + 0x4c);
        *(uint *)(iVar1 + 0x40) = uVar3;
        *(undefined2 *)(*(int *)(iVar1 + 0x38) + (*(uint *)(iVar1 + 0x2c) & uVar4) * 2) =
             *(undefined2 *)(*(int *)(iVar1 + 0x3c) + uVar3 * 2);
        *(short *)(*(int *)(iVar1 + 0x3c) + *(int *)(iVar1 + 0x40) * 2) = (short)uVar4;
        uVar4 = uVar4 + 1;
      } while (uVar4 <= param_3 - 3);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb90cd FUN_00bb90cd

void FUN_00bb90cd(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}



// ===== 00bb94d6 FUN_00bb94d6

int FUN_00bb94d6(uint param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_9;
  local_c = 0;
  local_8 = (**(code **)(param_9 + 0x20))(*(undefined4 *)(param_9 + 0x28),0x120,4);
  if (local_8 == 0) {
    return -4;
  }
  iVar2 = FUN_00bb90de(param_3,param_1,0x101,&DAT_00ff4430,&DAT_00ff44b0,param_6,param_8,&local_c,
                       local_8);
  if (iVar2 == 0) {
    if (*param_4 == 0) goto LAB_00bb95ce;
    iVar2 = FUN_00bb90de(param_3 + param_1 * 4,param_2,0,&DAT_00ff4530,&DAT_00ff45a8,param_7,param_8
                         ,&local_c,local_8);
    if (iVar2 == 0) {
      if ((*param_5 != 0) || (param_1 < 0x102)) {
        (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),local_8);
        return 0;
      }
LAB_00bb95b3:
      *(char **)(param_9 + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar2 == -3) {
        *(char **)(param_9 + 0x18) = "oversubscribed distance tree";
        goto LAB_00bb95d8;
      }
      if (iVar2 != -5) {
        if (iVar2 == -4) goto LAB_00bb95d8;
        goto LAB_00bb95b3;
      }
      *(char **)(param_9 + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_9 + 0x18) = "oversubscribed literal/length tree";
      goto LAB_00bb95d8;
    }
    if (iVar2 == -4) goto LAB_00bb95d8;
LAB_00bb95ce:
    *(char **)(param_9 + 0x18) = "incomplete literal/length tree";
  }
  iVar2 = -3;
LAB_00bb95d8:
  param_9 = iVar2;
  (**(code **)(iVar1 + 0x24))(*(undefined4 *)(iVar1 + 0x28),local_8);
  return param_9;
}



// ===== 00bbae15 FUN_00bbae15

void FUN_00bbae15(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x7c) < 1) {
    uVar4 = param_3 + 5;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\x02') {
      FUN_00bba6e5();
    }
    FUN_00bba984(param_1 + 0xb10);
    FUN_00bba984(param_1 + 0xb1c);
    iVar2 = FUN_00bbab62();
    uVar5 = *(int *)(param_1 + 0x16a0) + 10U >> 3;
    uVar4 = *(int *)(param_1 + 0x16a4) + 10U >> 3;
    if (uVar5 < uVar4) goto LAB_00bbae76;
  }
  uVar5 = uVar4;
LAB_00bbae76:
  if ((uVar5 < param_3 + 4U) || (param_2 == 0)) {
    iVar1 = *(int *)(param_1 + 0x16b4);
    bVar3 = (byte)iVar1;
    if (uVar4 == uVar5) {
      iVar2 = param_4 + 2;
      if (iVar1 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar2 << (bVar3 & 0x1f));
        *(int *)(param_1 + 0x16b4) = iVar1 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar2 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b1);
        iVar1 = *(int *)(param_1 + 0x16b4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
        *(ushort *)(param_1 + 0x16b0) = (ushort)iVar2 >> (0x10U - (char)iVar1 & 0x1f);
      }
      puVar8 = &DAT_00ff5e28;
      puVar7 = &DAT_00ff59a8;
    }
    else {
      iVar6 = param_4 + 4;
      if (iVar1 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 << (bVar3 & 0x1f));
        *(int *)(param_1 + 0x16b4) = iVar1 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b1);
        iVar1 = *(int *)(param_1 + 0x16b4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
        *(ushort *)(param_1 + 0x16b0) = (ushort)iVar6 >> (0x10U - (char)iVar1 & 0x1f);
      }
      FUN_00bba061(*(int *)(param_1 + 0xb14) + 1,*(int *)(param_1 + 0xb20) + 1,iVar2 + 1);
      puVar8 = (undefined *)(param_1 + 0x980);
      puVar7 = (undefined *)(param_1 + 0x8c);
    }
// ===== 00bc24f0 FUN_00bc24f0

undefined1 FUN_00bc24f0(float *param_1,float param_2)

{
  uint3 uVar1;
  float *in_ECX;
  
  if ((0.0 <= in_ECX[2]) && (*param_1 < in_ECX[1] + in_ECX[2])) {
    return *(undefined1 *)(in_ECX + 3);
  }
  in_ECX[2] = *param_1;
  uVar1 = FUN_00487f60();
  if ((float)uVar1 * DAT_0126e4b8 <= *in_ECX * param_2) {
    *(undefined1 *)(in_ECX + 3) = 1;
    return 1;
  }
  *(undefined1 *)(in_ECX + 3) = 0;
  return 0;
}



// ===== 00bc77c0 FUN_00bc77c0

void FUN_00bc77c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00bc7540(uVar2,param_2,&param_3);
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
// ===== 00bc7980 FUN_00bc7980

void FUN_00bc7980(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00bc75a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00bcaf90 FUN_00bcaf90

void FUN_00bcaf90(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  
  FUN_0079c2c0(0x28,0);
  in_ECX[0x3c] = 1;
  *in_ECX = param_4;
  in_ECX[3] = param_5;
  in_ECX[1] = param_6;
  in_ECX[2] = param_7;
  uVar1 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  in_ECX[0x14] = *param_1;
  in_ECX[0x15] = uVar1;
  in_ECX[0x16] = uVar6;
  in_ECX[0x17] = uVar7;
  in_ECX[0x18] = uVar2;
  in_ECX[0x19] = uVar3;
  in_ECX[0x1a] = uVar4;
  in_ECX[0x1b] = uVar5;
  in_ECX[0x20] = 0;
  *(undefined8 *)(in_ECX + 0x1e) = param_3;
  in_ECX[0x1c] = 0;
  in_ECX[4] = in_ECX[0x14];
  in_ECX[5] = in_ECX[0x15];
  in_ECX[6] = in_ECX[0x16];
  in_ECX[7] = in_ECX[0x17];
  in_ECX[8] = in_ECX[0x18];
  in_ECX[9] = in_ECX[0x19];
  in_ECX[10] = in_ECX[0x1a];
  in_ECX[0xb] = in_ECX[0x1b];
  *(undefined8 *)(in_ECX + 0xe) = *(undefined8 *)(in_ECX + 0x1e);
  in_ECX[0xc] = in_ECX[0x1c];
  in_ECX[0x10] = in_ECX[0x20];
  in_ECX[0x2c] = *param_1;
  in_ECX[0x2d] = param_1[1];
  in_ECX[0x2e] = param_1[2];
  in_ECX[0x2f] = param_1[3];
  in_ECX[0x30] = *param_1;
  in_ECX[0x31] = param_1[1];
  in_ECX[0x32] = param_1[2];
  in_ECX[0x33] = param_1[3];
  *(undefined8 *)(in_ECX + 0x34) = param_3;
  in_ECX[0x3a] = in_ECX[2];
  *(undefined8 *)(in_ECX + 0x36) = param_3;
  *(undefined8 *)(in_ECX + 0x38) = param_3;
  in_ECX[0x3b] = 0;
  return;
}



// ===== 00bcb880 FUN_00bcb880

void FUN_00bcb880(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float in_stack_00000010;
  float *in_stack_00000014;
  
  in_stack_00000014[3] = in_stack_00000010;
  fVar4 = (float10)_CIpow();
  fVar1 = (float)fVar4;
  fVar4 = (float10)_CIpow();
  fVar2 = (float)fVar4;
  fVar4 = (float10)_CIpow();
  fVar3 = (float)fVar4;
  fVar6 = fVar3;
  if (fVar2 < fVar3) {
    fVar6 = fVar2;
  }
  if (fVar6 <= fVar1) {
    if (fVar3 <= fVar2) {
      fVar6 = fVar3;
    }
    else {
      fVar6 = fVar2;
    }
  }
  else {
    fVar6 = fVar1;
  }
  fVar5 = fVar3;
  if (fVar3 < fVar2) {
    fVar5 = fVar2;
  }
  if (fVar1 <= fVar5) {
    if (fVar2 <= fVar3) {
      fVar5 = fVar3;
    }
    else {
      fVar5 = fVar2;
    }
  }
  else {
    fVar5 = fVar1;
  }
  fVar6 = fVar5 - fVar6;
  in_stack_00000014[2] = fVar5;
  if (fVar5 == 0.0) {
    in_stack_00000014[1] = 0.0;
    *in_stack_00000014 = -1.0;
    return;
  }
  in_stack_00000014[1] = fVar6 / fVar5;
  if (fVar6 / fVar5 == 0.0) {
    *in_stack_00000014 = 0.0;
  }
  else if (fVar1 == fVar5) {
    *in_stack_00000014 = (fVar2 - fVar3) / fVar6 + 0.0;
  }
  else if (fVar2 == fVar5) {
    *in_stack_00000014 = (fVar3 - fVar1) / fVar6 + 2.0;
  }
  else {
    *in_stack_00000014 = (fVar1 - fVar2) / fVar6 + 4.0;
  }
  fVar6 = *in_stack_00000014 * 60.0;
  *in_stack_00000014 = fVar6;
  if (fVar6 < 0.0) {
    *in_stack_00000014 = fVar6 + 360.0;
  }
  *in_stack_00000014 = *in_stack_00000014 / 360.0;
  return;
}


// ===== 00bceb90 FUN_00bceb90

void FUN_00bceb90(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_8 [4];
  void *local_4;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    uVar1 = std::bad_alloc::ctor_dtor(&local_4,local_8,4,0x14,8,1);
    *(undefined4 *)(in_ECX + 0x20) = uVar1;
    memcpy(local_4,&DAT_01166428,0x50);
    (**(code **)(**(int **)(in_ECX + 0x20) + 4))();
  }
  return;
}



// ===== 00bd90c0 FUN_00bd90c0

void FUN_00bd90c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  iVar1 = FUN_00a4c520(param_3);
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    *in_ECX = (uint)*(ushort *)(iVar1 + 0x12) + param_1;
  }
  return;
}



// ===== 00bd9800 FUN_00bd9800

void FUN_00bd9800(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = DAT_0198978c;
  if (*in_ECX != -0x2f) {
    FUN_0060a190();
    iVar2 = w_GetCurrentThreadId();
    *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
    *(ushort *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) * 2 | 1;
    if (*in_ECX == -0xf) {
      *in_ECX = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  }
  return;
}



// ===== 00bf2d10 FUN_00bf2d10

void FUN_00bf2d10(float param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar12 = *(float *)(param_3 + 0x3c) * param_1;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * param_1;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  *(float *)(param_3 + 0x10) = fVar12 * *param_2 + *(float *)(param_3 + 0x10);
  *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) + fVar12 * fVar7;
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar12 * fVar8;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar13 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar13 * fVar10;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar13 * fVar11;
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + param_2[4] * param_1 * fVar1;
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + fVar8 * fVar3 * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar9 * param_1 * fVar4;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar10 * fVar5 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar11 * fVar6 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}




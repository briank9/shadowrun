// ===== 00407d60 FUN_00407d60

void FUN_00407d60(void)

{
  return;
}



// ===== 00407e00 FUN_00407e00

undefined4 FUN_00407e00(void)

{
  return 1;
}



// ===== 00407e70 FUN_00407e70

undefined4 FUN_00407e70(void)

{
  return 1;
}



// ===== 00407ed0 FUN_00407ed0

undefined4 FUN_00407ed0(void)

{
  return 1;
}



// ===== 00411460 FUN_00411460

void FUN_00411460(int *param_1)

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



// ===== 00412680 FUN_00412680

void FUN_00412680(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = uRam00000000;
    *(undefined4 *)(in_ECX + 0x4c) = uRam00000004;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00412c80 FUN_00412c80

undefined4 FUN_00412c80(int param_1)

{
  if (param_1 != 0) {
    CSRBasicTrainingLoading::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// ===== 00414640 FUN_00414640

void FUN_00414640(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aa28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -6));
  uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
  uStack_4 = 0;
  iVar2 = FUN_00737990(&uStack_10);
  uVar1 = DAT_0109ac40;
  puVar4 = &DAT_010c76bc;
  puVar3 = (undefined4 *)(iVar2 + 0xf8);
  do {
    switch(uVar1) {
    default:
      *puVar4 = 1;
      break;
    case 1:
      *puVar4 = 2;
      break;
    case 2:
      *puVar4 = 3;
      break;
    case 3:
      *puVar4 = 4;
      break;
    case 4:
      *puVar4 = 5;
      break;
    case 5:
      *puVar4 = 6;
      break;
    case 6:
      *puVar4 = 7;
      break;
    case 7:
      *puVar4 = 8;
      break;
    case 8:
      *puVar4 = 0;
    }
    puVar4[2] = *puVar3;
    puVar4[4] = 0;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)puVar4 < 0x10c76c4);
  DAT_010e144c = 1;
  if (DAT_011e20f0 != 0) {
    FUN_0042a390();
  }
  if (DAT_011e20f4 != 0) {
    FUN_0042a390();
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0041d5d0 FUN_0041d5d0

uint FUN_0041d5d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bcc800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412f100041a880);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00425bf0 FUN_00425bf0

void FUN_00425bf0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00425b80();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Stats");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5500,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00429cf0 FUN_00429cf0

void FUN_00429cf0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00429a00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00429e00 FUN_00429e00

void FUN_00429e00(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00429a90(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00430c50 FUN_00430c50

void FUN_00430c50(void)

{
  FUN_00430b50();
  w_memset();
  return;
}



// ===== 004352e0 FUN_004352e0

undefined4 FUN_004352e0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00435180(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00439410 FUN_00439410

void FUN_00439410(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0043ef20 FUN_0043ef20

void FUN_0043ef20(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043ee30();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00443560 FUN_00443560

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



// ===== 004466e0 FUN_004466e0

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



// ===== 004468d0 FUN_004468d0

void FUN_004468d0(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_005865e0();
  }
  return;
}



// ===== 00450f70 FUN_00450f70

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



// ===== 00456550 FUN_00456550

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



// ===== 00461df0 FUN_00461df0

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



// ===== 00462080 FUN_00462080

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



// ===== 0046e410 FUN_0046e410

void FUN_0046e410(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// ===== 0046e730 FUN_0046e730

void FUN_0046e730(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x39);
  }
  return;
}



// ===== 00480fa0 FUN_00480fa0

void FUN_00480fa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00489700 FUN_00489700

void FUN_00489700(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f488;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x34) + 0x144);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  (**(code **)(*param_1 + 0xc))(0,uVar3);
  iVar5 = param_1[4];
  param_1[1] = -0x14;
  uVar3 = param_1[6];
  if ((0xff0000 < uVar3) &&
     (iVar4 = FUN_004811c0(L"%S is bigger than %d",*(undefined4 *)(in_ECX + 0x28),0xff0000),
     iVar4 != 0)) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar6 = *(uint *)(in_ECX + 0x30) & 0xffff;
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar5 = FUN_004875a0(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                         *(undefined4 *)(in_ECX + 0x28),iVar5,uVar3,uVar6);
    *(int *)(in_ECX + 0x2c) = iVar5;
    *(int *)(in_ECX + 0x28) = iVar5 + 0x36;
  }
  else {
    FUN_00484660(*(int *)(in_ECX + 0x2c),iVar5,uVar3,uVar6);
  }
  *(short *)(in_ECX + 0x30) = (short)*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x30);
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x18);
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = lpCriticalSection;
  return;
}



// ===== 00490cc0 FUN_00490cc0

void FUN_00490cc0(void)

{
  undefined4 uVar1;
  LONG LVar2;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fc28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  uVar1 = FUN_00469880(&local_10,in_ECX + 0x20,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  local_4 = 0;
  uVar1 = w_CreateFileW(uVar1,0x40000000,1,0,2,0x80,0);
  *(undefined4 *)(in_ECX + 0x24) = uVar1;
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  SetLastError(0);
  ExceptionList = local_c;
  return;
}



// ===== 004964d0 FUN_004964d0

undefined1 FUN_004964d0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e306f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_00468050(&local_10,param_1,uVar2);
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



// ===== 00496b30 FUN_00496b30

void FUN_00496b30(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e308a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_0048f220(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 004a1350 FUN_004a1350

void FUN_004a1350(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a28b0 FUN_004a28b0

void FUN_004a28b0(undefined4 param_1)

{
  FUN_004ba020(param_1);
  return;
}



// ===== 004a37d0 FUN_004a37d0

void FUN_004a37d0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a4660 FUN_004a4660

void FUN_004a4660(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x44) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}



// ===== 004a4800 FUN_004a4800

void FUN_004a4800(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38e0(param_1,param_2);
  return;
}



// ===== 004a4910 FUN_004a4910

float10 FUN_004a4910(float param_1)

{
  if (ABS(param_1) <= 0.0001) {
    return (float10)0;
  }
  if (ABS(1.0 - param_1) <= 0.0001) {
    return (float10)1;
  }
  if (1.0 < param_1) {
    do {
      param_1 = param_1 - 1.0;
    } while (1.0 < param_1);
  }
  if ((param_1 < 0.0) && (param_1 < 1.0)) {
    do {
      param_1 = param_1 + 1.0;
    } while (param_1 < 1.0);
  }
  return (float10)param_1;
}



// ===== 004b1a80 FUN_004b1a80

undefined4
FUN_004b1a80(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float param_6,float param_7,int param_8,undefined1 param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  float10 fVar5;
  float fVar6;
  
  if (in_ECX[5] == -1) {
    uVar2 = in_ECX[0xc];
    in_ECX[5] = uVar2;
    if ((!SBORROW4(uVar2,uVar2)) && (uVar1 = uVar2 + 1, uVar1 != uVar2)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xb],DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (in_ECX[0xb] != 0) {
        uVar2 = in_ECX[0xc];
        if ((int)uVar1 < in_ECX[0xc]) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(in_ECX[0xb] + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xb],DAT_011e86d8);
      }
      in_ECX[0xb] = iVar3;
      in_ECX[0xc] = uVar1;
    }
    w_TlsSetValue(in_ECX[0x13]);
    iVar3 = FUN_004a8680();
    w_TlsSetValue(0);
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined1 *)(iVar3 + 8) = 1;
    *(undefined1 *)(iVar3 + 10) = 1;
    *(int *)(in_ECX[0xb] + in_ECX[5] * 4) = iVar3;
    w_TlsSetValue(in_ECX[0x13]);
    piVar4 = (int *)std::bad_alloc::ctor_dtor();
    w_TlsSetValue(0);
    *(int **)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x24) = piVar4;
  }
  else {
    piVar4 = *(int **)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x24);
  }
  iVar3 = param_1[1];
  if ((*param_1 == DAT_01277b08) && (iVar3 == DAT_01277b0c)) {
    if (param_2 != 0) {
      piVar4[2] = DAT_01277b08;
      piVar4[3] = DAT_01277b0c;
      std::bad_alloc::ctor_dtor(param_2,param_3,param_4);
    }
  }
  else {
    piVar4[2] = *param_1;
    piVar4[3] = iVar3;
    (**(code **)(*piVar4 + 0x30))(param_3,param_4,param_5);
  }
  in_ECX[7] = (int)param_6;
  in_ECX[8] = (int)param_7;
  in_ECX[9] = param_8;
  *(undefined1 *)(in_ECX + 10) = param_9;
  fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
  if (0.0 < (float)fVar5) {
    *(float *)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x30) =
         ((float)param_8 / 30.0) / (float)fVar5;
  }
  iVar3 = *(int *)(in_ECX[0xb] + in_ECX[5] * 4);
  fVar6 = *(float *)(iVar3 + 0x30);
  if (0.0 <= fVar6) {
// ===== 004b8060 FUN_004b8060

void FUN_004b8060(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  if (piVar2 != (int *)0x0) {
    FUN_004b7c10(param_1);
    if (*piVar2 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(*piVar2 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar2 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *param_2;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    FUN_004b7f90(param_1);
  }
  return;
}



// ===== 004b82e0 FUN_004b82e0

void FUN_004b82e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e325a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -10));
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  DAT_01277b18 = in_ECX;
  ExceptionList = local_c;
  return;
}



// ===== 004bdd70 FUN_004bdd70

int * FUN_004bdd70(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uStack_24;
  int *piStack_20;
  int local_1c;
  LPCRITICAL_SECTION local_18;
  int *local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32a28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  local_1c = in_ECX;
  local_18 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    piVar5 = *(int **)(**(int **)(in_ECX + 4) + 8);
    local_14 = piVar5;
    iVar2 = (**(code **)(*piVar5 + 4))(uVar1);
    if (iVar2 != 0) {
      piVar3 = (int *)**(int **)(in_ECX + 4);
      if (piVar3 != *(int **)(in_ECX + 4)) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar3,DAT_011e86d8);
      }
      w_InterlockedCompareExchange();
      piVar3 = (int *)**(int **)(in_ECX + 4);
      piVar6 = (int *)0x0;
      piStack_20 = piVar5;
      if (piVar3 == *(int **)(in_ECX + 4)) {
LAB_004bdf82:
        LeaveCriticalSection(local_18);
        ExceptionList = local_c;
        return local_14;
      }
      do {
        uStack_24 = (int *)piVar3[2];
        iVar2 = (**(code **)(*piVar5 + 0x10))(uStack_24);
        if (iVar2 == 0) {
          piVar4 = (int *)*piVar3;
        }
        else {
          iVar2 = (**(code **)(*uStack_24 + 4))();
          if (iVar2 == 0) goto LAB_004bdf82;
          if (piVar6 == (int *)0x0) {
            iVar2 = (**(code **)(*piVar5 + 8))();
            if (iVar2 == 0) {
              FUN_004bce40(1);
              lpCriticalSection = local_18;
              break;
            }
            piVar6 = (int *)std::bad_alloc::ctor_dtor(piVar5[1],piVar5[2],piVar5[3],piVar5[6]);
            iVar2 = piVar6[9];
            local_14 = (int *)std::bad_alloc::ctor_dtor
                                        (iVar2,*(undefined4 *)(iVar2 + 4),&piStack_20);
            std::length_error::ctor_dtor(1);
            *(int **)(iVar2 + 4) = local_14;
            **(int **)((int)local_14 + 4) = (int)local_14;
            in_ECX = local_1c;
            local_14 = piVar6;
// ===== 004cc020 FUN_004cc020

void FUN_004cc020(int *param_1)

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



// ===== 004d5010 FUN_004d5010

void FUN_004d5010(void)

{
  FUN_004d4940();
  return;
}



// ===== 004db3a0 FUN_004db3a0

void FUN_004db3a0(void)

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



// ===== 004dc060 FUN_004dc060

void FUN_004dc060(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004dd6f0 FUN_004dd6f0

void FUN_004dd6f0(void)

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



// ===== 004e0eb0 FUN_004e0eb0

void FUN_004e0eb0(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e339b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x90));
  iVar1 = *(int *)(in_ECX + 0x84);
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x90));
  ExceptionList = local_c;
  return;
}



// ===== 004ea140 FUN_004ea140

int FUN_004ea140(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 local_c [12];
  
  piVar1 = param_1;
  param_1 = (int *)(*in_ECX * 0x100 + *param_1);
  piVar3 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar3 != 0) && (piVar3[1] != *(int *)(*piVar3 + 4))) {
    return *(int *)(piVar3[1] + 0x10);
  }
  if ((*piVar1 == 0xfe) || (*in_ECX == 0xfe)) {
    return 0;
  }
  cVar2 = FUN_004e8e30(piVar1);
  return 2 - (uint)(cVar2 != '\0');
}



// ===== 004eb590 FUN_004eb590

void FUN_004eb590(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004f44d0 FUN_004f44d0

void FUN_004f44d0(void)

{
  FUN_004f4120();
  return;
}



// ===== 00506e90 FUN_00506e90

void FUN_00506e90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0xc + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0xc;
  }
  FUN_005066b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0xc;
  return;
}



// ===== 00506fa0 FUN_00506fa0

void FUN_00506fa0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x30 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x30;
  }
  FUN_00506970(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0050aa30 FUN_0050aa30

void FUN_0050aa30(void)

{
  if (DAT_01279264 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279264)(1);
  }
  DAT_01279264 = (undefined4 *)0x0;
  return;
}



// ===== 005103e0 FUN_005103e0

undefined4 FUN_005103e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00515fe0 FUN_00515fe0

void FUN_00515fe0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0xc0;
  FUN_00514b80(iVar1);
  FUN_00514b80(iVar1);
  FUN_00514b80(iVar1);
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  return;
}



// ===== 0051ece0 FUN_0051ece0

void FUN_0051ece0(void)

{
  if (DAT_012793d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793d8)(1);
  }
  DAT_012793d8 = (undefined4 *)0x0;
  return;
}



// ===== 0052cc10 FUN_0052cc10

int * FUN_0052cc10(int *param_1,int *param_2,int *param_3)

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
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 00531a70 FUN_00531a70

void FUN_00531a70(int param_1)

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



// ===== 00531c90 FUN_00531c90

void FUN_00531c90(void)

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



// ===== 005347b0 FUN_005347b0

void FUN_005347b0(void)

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



// ===== 00535bd0 FUN_00535bd0

void FUN_00535bd0(void)

{
  FUN_00480d20();
  return;
}



// ===== 00542fd0 FUN_00542fd0

void FUN_00542fd0(void)

{
  if (DAT_012799a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799a8)(1);
  }
  DAT_012799a8 = (undefined4 *)0x0;
  return;
}



// ===== 0054c950 FUN_0054c950

void FUN_0054c950(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x4b0) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x4b0)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b0) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x538) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x53c) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    FUN_0049ce70((int *)(in_ECX + 0x538),0);
  }
  return;
}



// ===== 00550dc0 FUN_00550dc0

undefined4 FUN_00550dc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x170,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::EnvMap::ctor_dtor(DAT_01279ac4);
  return uVar2;
}



// ===== 0055fc70 FUN_0055fc70

void FUN_0055fc70(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0055fbf0(*(undefined4 *)(param_1 + 500));
    return;
  }
  FUN_0055fbf0(*(undefined4 *)(param_2 + 0x1c));
  return;
}



// ===== 005609d0 FUN_005609d0

void FUN_005609d0(void)

{
  int in_ECX;
  
  FUN_00560440(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00568d30 FUN_00568d30

void FUN_00568d30(void)

{
  if (DAT_01279b48 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b48)(1);
  }
  DAT_01279b48 = (undefined4 *)0x0;
  return;
}



// ===== 00577dc0 FUN_00577dc0

int * FUN_00577dc0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 8),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar2 = unaff_EBX;
      }
      while (uVar2 != 0) {
        iVar1 = *unaff_retaddr;
        uVar5 = uVar2 - 1;
        *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
        uVar2 = uVar5;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar4;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// ===== 00578480 FUN_00578480

void FUN_00578480(void)

{
  if (DAT_01279bdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bdc)(1);
  }
  DAT_01279bdc = (undefined4 *)0x0;
  return;
}



// ===== 0057bf60 FUN_0057bf60

void FUN_0057bf60(void)

{
  FUN_0057b920();
  return;
}



// ===== 0057cbc0 FUN_0057cbc0

void FUN_0057cbc0(void)

{
  int in_ECX;
  
  FUN_0057ca40(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0057f620 FUN_0057f620

void FUN_0057f620(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 0057fe00 FUN_0057fe00

uint FUN_0057fe00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int local_10 [3];
  int local_4;
  
  uVar2 = FUN_00530910(param_1,param_2);
  if (local_4 == 0) {
    return uVar2 & 0xffffff00;
  }
  local_10[0] = FUN_005308d0(param_2,param_3);
  if (local_10[0] != 0) {
    cVar1 = FUN_00530a50(local_10,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 00583340 FUN_00583340

void FUN_00583340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00585990 FUN_00585990

void FUN_00585990(void)

{
  FUN_00480d20();
  return;
}



// ===== 00586af0 FUN_00586af0

void FUN_00586af0(void)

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



// ===== 0058dd70 FUN_0058dd70

void FUN_0058dd70(void)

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



// ===== 00591e70 FUN_00591e70

void FUN_00591e70(uint *param_1,uint param_2,uint *param_3,uint param_4,char *param_5)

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



// ===== 005924b0 FUN_005924b0

void FUN_005924b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x34);
  if (iVar2 == 0) {
    iVar2 = FUN_00487f60();
    FUN_005923f0(iVar2 % 0);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x38);
  iVar3 = FUN_00487f60();
  FUN_005923f0(iVar3 % (iVar1 - iVar2 >> 2));
  return;
}



// ===== 00598f40 FUN_00598f40

int FUN_00598f40(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3b840;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_3,param_1);
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 00599510 FUN_00599510

int FUN_00599510(int param_1,int param_2,undefined4 param_3)

{
  FUN_00599380(param_1,param_2,param_3);
  return param_1 + param_2 * 0x24;
}



// ===== 0059a960 FUN_0059a960

void FUN_0059a960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0059a490(param_1,param_2,param_3);
  return;
}



// ===== 0059b1c0 FUN_0059b1c0

void FUN_0059b1c0(void)

{
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// ===== 0059e180 FUN_0059e180

undefined4 * FUN_0059e180(undefined4 *param_1)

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
LAB_0059e1c6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0059e1cb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0059e1c6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0059e1cb:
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



// ===== 005af0f0 FUN_005af0f0

void FUN_005af0f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005b4130 FUN_005b4130

void FUN_005b4130(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005b3e50(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005b5490 FUN_005b5490

void FUN_005b5490(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0x9c);
  if (_Dst != *(int **)(in_ECX + 0xa0)) {
    while (*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == *(int **)(in_ECX + 0xa0)) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    iVar1 = *(int *)(in_ECX + 0xa0) - (int)(_Dst + 1) >> 2;
    if (0 < iVar1) {
      _DstSize = iVar1 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + -4;
  }
  return;
}



// ===== 005bb690 FUN_005bb690

undefined4 FUN_005bb690(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005bf270 FUN_005bf270

undefined4 FUN_005bf270(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005c0d30 FUN_005c0d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005c0d30(float *param_1,undefined2 *param_2,float *param_3,undefined4 param_4,
            undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if (ABS(*param_1 - *param_3) <= _DAT_01277a08) {
    if (ABS(param_1[1] - param_3[1]) <= _DAT_01277a0c) {
      if (ABS(param_1[2] - param_3[2]) <= _DAT_01277a10) {
        *param_5 = 1;
        return 0xffffffff;
      }
    }
  }
  iVar1 = *(int *)(in_ECX + 0x1d8);
  local_3c = (*(float *)(iVar1 + 0xf4) - *(float *)(iVar1 + 0x94)) + *param_3;
  local_38 = (*(float *)(iVar1 + 0xf8) - *(float *)(iVar1 + 0x98)) + param_3[1];
  local_34 = param_3[2] + (*(float *)(iVar1 + 0xfc) - *(float *)(iVar1 + 0x9c));
  FUN_00609fd0(local_20,&local_3c);
  FUN_00609fd0(local_30,param_1);
  uVar2 = FUN_00585030(DAT_01279c04,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x132),local_20,
                       local_30,*param_2);
  return uVar2;
}



// ===== 005c4020 FUN_005c4020

void FUN_005c4020(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005c3910(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 005c8700 FUN_005c8700

void FUN_005c8700(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if ((param_2 != 0) || (param_1 != 0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x104);
    for (puVar4 = *(undefined4 **)(in_ECX + 0x100); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      uVar2 = *puVar4;
      if ((param_1 != 0) && (cVar3 = FUN_00488ca0(param_1), cVar3 != '\0')) {
        *(undefined4 *)(in_ECX + 0x40) = uVar2;
      }
      if ((param_2 != 0) && (cVar3 = FUN_00488ca0(param_2), cVar3 != '\0')) {
        *(undefined4 *)(in_ECX + 0x44) = uVar2;
      }
    }
    if (param_1 != 0) goto LAB_005c8774;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
LAB_005c8774:
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return;
}



// ===== 005c8d60 FUN_005c8d60

void FUN_005c8d60(void)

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



// ===== 005da810 FUN_005da810

undefined4 FUN_005da810(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  FUN_005e6eb0(param_1);
  iVar5 = *(int *)(iVar2 + 8);
  iVar1 = *(int *)(in_ECX + 0x14);
  local_4 = iVar5 % iVar1;
  iVar6 = *(int *)(in_ECX + 0x1c) * iVar1;
  iVar3 = iVar5 / iVar6;
  if (param_4 == 0) {
    iVar3 = iVar3 + -1;
  }
  else if (param_4 == 2) {
    iVar3 = iVar3 + 1;
  }
  if ((-1 < iVar3) && (iVar3 < *(int *)(in_ECX + 0x18))) {
    local_8 = 0;
    param_1 = 0;
    uVar4 = FUN_005fcb90(*(undefined4 *)(iVar2 + 0xc),param_3,&local_8,&param_1);
    iVar5 = FUN_005d9170(local_8 + local_4,iVar3,param_1 + (iVar5 % iVar6) / iVar1);
    if (iVar5 != -1) {
      FUN_005da4a0(iVar5,uVar4,0,param_2);
      return 1;
    }
  }
  return 0;
}



// ===== 005ea7e0 FUN_005ea7e0

void FUN_005ea7e0(int *param_1)

{
  int *piVar1;
  uint in_ECX;
  uint uVar2;
  undefined1 auStack_14 [8];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(in_ECX + 4,4);
  uVar2 = 0;
  (**(code **)(*param_1 + 0x1c))(auStack_14 + 8,4);
  if (in_ECX != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xc) + uVar2 * 4,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < in_ECX);
  }
  return;
}



// ===== 005f0530 FUN_005f0530

undefined4 * FUN_005f0530(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  iVar3 = *in_ECX;
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  if (iVar3 == 6) {
    iVar3 = in_ECX[0x1e];
  }
  else {
    iVar3 = in_ECX[0x1d];
  }
  cVar2 = FUN_005d4020();
  if (cVar2 != '\0') {
    FUN_005d3b30();
    iVar1 = *(int *)(iVar3 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24;
    *param_1 = *(undefined4 *)(*(int *)(iVar3 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
    param_1[1] = *(undefined4 *)(iVar1 + 4);
    param_1[2] = *(undefined4 *)(iVar1 + 8);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 005f19a0 FUN_005f19a0

undefined4 * FUN_005f19a0(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  iVar4 = *in_ECX;
  *param_1 = DAT_01279d90;
  param_1[1] = DAT_01279d94;
  param_1[2] = DAT_01279d98;
  if (iVar4 == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar2 = FUN_005d4020();
  if (cVar2 != '\0') {
    FUN_005d3b30();
    iVar3 = 0;
    if (*(int *)(iVar4 + 0xa4c) != 0) {
      iVar3 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
    }
    if (in_ECX[0x14] != iVar3 + -1) {
      FUN_005d3b30();
      iVar3 = *(int *)(iVar4 + 0xa4c) + (in_ECX[0x14] + 1) * 0x24;
      FUN_005d3b30();
      iVar1 = *(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24;
      local_18 = *(float *)(iVar3 + 0x14) -
                 *(float *)(*(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
      local_14 = *(float *)(iVar3 + 0x18) - *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar3 + 0x1c) - *(float *)(iVar1 + 8);
      FUN_00598270(&local_18);
      *param_1 = local_c;
      param_1[1] = local_8;
      param_1[2] = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
    }
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 00603230 FUN_00603230

void FUN_00603230(void)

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



// ===== 00608e90 FUN_00608e90

void FUN_00608e90(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// ===== 006094c0 FUN_006094c0

void FUN_006094c0(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_00619690(param_1);
  pcVar1 = DecodePointer(DAT_01279f00);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return;
}



// ===== 00609f40 FUN_00609f40

void FUN_00609f40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  uVar1 = param_2[5];
  param_1[7] = 0;
  param_1[6] = uVar1;
  param_1[8] = param_2[6];
  param_1[9] = param_2[7];
  uVar1 = param_2[8];
  param_1[0xb] = 0;
  param_1[10] = uVar1;
  param_1[0xc] = param_2[9];
  param_1[0xd] = param_2[10];
  uVar1 = param_2[0xb];
  param_1[0xf] = 0x3f800000;
  param_1[0xe] = uVar1;
  return;
}



// ===== 0060bba0 FUN_0060bba0

float10 FUN_0060bba0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x70);
}



// ===== 0061c740 FUN_0061c740

void FUN_0061c740(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  FUN_00b465e0();
  *(undefined1 *)(in_ECX + 2) = 1;
  in_ECX[3] = 0;
  return;
}



// ===== 0061d180 FUN_0061d180

void FUN_0061d180(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[3];
  fVar6 = fVar1 * fVar1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar7 = fVar3 * param_2[1] + *param_1 * *param_2 + fVar2 * param_2[2];
  fVar4 = (param_2[2] * fVar3 - param_2[1] * fVar2) * fVar1 +
          *param_1 * fVar7 + *param_2 * (fVar6 + -0.5);
  fVar5 = (*param_2 * fVar2 - *param_1 * param_2[2]) * fVar1 +
          fVar3 * fVar7 + param_2[1] * (fVar6 + -0.5);
  fVar2 = (*param_1 * param_2[1] - *param_2 * fVar3) * fVar1 +
          fVar2 * fVar7 + param_2[2] * (fVar6 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar1 * fVar7 + param_2[3] * (fVar6 + -0.5);
  *in_ECX = fVar4 + fVar4;
  in_ECX[1] = fVar5 + fVar5;
  in_ECX[2] = fVar2 + fVar2;
  in_ECX[3] = fVar1 + fVar1;
  return;
}



// ===== 0062eed0 FUN_0062eed0

void FUN_0062eed0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0x10);
  return;
}



// ===== 0062fa20 FUN_0062fa20

void FUN_0062fa20(undefined4 param_1)

{
  FUN_0065d700(param_1,2);
  return;
}



// ===== 00639f60 FUN_00639f60

void FUN_00639f60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x74);
  while (iVar3 != in_ECX + 0x7c) {
    iVar1 = *(int *)(iVar3 + 0x78);
    iVar2 = *(int *)(iVar3 + 0x74);
    *(int *)(iVar1 + 0x74) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 0063e490 FUN_0063e490

void FUN_0063e490(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006432a0 FUN_006432a0

void FUN_006432a0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
    return;
  }
  FUN_0065cc60(in_ECX + 0x10);
  return;
}



// ===== 00645dd0 FUN_00645dd0

void FUN_00645dd0(void)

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



// ===== 0064f590 FUN_0064f590

int FUN_0064f590(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0xe00) + 0x1c4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -1;
  }
  iVar1 = FUN_0064b580();
  iVar2 = FUN_006632f0();
  return iVar2 * (iVar3 - iVar1) * 0xf0 + iVar1 * 50000;
}



// ===== 00652af0 FUN_00652af0

void FUN_00652af0(void)

{
  int in_ECX;
  
  if (in_ECX != 0) {
    FUN_00645dd0();
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 0065b1b0 FUN_0065b1b0

void FUN_0065b1b0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar8 = param_1;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44c28;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  puVar6 = (undefined4 *)FUN_0065a760(param_1 + 0xd4);
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 0:
    param_1 = iRam0153de20;
    if (iRam0153de20 == 0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      param_1 = iRam0153de20;
      if (iRam0153de20 == 0) {
        if ((DAT_0153de1c & 1) == 0) {
          DAT_0153de1c = DAT_0153de1c | 1;
          iStack_4 = iRam0153de20;
          FUN_00633920(1,"network:status");
          iStack_4 = 0xffffffff;
        }
        param_1 = 0x153de10;
      }
      iRam0153de20 = param_1;
      FUN_00633280(uVar5);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x20c) <= *(int *)(param_1 + 8)) {
      uVar7 = *(undefined4 *)(iVar8 + 0x128);
      uVar2 = *(undefined4 *)(iVar8 + 300);
      uVar4 = *(undefined8 *)(iVar8 + 0x120);
      if (*(char *)(puVar6 + 1) == '\0') {
        (**(code **)*puVar6)();
      }
      uStack_10 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uStack_14 = (undefined4)uVar4;
      FUN_006337a0(param_1,
                   "%s bandwidth test state change, time = %I64x, test count = %d, outbound estimate = %d"
                   ,puVar6 + 1,uStack_14,uStack_10,uVar7,uVar2);
    }
    puVar6[0x7a] = *(undefined4 *)(iVar8 + 0x120);
    puVar6[0x7b] = *(undefined4 *)(iVar8 + 0x124);
    puVar6[0x7c] = *(undefined4 *)(iVar8 + 0x128);
    puVar6[0x7d] = *(undefined4 *)(iVar8 + 300);
    break;
  case 1:
    iVar8 = iRam0153de0c;
    if (iRam0153de0c == 0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      if (iRam0153de0c == 0) {
        if ((DAT_0153de1c & 2) == 0) {
          DAT_0153de1c = DAT_0153de1c | 2;
          iStack_4 = 1;
          FUN_00633920(1,"network:status");
          iStack_4 = 0xffffffff;
        }
        iRam0153de0c = 0x153de00;
      }
      iVar8 = iRam0153de0c;
      FUN_00633280(uVar5);
// ===== 0065d1d0 FUN_0065d1d0

void FUN_0065d1d0(int param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x31) == '\0') {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) - param_1;
  }
  return;
}



// ===== 00663da0 FUN_00663da0

undefined1 FUN_00663da0(undefined4 *param_1,char param_2)

{
  int in_ECX;
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4565c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = 0;
  if ((*(char *)(in_ECX + 0xa866) == '\0') && (param_2 == '\0')) {
    if ((*(int *)(in_ECX + 0x2340) + 1U & 0x7f) != *(uint *)(in_ECX + 0x2344)) {
      puVar2 = DAT_01540288;
      if (DAT_01540288 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540288 == (undefined *)0x0) {
          if ((DAT_01540284 & 1) == 0) {
            DAT_01540284 = DAT_01540284 | 1;
            local_4 = 0;
            FUN_00633920(0,"sprocket:readerWriter:write");
            local_4 = 0xffffffff;
          }
          DAT_01540288 = &DAT_01540278;
        }
        puVar2 = DAT_01540288;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
        if (*(char *)(param_1 + 0x17) == '\0') {
          (**(code **)param_1[0x16])();
        }
        if (*(char *)(in_ECX + 0xa804) == '\0') {
          (*(code *)**(undefined4 **)(in_ECX + 0xa800))();
        }
        FUN_006337a0(puVar2,"packet #%d %s->%s pushed on send queue",param_1[0x12],in_ECX + 0xa804,
                     param_1 + 0x17);
      }
      FUN_006635b0(param_1);
      Ordinal_31(*(undefined4 *)(in_ECX + 43000));
      ExceptionList = local_c;
      return 1;
    }
    puVar2 = DAT_01540274;
    if (DAT_01540274 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540274 == (undefined *)0x0) {
        if ((DAT_01540284 & 2) == 0) {
          DAT_01540284 = DAT_01540284 | 2;
          local_4 = 1;
          FUN_00633920(3,"sprocket:readerWriter:write");
          local_4 = 0xffffffff;
        }
        DAT_01540274 = &DAT_01540268;
      }
      puVar2 = DAT_01540274;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2,"unable to send packet #%d because send queue is full!",param_1[0x12]);
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  else {
    w_timeGetTime(&local_14,DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    param_1[0xe] = local_14;
    param_1[0xf] = local_10;
// ===== 0066cb10 FUN_0066cb10

undefined1 FUN_0066cb10(int *param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (((*(int *)(in_ECX + 0x1d0) != 0) || (*(int *)(in_ECX + 0x1d4) != -0x80000000)) &&
     ((uint)(*param_1 - *(int *)(in_ECX + 0x1d0)) <= *(uint *)(in_ECX + 0x1d8))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 00670500 FUN_00670500

void FUN_00670500(char *param_1)

{
  char *in_ECX;
  
  memset(in_ECX,0,0x40);
  strncpy_s(in_ECX,0x40,param_1,0x3f);
  in_ECX[0x3f] = '\0';
  return;
}



// ===== 00672de0 FUN_00672de0

void FUN_00672de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006725e0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00678890 FUN_00678890

undefined4
FUN_00678890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = param_1;
  *(short *)(in_ECX + 0x78) = (short)param_2;
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  *(char *)(in_ECX + 0x74) = (char)param_3;
  uVar1 = std::bad_alloc::ctor_dtor(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x70) = uVar1;
  uVar1 = FUN_005389c0(in_ECX + 0x76,*(undefined2 *)(in_ECX + 0x78));
  *param_4 = uVar1;
  return 0;
}



// ===== 0067a340 FUN_0067a340

void FUN_0067a340(int param_1)

{
  thunk_FUN_0065d250(param_1);
  thunk_FUN_0065d250(param_1 + 4);
  thunk_FUN_0065d250(param_1 + 8);
  return;
}



// ===== 0067a8b0 FUN_0067a8b0

void FUN_0067a8b0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067f920 FUN_0067f920

void FUN_0067f920(void)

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



// ===== 00680440 FUN_00680440

uint FUN_00680440(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) != iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) != *(int *)(param_1 + 0x44));
}



// ===== 00685d80 FUN_00685d80

void FUN_00685d80(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e479ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_0193e394;
  if (DAT_0193e394 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e394 == (int *)0x0) {
      if ((DAT_0193e390 & 1) == 0) {
        DAT_0193e390 = DAT_0193e390 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e394 = &DAT_0193e384;
    }
    piVar4 = DAT_0193e394;
    FUN_00471d80();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"%s: received vote result",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    uVar5 = 0;
    cVar2 = FUN_0063d930(param_1 + 0x10);
    if (cVar2 != '\0') {
      uVar5 = FUN_0063d940(param_1 + 0x10);
      uVar5 = __RTDynamicCast(uVar5,0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    }
    if ((*(int *)(param_1 + 0x58) == 0) && (*(int *)(param_1 + 0x5c) == -0x80000000)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    FUN_00714460(uVar5,uVar3);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00689380 FUN_00689380

void FUN_00689380(void)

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



// ===== 0068a520 FUN_0068a520

void FUN_0068a520(void)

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
  puStack_8 = &LAB_00e47f5b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 6;
  *(undefined4 *)(iVar2 + 0x13c) = uStack_4;
  *(undefined4 *)(iVar2 + 0x140) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// ===== 0069c0c0 FUN_0069c0c0

void FUN_0069c0c0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_0069bca0();
  if (cVar1 != '\0') {
    uVar2 = FUN_0069bfb0(in_ECX + 0x58,param_1);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
  }
  return;
}



// ===== 0069eb70 FUN_0069eb70

/* WARNING: Removing unreachable block (ram,0x0069ebb1) */

void FUN_0069eb70(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 1;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x124) = *unaff_retaddr;
  return;
}



// ===== 0069ed70 FUN_0069ed70

void FUN_0069ed70(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,2,param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 006a5440 FUN_006a5440

void FUN_006a5440(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x170) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006bac80 FUN_006bac80

void FUN_006bac80(void)

{
  if (DAT_01941aa0 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01941aa0,DAT_011e86d8);
  }
  if (DAT_01941a90 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a90)(1);
  }
  DAT_01941a90 = (undefined4 *)0x0;
  return;
}



// ===== 006f7780 FUN_006f7780

void FUN_006f7780(void)

{
  FUN_00480d20();
  return;
}



// ===== 006f9a80 FUN_006f9a80

void FUN_006f9a80(void)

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



// ===== 006fd950 FUN_006fd950

void FUN_006fd950(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007111b0 FUN_007111b0

void FUN_007111b0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x68,*(int *)((int)pvVar1 + -4),FUN_00710550);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0071c9b0 FUN_0071c9b0

int FUN_0071c9b0(void)

{
  int iVar1;
  
  DAT_01942e44 = DAT_01942e44 + -1;
  if (DAT_01942e44 == 0) {
    (**(code **)(*DAT_01279898 + 8))(0);
    FUN_007dbc50();
    FUN_006f3010();
    iVar1 = DAT_01942c08;
    if (DAT_01942c08 != 0) {
      FUN_0071c870();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    DAT_01942c08 = 0;
    DAT_01278c80 = 0;
    FUN_007db930();
    FUN_007dbe60();
    FUN_007dc810();
    FUN_007dd170();
    FUN_007dd610();
    FUN_007de2a0();
    FUN_007de590();
    FUN_007de910();
    FUN_007df2f0();
    FUN_007df530();
    FUN_007dfde0();
    FUN_007e0250();
    FUN_007e0520();
    FUN_007e07e0();
    FUN_007e1260();
    FUN_007e1480();
    FUN_007e1c10();
    FUN_007e2140();
    FUN_007e2930();
    FUN_007e2ca0();
    FUN_007e36d0();
    FUN_007e3b70();
    FUN_007e4470();
    FUN_007e4980();
    FUN_00881a80();
    FUN_007e4e10();
    FUN_007e57b0();
    FUN_007e5d10();
    FUN_007e6550();
    FUN_007e6940();
    FUN_007e6c90();
    FUN_007e78c0();
    FUN_007ea250();
    FUN_007ea480();
    FUN_007f4180();
    FUN_007f4f50();
    FUN_007f51c0();
    FUN_007f54f0();
    FUN_007f58e0();
    FUN_007f5b60();
    FUN_007f5fa0();
    FUN_007f6a10();
    FUN_007f6ed0();
    FUN_007f7540();
    FUN_007f8820();
    FUN_00743910();
    FUN_007f8b30();
    FUN_007f9210();
    FUN_007f9470();
    FUN_007f9760();
    FUN_007f9ef0();
    FUN_007fdfe0();
    FUN_0076a290();
    FUN_007fe330();
    FUN_007ffe40();
    FUN_00800130();
    FUN_00800c20();
    FUN_00801330();
    FUN_00802400();
    FUN_00802e20();
    FUN_00803960();
// ===== 007207e0 FUN_007207e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007207e0(int param_1,int param_2,int param_3,undefined1 param_4,undefined1 param_5,
                 undefined1 param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_4054 [4];
  uint local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eb56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(0x29);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_4050 = (uint)uVar1;
  FUN_0065d660(&local_4050,0x10);
  local_4050 = (uint)uVar2;
  FUN_0065d660(&local_4050,0x10);
  if (local_4048 == 2) {
    FUN_0065d930(param_3 + 4);
  }
  else {
    thunk_FUN_0065d250(param_3 + 4);
  }
  if (local_4048 == 2) {
    FUN_0065d930(param_3);
  }
  else {
    thunk_FUN_0065d250(param_3);
  }
  if (local_4048 == 2) {
    FUN_0065d930(&param_4);
  }
  else {
    thunk_FUN_0065d250(&param_4);
  }
  if (local_4048 == 2) {
    FUN_0065d930(&param_5);
  }
  else {
    thunk_FUN_0065d250(&param_5);
  }
  if (local_4048 == 2) {
    FUN_0065d930(&param_6);
  }
  else {
    thunk_FUN_0065d250(&param_6);
  }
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



// ===== 00722f70 FUN_00722f70

void FUN_00722f70(void)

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



// ===== 00734f70 FUN_00734f70

void FUN_00734f70(void)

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



// ===== 00740620 FUN_00740620

int * FUN_00740620(int *param_1,int *param_2)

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
      FUN_0076c3f0(param_1,*piVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 00778b10 FUN_00778b10

/* WARNING: Removing unreachable block (ram,0x00778b21) */
/* WARNING: Removing unreachable block (ram,0x00778b22) */
/* WARNING: Removing unreachable block (ram,0x00778b36) */

void FUN_00778b10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// ===== 0077bf90 FUN_0077bf90

void FUN_0077bf90(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x398) = *(int *)(in_ECX + 0x398) + 1;
  return;
}



// ===== 007814b0 FUN_007814b0

void FUN_007814b0(void)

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



// ===== 00797700 FUN_00797700

void FUN_00797700(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x188) = param_1;
  return;
}



// ===== 0079ceb0 FUN_0079ceb0

int FUN_0079ceb0(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(int *)(in_ECX + 0x18) >> 8);
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    if (*(char *)(in_ECX + 0xe) == '\0') {
      return (uint)uVar1 << 8;
    }
  }
  else if (*(char *)(in_ECX + 0xd) == '\0') {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// ===== 007a0d90 FUN_007a0d90

int * FUN_007a0d90(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  char *local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e56c41;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_48 = 0;
  local_4 = 0;
  FUN_00467360(&DAT_00f4adf4);
  local_4 = 0;
  local_48 = 1;
  if ((*(int *)(in_ECX + 0x210) != DAT_01277b08) || (*(int *)(in_ECX + 0x214) != DAT_01277b0c)) {
    IO::Resource::ctor_dtor(in_ECX + 0x210,0,1);
    local_4 = 1;
    FUN_00467360(local_1c);
    local_4 = CONCAT31(local_4._1_3_,2);
    piVar2 = (int *)FUN_00469ab0(&local_50,3,&DAT_00f1b794);
    if ((*param_1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
    iVar5 = *piVar2;
    *param_1 = iVar5;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(iVar5 + -4));
    }
    if ((local_50 != (char *)0x0) &&
       (LVar3 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_50 + -4,DAT_011e86d8);
    }
    FUN_00469ab0(&local_50,4,&DAT_00f1b794);
    local_4 = CONCAT31(local_4._1_3_,3);
    iVar5 = 5;
    cVar1 = FUN_00466df0();
    while (cVar1 == '\0') {
      if (local_50 != (char *)0x0) {
        bVar8 = true;
        iVar4 = 0xb;
        pcVar6 = local_50;
        pcVar7 = "sector.geo";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          iVar5 = InterlockedDecrement((LONG *)(local_50 + -4));
          goto joined_r0x007a0f91;
        }
      }
      FUN_00473630(0x5c);
      FUN_0045cc40(local_50);
      local_4._0_1_ = 2;
      if ((local_50 != (char *)0x0) &&
         (LVar3 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_50 + -4,DAT_011e86d8);
      }
      FUN_00469ab0(&local_50,iVar5,&DAT_00f1b794);
// ===== 007a2560 FUN_007a2560

void FUN_007a2560(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  undefined4 local_20;
  int local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56ee8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x24c);
  local_1c = in_ECX;
  iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar5 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(int *)(iVar1 + 0x34)) {
    piVar7 = local_14;
  }
  else {
    piVar7 = (int *)0x0;
  }
  if (piVar7 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = piVar7[1];
  }
  iVar1 = *(int *)(local_1c + 0x25c);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  uVar6 = FUN_00489070(uVar2);
  local_4 = 0;
  (**(code **)(*piVar7 + 0x48))(uVar6);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00489250();
  (**(code **)(*piVar7 + 0x5c))(0xffffffff);
  if (unaff_EBX == 0) {
    piVar7[4] = 0;
  }
  else {
    piVar7[4] = *(int *)(unaff_EBX + 4);
  }
  ExceptionList = local_14;
  return;
}



// ===== 007a9720 FUN_007a9720

void FUN_007a9720(byte param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xb88) = *(uint *)(in_ECX + 0xb88) & ~(1 << (param_1 & 0x1f));
  return;
}



// ===== 007aab70 FUN_007aab70

undefined4 FUN_007aab70(void)

{
  int in_ECX;
  
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return 1;
  }
  return 0;
}



// ===== 007b25e0 FUN_007b25e0

void FUN_007b25e0(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  iVar2 = FUN_007b0500();
  if (iVar2 != 0) {
    fVar5 = (*(float *)(iVar2 + 0xf8) - *(float *)(in_ECX + 0xd18)) * *(float *)(iVar3 + 0x5cc) *
            param_1 + *(float *)(in_ECX + 0xd18);
    *(float *)(in_ECX + 0xd18) = fVar5;
    if (-1.5707964 <= fVar5) {
      if (1.5707964 < fVar5) {
        fVar5 = 1.5707964;
      }
    }
    else {
      fVar5 = -1.5707964;
    }
    *(float *)(in_ECX + 0xd18) = fVar5;
    *(undefined4 *)(in_ECX + 0xd20) = 0x3f800000;
    fVar5 = *(float *)(in_ECX + 0xd18);
    if (-0.08726646 <= fVar5) {
      if ((0.08726646 < fVar5) && (*(int *)(iVar3 + 0x5d4) != 0)) {
        fVar4 = (float10)(**(code **)(**(int **)(iVar3 + 0x5d4) + 0x2c))(fVar5 / 1.5707964);
        *(float *)(in_ECX + 0xd20) = (float)fVar4;
      }
    }
    else {
      fVar4 = (float10)_CIcos();
      if (0.0001 < ABS((float)fVar4)) {
        fVar5 = 1.0 / (float)fVar4;
        *(float *)(in_ECX + 0xd20) = fVar5;
        if (fVar5 < 0.0) {
          *(undefined4 *)(in_ECX + 0xd20) = 0;
          return;
        }
        if (*(float *)(iVar3 + 0x5d0) < fVar5) {
          fVar5 = *(float *)(iVar3 + 0x5d0);
        }
        *(float *)(in_ECX + 0xd20) = fVar5;
        return;
      }
    }
  }
  return;
}



// ===== 007b8b80 FUN_007b8b80

void FUN_007b8b80(void)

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



// ===== 007bf470 FUN_007bf470

void FUN_007bf470(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x178) != 0) {
    do {
      FUN_007a16c0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x178));
  }
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    cVar1 = FUN_00488ca0(DAT_0195a0e0);
    if (cVar1 != '\0') {
      FUN_008e9aa0();
    }
    iVar2 = FUN_00480de0();
  }
  return;
}



// ===== 007c2af0 FUN_007c2af0

void FUN_007c2af0(void)

{
  if (DAT_01957a30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957a30)(1);
  }
  DAT_01957a30 = (undefined4 *)0x0;
  return;
}



// ===== 007d4050 FUN_007d4050

void FUN_007d4050(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_EDI;
  float10 fVar2;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_006fd750();
  }
  if (0.0 < *(float *)(iVar1 + 0x674)) {
    FUN_004ce200();
    if (1.0 <= *(float *)(in_ECX + 0x984)) {
      FUN_00512280(0,0);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x6a4) + 0x2c))(*(undefined4 *)(in_ECX + 0x8a0));
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x6a0) + 0x2c))
                               (*(undefined4 *)(in_ECX + 0x8a0));
    FUN_00512280(unaff_EDI,(float)fVar2);
  }
  return;
}



// ===== 007d54c0 FUN_007d54c0

int * FUN_007d54c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007d50d0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007d8f10 FUN_007d8f10

undefined4 * FUN_007d8f10(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_007d0f80();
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
      FUN_007ac000();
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
  puVar5 = (undefined4 *)FUN_007d6d10(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 007dd680 FUN_007dd680

int * FUN_007dd680(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar1 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar1 = unaff_EBX;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) = *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// ===== 007dfde0 FUN_007dfde0

void FUN_007dfde0(void)

{
  if (DAT_01957c84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c84)(1);
  }
  DAT_01957c84 = (undefined4 *)0x0;
  return;
}



// ===== 007e2140 FUN_007e2140

void FUN_007e2140(void)

{
  if (DAT_01957ca0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ca0)(1);
  }
  DAT_01957ca0 = (undefined4 *)0x0;
  return;
}



// ===== 007ef8a0 FUN_007ef8a0

undefined4 * FUN_007ef8a0(undefined4 *param_1,int *param_2,int *param_3)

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
    if (*param_3 < param_2[4]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0x10) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[4];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      FUN_007eac80();
      if (param_2[4] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[4];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      FUN_007eb320();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[4])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)FUN_007ef1c0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 007effe0 FUN_007effe0

void FUN_007effe0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007ef560(piVar6[1]);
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



// ===== 007f6510 FUN_007f6510

undefined4 FUN_007f6510(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x130,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::ProjectedParticleSystemInstance::ctor_dtor(DAT_0195951c);
  return uVar2;
}



// ===== 007ff7e0 FUN_007ff7e0

void FUN_007ff7e0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe580);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00802400 FUN_00802400

void FUN_00802400(void)

{
  if (DAT_0195956c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195956c)(1);
  }
  DAT_0195956c = (undefined4 *)0x0;
  return;
}



// ===== 0081c2a0 FUN_0081c2a0

int FUN_0081c2a0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0081bf60(param_1,param_2,param_3);
  return param_1 + param_2 * 0x1c;
}



// ===== 0081e4a0 FUN_0081e4a0

void FUN_0081e4a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -0xe;
    param_3 = param_3 + -0xe;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



// ===== 00827240 FUN_00827240

int FUN_00827240(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e5c821;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005865c0(param_1);
    }
    param_3 = param_3 + 0x2c;
  }
  ExceptionList = local_10;
  return param_3;
}



// ===== 00828fa0 FUN_00828fa0

undefined4 * FUN_00828fa0(undefined4 *param_1)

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
LAB_00828fe6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00828feb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00828fe6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00828feb:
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



// ===== 0082a800 FUN_0082a800

void FUN_0082a800(void)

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



// ===== 0082b1e0 FUN_0082b1e0

void FUN_0082b1e0(void)

{
  int iVar1;
  
  FUN_00480c70(DAT_0195964c,0);
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_004e5050();
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 0082b3c0 FUN_0082b3c0

void FUN_0082b3c0(void)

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



// ===== 00836c00 FUN_00836c00

void FUN_00836c00(void)

{
  if (DAT_019596c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c4)(1);
  }
  DAT_019596c4 = (undefined4 *)0x0;
  return;
}



// ===== 00845eb0 FUN_00845eb0

int FUN_00845eb0(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    iVar2 = FUN_004808c0();
    return iVar2;
  }
  iVar2 = 0;
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar3 + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = iVar2 + 1;
    }
    piVar3 = (int *)FUN_00480de0();
  }
  return iVar2;
}



// ===== 00847fb0 FUN_00847fb0

void FUN_00847fb0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00847bf0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0084b1f0 FUN_0084b1f0

void FUN_0084b1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00849840(param_1,param_2,param_3);
  return;
}



// ===== 0084d0a0 FUN_0084d0a0

void FUN_0084d0a0(void)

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



// ===== 008519b0 FUN_008519b0

void FUN_008519b0(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = DAT_0127905c;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    FUN_00771d70();
    piVar3 = (int *)FUN_008438e0();
    if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0xdc))(), cVar2 != '\0')) {
      *(undefined4 *)(in_ECX + 0x128) = 0;
      return;
    }
    uVar4 = (**(code **)(*piVar3 + 0x154))();
    cVar2 = FUN_008b9240(3,uVar4);
    if (cVar2 != '\0') {
      if (*(char *)(in_ECX + 0x126) != '\0') {
        FUN_00770cf0();
        return;
      }
      (**(code **)(*piVar1 + 0x100))();
      iVar5 = (**(code **)(*piVar3 + 0x1cc))();
      iVar5 = FUN_0058ceb0(iVar5 + 0x24,0,0);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*piVar3 + 0x1cc))();
        iVar5 = FUN_0058ceb0(iVar5 + 0x24,0x3f800000,0);
      }
      if (iVar5 != *(int *)(in_ECX + 0x128)) {
        *(int *)(in_ECX + 0x128) = iVar5;
        if (iVar5 == 0) {
          FUN_00772760(3);
          return;
        }
        FUN_007727f0(iVar5);
      }
    }
  }
  return;
}



// ===== 0085b550 FUN_0085b550

void FUN_0085b550(void)

{
  return;
}



// ===== 00860c40 FUN_00860c40

void FUN_00860c40(undefined4 param_1)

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
          (**(code **)(*piVar2 + 0x30))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 0086ab70 FUN_0086ab70

void FUN_0086ab70(void)

{
  int in_ECX;
  
  FUN_0086a280();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0086b840 FUN_0086b840

void FUN_0086b840(void)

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



// ===== 0086c1e0 FUN_0086c1e0

void FUN_0086c1e0(uint param_1)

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
  puStack_c = &LAB_00e60570;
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
    FUN_0086aef0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 0086e1b0 FUN_0086e1b0

void FUN_0086e1b0(void)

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



// ===== 00874930 FUN_00874930

void FUN_00874930(void)

{
  if (DAT_01959ce4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce4)(1);
  }
  DAT_01959ce4 = (undefined4 *)0x0;
  return;
}



// ===== 00883410 FUN_00883410

void FUN_00883410(void)

{
  FUN_00882f30();
  return;
}



// ===== 00887980 FUN_00887980

undefined1 FUN_00887980(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x426);
}



// ===== 00890800 FUN_00890800

void FUN_00890800(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x448) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x448)) && (iVar1 != 0)) {
    *(undefined1 *)(in_ECX + 0x420) = param_1;
    *(undefined1 *)(iVar1 + 0x28) = param_1;
  }
  return;
}



// ===== 00897750 FUN_00897750

void FUN_00897750(void)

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



// ===== 0089eda0 FUN_0089eda0

void FUN_0089eda0(void)

{
  if (DAT_01959de0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959de0)(1);
  }
  DAT_01959de0 = (undefined4 *)0x0;
  return;
}



// ===== 008a5f50 FUN_008a5f50

int FUN_008a5f50(int param_1,int param_2,undefined4 param_3)

{
  FUN_008a5020(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008b4700 FUN_008b4700

void FUN_008b4700(int param_1,int param_2,int param_3)

{
  FUN_007fc340(param_1,param_2,param_3);
  if (param_1 == *(int *)(param_3 + 0x248)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x230) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x230) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x248) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x24c)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x234) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x234) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x24c) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x250)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x238) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x238) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x250) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x254)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x23c) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x23c) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x254) = 0;
  }
  if (param_1 == *(int *)(param_3 + 600)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x240) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x240) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 600) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x25c)) {
    if (param_2 != 0) {
      *(undefined4 *)(param_3 + 0x244) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_3 + 0x25c) = 0;
      return;
    }
    *(undefined4 *)(param_3 + 0x244) = 0;
    *(undefined4 *)(param_3 + 0x25c) = 0;
  }
  return;
}



// ===== 008b62e0 FUN_008b62e0

void FUN_008b62e0(void)

{
  if (DAT_01959e18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e18)(1);
  }
  DAT_01959e18 = (undefined4 *)0x0;
  return;
}



// ===== 008be6e0 FUN_008be6e0

void FUN_008be6e0(undefined4 param_1,int param_2,char param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  uint *puVar8;
  uint *puStack_1f0;
  uint *puStack_1ec;
  float *pfStack_1e8;
  int iStack_1e4;
  uint *puStack_1e0;
  undefined4 uStack_1dc;
  float *pfStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  int iStack_1c4;
  int iStack_1b4;
  int local_1b0;
  int local_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float afStack_180 [5];
  float fStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
// ===== 008c2ec0 FUN_008c2ec0

void FUN_008c2ec0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar5 = 0;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 == 0x13) {
          (**(code **)(**(int **)(iVar1 + 0x38) + 0x78))(param_1 + 0x47c);
        }
        else if (iVar2 == 0x17) {
          (**(code **)(**(int **)(iVar1 + 0x38) + 0x78))(param_1 + 0x47c);
        }
        else if (((iVar2 == 0x14) && (piVar4 = *(int **)(iVar1 + 0x38), piVar4 != (int *)0x0)) &&
                (cVar3 = FUN_00488ca0(DAT_012779ec), cVar3 != '\0')) {
          (**(code **)(*piVar4 + 0x88))(param_1 + 0xd68,0,0);
        }
        iVar1 = *(int *)(iVar1 + 0x38);
        if (iVar1 != 0) {
          cVar3 = FUN_00488ca0(DAT_01959e5c);
          if (cVar3 == '\0') {
            cVar3 = FUN_00488ca0(DAT_01959e54);
            if (cVar3 == '\0') {
              cVar3 = FUN_00488ca0(DAT_012779cc);
              if ((cVar3 != '\0') && (0 < *(int *)(iVar1 + 0x1c))) {
                piVar4 = (int *)(iVar1 + 8);
                do {
                  iVar2 = *(int *)(*piVar4 + 8);
                  if ((iVar2 != 0) && (cVar3 = FUN_00488ca0(DAT_01959e5c), cVar3 != '\0')) {
                    if (param_1 == 0) {
                      *(undefined4 *)(iVar2 + 0x34) = 0;
                    }
                    else {
                      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 4);
                    }
                  }
                  iVar5 = iVar5 + 1;
                  piVar4 = piVar4 + 1;
                } while (iVar5 < *(int *)(iVar1 + 0x1c));
              }
            }
            else {
              if (param_1 == 0) {
                *(undefined4 *)(iVar1 + 0x2c) = 0;
              }
              else {
                *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 4);
              }
              if (*(char *)(in_ECX + 0xf8) != '\0') {
                *(undefined1 *)(iVar1 + 0x28) = 1;
              }
            }
          }
          else {
            if (param_1 == 0) {
              *(undefined4 *)(iVar1 + 0x34) = 0;
            }
            else {
              *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 4);
            }
            if (*(char *)(in_ECX + 0xf8) != '\0') {
              *(undefined1 *)(iVar1 + 0x30) = 1;
            }
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x40));
// ===== 008ce330 FUN_008ce330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ce330(int *param_1,undefined4 param_2)

{
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [2];
  undefined1 auStack_6a [6];
  undefined1 auStack_64 [7];
  undefined1 local_5d;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_4c;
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
  
  uStack_74 = param_2;
  piStack_78 = param_1;
  uStack_7c = 0x8ce347;
  FUN_008dc220();
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_40 = 0x3f800000;
  local_30 = 0x3f800000;
  local_20 = 0x3f800000;
  local_5d = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  local_4c = CONCAT44(DAT_0127931c,DAT_01279318);
  uStack_74 = 0x30;
  piStack_78 = &local_40;
  local_44 = DAT_01279320;
  local_5c = 0;
  local_58 = 0;
  uStack_7c = 0x8ce409;
  (**(code **)(*param_1 + 0x1c))();
  uStack_7c = 0x30;
  iStack_80 = (int)&local_4c + 4;
  uStack_84 = 0x8ce419;
  (**(code **)(*param_1 + 0x1c))();
  uStack_84 = 1;
  puStack_88 = auStack_6c + -1;
  uStack_8c = 0x8ce429;
  (**(code **)(*param_1 + 0x1c))();
  uStack_8c = 0xc;
  puStack_90 = auStack_64;
  uStack_94 = 0x8ce439;
  (**(code **)(*param_1 + 0x1c))();
// ===== 008d1120 FUN_008d1120

uint FUN_008d1120(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x3fc));
  }
  return (uint)bRam000003fc;
}



// ===== 008f33c0 FUN_008f33c0

void FUN_008f33c0(undefined4 ***param_1,int param_2,ushort param_3)

{
  float fVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float *pfStack_460;
  undefined4 ****ppppuStack_45c;
  undefined4 ****ppppuStack_458;
  undefined4 **ppuStack_454;
  undefined4 ***pppuStack_450;
  undefined4 **ppuStack_44c;
  undefined4 ****ppppuStack_448;
  undefined4 **ppuStack_444;
  undefined4 **ppuStack_440;
  float **ppfStack_43c;
  undefined4 **ppuStack_438;
  undefined4 ****ppppuStack_434;
  undefined4 ****ppppuStack_430;
  undefined4 ****ppppuStack_42c;
  undefined4 ****ppppuStack_428;
  undefined4 ****ppppuStack_424;
  undefined4 ****ppppuStack_420;
  undefined4 ****ppppuStack_41c;
  undefined4 ****ppppuStack_418;
  undefined4 uStack_414;
  undefined4 **ppuStack_404;
  undefined4 ***pppuStack_400;
  undefined4 **ppuStack_3fc;
  undefined4 ***local_3f8;
  undefined4 ***local_3f4;
  undefined4 **ppuStack_3f0;
  float fStack_3ec;
  undefined4 ****ppppuStack_3e8;
  undefined4 ****ppppuStack_3e4;
  undefined4 ****ppppuStack_3e0;
  undefined4 ****ppppuStack_3dc;
  undefined4 **ppuStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 ****ppppuStack_3c4;
  undefined4 **ppuStack_3c0;
  undefined4 **ppuStack_3bc;
  undefined4 uStack_3b4;
  float *pfStack_3b0;
  float fStack_3ac;
  undefined4 **ppuStack_3a8;
  undefined4 ****ppppuStack_3a4;
  undefined4 ****ppppuStack_3a0;
  undefined4 ****ppppuStack_39c;
  undefined4 ****ppppuStack_398;
  undefined4 ***pppuStack_394;
  undefined4 ***pppuStack_390;
  undefined4 ****ppppuStack_38c;
  undefined4 **ppuStack_388;
  undefined4 **ppuStack_384;
  undefined4 **ppuStack_380;
  undefined4 **ppuStack_37c;
  float fStack_378;
  undefined4 ****ppppuStack_370;
  float fStack_36c;
  undefined4 ***pppuStack_368;
  undefined4 **ppuStack_364;
  undefined4 ****ppppuStack_35c;
  undefined1 auStack_350 [8];
  float fStack_348;
  float fStack_344;
  undefined4 ***pppuStack_340;
  undefined4 **ppuStack_330;
  undefined4 ***pppuStack_328;
  undefined4 ***pppuStack_324;
  undefined4 uStack_320;
  undefined4 ****ppppuStack_31c;
  undefined4 *puStack_318;
  uint local_314;
// ===== 008fbf90 FUN_008fbf90

void FUN_008fbf90(void)

{
  if (DAT_0195a144 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a144)(1);
  }
  DAT_0195a144 = (undefined4 *)0x0;
  return;
}



// ===== 00905070 FUN_00905070

void FUN_00905070(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  undefined1 auStack_82 [2];
  int local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e67238;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  cVar1 = FUN_00488ca0();
  if (cVar1 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(param_2 + 0xa8) != 5) {
    *(undefined1 *)(in_ECX + 0x2f9) = 0;
    ExceptionList = local_1c;
    return;
  }
  local_78 = 0;
  local_80 = 0;
  local_7c = *(undefined4 *)(param_2 + 0x2c8);
  local_74 = *(undefined4 *)(param_2 + 0x2cc);
  local_14 = 1;
  iVar3 = FUN_004e7010();
  if (iVar3 == 0) {
    if ((local_80 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_80 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_80 + -4,DAT_011e86d8);
    }
    if (local_78 == 0) {
      ExceptionList = local_1c;
      return;
    }
    LVar4 = InterlockedDecrement((LONG *)(local_78 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_78 + -4,DAT_011e86d8);
    }
    ExceptionList = local_1c;
    return;
  }
  local_60 = *(undefined4 *)(iVar3 + 0x40);
  local_5c = *(undefined4 *)(iVar3 + 0x44);
  local_58 = *(undefined4 *)(iVar3 + 0x48);
  local_54 = *(undefined4 *)(iVar3 + 0x4c);
  if (*(char *)(in_ECX + 0x2f9) == '\0') {
    switch(local_74) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
// ===== 00914e50 FUN_00914e50

void FUN_00914e50(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  FUN_00914c20(param_1 + 0xd);
  return;
}



// ===== 00919ad0 FUN_00919ad0

void FUN_00919ad0(undefined4 *param_1,int *param_2)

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
    FUN_00916da0();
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



// ===== 0091aa00 FUN_0091aa00

undefined4 * FUN_0091aa00(int *param_1)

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
    piVar3 = (int *)FUN_0091a660(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 00924750 FUN_00924750

void FUN_00924750(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        FUN_00922b40(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x38;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00925ac0 FUN_00925ac0

void FUN_00925ac0(void)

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
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x38) {
    FUN_00922660();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0097b050 FUN_0097b050

int FUN_0097b050(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    iVar3 = FUN_004ce200();
    cVar1 = FUN_00488ca0(DAT_01279b34);
    iVar2 = iVar3 + 0xf0;
    if (cVar1 == '\0') {
      iVar2 = iVar3 + 0x90;
    }
    return iVar2;
  }
  if (*(int *)(in_ECX + 8) == 2) {
    iVar2 = FUN_006a4fd0();
    return iVar2 + 0x10;
  }
  return 0;
}



// ===== 00997120 FUN_00997120

undefined4 FUN_00997120(void)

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



// ===== 009976a0 FUN_009976a0

void FUN_009976a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6327c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  FUN_00992c10();
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x35] = 0xffffffff;
  in_ECX[0x36] = 0;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x10d) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  DAT_0195aef0 = 0;
  return;
}



// ===== 0099bce0 FUN_0099bce0

void FUN_0099bce0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 5 <= puVar1)) {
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



// ===== 0099daf0 FUN_0099daf0

undefined4 FUN_0099daf0(void)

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



// ===== 0099e690 FUN_0099e690

int FUN_0099e690(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  for (piVar1 = *(int **)(in_ECX + 8); (piVar1 != *(int **)(in_ECX + 0xc) && (*piVar1 != param_1));
      piVar1 = piVar1 + 2) {
  }
  if ((piVar1 != *(int **)(in_ECX + 0xc)) && (piVar1 != (int *)0xfffffffc)) {
    return 1;
  }
  puVar2 = (undefined4 *)FUN_009c7590(0x48,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar2 = &PTR_FUN_00f6338c;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0xffffffff;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  iVar3 = FUN_0099c530(0xc,0xffffffff,DAT_01106dd4);
  if (iVar3 == 1) {
    iVar3 = FUN_0099db30(param_1,puVar2);
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = 2;
  }
  FUN_0099e630();
  (**(code **)*puVar2)(1);
  AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
  return iVar3;
}



// ===== 009a0020 FUN_009a0020

void FUN_009a0020(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_2 + 4);
  if (puVar5 != *(undefined4 **)(param_2 + 8)) {
    do {
      puVar1 = (undefined4 *)*puVar5;
      iVar2 = puVar1[0xd];
      if (iVar2 == 6) {
        FUN_009bfc60();
        (**(code **)*puVar1)(1);
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
        if (1 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2)) {
          *puVar5 = *(undefined4 *)(*(int *)(param_2 + 8) + -4);
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -4;
      }
      else {
        if (iVar2 == 2) {
          puVar1[9] = param_1;
          puVar1[0xd] = 3;
        }
        else if (iVar2 == 4) {
          fVar3 = (float)(param_1 - puVar1[9]);
          if (param_1 - puVar1[9] < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          puVar1[0xd] = 1;
          puVar1[6] = fVar3 + (float)puVar1[6];
        }
        if ((puVar1[0xd] == 1) && (cVar4 = FUN_009bfa60(param_1), cVar4 != '\0')) {
          if (*(char *)((int)puVar1 + 0x3a) == '\0') {
            FUN_009bfc60();
            if (1 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2)) {
              *puVar5 = *(undefined4 *)(*(int *)(param_2 + 8) + -4);
            }
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -4;
            (**(code **)*puVar1)(1);
            AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
            goto LAB_009a00e0;
          }
          puVar1[0xd] = 5;
        }
        puVar5 = puVar5 + 1;
      }
LAB_009a00e0:
    } while (puVar5 != *(undefined4 **)(param_2 + 8));
  }
  return;
}



// ===== 009a14a0 FUN_009a14a0

void FUN_009a14a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_009a06e0();
    *in_ECX = -1;
  }
  return;
}



// ===== 009a44c0 FUN_009a44c0

void FUN_009a44c0(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      if (*(void **)(iVar2 + 8) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 8));
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  pvVar1 = *(void **)(in_ECX + 0x14);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x18) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// ===== 009a9850 FUN_009a9850

void FUN_009a9850(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009a9950 FUN_009a9950

void FUN_009a9950(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined2 *)(in_ECX + 2) = 0;
  *(byte *)((int)in_ECX + 10) = *(byte *)((int)in_ECX + 10) & 0xfc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 009ac690 FUN_009ac690

int FUN_009ac690(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009ac6bc:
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
      goto LAB_009ac6bc;
    }
  }
  return 0;
}



// ===== 009b2140 FUN_009b2140

uint FUN_009b2140(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009b1f30(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009b4890 FUN_009b4890

int FUN_009b4890(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009b48bc:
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
      goto LAB_009b48bc;
    }
  }
  return 0;
}



// ===== 009b5420 FUN_009b5420

undefined4
FUN_009b5420(float *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  float10 fVar5;
  uint uStack_4;
  
  if (in_ECX[0x12] == -1) {
    fVar1 = 0.0;
    for (puVar2 = (undefined4 *)in_ECX[0x26]; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      fVar1 = fVar1 + (float)puVar2[5];
    }
    *param_1 = fVar1 + *param_1;
    param_1[1] = fVar1 + param_1[1];
  }
  else {
    param_2 = param_2 & 0xffffbffe;
  }
  uVar4 = param_2;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if (iVar3 == 0) {
      if ((param_2 & 1) != 0) {
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((param_2 & 4) != 0) {
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((param_2 & 0x4000) != 0) {
        param_1[1] = *(float *)(in_ECX[8] + 8) + param_1[1];
      }
      if ((param_2 & 0x2000) == 0) goto LAB_009b5550;
      fVar1 = *(float *)(in_ECX[8] + 0x10);
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar3 = FUN_009aac50();
        if (iVar3 == 1) {
          uVar4 = param_2 & 0xfffffffe;
        }
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((uVar4 & 4) != 0) {
        iVar3 = FUN_009aad00();
        if (iVar3 == 1) {
          uVar4 = uVar4 & 0xfffffffb;
        }
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((uVar4 & 0x4000) != 0) {
        iVar3 = FUN_009aae60();
        if (iVar3 == 1) {
          uVar4 = uVar4 & 0xffffbfff;
        }
        param_1[1] = *(float *)(in_ECX[8] + 8) + param_1[1];
      }
      if ((uVar4 & 0x2000) == 0) goto LAB_009b5550;
      iVar3 = FUN_009aadb0();
      if (iVar3 == 1) {
        uVar4 = uVar4 & 0xffffdfff;
      }
      fVar1 = *(float *)(in_ECX[8] + 0x10);
    }
    param_1[3] = fVar1 + param_1[3];
  }
LAB_009b5550:
  if (((uVar4 & 1) != 0) &&
     (*param_1 = (float)(int)(short)in_ECX[0x14] * 0.1 + *param_1,
     (*(byte *)(in_ECX + 0x18) & 1) != 0)) {
    fVar5 = (float10)FUN_009a4840(in_ECX,0,0);
    *param_1 = (float)(fVar5 + (float10)*param_1);
  }
// ===== 009b5eb0 FUN_009b5eb0

float10 FUN_009b5eb0(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  fVar1 = param_1[1];
  fVar2 = *param_1;
  if (fVar1 - fVar2 != 0.0) {
    iVar3 = rand();
    fVar4 = (float10)iVar3 * (float10)3.051850947599719e-05 * (float10)(fVar1 - fVar2);
  }
  return fVar4 + (float10)*param_1;
}



// ===== 009b93f0 FUN_009b93f0

void FUN_009b93f0(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x10),0x10000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      local_14 = *(float *)(param_1 + 0x24);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)(int)*(short *)(in_ECX + 0x50) * 0.1;
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x24);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x10001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 1;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x24) = local_10;
      FUN_009aa660(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// ===== 009bdaf0 FUN_009bdaf0

undefined4 FUN_009bdaf0(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0x1a] = 1;
    uVar3 = FUN_009bda70(param_1);
  }
  param_1[3] = *(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x30);
  param_1[2] = *(int *)(in_ECX + 0x78) + *(int *)(in_ECX + 0x2c);
  *param_1 = *(undefined4 *)(in_ECX + 0x6c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x74);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if (*(int *)(in_ECX + 0x34) == 0) {
    param_1[0x1a] = 1;
    return uVar3;
  }
  if ((*(byte *)(in_ECX + 0xac) & 2) == 0) {
    FUN_009bcca0(param_1);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  iVar1 = *(int *)(in_ECX + 0x34);
  param_1[0x1a] = *(undefined4 *)(iVar1 + 8);
  param_1[0x16] = *(undefined4 *)(iVar1 + 0x58);
  param_1[0x17] = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined1 *)((int)param_1 + 0x65) = *(undefined1 *)(iVar1 + 0xe);
  if (*(int *)(iVar1 + 8) == 2) {
    if (*(char *)(iVar1 + 0xc) == '\0') {
      param_1[0x11] = DAT_01106f4c;
      param_1[0x12] = DAT_01106f50;
      param_1[0x13] = DAT_01106f54;
      uVar2 = DAT_01106f58;
    }
    else {
      param_1[0x11] = *(undefined4 *)(iVar1 + 0x10);
      param_1[0x12] = *(undefined4 *)(iVar1 + 0x14);
      param_1[0x13] = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_1[0x14] = uVar2;
    if (*(char *)(iVar1 + 0xd) == '\0') {
      param_1[0xd] = DAT_01106f2c;
      param_1[0xe] = DAT_01106f30;
      param_1[0xf] = DAT_01106f34;
      uVar2 = DAT_01106f38;
      goto LAB_009bdc79;
    }
  }
  else {
    if (*(int *)(iVar1 + 8) != 3) {
      return uVar3;
    }
    if (*(char *)(iVar1 + 0xc) == '\0') {
      param_1[0x11] = DAT_01106f4c;
      param_1[0x12] = DAT_01106f50;
      param_1[0x13] = DAT_01106f54;
      uVar2 = DAT_01106f58;
    }
    else {
      param_1[0x11] = *(undefined4 *)(iVar1 + 0x10);
      param_1[0x12] = *(undefined4 *)(iVar1 + 0x14);
      param_1[0x13] = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_1[0x14] = uVar2;
  }
  param_1[0xd] = *(undefined4 *)(iVar1 + 0x20);
  param_1[0xe] = *(undefined4 *)(iVar1 + 0x24);
  param_1[0xf] = *(undefined4 *)(iVar1 + 0x28);
// ===== 009bff00 FUN_009bff00

undefined4 FUN_009bff00(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = FUN_009b81e0(param_1);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return uVar1;
}



// ===== 009c3770 FUN_009c3770

void FUN_009c3770(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64a00;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c46c0 FUN_009c46c0

void FUN_009c46c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b08;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c51a0 FUN_009c51a0

void FUN_009c51a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64cd4;
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  return;
}



// ===== 009c5f50 FUN_009c5f50

void FUN_009c5f50(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// ===== 009c67d0 FUN_009c67d0

undefined4 FUN_009c67d0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6d60 FUN_009c6d60

undefined4
FUN_009c6d60(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if ((((*(int *)(in_ECX + 0x6c) == 0) || (iVar1 = *(int *)(in_ECX + 0x74), iVar1 == 0)) ||
      (*(uint *)(in_ECX + 0x78) <= param_1)) ||
     ((uVar2 = *(uint *)(iVar1 + 4 + param_1 * 8), (int)uVar2 < 1 || (uVar2 <= param_2)))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    return 0x1f;
  }
  puVar3 = (undefined4 *)(param_2 * 0x10 + *(int *)(iVar1 + param_1 * 8));
  puVar3[3] = param_6;
  *puVar3 = param_3;
  puVar3[1] = param_4;
  puVar3[2] = param_5;
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009cce50 FUN_009cce50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009cce50(undefined4 param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [24];
  
  uVar4 = param_1;
  pfVar1 = (float *)(in_ECX + 0x84);
  FUN_009bdaf0(pfVar1);
  if (*(int *)(in_ECX + 0xec) == 1) {
    fVar2 = *pfVar1;
    if ((NAN(fVar2) || NAN(_DAT_01107008)) || fVar2 < _DAT_01107008 == (fVar2 == _DAT_01107008)) {
      return 0;
    }
    local_24 = *(float *)(in_ECX + 0x88);
  }
  else {
    FUN_009cbf50(uVar4,pfVar1,&local_30,local_18,&param_1);
    fVar2 = *pfVar1;
    if (0.0 <= fVar2) {
      fVar2 = 0.0;
    }
    fVar3 = *(float *)(in_ECX + 0x88);
    if (0.0 <= fVar3) {
      fVar3 = 0.0;
    }
    fVar2 = _DAT_01107008 - fVar2;
    local_24 = local_24 + fVar3;
    if ((NAN(local_30) || NAN(fVar2)) || local_30 < fVar2 == (local_30 == fVar2)) {
      return 0;
    }
    if ((NAN(local_2c) || NAN(fVar2)) || local_2c < fVar2 == (local_2c == fVar2)) {
      return 0;
    }
    if ((NAN(local_28) || NAN(fVar2)) || local_28 < fVar2 == (local_28 == fVar2)) {
      return 0;
    }
    if ((NAN(local_20) || NAN(fVar2)) || local_20 < fVar2 == (local_20 == fVar2)) {
      return 0;
    }
    if ((NAN(local_1c) || NAN(fVar2)) || local_1c < fVar2 == (local_1c == fVar2)) {
      return 0;
    }
  }
  if (!((NAN(local_24) || NAN(_DAT_01107008)) ||
       local_24 < _DAT_01107008 == (local_24 == _DAT_01107008))) {
    return 1;
  }
  return 0;
}



// ===== 009ce730 FUN_009ce730

void FUN_009ce730(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar2 = (uint)*(ushort *)(param_1 + 2) - (uint)*(ushort *)((int)param_1 + 6);
  if ((iVar2 != 0) && (uVar3 = 0, (short)param_1[1] != 0)) {
    do {
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)
                 (*param_1 +
                 (*(ushort *)(param_1 + 2) * uVar3 + (uint)*(ushort *)((int)param_1 + 6)) * 4);
        for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 1));
  }
  return;
}



// ===== 009d0520 FUN_009d0520

void FUN_009d0520(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[3];
  *in_ECX = param_2;
  if (iVar1 == 3) {
    in_ECX[2] = (int)FUN_009cfc20;
    *(undefined2 *)(param_2 + 4) = 2;
  }
  else if (iVar1 == 0x3f) {
    in_ECX[2] = (int)FUN_009cfb90;
    *(undefined2 *)(param_2 + 4) = 6;
  }
  else if (iVar1 == 0x63f) {
    in_ECX[2] = (int)FUN_009cfb90;
    *(undefined2 *)(param_2 + 4) = 8;
  }
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d2070 FUN_009d2070

void FUN_009d2070(int *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (0x3ff < *(uint *)(in_ECX + 0x38)) {
    uVar4 = (uint)*(ushort *)((int)param_1 + 6) * (uint)*(ushort *)(param_1 + 1);
    iVar5 = *param_1;
    do {
      uVar3 = *(uint *)(in_ECX + 0x34) >> 1;
      if ((int)uVar4 < (int)uVar3) {
        uVar3 = uVar4;
      }
      uVar4 = uVar4 - uVar3;
      FUN_009d1fc0();
      FUN_009d1870(iVar5,uVar3);
      iVar1 = *(int *)(in_ECX + 0x2c) + uVar3 * 2;
      *(int *)(in_ECX + 0x2c) = iVar1;
      uVar2 = iVar1 - *(int *)(in_ECX + 0x28);
      iVar5 = iVar5 + uVar3 * 4;
      *(uint *)(in_ECX + 0x30) = uVar2;
      if (*(uint *)(in_ECX + 0x24) <= uVar2) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
      }
      uVar3 = *(uint *)(in_ECX + 0x30);
      if (uVar3 < *(uint *)(in_ECX + 0x3c)) {
        *(uint *)(in_ECX + 0x34) = *(uint *)(in_ECX + 0x3c) - uVar3;
      }
      else {
        *(uint *)(in_ECX + 0x34) = *(uint *)(in_ECX + 0x24) - uVar3;
      }
    } while (0 < (int)uVar4);
    FUN_009d17f0(param_1);
  }
  return;
}



// ===== 009d2f60 FUN_009d2f60

void FUN_009d2f60(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x1c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x1c));
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined2 *)(in_ECX + 0x22) = 0;
    *(undefined2 *)(in_ECX + 0x24) = 0;
    *(undefined2 *)(in_ECX + 0x26) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x38) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x009d2fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 8))();
  return;
}



// ===== 009d3230 FUN_009d3230

int FUN_009d3230(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  puVar1 = (undefined4 *)(in_ECX + 0x10);
  *puVar1 = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined2 *)(in_ECX + 0x22) = 0;
  *(undefined2 *)(in_ECX + 0x24) = 0;
  *(undefined2 *)(in_ECX + 0x26) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 1;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  *(uint *)(in_ECX + 0x3c) = *(uint *)(param_4 + 4) & 0xf;
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  iVar2 = FUN_009cb6e0(&PTR_PTR_0110c810,param_1,puVar1);
  if (iVar2 == 1) {
    FUN_009ced80(param_1);
    iVar2 = FUN_009c7590(0xc,DAT_01106f94);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009d5360(param_2);
    }
    *(int *)(in_ECX + 0x14) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0xc))(&PTR_PTR_0110c810,iVar2,param_3,param_4);
      if (iVar2 == 1) {
        iVar2 = (**(code **)(*(int *)*puVar1 + 4))();
        return iVar2;
      }
      FUN_0098df10(L"Effect initialization : ",L"Initialization Failed");
      return iVar2;
    }
    iVar2 = 2;
  }
  return iVar2;
}



// ===== 009d5050 FUN_009d5050

void FUN_009d5050(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f65540;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 009d8c20 FUN_009d8c20

uint FUN_009d8c20(short *param_1)

{
  ushort uVar1;
  uint in_EAX;
  undefined4 *in_ECX;
  
  if ((*param_1 == 0x69) && (param_1[8] == 2)) {
    uVar1 = param_1[1];
    in_EAX = CONCAT22((short)(in_EAX >> 0x10),uVar1);
    if ((uVar1 != 0) && ((uVar1 < 3 && (param_1[7] == 4)))) {
      in_EAX = FUN_009d8690(in_EAX,param_1[9]);
      if ((short)in_EAX == param_1[6]) {
        *in_ECX = *(undefined4 *)param_1;
        in_ECX[1] = *(undefined4 *)(param_1 + 2);
        in_ECX[2] = *(undefined4 *)(param_1 + 4);
        in_ECX[3] = *(undefined4 *)(param_1 + 6);
        in_ECX[4] = *(undefined4 *)(param_1 + 8);
        if (*(short *)((int)in_ECX + 2) == 1) {
          in_ECX[6] = 0;
          in_ECX[5] = 0;
          in_ECX[7] = &LAB_009d87c0;
          return 1;
        }
        if (*(short *)((int)in_ECX + 2) == 2) {
          in_ECX[7] = &LAB_009d89d0;
        }
        in_ECX[6] = 0;
        in_ECX[5] = 0;
        return 1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 009e1980 FUN_009e1980

int FUN_009e1980(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EBP;
  uint *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
  int local_4;
  
  uVar6 = *(byte *)(param_4 + 1) & 0xf;
  *(uint *)(in_ECX + 0xe0) = uVar6;
  *(undefined4 *)(in_ECX + 0xdc) = *param_4;
  if (uVar6 == 1) {
    iVar7 = 1;
  }
  else {
    if (((uVar6 != 2) && (uVar6 != 6)) && (uVar6 != 8)) {
      return 2;
    }
    iVar7 = 2;
  }
  switch(uVar6) {
  case 1:
    *(code **)(in_ECX + 0x60) = FUN_009e7930;
    break;
  case 2:
    *(code **)(in_ECX + 0x60) = FUN_009e99e0;
    break;
  default:
    return 2;
  case 6:
    *(code **)(in_ECX + 0x60) = FUN_009ec730;
    *(undefined4 *)(in_ECX + 0xe0) = 5;
    break;
  case 8:
    *(code **)(in_ECX + 0x60) = FUN_009f07d0;
    *(undefined4 *)(in_ECX + 0xe0) = 7;
  }
  uVar6 = *(int *)(in_ECX + 0xe0) + iVar7;
  param_4 = (undefined4 *)0x0;
  if (uVar6 != 0) {
    piVar10 = (int *)(in_ECX + 0x30);
    do {
      iVar1 = (**(code **)*param_1)(0x80);
      *piVar10 = iVar1;
      if (iVar1 == 0) {
        return 2;
      }
      param_4 = (undefined4 *)((int)param_4 + 1);
      piVar10 = piVar10 + 1;
    } while (param_4 < uVar6);
  }
  *(int **)(in_ECX + 4) = param_3;
  (**(code **)(*param_3 + 0x14))();
  iVar1 = param_3[0xb];
  (**(code **)(*param_3 + 0x18))();
  *(int *)(in_ECX + 0x58) = iVar1;
  if (iVar7 == 1) {
    iVar13 = 0x118;
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_009e28c0();
    }
    *(int *)(in_ECX + 8) = iVar1;
// ===== 009e3270 FUN_009e3270

void FUN_009e3270(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float param_6,float *param_7,uint param_8)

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
  uint local_14;
  
  local_14 = param_8 >> 2;
  if (local_14 != 0) {
    do {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = param_1[3];
      fVar4 = param_2[1];
      fVar5 = param_2[2];
      fVar6 = param_2[3];
      fVar7 = param_3[1];
      fVar8 = param_3[2];
      fVar9 = param_3[3];
      fVar10 = param_4[1];
      fVar11 = param_4[2];
      fVar12 = param_4[3];
      fVar13 = param_5[1];
      fVar14 = param_5[2];
      fVar15 = param_5[3];
      *param_7 = (*param_5 + *param_4 + *param_3 + *param_2 + *param_1) * param_6;
      param_7[1] = (fVar13 + fVar10 + fVar7 + fVar4 + fVar1) * param_6;
      param_7[2] = (fVar14 + fVar11 + fVar8 + fVar5 + fVar2) * param_6;
      param_7[3] = (fVar15 + fVar12 + fVar9 + fVar6 + fVar3) * param_6;
      param_7 = param_7 + 4;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      param_4 = param_4 + 4;
      param_5 = param_5 + 4;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  return;
}



// ===== 009fd1f0 FUN_009fd1f0

undefined4 FUN_009fd1f0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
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
  float fVar50;
  float fVar51;
  float *pfStack_21c;
  uint uStack_218;
  uint uStack_214;
  uint *puStack_210;
  uint *puStack_20c;
  uint uStack_208;
  undefined4 *puStack_204;
  float *pfStack_200;
  int local_1f8;
  undefined4 local_1f4;
  float *local_1e8;
  float *pfStack_1d8;
  float *pfStack_1d0;
  int local_1cc;
  float *pfStack_1c4;
  float *pfStack_1c0;
  uint uStack_1b8;
  float *apfStack_1b0 [4];
  float *pfStack_1a0;
  float *apfStack_19c [4];
  float *pfStack_18c;
  float *apfStack_188 [4];
  float *pfStack_178;
  float *apfStack_174 [4];
// ===== 00a51b50 FUN_00a51b50

int FUN_00a51b50(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x10 + *in_ECX;
}



// ===== 00a55800 FUN_00a55800

void FUN_00a55800(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar15;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_1[2];
  fVar5 = *param_2;
  fVar6 = param_1[1];
  fVar7 = *param_1;
  fVar8 = param_2[1];
  fVar9 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar13 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar14 = fVar9 * *param_1 + fVar13 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  *param_5 = fVar14;
  fVar1 = fVar13 * (fVar1 * fVar2 - fVar3 * fVar4) + fVar10 * fVar9;
  param_5[1] = fVar1;
  fVar2 = fVar13 * (fVar5 * fVar6 - fVar7 * fVar8) + fVar9 * fVar11;
  param_5[2] = fVar2;
  fVar3 = fVar13 * 0.0 + fVar9 * fVar12;
  param_5[3] = fVar3;
  if (fVar2 * fVar2 + fVar14 * fVar14 + fVar1 * fVar1 == 0.0) {
    local_48 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_48 = 1.0 / (float)fVar15;
  }
  *param_5 = local_48 * fVar14;
  param_5[1] = local_48 * fVar1;
  param_5[2] = local_48 * fVar2;
  param_5[3] = local_48 * fVar3;
  return;
}



// ===== 00a902e0 FUN_00a902e0

void FUN_00a902e0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1ce2) = param_1;
  return;
}



// ===== 00a98100 FUN_00a98100

void FUN_00a98100(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  void *_Dst;
  char *pcVar11;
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
  undefined1 local_2c [4];
  undefined4 uStack_28;
  undefined1 local_24 [4];
  uint uStack_20;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00bd9280(param_2);
  FUN_00bd9280(param_1);
  FUN_00bd9280(param_2);
  FUN_00bd90c0(local_34,local_30,&DAT_00fc896c);
  puVar1 = &local_58;
  pcVar11 = "HK_WAVELET_COMPRESSED_ANIMATION";
  FUN_00bd9210("HK_WAVELET_COMPRESSED_ANIMATION",puVar1);
  FUN_00a50050();
  FUN_00a511c0(pcVar11,puVar1);
  FUN_00bd90c0(local_54,local_50,&DAT_00fc896c);
  puVar1 = (undefined4 *)FUN_00bd9160(0);
  *puVar1 = local_58;
  FUN_00bd90c0(local_44,local_40,"qFormat");
  FUN_00bd92a0(&local_3c);
  FUN_00bd90c0(local_54,local_50,"qFormat");
  FUN_00bd92a0(&local_4c);
  FUN_00bd90c0(local_3c,local_38,"offset");
  iVar2 = FUN_00bd9100();
  iVar2 = *(int *)(iVar2 + 4);
  FUN_00bd90c0(local_4c,local_48,&DAT_00fc8b48);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = iVar2;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_c = 0x80000000;
  FUN_00bd90c0(local_4c,local_48,"offsetIdx");
  FUN_00bd90c0(local_3c,local_38,"offset");
  iVar4 = FUN_00a98900(local_2c,iVar2 * 4,&local_14,0,local_24);
  FUN_00bd90c0(local_4c,local_48,"scaleIdx");
  FUN_00bd90c0(local_3c,local_38,"scale");
  iVar5 = FUN_00a98900(local_2c,iVar2 * 4,&local_14,iVar4,local_24);
  FUN_00bd90c0(local_54,local_50,"staticDOFsIdx");
  FUN_00bd90c0(local_44,local_40,"staticDOFs");
  iVar6 = FUN_00a98980(local_2c,&local_14,iVar4 + iVar5,local_24);
  iVar6 = iVar4 + iVar5 + iVar6;
  FUN_00bd90c0(local_54,local_50,"blockIndexIdx");
  FUN_00bd90c0(local_44,local_40,"blockIndex");
  uVar7 = FUN_00a98b00(local_2c,&local_14,iVar6,local_24);
  FUN_00bd90c0(local_54,local_50,"blockIndexSize");
  puVar8 = (uint *)FUN_00bd9160(0);
  *puVar8 = uVar7 >> 2;
  iVar6 = iVar6 + uVar7;
  FUN_00bd90c0(local_54,local_50,"staticMaskIdx");
  FUN_00bd90c0(local_44,local_40,"staticMask");
  iVar4 = FUN_00a98a00(local_2c,&local_14,iVar6,local_24);
// ===== 00a99a50 FUN_00a99a50

void FUN_00a99a50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_EDI;
  char *pcVar6;
  
  uVar2 = param_1;
  if (DAT_01161abc == -1) {
    FUN_00bd90c0(*in_EAX,in_EAX[1],&DAT_00fc896c);
    puVar4 = &param_1;
    pcVar6 = "TYPE_BRIDGE";
    FUN_00bd9210("TYPE_BRIDGE",puVar4);
    FUN_00a50050();
    FUN_00a511c0(pcVar6,puVar4);
    DAT_01161abc = (short)param_1;
  }
  FUN_00bd90c0(*in_EAX,in_EAX[1],&DAT_00fc896c);
  psVar3 = (short *)FUN_00bd9170(0);
  *psVar3 = DAT_01161abc;
  FUN_00bd90c0(*in_EAX,in_EAX[1],"constraintData");
  puVar4 = (undefined4 *)FUN_00bd9120(0);
  *puVar4 = uVar2;
  iVar1 = *unaff_EDI;
  uVar5 = FUN_00bd9110();
  (**(code **)(iVar1 + 0x10))(uVar2,uVar5);
  return;
}



// ===== 00a9d1a0 FUN_00a9d1a0

void FUN_00a9d1a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined1 auStack_100 [4];
  float local_fc [2];
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc [3];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_a0 [16];
  float local_90;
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
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b48 == -1) {
    DAT_01161b48 = FUN_00a999b0();
  }
  FUN_00bd90c0(local_f4,local_f0,"basisA");
  FUN_00bd92a0(&local_e8);
  FUN_00bd90c0(local_e8,local_e4,"pivot");
// ===== 00aace40 FUN_00aace40

void FUN_00aace40(void)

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



// ===== 00ab36b0 FUN_00ab36b0

void FUN_00ab36b0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined4 *local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab3751. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x48))();
    return;
  }
  local_c[0] = 0x1b;
  TlsGetValue(DAT_0195b754);
  local_4 = (undefined4 *)FUN_00a49c70(0x20,4);
  *local_4 = *param_2;
  local_4[1] = param_2[1];
  local_4[2] = param_2[2];
  local_4[3] = param_2[3];
  local_4[4] = *param_1;
  local_4[5] = param_1[1];
  local_4[6] = param_1[2];
  local_4[7] = param_1[3];
  FUN_00aa4660(local_c);
  return;
}



// ===== 00ab76c0 FUN_00ab76c0

void FUN_00ab76c0(int param_1)

{
  int in_ECX;
  
  FUN_00ac1820();
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 8) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4);
  return;
}



// ===== 00ac70a0 FUN_00ac70a0

void FUN_00ac70a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined2 local_90 [70];
  
  iVar1 = in_ECX + 0x180;
  iVar2 = FUN_00bda520(param_1,local_90,0);
  if (iVar2 == 0) {
    iVar2 = 0;
    pvVar3 = TlsGetValue(DAT_0195b754);
    puVar4 = *(undefined4 **)((int)pvVar3 + 0x80);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_00a49b60(9);
    }
    else {
      *(int *)((int)pvVar3 + 0x84) = *(int *)((int)pvVar3 + 0x84) + -1;
      *(undefined4 *)((int)pvVar3 + 0x80) = *puVar4;
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00add230(*(undefined4 *)(in_ECX + 8),in_ECX,param_1);
    }
    do {
      switch(local_90[0]) {
      case 0:
        iVar2 = FUN_00adc150(puVar4,iVar1,local_90);
        break;
      case 1:
        iVar2 = func_0x00adb170(puVar4,iVar1,local_90);
        break;
      case 3:
        iVar2 = func_0x00adb010(puVar4,iVar1,local_90,0);
        break;
      case 4:
        iVar2 = func_0x00adae50(puVar4,iVar1,local_90,0);
        break;
      case 5:
        iVar2 = func_0x00ada600(puVar4,iVar1,local_90);
        break;
      case 6:
        iVar2 = FUN_00adab00(puVar4,iVar1,local_90,0);
        break;
      case 7:
        iVar2 = func_0x00ada7e0(puVar4,iVar1,local_90,0);
        break;
      case 8:
        iVar2 = FUN_00ada890(puVar4,iVar1,local_90,0);
        break;
      case 9:
        iVar2 = func_0x00ada990(puVar4,iVar1,local_90,0);
        break;
      case 10:
        iVar2 = func_0x00adaa50(puVar4,iVar1,local_90,0);
        break;
      case 0xb:
        iVar2 = func_0x00ada6c0(puVar4,iVar1,local_90,0);
        break;
      case 0xc:
        iVar2 = func_0x00ada320(puVar4,iVar1,local_90);
        break;
      case 0xd:
        iVar2 = hkDeferredConstraintOwner::ctor_dtor(puVar4,iVar1,local_90);
        break;
      case 0xe:
        iVar5 = func_0x00ad98f0(puVar4,iVar1,local_90);
        if (iVar5 != 0) goto code_r0x00ac726c;
      }
    } while (iVar2 == 0);
code_r0x00ac726c:
    pvVar3 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 0x84)) {
// ===== 00acc5a0 FUN_00acc5a0

void FUN_00acc5a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00ad1090 FUN_00ad1090

void FUN_00ad1090(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    piVar2 = *(int **)(in_ECX + 0x3c);
    do {
      if (*piVar2 == param_1) goto LAB_00ad10b3;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x40));
  }
  iVar1 = -1;
LAB_00ad10b3:
  *(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(byte *)(in_ECX + 0x27) = *(byte *)(in_ECX + 0x27) & 0xdd | 0x11;
  return;
}



// ===== 00ad5530 FUN_00ad5530

void FUN_00ad5530(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(byte *)(in_ECX + 10 + param_1 * 2) & 0x7f;
  *(ushort *)(in_ECX + 10 + param_1 * 2) =
       ((short)uVar1 - (short)((int)uVar1 >> 6)) + 1U | (ushort)((param_2 << 7 | uVar1) << 7);
  return;
}



// ===== 00ada890 FUN_00ada890

void FUN_00ada890(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "LtIntegrate";
    puVar8[3] = "StSolve MT";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x1c);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(*param_1 + 0x2d0);
  if ((*(int *)(param_3 + 0x10) == 0) && (uVar7 = *(int *)(iVar1 + 0x18) + 0xfU >> 4, uVar7 != 0)) {
    puVar8 = (undefined4 *)(iVar4 + 8);
    do {
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_00c02460(*param_1 + 0x1a0,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x18),
               uVar2,uVar3,iVar4);
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_00fc9640;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  FUN_00bd9cb0(0,param_3,param_3,0,param_4);
  return;
}



// ===== 00aef040 FUN_00aef040

void FUN_00aef040(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float *local_78;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x10;
  local_48 = 0;
  local_44 = 0;
  puVar14 = in_ECX + 0x10;
  in_ECX[4] = local_20;
  uVar5 = *param_2;
  local_24 = 0;
  puVar9 = (undefined4 *)param_2[1];
  local_28 = 0;
  local_2c = 0;
  in_ECX[0xc] = 0;
  local_30 = 0;
  local_20 = local_20 * 16777216.0;
  local_78 = (float *)0x0;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    iVar10 = ((uVar5 & 0xfffffffc) - 1 >> 2) + 1;
    local_78 = (float *)(iVar10 * 4);
    puVar6 = in_ECX + 0x16;
    puVar7 = puVar9 + 9;
    puVar8 = puVar9;
    puVar13 = puVar14;
    do {
      uVar1 = puVar7[-5];
      puVar14 = puVar13 + 0x10;
      uVar2 = puVar7[-1];
      puVar9 = puVar8 + 0x10;
      uVar3 = puVar7[3];
      *puVar13 = *puVar8;
      puVar6[-5] = uVar1;
      puVar6[-4] = uVar2;
      puVar6[-3] = uVar3;
      uVar1 = puVar7[-4];
      uVar2 = *puVar7;
      uVar3 = puVar7[4];
// ===== 00aef7c0 FUN_00aef7c0

void FUN_00aef7c0(float *param_1,float *param_2,float param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar6 = param_3 + ABS(fVar2 * param_2[4]) + ABS(fVar1 * *param_2) + ABS(fVar3 * param_2[8]);
  fVar7 = ABS(param_2[5] * fVar2) + ABS(param_2[1] * fVar1) + ABS(param_2[9] * fVar3) + param_3;
  param_3 = param_3 + ABS(fVar2 * param_2[6]) + ABS(fVar1 * param_2[2]) + ABS(fVar3 * param_2[10]);
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  fVar4 = param_2[0xd];
  fVar5 = param_2[0xe];
  *(int *)(in_ECX + 0x20) =
       (int)ROUND(((param_2[0xc] + -fVar6) - *(float *)(*(int *)(in_ECX + 0x30) + 0x10)) *
                  *(float *)(*(int *)(in_ECX + 0x30) + 0x1c)) + -1;
  *(int *)(in_ECX + 0x10) =
       (int)ROUND(((fVar1 + fVar6) - *(float *)(*(int *)(in_ECX + 0x30) + 0x10)) *
                  *(float *)(*(int *)(in_ECX + 0x30) + 0x1c)) + 1;
  *(int *)(in_ECX + 0x24) =
       (int)ROUND(((fVar4 + -fVar7) - *(float *)(*(int *)(in_ECX + 0x30) + 0x14)) *
                  *(float *)(*(int *)(in_ECX + 0x30) + 0x1c)) + -1;
  *(int *)(in_ECX + 0x14) =
       (int)ROUND(((fVar7 + fVar2) - *(float *)(*(int *)(in_ECX + 0x30) + 0x14)) *
                  *(float *)(*(int *)(in_ECX + 0x30) + 0x1c)) + 1;
  *(int *)(in_ECX + 0x28) =
       (int)ROUND(((fVar5 + -param_3) - *(float *)(*(int *)(in_ECX + 0x30) + 0x18)) *
                  *(float *)(*(int *)(in_ECX + 0x30) + 0x1c)) + -1;
  *(int *)(in_ECX + 0x18) =
       (int)ROUND(((param_3 + fVar3) - *(float *)(*(int *)(in_ECX + 0x30) + 0x18)) *
                  *(float *)(*(int *)(in_ECX + 0x30) + 0x1c)) + 1;
  param_4[4] = (int)*(short *)(in_ECX + 0x22);
  *param_4 = *(short *)(in_ECX + 0x12) + 1;
  param_4[5] = (int)*(short *)(in_ECX + 0x26);
  param_4[1] = *(short *)(in_ECX + 0x16) + 1;
  param_4[6] = (int)*(short *)(in_ECX + 0x2a);
  param_4[2] = *(short *)(in_ECX + 0x1a) + 1;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  return;
}



// ===== 00b0b5a0 FUN_00b0b5a0

undefined4 FUN_00b0b5a0(void)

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
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *in_ECX;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  uVar10 = ((int)*in_ECX * 8 | (uint)in_ECX[1]) - 9;
  in_ECX[0x5d] = 0.0;
  if (uVar10 < 0x19) {
    do {
      pfVar17 = in_ECX + 1;
      switch(uVar10) {
      case 9:
        goto LAB_00b0c166;
      case 10:
        goto LAB_00b0bd8e;
      case 0xb:
        break;
      case 0xc:
        iVar12 = FUN_00b06c60(0x3f800000);
        if (iVar12 < 0) {
          return 1;
        }
        *pfVar17 = (float)((int)*pfVar17 + -1);
        iVar13 = iVar12 + 10;
        in_ECX[iVar13 * 4] = in_ECX[0x34];
        in_ECX[iVar13 * 4 + 1] = in_ECX[0x35];
        pfVar11 = in_ECX + (iVar12 + 0xe) * 4;
        in_ECX[iVar13 * 4 + 2] = in_ECX[0x36];
        in_ECX[iVar13 * 4 + 3] = in_ECX[0x37];
        *pfVar11 = in_ECX[0x44];
        pfVar11[1] = in_ECX[0x45];
        pfVar11[2] = in_ECX[0x46];
        pfVar11[3] = in_ECX[0x47];
        break;
// ===== 00b29340 FUN_00b29340

void FUN_00b29340(undefined1 *param_1,float *param_2,int *param_3,int param_4,int param_5,
                 float *param_6,int *param_7)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 local_41;
  float local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_3c = 3.40282e+38;
  iVar6 = 0;
  local_41 = 0;
  uVar5 = 0;
  if (0 < param_3[1]) {
    local_38 = 0;
    do {
      if (((iVar6 != param_4) && (iVar6 != param_5)) &&
         (pfVar2 = (float *)(*param_3 + local_38),
         fVar1 = pfVar2[2] * param_2[2] +
                 *param_2 * *pfVar2 + *(float *)(*param_3 + 4 + local_38) * param_2[1],
         1e-08 < fVar1)) {
        param_6[3] = 1.0;
        pfVar2 = (float *)(*param_3 + local_38);
        fVar1 = -(pfVar2[3] * param_6[3] +
                 pfVar2[2] * param_6[2] +
                 *pfVar2 * *param_6 + *(float *)(*param_3 + 4 + local_38) * param_6[1]) / ABS(fVar1)
        ;
        if ((fVar1 < local_3c + 0.0001) &&
           (iVar3 = FUN_00b28f10(param_3,param_4,param_5,iVar6,&local_30), iVar3 == 0)) {
          local_41 = 1;
          if (0.0001 <= ABS(fVar1 - local_3c)) {
            param_7[1] = 0;
            if ((param_7[2] & 0x3fffffffU) == 0) {
              FUN_00a4dc60(param_7,0x20);
            }
            puVar4 = (undefined4 *)(param_7[1] * 0x20 + *param_7);
            param_7[1] = param_7[1] + 1;
            *puVar4 = local_30;
            puVar4[1] = local_2c;
            puVar4[4] = local_20;
            puVar4[2] = local_28;
            puVar4[5] = local_1c;
            puVar4[6] = local_18;
            puVar4[3] = local_24;
            local_3c = fVar1;
          }
          else {
            if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
              FUN_00a4dc60(param_7,0x20);
            }
            puVar4 = (undefined4 *)(param_7[1] * 0x20 + *param_7);
            param_7[1] = param_7[1] + 1;
            *puVar4 = local_30;
            puVar4[1] = local_2c;
            puVar4[4] = local_20;
            puVar4[2] = local_28;
            puVar4[5] = local_1c;
            puVar4[6] = local_18;
            puVar4[3] = local_24;
          }
        }
      }
      iVar6 = iVar6 + 1;
      local_38 = local_38 + 0x10;
    } while (iVar6 < param_3[1]);
    uVar5 = local_41;
  }
// ===== 00b32090 FUN_00b32090

void FUN_00b32090(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  char local_36;
  char local_35;
  int local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  param_5[1] = 0;
  if (0 < param_3) {
    puVar5 = (undefined4 *)(param_2 + 8);
    do {
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        FUN_00a4dc60(param_5,0x10);
      }
      puVar1 = (undefined4 *)(param_5[1] * 0x10 + *param_5);
      param_5[1] = param_5[1] + 1;
      *puVar1 = puVar5[-2];
      param_3 = param_3 + -1;
      puVar1[1] = puVar5[-1];
      puVar1[2] = *puVar5;
      puVar1[3] = puVar5[1];
      puVar5 = puVar5 + 4;
    } while (param_3 != 0);
  }
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_00b2ab20(param_5,local_20,local_30);
  }
  if (1 < param_5[1]) {
    FUN_00b2a170(*param_5,0,param_5[1] + -1,&LAB_00b2a840);
  }
  FUN_00b2bcf0(*(undefined4 *)(param_1 + 4),param_5,&local_34);
  if ((*(char *)(param_1 + 2) != '\0') && (local_34 < 300)) {
    FUN_00b2dd10(param_5,0x3a83126f);
  }
  local_36 = '\x01';
  cVar3 = '\0';
  while ((cVar3 == '\0' || (local_36 != '\0'))) {
    local_35 = local_36 == '\0';
    iVar2 = 0;
    if (0 < param_5[1]) {
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + 0xc + *param_5) = 0;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x10;
      } while (iVar2 < param_5[1]);
    }
    *(undefined4 *)(param_4 + 8) = 0;
    FUN_00b31bf0(param_1,param_5,0,param_5[1] + -1,param_4);
    FUN_00b2ff50(param_4,param_5);
    FUN_00b2c2b0(param_5);
    FUN_00b2e2f0(param_4,0,param_5[1] + -1,param_1,&local_36);
    FUN_00b2c2b0(param_5);
    cVar3 = local_35;
  }
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_00b2ad60(param_5,local_20,local_30);
  }
  return;
}



// ===== 00b4d140 FUN_00b4d140

void FUN_00b4d140(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0x18);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  puVar1[5] = param_1[5];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b5f930 FUN_00b5f930

void FUN_00b5f930(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_a0;
  float local_94;
  uint local_84;
  float afStack_70 [13];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  local_94 = 7.00649e-45;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  *param_2 = 1.0;
  param_2[5] = 1.0;
  param_2[10] = 1.0;
  do {
    fVar3 = 1.0;
    local_a0 = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
    iVar7 = 1;
    fVar2 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
    if (local_a0 < fVar2) {
      iVar7 = 2;
      local_a0 = fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18);
    bVar5 = fVar2 <= local_a0;
    if (!bVar5) {
      iVar7 = 2;
      local_a0 = fVar2;
    }
    local_84 = (uint)!bVar5;
    uVar6 = (uint)!bVar5;
    if (local_a0 < 1.4210855e-14) break;
    iVar1 = uVar6 + iVar7 * 4;
    fVar2 = *(float *)(iVar1 * 4 + param_1);
    fVar2 = (*(float *)(iVar7 * 0x14 + param_1) - *(float *)(uVar6 * 0x14 + param_1)) /
            (fVar2 + fVar2);
    if (fVar2 <= 0.0) {
      fVar3 = -1.0;
    }
    fVar8 = (float10)_CIsqrt();
    fVar9 = (float10)_CIsqrt();
    fVar4 = 1.0 / (float)fVar9;
    fVar3 = (fVar3 / ((float)fVar8 + ABS(fVar2))) * fVar4;
    afStack_70[1] = 0.0;
    afStack_70[2] = 0.0;
    afStack_70[3] = 0.0;
    afStack_70[4] = 0.0;
    afStack_70[6] = 0.0;
    afStack_70[7] = 0.0;
// ===== 00b6c800 FUN_00b6c800

void FUN_00b6c800(int *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar4 < param_1[1]) {
    if (-1 < (int)in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = FUN_00a49c70(param_1[1],0x15);
    *in_ECX = uVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000 | param_1[1];
  }
  iVar5 = param_1[1];
  puVar2 = (undefined1 *)*in_ECX;
  in_ECX[1] = iVar5;
  if (0 < iVar5) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = puVar2[iVar3];
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// ===== 00b74219 FUN_00b74219

undefined4 FUN_00b74219(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0) || (*param_3 != 7)) {
    uVar4 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    iVar2 = param_3[2];
    iVar3 = param_3[3];
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 2;
    *(int *)(param_2 + 0x28) = iVar1;
    *(int *)(param_2 + 0x2c) = iVar2;
    *(int *)(param_2 + 0x30) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00b74a22 FUN_00b74a22

void FUN_00b74a22(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(8);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b77858 FUN_00b77858

undefined4 FUN_00b77858(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  FUN_00b75505(param_2,&local_8);
  if ((((local_8 == 0) || (*param_3 != 3)) || (uVar1 = param_3[1], uVar1 == 0)) ||
     (*(uint *)(local_8 + 8) < uVar1)) {
    uVar2 = 0x80070057;
  }
  else {
    *(uint *)(local_8 + 0x14) = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b77ca5 FUN_00b77ca5

undefined4 FUN_00b77ca5(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  param_1 = 0;
  while( true ) {
    if (iVar1 == param_2) {
      return 1;
    }
    if ((iVar1 == 0) || (iVar1 = FUN_00b754e4(iVar1,&param_1), iVar1 < 0)) break;
    iVar1 = param_1;
  }
  return 0;
}



// ===== 00b7c2fc FUN_00b7c2fc

int FUN_00b7c2fc(void)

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
  local_24[1] = L"XuiSound";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b78183;
  local_10 = &LAB_00b7623d;
  local_24[3] = (wchar_t *)&LAB_00b7624b;
  local_c = FUN_00b7b5ce(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871fc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7c970 FUN_00b7c970

void FUN_00b7c970(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 8));
  FUN_00427720(*(undefined4 *)(in_ECX + 0xc));
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      piVar1 = (int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4);
      if (*piVar1 != 0) {
        FUN_00427720(*(undefined4 *)(*piVar1 + 4));
        FUN_00427720(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x38));
  }
  FUN_00b762c7();
  FUN_00b762ab();
  FUN_00b7ad10();
  FUN_00b7ad10();
  return;
}



// ===== 00b7f2fc FUN_00b7f2fc

int FUN_00b7f2fc(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427760(param_1);
    if (*param_1 != 0) {
      iVar2 = FUN_00427760(*param_1);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[1] != 0) {
      iVar2 = FUN_00427760(param_1[1]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[2] != 0) {
      iVar2 = FUN_00427760(param_1[2]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[4] != 0) {
      iVar2 = FUN_00427760(param_1[4]);
      iVar1 = iVar1 + iVar2;
    }
  }
  return iVar1;
}



// ===== 00b7fd7f FUN_00b7fd7f

void FUN_00b7fd7f(void)

{
  FUN_00b7fb11(0x11);
  w_memset();
  return;
}



// ===== 00b80c74 FUN_00b80c74

bool FUN_00b80c74(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = (*(byte *)(iVar1 + 0x10) & 2) == 2;
  }
  return bVar2;
}



// ===== 00b80c96 FUN_00b80c96

int FUN_00b80c96(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00b80311(param_1,DAT_019871f4);
  iVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x14);
    if (*piVar1 == 0) {
      FUN_00ba9c1f(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),
                   *(undefined4 *)(iVar2 + 0x18),0,piVar1);
    }
    iVar3 = *piVar1;
  }
  return iVar3;
}



// ===== 00b810dd FUN_00b810dd

undefined4 FUN_00b810dd(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x1c) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x1c));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b8386f FUN_00b8386f

int FUN_00b8386f(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 local_34 [4];
  undefined ***local_30;
  byte *local_20;
  undefined **local_1c;
  int local_18;
  int local_14;
  undefined ***local_10;
  uint local_c;
  undefined4 *local_8;
  
  iVar4 = param_2;
  *(int *)(param_3 + 0x18) = param_1;
  local_c = *(uint *)(param_2 + 8);
  iVar3 = FUN_00427700(-(uint)((int)((ulonglong)local_c * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)local_c * 0xc));
  iVar7 = 0;
  *(int *)(param_3 + 0x38) = iVar3;
  if (iVar3 == 0) {
LAB_00b838ac:
    iVar4 = -0x7ff8fff2;
  }
  else {
    *(uint *)(param_3 + 0x34) = local_c;
    local_8 = (undefined4 *)0x0;
    if (0 < (int)local_c) {
      do {
        piVar1 = (int *)(iVar7 + 4 + *(int *)(iVar4 + 0xc));
        iVar3 = *piVar1;
        if (iVar3 < 2) {
          if (iVar3 == 1) {
            *(undefined4 *)(iVar7 + *(int *)(param_3 + 0x38)) = 0;
            *(undefined4 *)(iVar7 + 4 + *(int *)(param_3 + 0x38)) =
                 **(undefined4 **)(iVar7 + 8 + *(int *)(iVar4 + 0xc));
            goto LAB_00b83995;
          }
        }
        else {
          local_18 = param_1;
          local_10 = &local_1c;
          local_1c = &PTR_LAB_00ff22b0;
          param_2 = 0;
          pbVar6 = (byte *)0x0;
          if (0 < *piVar1) {
            do {
              FUN_00b85c4f(local_34);
              iVar3 = (*(code *)(*local_10)[4])
                                (*(undefined4 *)
                                  (*(int *)(*(int *)(iVar7 + 8 + *(int *)(iVar4 + 0xc)) +
                                           param_2 * 4) + 4),0,local_34);
              if (iVar3 < 0) {
LAB_00b839da:
                thunk_FUN_00b85cb4(local_34);
                return iVar3;
              }
              iVar3 = *(int *)(iVar4 + 0xc) + iVar7;
              pbVar6 = *(byte **)(*(int *)(iVar3 + 8) + param_2 * 4);
              if ((*pbVar6 & 8) != 0) {
                iVar3 = -0x7ff8ffa9;
                goto LAB_00b839da;
              }
              if (param_2 != *(int *)(iVar3 + 4) + -1) {
                local_10 = local_30;
              }
              local_20 = pbVar6;
              thunk_FUN_00b85cb4(local_34);
              param_2 = param_2 + 1;
            } while (param_2 < *(int *)(iVar7 + 4 + *(int *)(iVar4 + 0xc)));
            pbVar6 = local_20;
          }
// ===== 00b85ba6 FUN_00b85ba6

void FUN_00b85ba6(void)

{
  FUN_00b75ba6(DAT_01988680);
  return;
}



// ===== 00b86973 FUN_00b86973

int FUN_00b86973(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  *param_2 = 0;
  local_8 = 0;
  *param_3 = 0;
  iVar1 = FUN_00b8692b(param_1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00b868df(param_1,0,0,&local_8), -1 < iVar1)) {
    iVar2 = FUN_00427700(local_8);
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00b868df(param_1,iVar2,local_8,param_3);
      if (-1 < iVar1) {
        *param_2 = iVar2;
        return iVar1;
      }
    }
    if (iVar2 != 0) {
      FUN_00427720(iVar2);
    }
  }
  return iVar1;
}



// ===== 00b8f0f2 FUN_00b8f0f2

undefined4 FUN_00b8f0f2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *_Dst;
  
  if ((param_1 < 0) || (iVar1 = in_ECX[1], iVar1 <= param_1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != iVar1 + -1) {
      _Dst = (void *)(param_1 * 0x1c + *in_ECX);
      memmove(_Dst,(void *)((int)_Dst + 0x1c),(iVar1 - param_1) * 0x1c - 0x1c);
    }
    in_ECX[1] = in_ECX[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b9459a FUN_00b9459a

void FUN_00b9459a(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffb;
  }
  else {
    FUN_00b8ce7a(1);
    FUN_00b9452c(1);
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 4;
  }
  FUN_00b911f3();
  return;
}



// ===== 00b9776a FUN_00b9776a

char FUN_00b9776a(void)

{
  byte *in_ECX;
  
  if ((char)*in_ECX < '\0') {
    return (*in_ECX & 0x7f) + 1;
  }
  return '\x01';
}



// ===== 00b98249 FUN_00b98249

int * FUN_00b98249(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = in_ECX[2];
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar1 = param_1 * 0x10 + 8 + iVar3;
    if ((uint)in_ECX[1] < uVar1) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*in_ECX + iVar3);
      in_ECX[2] = uVar1;
      iVar3 = 0;
      *piVar2 = param_1;
      piVar2[1] = 0x10;
      if (0 < param_1) {
        do {
          FUN_00b9a72d(piVar2[1] * iVar3 + 8 + (int)piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1);
      }
    }
  }
  return piVar2;
}



// ===== 00b98e24 FUN_00b98e24

bool FUN_00b98e24(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = FUN_00b75505(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 2) == 2;
      }
    }
  }
  return bVar2;
}



// ===== 00b9addb FUN_00b9addb

void FUN_00b9addb(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) <= param_1) {
    param_1 = *(int *)(in_ECX + 0x20) + -1;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  *(int *)(in_ECX + 0x68) = param_1;
  return;
}



// ===== 00ba4875 FUN_00ba4875

undefined4 FUN_00ba4875(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba3d66(param_2,param_3);
  }
  return uVar1;
}



// ===== 00ba4bd1 FUN_00ba4bd1

uint FUN_00ba4bd1(uint param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar1 = FUN_009899f6();
    uVar2 = FUN_009899f6();
    uVar3 = FUN_009899f6();
    param_1 = uVar3 & 0xff |
              ((uint)CONCAT11((char)(param_1 >> 0x18),uVar1) << 8 | uVar2 & 0xff) << 8;
  }
  return param_1;
}



// ===== 00ba4d43 FUN_00ba4d43

int FUN_00ba4d43(void)

{
  return (DAT_01988ba0 & 1) << 9;
}



// ===== 00ba5d26 FUN_00ba5d26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ba5d26(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0x18)) {
    return -0x7ff8ffa9;
  }
  if (param_1[2] == 0) {
    if (param_1[3] == 0) {
      return -0x7ff8ffa9;
    }
    DAT_01988b9c = 0;
    piVar2 = (int *)param_1[3];
    (**(code **)*piVar2)(piVar2);
LAB_00ba5dbd:
    DAT_01165eec = 1;
    if (param_1[4] != 0) {
      DAT_01988bac = param_1[4];
      iVar1 = FUN_00ba8c5a();
      if (-1 < iVar1) {
        if (DAT_01988b98 != (int *)0x0) {
          (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
        }
        DAT_01988b98 = piVar2;
        _DAT_01988ba0 = param_1[1];
        return 0;
      }
      DAT_01988bac = 0;
      goto LAB_00ba5d83;
    }
  }
  else {
    iVar1 = FUN_00427700(0x1fc);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00bab3f0();
    }
    if (piVar2 == (int *)0x0) {
      return -0x7ff8fff2;
    }
    (**(code **)*piVar2)(piVar2);
    if (param_1[5] != 0) {
      iVar1 = FUN_00bab44b(param_1[2],param_1[5]);
      if (iVar1 < 0) goto LAB_00ba5d83;
      DAT_01988b9c = 1;
      goto LAB_00ba5dbd;
    }
  }
  iVar1 = -0x7ff8ffa9;
LAB_00ba5d83:
  (**(code **)(*piVar2 + 4))(piVar2);
  return iVar1;
}



// ===== 00ba7795 FUN_00ba7795

void FUN_00ba7795(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 0x3c);
  uVar2 = FUN_00ba4d51(param_3,0);
  uVar2 = FUN_00ba4d43(0x15,uVar2);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(in_ECX + 0x3c),param_1,param_2,1,uVar2);
  return;
}



// ===== 00baefc9 FUN_00baefc9

void * FUN_00baefc9(undefined4 param_1,int param_2,int param_3)

{
  void *_Dst;
  uint _Size;
  
  _Size = param_2 * param_3;
  _Dst = (void *)FUN_00bb07dc(param_1,_Size);
  if (_Dst != (void *)0x0) {
    if (_Size < 0x8001) {
      memset(_Dst,0,_Size);
    }
    else {
      memset(_Dst,0,0x8000);
      memset((void *)((int)_Dst + 0x8000),0,_Size - 0x8000);
    }
  }
  return _Dst;
}



// ===== 00bb2281 FUN_00bb2281

undefined4 FUN_00bb2281(int param_1,int param_2)

{
  short sVar1;
  int in_EAX;
  int *in_ECX;
  
  *in_ECX = in_EAX;
  in_ECX[1] = 1;
  *(int *)(in_EAX + 8) = *(int *)(in_EAX + 8) + 1;
  in_ECX[2] = param_1;
  in_ECX[4] = 0x40400000;
  in_ECX[3] = param_2;
  in_ECX[5] = (int)((float)(int)*(short *)(in_EAX + 0x294) * 0.0122);
  sVar1 = *(short *)(in_EAX + 0x294);
  in_ECX[7] = 0;
  *(undefined2 *)(in_ECX + 0x13) = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x16] = 0;
  in_ECX[6] = (int)((float)(int)sVar1 * 0.0122);
  *(undefined4 *)((int)in_ECX + 0x4e) = 0;
  *(undefined4 *)((int)in_ECX + 0x52) = 0;
  FUN_00bb65a4(1,in_ECX + 0x17);
  return 0;
}



// ===== 00bb30ff FUN_00bb30ff

int FUN_00bb30ff(int param_1,undefined2 param_2,int param_3,int *param_4,int *param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_3;
  if ((param_3 == 0) || (param_1 == 0)) {
    iVar2 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_00bb239e(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar2 = FUN_00bb2b05(iVar2,param_2,&param_1,&param_3,&local_8,&local_c);
    if (iVar2 == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = param_1;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_3;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = local_8;
      }
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = local_c;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00bb31c0 FUN_00bb31c0

int FUN_00bb31c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_3c = param_3;
  local_38 = param_4;
  local_30 = param_1;
  local_2c = *param_2;
  iVar1 = FUN_00bb8b36(&local_3c,param_5,"1.1.4",0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_00bb79ae(&local_3c,4);
    if (iVar1 == 1) {
      *param_2 = local_28;
      iVar1 = FUN_00bb7bdc(&local_3c);
    }
    else {
      FUN_00bb7bdc(&local_3c);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}



// ===== 00bb7c65 FUN_00bb7c65

undefined4 FUN_00bb7c65(undefined4 *param_1,undefined4 *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) ||
     (_Src = (void *)param_2[7], _Src == (void *)0x0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    puVar1 = param_1;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    puVar1 = (undefined4 *)(*(code *)param_1[8])(param_1[10],1,0x16b8);
    if (puVar1 != (undefined4 *)0x0) {
      param_1[7] = puVar1;
      memcpy(puVar1,_Src,0x16b8);
      *puVar1 = param_1;
      uVar3 = (*(code *)param_1[8])(param_1[10],puVar1[9],2);
      puVar1[0xc] = uVar3;
      uVar3 = (*(code *)param_1[8])(param_1[10],puVar1[9],2);
      puVar1[0xe] = uVar3;
      uVar3 = (*(code *)param_1[8])(param_1[10],puVar1[0x11],2);
      puVar1[0xf] = uVar3;
      iVar2 = (*(code *)param_1[8])(param_1[10],puVar1[0x5a5],4);
      puVar1[2] = iVar2;
      if ((((void *)puVar1[0xc] != (void *)0x0) && (puVar1[0xe] != 0)) &&
         ((puVar1[0xf] != 0 && (iVar2 != 0)))) {
        memcpy((void *)puVar1[0xc],*(void **)((int)_Src + 0x30),puVar1[9] * 2);
        memcpy((void *)puVar1[0xe],*(void **)((int)_Src + 0x38),puVar1[9] * 2);
        memcpy((void *)puVar1[0xf],*(void **)((int)_Src + 0x3c),puVar1[0x11] * 2);
        memcpy((void *)puVar1[2],*(void **)((int)_Src + 8),puVar1[3]);
        puVar1[4] = (*(int *)((int)_Src + 0x10) - *(int *)((int)_Src + 8)) + puVar1[2];
        puVar1[0x5a4] = puVar1[0x5a5] * 3 + puVar1[2];
        puVar1[0x2c4] = puVar1 + 0x23;
        puVar1[0x2c7] = puVar1 + 0x260;
        puVar1[0x2ca] = puVar1 + 0x29d;
        puVar1[0x5a7] = iVar2 + (puVar1[0x5a5] & 0xfffffffe);
        return 0;
      }
      FUN_00bb7bdc(param_1);
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}



// ===== 00bba7c8 FUN_00bba7c8

void FUN_00bba7c8(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16b4) < 9) {
    if (*(int *)(in_EAX + 0x16b4) < 1) goto LAB_00bba80e;
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
  }
  else {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
  }
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
LAB_00bba80e:
  *(undefined2 *)(in_EAX + 0x16b0) = 0;
  *(undefined4 *)(in_EAX + 0x16b4) = 0;
  return;
}



// ===== 00bbba80 FUN_00bbba80

void FUN_00bbba80(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar2 = fVar5 + *param_1 * fVar1;
  fVar8 = fVar6 + param_1[1] * fVar1;
  fVar3 = fVar7 + param_1[2] * fVar1;
  fVar1 = *param_2;
  fVar9 = fVar1 * fVar5 + param_2[1] * fVar6 + param_2[2] * fVar7 + param_2[3];
  fVar10 = param_2[1] * fVar8 + fVar1 * fVar2 + param_2[2] * fVar3 + param_2[3];
  if (param_3 == '\0') {
    if (0.0 < fVar9) {
      fVar9 = -0.0 - fVar9;
      fVar5 = fVar1 * fVar9 + fVar5;
      fVar6 = param_2[1] * fVar9 + fVar6;
      fVar7 = param_2[2] * fVar9 + fVar7;
    }
    bVar4 = fVar10 < 0.0;
  }
  else {
    if (fVar9 < 0.0) {
      fVar9 = -0.0 - fVar9;
      fVar5 = fVar1 * fVar9 + fVar5;
      fVar6 = param_2[1] * fVar9 + fVar6;
      fVar7 = param_2[2] * fVar9 + fVar7;
    }
    bVar4 = 0.0 < fVar10;
  }
  if (!(bVar4 || fVar10 == 0.0)) {
    fVar10 = -0.0 - fVar10;
    fVar2 = fVar1 * fVar10 + fVar2;
    fVar8 = param_2[1] * fVar10 + fVar8;
    fVar3 = param_2[2] * fVar10 + fVar3;
  }
  fVar2 = fVar2 - fVar5;
  fVar8 = fVar8 - fVar6;
  fVar3 = fVar3 - fVar7;
  fVar1 = SQRT(fVar2 * fVar2 + fVar8 * fVar8 + fVar3 * fVar3);
  fVar9 = 1.0 / fVar1;
  in_ECX[3] = fVar1;
  *in_ECX = fVar2 * fVar9;
  in_ECX[1] = fVar8 * fVar9;
  in_ECX[2] = fVar3 * fVar9;
  in_ECX[4] = fVar5;
  in_ECX[5] = fVar6;
  in_ECX[6] = fVar7;
  return;
}



// ===== 00bc2640 FUN_00bc2640

undefined4 FUN_00bc2640(undefined4 param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[2] = param_2;
  fVar1 = (param_3 - param_2) / param_4;
  in_ECX[1] = fVar1;
  if (ABS((fVar1 * param_4 + param_2) - param_3) <= 0.0001) {
    return 1;
  }
  return 0;
}



// ===== 00bcc1d0 FUN_00bcc1d0

void FUN_00bcc1d0(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined1 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  int unaff_EBP;
  int iVar6;
  uint unaff_ESI;
  uint uVar7;
  char *pcVar8;
  uint unaff_EDI;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_48;
  undefined1 auStack_32 [2];
  undefined1 local_30 [4];
  undefined1 local_2c [32];
  undefined4 *puStack_c;
  char *pcStack_8;
  int iStack_4;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4));
  iStack_4 = iStack_4 - (int)pcStack_8;
  iStack_48 = 0;
  do {
    puVar1 = puStack_c;
    cVar2 = FUN_00466df0();
    if (cVar2 == '\0') {
      cVar2 = *pcStack_8;
      iVar6 = 0;
      if (cVar2 != 'b') {
        if (cVar2 == 'g') {
          iVar6 = 1;
        }
        else if (cVar2 == 'r') {
          iVar6 = 2;
        }
        else if (cVar2 == 'a') {
          iVar6 = 3;
        }
      }
      piVar3 = (int *)std::bad_alloc::ctor_dtor(*puVar1,local_30);
      iVar11 = 0x10;
      (**(code **)(*piVar3 + 0x4c))(piVar3,0,auStack_32 + -6,0);
      uVar9 = 0;
      if (unaff_ESI != 0) {
        do {
          puVar5 = (undefined1 *)(iStack_48 + iVar6);
          puVar4 = local_2c + iVar11;
          uVar7 = 0;
          if (unaff_EDI != 0) {
            do {
              *puVar4 = *puVar5;
              uVar7 = uVar7 + 1;
              puVar4 = puVar4 + 4;
              puVar5 = puVar5 + 4;
            } while (uVar7 < unaff_EDI);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < unaff_ESI);
      }
      (**(code **)(*piVar3 + 0x50))(piVar3,0);
      (**(code **)(*DAT_0127967c + 0xd8))(piVar3);
    }
    else {
      iVar6 = FUN_00bcc9b0();
      if (0 < iVar6) {
        iVar6 = 0;
        do {
          pcVar8 = (char *)(iVar6 * unaff_ESI + unaff_EBP + iStack_48);
          iVar10 = 0;
          iVar11 = FUN_00bcc980();
          if (0 < iVar11) {
            do {
// ===== 00bcd120 FUN_00bcd120

void FUN_00bcd120(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  undefined1 local_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar1 + 0x44))(piVar1,param_1,local_1c);
  *puStack_4 = piVar1;
  puStack_4[6] = uStack_18;
  puStack_4[7] = uStack_14;
  return;
}



// ===== 00bce480 FUN_00bce480

void FUN_00bce480(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bd9550 FUN_00bd9550

void FUN_00bd9550(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  void *_Dst;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70(param_2 * param_3,0x15);
  memcpy(_Dst,(void *)*param_1,(uint)*(ushort *)(param_1 + 1) * param_3);
  uVar1 = *(ushort *)((int)param_1 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*param_1,(uVar1 & 0x3fff) * param_3,0x15);
  }
  *param_1 = _Dst;
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) & 0x4000 | (ushort)param_2;
  return;
}



// ===== 00be3070 FUN_00be3070

void FUN_00be3070(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int local_90;
  
  iVar5 = *(int *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x34);
  pfVar15 = (float *)&DAT_01164204;
  local_90 = 3;
  pfVar14 = (float *)*param_4 + 5;
  pfVar16 = (float *)*param_4;
  while( true ) {
    fVar3 = *(float *)(param_1 + 0x20);
    fVar4 = *(float *)(param_1 + 0x1c);
    *pfVar16 = pfVar15[-1];
    pfVar14[-4] = *pfVar15;
    pfVar14[-3] = pfVar15[1];
    pfVar14[-2] = pfVar15[2];
    fVar7 = *(float *)(param_2 + 0x30) - *(float *)(iVar5 + 0x40);
    fVar8 = *(float *)(param_2 + 0x34) - *(float *)(iVar5 + 0x44);
    fVar9 = *(float *)(param_2 + 0x38) - *(float *)(iVar5 + 0x48);
    fVar10 = *(float *)(param_3 + 0x30) - *(float *)(iVar6 + 0x40);
    fVar11 = *(float *)(param_3 + 0x34) - *(float *)(iVar6 + 0x44);
    fVar12 = *(float *)(param_3 + 0x38) - *(float *)(iVar6 + 0x48);
    fVar13 = fVar8 * pfVar15[1] - fVar9 * *pfVar15;
    fVar9 = fVar9 * pfVar15[-1] - fVar7 * pfVar15[1];
    fVar7 = fVar7 * *pfVar15 - pfVar15[-1] * fVar8;
    if (*(char *)(iVar5 + 1) == '\0') {
      pfVar14[-1] = fVar9 * *(float *)(iVar5 + 0x60) + fVar13 * *(float *)(iVar5 + 0x50) +
                    fVar7 * *(float *)(iVar5 + 0x70);
      *pfVar14 = *(float *)(iVar5 + 0x74) * fVar7 +
                 *(float *)(iVar5 + 100) * fVar9 + *(float *)(iVar5 + 0x54) * fVar13;
      fVar7 = *(float *)(iVar5 + 0x58) * fVar13 + *(float *)(iVar5 + 0x68) * fVar9 +
              *(float *)(iVar5 + 0x78) * fVar7;
    }
    else {
      pfVar14[-1] = fVar13;
      *pfVar14 = fVar9;
    }
    pfVar14[1] = fVar7;
    pfVar14[2] = 0.0;
    fVar7 = fVar12 * *pfVar15 - fVar11 * pfVar15[1];
    fVar9 = fVar10 * pfVar15[1] - pfVar15[-1] * fVar12;
    fVar8 = pfVar15[-1] * fVar11 - fVar10 * *pfVar15;
    if (*(char *)(iVar6 + 1) == '\0') {
      pfVar14[3] = fVar9 * *(float *)(iVar6 + 0x60) + fVar7 * *(float *)(iVar6 + 0x50) +
                   fVar8 * *(float *)(iVar6 + 0x70);
      pfVar14[4] = *(float *)(iVar6 + 0x74) * fVar8 +
                   *(float *)(iVar6 + 0x54) * fVar7 + *(float *)(iVar6 + 100) * fVar9;
      fVar8 = fVar8 * *(float *)(iVar6 + 0x78) +
              *(float *)(iVar6 + 0x68) * fVar9 + *(float *)(iVar6 + 0x58) * fVar7;
    }
    else {
      pfVar14[3] = fVar7;
      pfVar14[4] = fVar9;
    }
    pfVar14[5] = fVar8;
    pfVar14[6] = 0.0;
    fVar7 = pfVar14[4] * pfVar14[4] * *(float *)(iVar6 + 0x34) +
            *(float *)(iVar5 + 0x34) * *pfVar14 * *pfVar14 +
            *(float *)(iVar6 + 0x30) * pfVar14[3] * pfVar14[3] +
            pfVar14[-1] * pfVar14[-1] * *(float *)(iVar5 + 0x30) +
            *(float *)(iVar6 + 0x38) * pfVar14[5] * pfVar14[5] +
// ===== 00c09dc0 FUN_00c09dc0

void FUN_00c09dc0(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar16;
  
  fVar13 = param_2[3] -
           (*(float *)(param_4 + 0x20) * param_2[8] + *(float *)(param_3 + 0x20) * param_2[4] +
            *param_2 * (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) +
            (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) * param_2[1] +
            *(float *)(param_4 + 0x24) * param_2[9] + *(float *)(param_3 + 0x24) * param_2[5] +
           param_2[2] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)) +
           *(float *)(param_4 + 0x28) * param_2[10] + *(float *)(param_3 + 0x28) * param_2[6]);
  fVar1 = param_2[0xf] -
          (*(float *)(param_4 + 0x24) * param_2[0x15] + *(float *)(param_3 + 0x24) * param_2[0x11] +
           param_2[0xd] * (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) +
           *(float *)(param_4 + 0x20) * param_2[0x14] + *(float *)(param_3 + 0x20) * param_2[0x10] +
           (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) * param_2[0xc] +
          *(float *)(param_4 + 0x28) * param_2[0x16] + *(float *)(param_3 + 0x28) * param_2[0x12] +
          param_2[0xe] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  fVar12 = fVar1 * param_2[0x18] + fVar13 * param_2[0xb];
  fVar13 = fVar13 * param_2[0x18] + param_2[0x17] * fVar1;
  if (fVar12 * fVar12 + fVar13 * fVar13 <= param_2[0x19] * param_2[0x19]) {
    param_5[2] = 1.0;
  }
  else {
    fVar16 = (float10)_CIsqrt();
    fVar1 = (float)fVar16;
    fVar12 = fVar1 * fVar12;
    fVar13 = fVar1 * fVar13;
    param_5[2] = fVar1;
  }
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar14 = *(float *)(param_3 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar15 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) + fVar14 * *param_2;
  *(float *)(param_3 + 0x14) = fVar14 * fVar7 + *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar14 * fVar8;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar15 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar15 * fVar10;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar15 * fVar11;
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  *(float *)(param_3 + 0x20) = param_2[4] * fVar1 * fVar12 + *(float *)(param_3 + 0x20);
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * fVar12;
  *(float *)(param_3 + 0x28) = fVar8 * fVar3 * fVar12 + *(float *)(param_3 + 0x28);
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar9 * fVar4 * fVar12;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar10 * fVar5 * fVar12;
  *(float *)(param_4 + 0x28) = fVar11 * fVar6 * fVar12 + *(float *)(param_4 + 0x28);
  *param_5 = *param_5 + fVar12;
  fVar1 = *(float *)(param_3 + 0x30);
  fVar12 = *(float *)(param_3 + 0x34);

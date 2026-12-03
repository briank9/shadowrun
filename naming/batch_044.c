// ===== 004025c0 FUN_004025c0

void FUN_004025c0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 00403300 FUN_00403300

void FUN_00403300(void)

{
  AK::SoundEngine::RenderAudio_dup();
  return;
}



// ===== 00407cd0 FUN_00407cd0

void FUN_00407cd0(void)

{
  return;
}



// ===== 00408070 FUN_00408070

undefined4 FUN_00408070(void)

{
  return 1;
}



// ===== 00415000 FUN_00415000

void FUN_00415000(void)

{
  FUN_00411710();
  return;
}



// ===== 00417b70 FUN_00417b70

uint FUN_00417b70(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c42800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d47000413cc0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00421f30 FUN_00421f30

void FUN_00421f30(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  bool bVar3;
  undefined4 uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2af98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((((DAT_011b63de != '\0') && (*(int *)(DAT_011b63d8 + 0x68) != 0)) &&
      ((iVar1 = *(int *)(DAT_011b63d8 + 100), DAT_011e4a44 != iVar1 || (iVar1 == 0)))) &&
     (((DAT_011e82a0 != *(int *)(DAT_011b63d8 + 0x68) && (DAT_011e52e8 != iVar1)) || (iVar1 == 0))))
  {
    FUN_00421910(4,4,1,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  }
  cVar2 = FUN_00414350();
  if (cVar2 != '\0') {
    if (*(int *)(in_ECX + 0x68) == DAT_011e7c20) {
      ExceptionList = local_c;
      return;
    }
    FUN_00420cb0(4,4,1);
    ExceptionList = local_c;
    return;
  }
  if ((DAT_0109ac50 == DAT_0109ac4c) && (DAT_011b63ee == DAT_011b63ed)) {
    ExceptionList = local_c;
    return;
  }
  if (DAT_011b63ea != '\0') {
    FUN_00421e70();
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
  bVar3 = DAT_01101628 != '\0';
  if (DAT_0109ac50 == 2) {
    AK::SoundEngine::RenderAudio_dup();
    cVar2 = FUN_0040f8e0();
    FUN_00631560();
    FUN_00414640();
    if ((DAT_011b63ed == '\0') && (cVar2 == '\0')) {
      if (DAT_011b63dd == '\0') {
        DAT_011e4610 = 1;
        FUN_00421670();
        DAT_0109ac4c = DAT_0109ac50;
        DAT_011b63ed = DAT_011b63ee;
        ExceptionList = local_c;
        return;
      }
      FUN_00421c50(4,4,1);
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    FUN_004207d0(4,4,1);
    FUN_0042c620();
    if (DAT_011b63e9 == '\0') {
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    FUN_00414590();
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
// ===== 00423df0 FUN_00423df0

void FUN_00423df0(byte param_1)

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



// ===== 00429870 FUN_00429870

void FUN_00429870(void)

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



// ===== 0042a920 FUN_0042a920

int FUN_0042a920(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e37a0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3598,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e37a0 != 0)) {
      *(undefined1 *)(DAT_011e37a0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e37a0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e37a0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e37a0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e37a0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e37a0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00429920(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e37a0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e37a0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e37a0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0042fb80 FUN_0042fb80

void FUN_0042fb80(void)

{
  FUN_0042fb40();
  w_memset();
  return;
}



// ===== 00431750 FUN_00431750

void FUN_00431750(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85d54(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  thunk_FUN_00b85cb4(local_14);
  return;
}



// ===== 00435c90 FUN_00435c90

int FUN_00435c90(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6770 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5f40,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6770 != 0)) {
      *(undefined1 *)(DAT_011e6770 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6770 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6770) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6770)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6770 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6770 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6770 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6770 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6770 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}


// ===== 00444630 FUN_00444630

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



// ===== 0044f740 FUN_0044f740

void FUN_0044f740(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044f700();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00450cf0 FUN_00450cf0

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



// ===== 004537f0 FUN_004537f0

void FUN_004537f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00453430(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0045f830 FUN_0045f830

void FUN_0045f830(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045f660();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 00463380 FUN_00463380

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



// ===== 00466360 FUN_00466360

void FUN_00466360(void)

{
  DAT_011e86d4 = FUN_0048ab80(&DAT_011e86dc,0);
  DAT_011e86d0 = TlsAlloc();
  return;
}



// ===== 00468fd0 FUN_00468fd0

void FUN_00468fd0(void)

{
  uchar *_Str;
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str = (uchar *)*in_ECX;
  sVar1 = _mbstrnlen((char *)_Str,0x7fffffff);
  _mbslwr_s(_Str,sVar1 + 1);
  return;
}



// ===== 0046c970 FUN_0046c970

void FUN_0046c970(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0046d980 FUN_0046d980

void FUN_0046d980(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 00472e20 FUN_00472e20

undefined4 FUN_00472e20(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dd39;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00467360();
  local_4 = 0;
  FUN_004123b0(param_1,&DAT_00f1b6f0,*(undefined8 *)(DAT_0126deec + 0x30),uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 00476230 FUN_00476230

void FUN_00476230(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// ===== 004763a0 FUN_004763a0

void FUN_004763a0(void)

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



// ===== 0047aae0 FUN_0047aae0

undefined4 FUN_0047aae0(int *param_1)

{
  undefined4 uVar1;
  
  TlsSetValue(DAT_01268dec,param_1);
  FUN_0047aa00(param_1[1]);
  uVar1 = (**(code **)(*param_1 + 4))();
  TlsSetValue(DAT_01268dec,(LPVOID)0x0);
  return uVar1;
}



// ===== 00480100 FUN_00480100

void FUN_00480100(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ec06;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_0047fff0(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (DAT_01268e54 != (undefined4 *)0x0) {
    memset((void *)*DAT_01268e54,0,0x80000);
    DAT_01268e54[0x14] = 0;
  }
  DAT_01268e54 = (undefined4 *)0x0;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 00480730 FUN_00480730

void FUN_00480730(void)

{
  return;
}



// ===== 00485070 FUN_00485070

void FUN_00485070(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0048a3f0 FUN_0048a3f0

undefined4 * FUN_0048a3f0(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 *puVar4;
  uint uVar5;
  short *psVar6;
  
  in_ECX[2] = *param_1;
  uVar1 = *(ushort *)(param_1 + 1);
  *(ushort *)(in_ECX + 4) = uVar1;
  uVar5 = (uint)*(ushort *)((int)param_1 + 6);
  uVar2 = (0xffa3 - uVar5) / (uVar1 + 4);
  in_ECX[1] = 0x4c4f4f50;
  *(short *)((int)in_ECX + 0x12) = (short)uVar2;
  iVar3 = *(ushort *)((int)in_ECX + 0x12) - 1;
  in_ECX[3] = (uVar5 + 0x5c + (uVar2 & 0xffff) * 4 + (int)in_ECX & -uVar5) - 1;
  puVar4 = (undefined1 *)in_ECX[3];
  in_ECX[6] = 0;
  *in_ECX = 0;
  in_ECX[5] = 0;
  if (-1 < iVar3) {
    psVar6 = (short *)(in_ECX + *(ushort *)((int)in_ECX + 0x12) + 0x16);
    do {
      *psVar6 = (short)iVar3 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + *(ushort *)(in_ECX + 4);
      psVar6 = psVar6 + -2;
    } while (-1 < iVar3);
  }
  return in_ECX;
}



// ===== 0048ac00 FUN_0048ac00

undefined1 * FUN_0048ac00(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar3 = FUN_0048a8f0();
  iVar4 = param_1 + 5;
  uVar8 = iVar3 - 1;
  if (iVar4 < 0x401) {
    iVar9 = 0;
    do {
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f1074)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f1076)[iVar9 * 4]) == 0)) {
LAB_0048accf:
        if (iVar9 < 0x10) {
          lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x60 + iVar9 * 0x1c);
          EnterCriticalSection(lpCriticalSection);
          puVar6 = *(undefined4 **)(in_ECX + 4 + iVar9 * 4);
          goto joined_r0x0048acf2;
        }
        break;
      }
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f107c)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f107e)[iVar9 * 4]) == 0)) {
        iVar9 = iVar9 + 1;
        goto LAB_0048accf;
      }
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f1084)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f1086)[iVar9 * 4]) == 0)) {
        iVar9 = iVar9 + 2;
        goto LAB_0048accf;
      }
      if ((iVar4 <= (int)(uint)(ushort)(&DAT_010f108c)[iVar9 * 4]) &&
         ((uVar8 & (ushort)(&DAT_010f108e)[iVar9 * 4]) == 0)) {
        iVar9 = iVar9 + 3;
        goto LAB_0048accf;
      }
      iVar9 = iVar9 + 4;
    } while (iVar9 < 0x10);
  }
  goto LAB_0048ac9f;
joined_r0x0048acf2:
  if (puVar6 == (undefined4 *)0x0) goto LAB_0048ad08;
  if ((int)(short)puVar6[5] < (int)(uint)*(ushort *)((int)puVar6 + 0x12)) {
    puVar7 = (undefined1 *)FUN_0048a4c0(param_1);
    if ((*(undefined4 **)(in_ECX + 4 + iVar9 * 4) == puVar6) ||
       (cVar2 = FUN_0048aae0(iVar9,puVar6), cVar2 == '\0')) goto LAB_0048ad68;
    goto LAB_0048ad5f;
  }
  puVar6 = (undefined4 *)*puVar6;
  goto joined_r0x0048acf2;
LAB_0048ad08:
  puVar6 = (undefined4 *)FUN_0048a970(iVar9 * 8 + 0x10f1070);
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = (undefined1 *)FUN_0048a4c0(param_1);
LAB_0048ad5f:
    w_InterlockedCompareExchange(iVar9,puVar6);
LAB_0048ad68:
    LeaveCriticalSection(lpCriticalSection);
    *puVar7 = 1;
    *(undefined4 *)(puVar7 + 1 + param_1) = 0x50414548;
    return puVar7 + 1;
  }
  LeaveCriticalSection(lpCriticalSection);
LAB_0048ac9f:
  piVar5 = malloc(iVar3 + 0x16 + param_1);
// ===== 00494ca0 FUN_00494ca0

undefined4 FUN_00494ca0(int *param_1)

{
  uint uVar1;
  LONG LVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  code *pcVar5;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e300f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  local_14 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
    if (local_14 != 0) {
      piVar3 = (int *)FUN_00469760(&local_10,&local_14);
      pcVar5 = InterlockedDecrement_exref;
      if (*param_1 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*param_1 + -4,DAT_011e86d8);
        }
      }
      iVar4 = *piVar3;
      *param_1 = iVar4;
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(iVar4 + -4));
      }
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_10 + -4,DAT_011e86d8);
        }
      }
      goto LAB_00494d93;
    }
  }
  pcVar5 = InterlockedDecrement_exref;
  if (*param_1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
  }
  *param_1 = 0;
LAB_00494d93:
  if (local_14 != 0) {
    iVar4 = (*pcVar5)(local_14 + -4,uVar1);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 0049b150 FUN_0049b150

void FUN_0049b150(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 0049ce70 FUN_0049ce70

void FUN_0049ce70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31088;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0049c4d0(&local_14,param_1,param_2,param_3,param_4,param_5,DAT_01106d90 ^ (uint)&local_14);
  local_4 = 0;
  if (local_14 != 0) {
    local_10 = *(undefined4 *)(local_14 + 4);
    FUN_00476050(&local_10);
  }
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return;
}



// ===== 0049e750 FUN_0049e750

void FUN_0049e750(void)

{
  uint3 uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar2 = FUN_00487f60();
  *in_ECX = -iVar2;
  iVar2 = FUN_00487f60();
  in_ECX[1] = iVar2;
  iVar2 = FUN_00487f60();
  iVar3 = iVar2 % 10 + 1;
  iVar3 = iVar3 * iVar3;
  iVar2 = *in_ECX * iVar3;
  iVar3 = in_ECX[1] * iVar3;
  *in_ECX = iVar2;
  in_ECX[1] = iVar3;
  if (iVar3 <= iVar2) {
    *in_ECX = iVar2 + -10;
  }
  uVar1 = FUN_00487f60();
  in_ECX[2] = (int)((float)(in_ECX[1] - *in_ECX) * (float)uVar1 * DAT_0126e4b8 + (float)*in_ECX);
  return;
}



// ===== 004a4870 FUN_004a4870

undefined4 FUN_004a4870(undefined4 param_1)

{
  return param_1;
}



// ===== 004ac8f0 FUN_004ac8f0

void FUN_004ac8f0(char param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  cVar2 = FUN_00488ca0(DAT_01277a18);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 2;
    return;
  }
  cVar2 = FUN_004abaf0();
  fVar3 = (float10)(**(code **)(**(int **)(iVar1 + 8) + 0x38))();
  if ((*(float *)(in_ECX + 100) <= (float)fVar3) && (cVar2 == '\0')) {
    *(undefined4 *)(in_ECX + 0x60) = 3;
    FUN_004ab820(0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 1;
  *(float *)(in_ECX + 0x84) = *(float *)(in_ECX + 100);
  return;
}



// ===== 004b3e20 FUN_004b3e20

void FUN_004b3e20(void)

{
  if (DAT_01277a60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a60)(1);
  }
  DAT_01277a60 = (undefined4 *)0x0;
  return;
}



// ===== 004b67a0 FUN_004b67a0

void FUN_004b67a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// ===== 004b8530 FUN_004b8530

void FUN_004b8530(void)

{
  return;
}



// ===== 004bf430 FUN_004bf430

void FUN_004bf430(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  
  in_ECX[0x12] = param_1[7];
  in_ECX[0xf] = param_1[4];
  in_ECX[0x10] = param_1[5];
  iVar3 = param_1[6];
  in_ECX[10] = 0xffffffff;
  in_ECX[0x11] = iVar3;
  in_ECX[0x13] = 0xffffffff;
  in_ECX[0xc] = 0xbf800000;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  if (in_ECX[5] != 0) {
    in_ECX[4] = 1;
  }
  if (in_ECX[9] != 0) {
    in_ECX[8] = 1;
  }
  in_ECX[6] = 0;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_28 = 0;
  if (0 < *param_3) {
    iVar6 = 0;
    do {
      piVar2 = (int *)(param_3[2] + iVar6);
      uVar4 = *(uint *)(param_3[2] + iVar6) & 0xffff;
      param_2 = (&DAT_011e8cf0)[uVar4 * 2];
      if ((&DAT_011e8cf4)[uVar4 * 2] != *piVar2) {
        param_2 = 0;
      }
      iVar5 = (&DAT_011e8cf0)[(piVar2[3] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[3] & 0xffffU) * 2] != piVar2[3]) {
        iVar5 = 0;
      }
      if ((((*param_1 == *(int *)(param_2 + 0x10)) && (param_1[1] == *(int *)(param_2 + 0x14))) &&
          (*(int *)(iVar3 + 0x10) == *(int *)(iVar5 + 0x10))) &&
         (*(int *)(iVar3 + 0x14) == *(int *)(iVar5 + 0x14))) {
        *in_ECX = param_1;
        in_ECX[1] = piVar2;
        return;
      }
      local_28 = local_28 + 1;
      iVar6 = iVar6 + 0x18;
    } while (local_28 < *param_3);
  }
  iVar3 = FUN_004811c0(L"Didn\'t find appropriate rig");
  if (iVar3 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// ===== 004c0130 FUN_004c0130

void FUN_004c0130(float *param_1)

{
  short *in_ECX;
  
  *param_1 = (float)(int)*in_ECX / 32767.0;
  param_1[1] = (float)(int)in_ECX[1] / 32767.0;
  param_1[2] = (float)(int)in_ECX[2] / 32767.0;
  param_1[3] = (float)(int)in_ECX[3] / 32767.0;
  return;
}



// ===== 004ca030 FUN_004ca030

undefined4 FUN_004ca030(int *param_1)

{
  int *in_ECX;
  
  if ((((*in_ECX == *param_1) &&
       ((*in_ECX == 0 ||
        (((in_ECX[1] == param_1[1] && (in_ECX[2] == param_1[2])) && (in_ECX[3] == param_1[3]))))))
      && ((in_ECX[4] == param_1[4] &&
          ((in_ECX[4] == 0 ||
           (((in_ECX[5] == param_1[5] && (in_ECX[6] == param_1[6])) && (in_ECX[7] == param_1[7])))))
          ))) &&
     ((in_ECX[8] == param_1[8] &&
      (((in_ECX[8] == 0 ||
        (((in_ECX[9] == param_1[9] && (in_ECX[10] == param_1[10])) && (in_ECX[0xb] == param_1[0xb]))
        )) && ((in_ECX[0xc] == param_1[0xc] &&
               ((in_ECX[0xc] == 0 ||
                (((in_ECX[0xd] == param_1[0xd] && (in_ECX[0xe] == param_1[0xe])) &&
                 (in_ECX[0xf] == param_1[0xf])))))))))))) {
    return 0;
  }
  return 1;
}



// ===== 004d5860 FUN_004d5860

void FUN_004d5860(void)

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



// ===== 004da590 FUN_004da590

void FUN_004da590(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// ===== 004daa60 FUN_004daa60

void FUN_004daa60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// ===== 004dd420 FUN_004dd420

void FUN_004dd420(void)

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



// ===== 004ef8a0 FUN_004ef8a0

void FUN_004ef8a0(void)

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



// ===== 00504b30 FUN_00504b30

undefined4 FUN_00504b30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00512280 FUN_00512280

void FUN_00512280(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28c) = param_1;
  *(undefined4 *)(in_ECX + 0x290) = param_2;
  return;
}



// ===== 005182a0 FUN_005182a0

void FUN_005182a0(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  *param_1 = *param_1 + '\x01';
  iVar2 = (**(code **)(*in_ECX + 0x8c))();
  cVar1 = (**(code **)(*in_ECX + 0x90))();
  *param_2 = *param_2 + cVar1;
  if (-1 < in_ECX[0x62]) {
    *param_3 = *param_3 + '\x01';
  }
  uVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_005182a0(param_1,param_2,param_3);
      uVar3 = uVar3 + 1;
    } while ((int)(uVar3 & 0xffff) < iVar2);
  }
  return;
}



// ===== 0052d400 FUN_0052d400

undefined4 FUN_0052d400(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x1c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Adept::FDataAggregate::ctor_dtor(DAT_01279640);
  return uVar2;
}



// ===== 0052de50 FUN_0052de50

undefined4 FUN_0052de50(LPVOID param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  DWORD DVar3;
  BOOL BVar4;
  uint uVar5;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  puVar2 = param_4;
  *param_4 = 0;
  if (*(char *)(in_ECX + 0xd) == '\0') {
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x18) + (uint)*(byte *)(in_ECX + 0xc) * 4);
    if (param_2 < uVar1) {
      uVar5 = param_3;
      if (uVar1 < param_2 + param_3) {
        uVar5 = uVar1 - param_2;
      }
      (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))(param_2);
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))(unaff_retaddr,uVar5);
      *puVar2 = uVar5;
    }
    return 1;
  }
  DVar3 = SetFilePointer(*(HANDLE *)(in_ECX + 0x24),*(int *)(in_ECX + 0x2c) + param_2,(PLONG)0x0,0);
  if (DVar3 != 0xffffffff) {
    BVar4 = ReadFile(*(HANDLE *)(in_ECX + 0x24),param_1,param_3,&param_2,(LPOVERLAPPED)0x0);
    if (BVar4 != 0) {
      *puVar2 = param_2;
      return 1;
    }
  }
  return 0;
}



// ===== 00530840 FUN_00530840

void FUN_00530840(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 005327b0 FUN_005327b0

void FUN_005327b0(void)

{
  FUN_00532330();
  return;
}



// ===== 00535090 FUN_00535090

void FUN_00535090(void)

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



// ===== 00537ec0 FUN_00537ec0

void FUN_00537ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  iVar1 = *param_4;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar1 = param_4[1];
  in_ECX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 5) = param_5;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  return;
}



// ===== 005382d0 FUN_005382d0

void FUN_005382d0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar7 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar6 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar6;
      pbVar5 = (byte *)puVar4[3];
      pbVar2 = (byte *)*param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00538320:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00538325;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00538320;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00538325:
      bVar7 = iVar3 < 0;
      if (bVar7) {
        puVar6 = (undefined4 *)*puVar4;
      }
      else {
        puVar6 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar6 + 0x15) == '\0');
  }
  if (bVar7) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      bVar7 = true;
      goto LAB_00538358;
    }
    FUN_00537520();
  }
  pbVar5 = (byte *)*param_2;
  pbVar2 = (byte *)puVar4[3];
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_005383b1:
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_005383b6;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_005383b1;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_005383b6:
  if (-1 < iVar3) {
    *param_1 = puVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_00538358:
// ===== 00538ee0 FUN_00538ee0

void FUN_00538ee0(undefined4 param_1,ushort param_2,ushort param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int iVar3;
  
  iVar2 = (uint)param_3 * (uint)*(byte *)(in_ECX + 0x10);
  iVar3 = iVar2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)param_2 * (uint)*(byte *)(in_ECX + 0x10),iVar2,&param_2,
             0x10);
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x1c))(auStackY_c0 + 0xb8,2);
  (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x10,1);
  (**(code **)(*unaff_EDI + 0x1c))(iVar3,iVar2);
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// ===== 0053b010 FUN_0053b010

void FUN_0053b010(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e380f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x74),DAT_011e86d8);
  }
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x14),4,2,thunk_FUN_00402cf0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xc),4,2,thunk_FUN_00402cf0);
  ExceptionList = local_c;
  return;
}



// ===== 0053c990 FUN_0053c990

void FUN_0053c990(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00556d70 FUN_00556d70

void FUN_00556d70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 005765d0 FUN_005765d0

void FUN_005765d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005784b0 FUN_005784b0

bool FUN_005784b0(int param_1)

{
  return param_1 == 0;
}



// ===== 00579130 FUN_00579130

int FUN_00579130(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x34) + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + iVar2 * 0xc);
      if (param_1 == iVar1) {
        return *(int *)(in_ECX + 0x3c) + iVar2 * 0xc;
      }
      if (param_1 < iVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  return 0;
}



// ===== 0057a100 FUN_0057a100

void FUN_0057a100(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x20,*(int *)((int)pvVar1 + -4),FUN_00579700);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0057de10 FUN_0057de10

void FUN_0057de10(void)

{
  return;
}



// ===== 0057f540 FUN_0057f540

uint FUN_0057f540(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  switch(param_1) {
  case 0:
  case 1:
    return param_2 * 3;
  case 2:
  case 3:
  case 0xe:
    return param_2 * 4;
  case 4:
  case 5:
  case 6:
  case 7:
    return param_2 & 0xffff;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    return (int)((param_2 & 0xffff) + 3) >> 2;
  case 0xf:
    return (int)((param_2 & 0xffff) + 8) >> 3;
  case 0x10:
    return (int)((param_2 & 0xffff) + 0xf) >> 4;
  }
  iVar2 = FUN_004811e0(L"Bad constant type");
  if (iVar2 == 0) {
    return 0;
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}



// ===== 00581da0 FUN_00581da0

void FUN_00581da0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  FUN_005308f0(param_1);
  if (local_8 != 0) {
    uVar2 = 0;
    do {
      uVar1 = FUN_00530840(uVar2);
      std::bad_alloc::ctor_dtor(param_1,uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_8);
  }
  uVar2 = 0;
  if (local_c != 0) {
    do {
      uVar1 = FUN_00530890(uVar2);
      FUN_00581820(param_1,uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_c);
  }
  return;
}



// ===== 00584900 FUN_00584900

void FUN_00584900(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005844b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 00585030 FUN_00585030

uint FUN_00585030(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xa048) != '\0') {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  uVar2 = *(uint *)(in_ECX + 0xa040);
  uVar3 = uVar2 + 1 & 0x3fffffff;
  *(uint *)(in_ECX + 0xa040) = uVar3;
  if (uVar3 == *(uint *)(in_ECX + 0xa044)) {
    *(uint *)(in_ECX + 0xa044) = *(int *)(in_ECX + 0xa044) + 1U & 0x3fffffff;
  }
  puVar1 = (undefined2 *)((uVar2 & 0xff) * 0x80 + 0x40 + in_ECX);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(undefined1 *)(puVar1 + 0x38) = 0;
  *(undefined4 *)(puVar1 + 0x3a) = 1;
  *(uint *)(puVar1 + 0x3c) = uVar2;
  *(undefined4 *)(puVar1 + 8) = *param_3;
  *(undefined4 *)(puVar1 + 10) = param_3[1];
  *(undefined4 *)(puVar1 + 0xc) = param_3[2];
  *(undefined4 *)(puVar1 + 0xe) = param_3[3];
  *(undefined4 *)(puVar1 + 0x10) = *param_4;
  *(undefined4 *)(puVar1 + 0x12) = param_4[1];
  *(undefined4 *)(puVar1 + 0x14) = param_4[2];
  *(undefined4 *)(puVar1 + 0x16) = param_4[3];
  puVar1[0x3e] = param_5;
  *(int *)(in_ECX + 0xa04c) = *(int *)(in_ECX + 0xa04c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return uVar2;
}



// ===== 00588960 FUN_00588960

int FUN_00588960(int *param_1)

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
  puStack_8 = &LAB_00e3a9c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00586120(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_005889c6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005889cb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_005889c6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_005889cb:
    if (-1 < iVar4) goto LAB_00588a26;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_00588640(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_00588a26:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 00589950 FUN_00589950

int FUN_00589950(int param_1,int param_2,undefined4 param_3)

{
  FUN_00589840(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 00594cc0 FUN_00594cc0

void FUN_00594cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_20,param_2);
  if (local_1c != -1) {
    FUN_005dd310(local_20,param_3,param_4);
  }
  return;
}



// ===== 00598270 FUN_00598270

void FUN_00598270(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  float fVar4;
  
  fVar4 = 0.0;
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2];
  fVar2 = SQRT(param_1[1] * param_1[1] + fVar1);
  in_ECX[2] = fVar2;
  in_ECX[1] = 0.0;
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar1 = SQRT(fVar1) - 0.0;
    if (0.0001 < ABS(fVar1)) {
      *in_ECX = 0.0;
      if ((0.0001 < ABS(*param_1 - 0.0)) || (0.0001 < ABS(param_1[2] - 0.0))) {
        fVar3 = (float10)_CIatan2();
        in_ECX[1] = (float)fVar3;
      }
      if ((ABS(param_1[1] - 0.0) <= 0.0001) && (ABS(fVar1) <= 0.0001)) {
        return;
      }
      fVar3 = (float10)_CIatan2();
      *in_ECX = -(float)fVar3;
      return;
    }
    if (0.0 < param_1[1]) {
      *in_ECX = -1.5707964;
      return;
    }
    fVar4 = 1.5707964;
  }
  *in_ECX = fVar4;
  return;
}



// ===== 00599380 FUN_00599380

void FUN_00599380(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3b860;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_1,param_3);
    param_1 = param_1 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 0059ab10 FUN_0059ab10

/* WARNING: Removing unreachable block (ram,0x0059ab21) */
/* WARNING: Removing unreachable block (ram,0x0059ab22) */
/* WARNING: Removing unreachable block (ram,0x0059ab30) */

void FUN_0059ab10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10);
  }
  return;
}



// ===== 0059af50 FUN_0059af50

void FUN_0059af50(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0059ab40(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0059a570(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 0059df10 FUN_0059df10

void FUN_0059df10(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar1 = *param_1;
  if ((iVar1 != 0xfe) && (iVar1 != 0xff)) {
    iVar2 = 0;
    piVar3 = (int *)(in_ECX + 0x34);
    while (*piVar3 != 0xff) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (0x13 < iVar2) {
        return;
      }
    }
    *(int *)(in_ECX + 0x34 + iVar2 * 4) = iVar1;
  }
  return;
}



// ===== 005a2d90 FUN_005a2d90

void FUN_005a2d90(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  int in_ECX;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3c270;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x38U;
  ExceptionList = &local_14;
  local_28 = in_ECX + 0xcc;
  local_24 = 0;
  FUN_00480c70(uVar2);
  piVar3 = (int *)FUN_00480de0();
  do {
    if (piVar3 == (int *)0x0) {
      local_20 = in_ECX + 0x8c;
      local_1c = 0;
      FUN_00480c70(uVar2);
      iVar6 = FUN_00480de0();
      while( true ) {
        if (iVar6 == 0) {
          ExceptionList = local_14;
          return;
        }
        FUN_00480d20();
        uStack_2c = *(int *)(in_ECX + 0x168);
        uStack_c = 1;
        if (uStack_2c != 0) {
          InterlockedIncrement((LONG *)(uStack_2c + -4));
        }
        thunk_FUN_00402130(&DAT_00f29dd8);
        thunk_FUN_00402130(*(undefined4 *)(iVar6 + 0x16c));
        FUN_004b8060(iVar6,&uStack_2c);
        FUN_005a6d40();
        uStack_c = 0xffffffff;
        if ((uStack_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_2c + -4)), LVar5 == 0)
           ) break;
        iVar6 = FUN_00480de0();
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_2c + -4,DAT_011e86d8);
    }
    FUN_00480d20();
    (**(code **)(*piVar3 + 0xd4))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      uStack_2c = *(int *)(in_ECX + 0x168);
      uStack_c = 0;
      if (uStack_2c != 0) {
        InterlockedIncrement((LONG *)(uStack_2c + -4));
      }
      thunk_FUN_00402130(&DAT_00f29dd8);
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xd4))();
      thunk_FUN_00402130(*puVar4);
      FUN_004b8060(piVar3,&uStack_2c);
      uStack_c = 0xffffffff;
      if ((uStack_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_2c + -4)), LVar5 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_2c + -4,DAT_011e86d8);
      }
    }
    piVar3 = (int *)FUN_00480de0();
  } while( true );
// ===== 005a5110 FUN_005a5110

void FUN_005a5110(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x264) + param_2 * 4);
  if (param_1 == 0) {
    *puVar1 = 0;
    return;
  }
  *puVar1 = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005b2470 FUN_005b2470

void FUN_005b2470(void)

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



// ===== 005b7d90 FUN_005b7d90

void FUN_005b7d90(void)

{
  if (DAT_01279d74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d74)(1);
  }
  DAT_01279d74 = (undefined4 *)0x0;
  return;
}



// ===== 005b8cf0 FUN_005b8cf0

void FUN_005b8cf0(void)

{
  FUN_005b88d0();
  return;
}



// ===== 005bfa90 FUN_005bfa90

void FUN_005bfa90(void)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  in_ECX[6] = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *in_ECX = DAT_01279cdc;
  in_ECX[1] = DAT_01279ce0;
  in_ECX[2] = DAT_01279ce4;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  return;
}



// ===== 005c11f0 FUN_005c11f0

undefined4 FUN_005c11f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 005cadf0 FUN_005cadf0

void FUN_005cadf0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005caa00(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005cd670 FUN_005cd670

void FUN_005cd670(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x16c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x16c) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x16c) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x16c) = iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005cd6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// ===== 005ceaa0 FUN_005ceaa0

undefined4 FUN_005ceaa0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005d4f90 FUN_005d4f90

void FUN_005d4f90(void)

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



// ===== 005dabf0 FUN_005dabf0

undefined4 FUN_005dabf0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_20 [32];
  
  FUN_005e6e40();
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
         *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff) == 0xfef) {
    return 1;
  }
  cVar1 = FUN_005da6c0(param_1,local_20,param_2,1);
  if (cVar1 != '\0') {
    iVar2 = FUN_005daa60(local_20);
    if (iVar2 == 0xfef) {
      return 1;
    }
    cVar1 = FUN_005da6c0(local_20,local_20,param_2,1);
    if (cVar1 != '\0') {
      iVar2 = FUN_005daa60(local_20);
      if (iVar2 == 0xfef) {
        return 1;
      }
      cVar1 = FUN_005da6c0(local_20,local_20,param_2,1);
      if ((cVar1 != '\0') && (iVar2 = FUN_005daa60(local_20), iVar2 == 0xfef)) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 005dfb80 FUN_005dfb80

void FUN_005dfb80(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043aec0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005e8a10 FUN_005e8a10

byte FUN_005e8a10(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *in_ECX;
  byte bVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  iVar4 = *param_2;
  *param_2 = iVar4 + 1;
  bVar3 = 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar4 * 4),L"%d %d %d %d",in_ECX + 0x33,&param_2,
            &local_8,&local_4);
  *in_ECX = param_2;
  in_ECX[1] = local_8;
  in_ECX[2] = local_4;
  iVar4 = 0x10;
  do {
    bVar2 = FUN_006086a0(param_1,piVar1);
    bVar3 = bVar3 & bVar2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return bVar3;
}



// ===== 005f16e0 FUN_005f16e0

undefined4 FUN_005f16e0(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  FUN_005e6eb0(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_005d3b30();
    FUN_005e6eb0(*(int *)(iVar2 + 0xa4c) + in_ECX[0x14] * 0x24);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 005f4da0 FUN_005f4da0

void FUN_005f4da0(undefined4 *param_1)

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
  return;
}



// ===== 005f77a0 FUN_005f77a0

void FUN_005f77a0(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) < param_1) {
    *(int *)(in_ECX + 0x18) = param_1;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)(param_2 + 0x16c);
    }
    *(undefined2 *)(in_ECX + 0x1c) = uVar2;
    uVar1 = *(uint *)(in_ECX + 0x10);
    if (-1 < (char)uVar1) {
      if ((int)uVar1 < 0x80) {
        if (param_2 == 0) {
          *(undefined2 *)(in_ECX + 0x14) = 0;
          *(uint *)(in_ECX + 0x10) = uVar1 | 0x80;
          return;
        }
        *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_2 + 0x16c);
      }
      *(uint *)(in_ECX + 0x10) = uVar1 | 0x80;
    }
  }
  return;
}



// ===== 005ff070 FUN_005ff070

bool FUN_005ff070(float *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float local_6c;
  float local_68;
  float local_64;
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
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24 [3];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_6c = *param_1;
  local_68 = param_1[1];
  local_64 = param_1[2];
  *param_4 = 0;
  uVar9 = 0;
  do {
    local_3c = *param_1;
    local_38 = param_1[1];
    local_34 = param_1[2];
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
    FUN_005efe90(local_24);
    FUN_005d9200(local_24);
    local_24[0] = 0x3f490fdb;
    FUN_005d9200(local_24);
    fVar1 = 1.0 / SQRT(local_50 * local_50 + local_54 * local_54 + local_4c * local_4c);
    iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
    fVar2 = 1.0 / SQRT(local_44 * local_44 + local_48 * local_48 + local_40 * local_40);
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar3 = *(float *)(iVar5 * 0x5c + 0x44 + iVar6) * 1.5 + *(float *)(iVar7 * 0x5c + 0x4c + iVar6);
    local_54 = fVar3 * fVar1 * local_54;
    local_50 = local_50 * fVar1 * fVar3;
    local_4c = local_4c * fVar1 * fVar3;
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
// ===== 00602200 FUN_00602200

void FUN_00602200(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0060b930 FUN_0060b930

void FUN_0060b930(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x30) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x34) = DAT_01277b0c;
  FUN_004e8df0(0xfe);
  return;
}



// ===== 00614fc0 FUN_00614fc0

void FUN_00614fc0(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x4c))();
  return;
}



// ===== 00618820 FUN_00618820

void FUN_00618820(void)

{
  FUN_00618530();
  return;
}



// ===== 006217e0 FUN_006217e0

void FUN_006217e0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (param_1 != 0) {
      FUN_00bbb660();
    }
    iVar1 = *(int *)(in_ECX + 0x118);
    if (iVar1 == 1) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
        do {
          FUN_0061e020(*(undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4));
          iVar1 = *(int *)(in_ECX + 0x1c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
      }
    }
    else if (((iVar1 == 4) || (iVar1 == 3)) || (iVar1 == 2)) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
        do {
          FUN_0061df40(*(undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4),iVar2);
          iVar1 = *(int *)(in_ECX + 0x1c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
      }
    }
    uVar3 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
    if (*(int *)(in_ECX + 0x90) != 0) {
      *(uint *)(*(int *)(in_ECX + 0x90) + 0x2c) = uVar3;
      if (*(int *)(*(int *)(in_ECX + 0x90) + 8) != 0) {
        FUN_00aa6b30(*(int *)(in_ECX + 0x90),1);
      }
    }
    if (*(int *)(in_ECX + 0x94) != 0) {
      *(uint *)(*(int *)(in_ECX + 0x94) + 0x2c) = uVar3;
      if (*(int *)(*(int *)(in_ECX + 0x94) + 8) != 0) {
        FUN_00aa6b30(*(int *)(in_ECX + 0x94),1);
      }
    }
    if (param_1 != 0) {
      FUN_00bbb6a0();
    }
  }
  return;
}



// ===== 00628410 FUN_00628410

bool FUN_00628410(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x8c) != 0;
}



// ===== 006317e0 FUN_006317e0

void FUN_006317e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x10);
  return;
}



// ===== 0063fed0 FUN_0063fed0

void FUN_0063fed0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00646d60 FUN_00646d60

void FUN_00646d60(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x280);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined4 *)(iVar1 + 0x230) = uRam00000048;
  return;
}



// ===== 0064d270 FUN_0064d270

void FUN_0064d270(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4398c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  puVar3 = (undefined4 *)(in_ECX + 0xf10);
  cVar1 = FUN_0065a640(puVar3);
  if (cVar1 == '\0') {
    puVar4 = DAT_0153d5a0;
    if (DAT_0153d5a0 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d5a0 == (undefined *)0x0) {
        if ((DAT_0153d5b0 & 2) == 0) {
          DAT_0153d5b0 = DAT_0153d5b0 | 2;
          local_4 = 1;
          FUN_00633920(2,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d5a0 = &DAT_0153d594;
      }
      puVar4 = DAT_0153d5a0;
      FUN_00633280(uVar2);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(in_ECX + 0xf14) == '\0') {
        (**(code **)*puVar3)();
      }
      FUN_006337a0(puVar4,"%s: migration to %s failed, target is not available",
                   *(undefined4 *)(in_ECX + 0x6f8),in_ECX + 0xf14);
    }
    *(undefined4 *)(in_ECX + 0xf60) = 0;
    w_timeGetTime(&local_14);
    *(undefined4 *)(in_ECX + 0xf68) = local_14;
    *(undefined4 *)(in_ECX + 0xf6c) = uStack_10;
  }
  else {
    puVar3 = (undefined4 *)FUN_0065a6a0(puVar3);
    *(undefined4 *)(in_ECX + 0xf60) = 2;
    w_timeGetTime(&local_1c);
    puVar4 = DAT_0153d5b4;
    bVar5 = DAT_0153d5b4 == (undefined *)0x0;
    *(undefined4 *)(in_ECX + 0xf68) = local_1c;
    *(undefined4 *)(in_ECX + 0xf6c) = local_18;
    if (bVar5) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d5b4 == (undefined *)0x0) {
        if ((DAT_0153d5b0 & 1) == 0) {
          DAT_0153d5b0 = DAT_0153d5b0 | 1;
          local_4 = 0;
          FUN_00633920(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d5b4 = &DAT_0153d5a4;
      }
      puVar4 = DAT_0153d5b4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
// ===== 006562f0 FUN_006562f0

void FUN_006562f0(int *param_1)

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



// ===== 00661a00 FUN_00661a00

void FUN_00661a00(void)

{
  FUN_00661820();
  return;
}



// ===== 00667200 FUN_00667200

void FUN_00667200(int param_1)

{
  int *in_ECX;
  
  in_ECX[2] = *(int *)(*in_ECX + 0xa844);
  in_ECX[0x2ac05] = param_1;
  *(undefined1 *)(in_ECX + 0x2ac04) = 1;
  return;
}



// ===== 00669540 FUN_00669540

void FUN_00669540(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  LONG LVar6;
  int *in_ECX;
  undefined *puVar7;
  bool bVar8;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e45d6c;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = in_ECX[2];
  if (local_14 != in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)in_ECX[local_14 + 3];
      if (((puVar1 != (undefined4 *)0x0) &&
          (((puVar1[0xc] != 0 || (puVar1[0xd] != -0x80000000)) && (puVar1[0xc] == param_1)))) &&
         (puVar1[0xd] == param_2)) {
        if ((int *)puVar1[0xe] != (int *)0x0) {
          (**(code **)(*(int *)puVar1[0xe] + 4))(uVar5);
          iVar2 = puVar1[0xe];
          LVar6 = InterlockedDecrement((LONG *)(iVar2 + 4));
          if (LVar6 == 0) {
            thunk_FUN_00401f40(iVar2);
          }
          puVar1[0xe] = 0;
        }
        puVar7 = DAT_01540928;
        if (DAT_01540928 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01540928 == (undefined *)0x0) {
            if ((DAT_01540924 & 1) == 0) {
              DAT_01540924 = DAT_01540924 | 1;
              puStack_4 = DAT_01540928;
              FUN_00633920(0,"outbound-fragment-queue");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_01540928 = &DAT_01540918;
          }
          puVar7 = DAT_01540928;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          puVar3 = (undefined4 *)*in_ECX;
          uVar4 = *puVar1;
          if (*(char *)(puVar3 + 1) == '\0') {
            (**(code **)*puVar3)();
          }
          FUN_006337a0(puVar7,"%s: fragment #%d acknowledged",puVar3 + 1,uVar4);
        }
        *(undefined1 *)(puVar1 + 0xb) = 0;
        DAT_01540990 = DAT_01540990 + -1;
        (&DAT_01540994)[DAT_01540990] = puVar1;
        in_ECX[local_14 + 3] = 0;
      }
      local_14 = local_14 + 1 & 0xfff;
    } while (local_14 != in_ECX[1]);
  }
  puVar7 = DAT_01540914;
  for (uVar5 = in_ECX[2]; (uVar5 != in_ECX[1] && (in_ECX[uVar5 + 3] == 0));
      uVar5 = uVar5 + 1 & 0xfff) {
  }
  if (uVar5 != in_ECX[2]) {
    bVar8 = DAT_01540914 == (undefined *)0x0;
    in_ECX[2] = uVar5;
    if (bVar8) {
// ===== 0066bfc0 FUN_0066bfc0

void FUN_0066bfc0(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x560) = 0x44fa0000;
  *(undefined4 *)(in_ECX + 0x514) = 0;
  *(undefined4 *)(in_ECX + 0x564) = 0x447a0000;
  FUN_0066baf0(4,4);
  FUN_0066b3b0(param_1);
  *(undefined4 *)(in_ECX + 0x53c) = param_1;
  *(undefined4 *)(in_ECX + 0x538) = param_1;
  *(undefined1 *)(in_ECX + 0x51c) = param_2;
  return;
}



// ===== 0067fc40 FUN_0067fc40

void FUN_0067fc40(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0067c6f0(piVar6[1]);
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



// ===== 00689280 FUN_00689280

void FUN_00689280(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47cfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00635f20(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// ===== 006a0870 FUN_006a0870

void FUN_006a0870(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0x80000000;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  return;
}



// ===== 006a8f20 FUN_006a8f20

void FUN_006a8f20(void)

{
  int *piVar1;
  char *in_ECX;
  char unaff_SI;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a5470();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))(5,0);
      if (unaff_SI != '\0') {
        in_ECX[8] = '\0';
        in_ECX[9] = '\0';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
      }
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



// ===== 006ca7b0 FUN_006ca7b0

void FUN_006ca7b0(void)

{
  if (DAT_0194213c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194213c)(1);
  }
  DAT_0194213c = (undefined4 *)0x0;
  return;
}



// ===== 006d6370 FUN_006d6370

void FUN_006d6370(void)

{
  if (DAT_01942178 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942178)(1);
  }
  DAT_01942178 = (undefined4 *)0x0;
  return;
}



// ===== 006e2f20 FUN_006e2f20

void FUN_006e2f20(void)

{
  if (DAT_019421bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019421bc)(1);
  }
  DAT_019421bc = (undefined4 *)0x0;
  return;
}



// ===== 006e6090 FUN_006e6090

uint FUN_006e6090(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  do {
    uVar3 = DAT_01100ce4;
    iVar4 = DAT_01100ce4 - 0x10b;
    if (DAT_01100ce4 < 0x10b) {
      iVar4 = DAT_01100ce4 + 0x67;
    }
    uVar1 = (&DAT_019421d0)[iVar4];
    uVar2 = (&DAT_019421d0)[DAT_01100ce4];
    uVar5 = DAT_01100ce4 + 1;
    if (0x171 < uVar5) {
      uVar5 = 0;
    }
    uVar5 = InterlockedCompareExchange((LONG *)&DAT_01100ce4,uVar5,DAT_01100ce4);
  } while (uVar5 != uVar3);
  (&DAT_019421d0)[uVar3] = uVar1 ^ uVar2;
  return uVar1 ^ uVar2;
}



// ===== 006e7050 FUN_006e7050

void FUN_006e7050(void)

{
  if (DAT_019427a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427a8)(1);
  }
  DAT_019427a8 = (undefined4 *)0x0;
  return;
}



// ===== 006ee8a0 FUN_006ee8a0

int FUN_006ee8a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x344);
  iVar1 = param_1 * param_2 + iVar2;
  if (*(int *)(in_ECX + 0x348) < iVar1) {
    *(int *)(in_ECX + 0x340) = *(int *)(in_ECX + 0x340) + param_1 * param_2;
    return -1;
  }
  iVar4 = iVar1 + -1;
  if (iVar1 + -1 <= *(int *)(in_ECX + 0x340)) {
    iVar4 = *(int *)(in_ECX + 0x340);
  }
  *(int *)(in_ECX + 0x340) = iVar4;
  if (*(int *)(in_ECX + 0x348) < iVar1) {
    *(int *)(in_ECX + 0x348) = iVar1;
  }
  if (*(int *)(in_ECX + 0x350) < iVar1) {
    iVar4 = *(int *)(in_ECX + 0x344);
    uVar3 = *(uint *)(in_ECX + 0x348);
    if (uVar3 != *(uint *)(in_ECX + 0x350)) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_01279918);
      if (*(int *)(in_ECX + 0x34c) != 0) {
        iVar1 = *(int *)(in_ECX + 0x350);
        if (iVar4 < *(int *)(in_ECX + 0x350)) {
          iVar1 = iVar4;
        }
        while (iVar1 != 0) {
          *(undefined4 *)(iVar5 + (iVar1 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x34c) + -4 + iVar1 * 4);
          iVar1 = iVar1 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34c) = iVar5;
      *(uint *)(in_ECX + 0x350) = uVar3;
    }
  }
  *(int *)(in_ECX + 0x344) = iVar1;
  return iVar2;
}



// ===== 006f7fd0 FUN_006f7fd0

undefined4 FUN_006f7fd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006fcf90 FUN_006fcf90

void FUN_006fcf90(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x2e0))) {
    if (param_1 < *(int *)(in_ECX + 0x2e0) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x2e0) + -1);
    }
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + -1;
  }
  return;
}



// ===== 00712860 FUN_00712860

void FUN_00712860(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(6,param_1,4);
  return;
}



// ===== 00722600 FUN_00722600

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00722600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  undefined1 uStack_4054;
  undefined1 local_4053;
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
  puStack_8 = &LAB_00e4ef56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  local_4 = 0;
  local_4051 = 1;
  local_4052 = 1;
  local_4053 = 0;
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4052);
  }
  else {
    FUN_0065cc60(&local_4052);
  }
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4051);
  }
  else {
    FUN_0065cc60(&local_4051);
  }
  FUN_00881550(L"tech",param_2);
  local_4050 = (uint)uVar1;
  FUN_0065d660(&local_4050,0x10);
  if (local_4048 == 2) {
    FUN_0067a370(param_3);
  }
  else {
    FUN_0067a340(param_3);
  }
  if (local_4048 == 2) {
    FUN_0067a3d0(param_4);
  }
  else {
    FUN_0067a3a0(param_4);
  }
  if (local_4048 == 2) {
    FUN_0067a370(param_5);
  }
  else {
    FUN_0067a340(param_5);
  }
  if (local_4048 == 2) {
    FUN_0065cca0(&local_4053);
  }
  else {
    FUN_0065cc60(&local_4053);
  }
  local_4050 = 0xffffffff;
  FUN_0065da80(&local_4050,0x20);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
// ===== 007279f0 FUN_007279f0

undefined4 FUN_007279f0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00731590 FUN_00731590

void FUN_00731590(void)

{
  undefined4 *in_ECX;
  
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[2] = 0xffffffff;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x10d) = 0;
  *(undefined1 *)((int)in_ECX + 0x10f) = 1;
  in_ECX[0x23] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x22] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 0x10e) = 0;
  return;
}



// ===== 00734b70 FUN_00734b70

undefined4 FUN_00734b70(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x48) - iVar1 >> 2 != 0)) {
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
    }
    if (*(int *)(iVar1 + -4 + iVar3 * 4) != 0) {
      if ((iVar1 == 0) || (*(int *)(in_ECX + 0x48) - iVar1 >> 2 == 0)) {
        piVar4 = (int *)0x0;
      }
      else {
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
        }
        piVar4 = *(int **)(iVar1 + -4 + iVar3 * 4);
      }
      cVar2 = (**(code **)(*piVar4 + 0x5c))();
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00746440 FUN_00746440

undefined4 FUN_00746440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_00746200(param_1,in_ECX + 0x90,param_2,param_3);
  return param_1;
}



// ===== 00747540 FUN_00747540

void FUN_00747540(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00747510(uVar3,param_2,&param_3);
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
// ===== 0074b970 FUN_0074b970

void FUN_0074b970(int param_1)

{
  int iVar1;
  int *in_ECX;
  int aiStack_14 [5];
  
  iVar1 = in_ECX[9];
  in_ECX[8] = param_1;
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= iVar1) {
    iVar1 = 0;
  }
  in_ECX[10] = aiStack_14[param_1] + iVar1;
  aiStack_14[0] = 0x74b9b2;
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 00763000 FUN_00763000

void FUN_00763000(void)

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



// ===== 00768100 FUN_00768100

void FUN_00768100(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  int *in_ECX;
  undefined1 auStack_a2 [14];
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e537eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  iStack_70 = (&DAT_011e8cf0)[(in_ECX[0x102] & 0xffffU) * 2];
  iStack_6c = (&DAT_011e8cf4)[(in_ECX[0x102] & 0xffffU) * 2];
  if ((iStack_6c == in_ECX[0x102]) && (iStack_70 != 0)) {
    puVar2 = (undefined4 *)FUN_0059e740(auStack_5c);
    uStack_68 = *puVar2;
    uStack_64 = puVar2[1];
    uStack_60 = puVar2[2];
    iStack_78 = (**(code **)(*in_ECX + 0xd0))();
    iStack_88 = 0;
    if (0 < iStack_78) {
      do {
        iStack_7c = FUN_004e70e0(iStack_88);
        iStack_7c = iStack_7c + 0x1c;
        iStack_80 = FUN_004808c0();
        (**(code **)(*in_ECX + 200))(auStack_74);
        iStack_84 = 0;
        if (0 < iStack_80) {
          do {
            piVar3 = (int *)FUN_00480a20(iStack_84);
            if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0'))
            {
              iVar5 = piVar3[0x159];
              iVar4 = FUN_007c5550();
              if ((iVar4 != 0) && (iVar5 = FUN_008ff880(iVar5), iVar5 == 0)) {
                uVar6 = FUN_004ea990();
                FUN_00467320(uVar6);
                uStack_50 = 0x3f800000;
                uStack_4c = 0x3f800000;
                uStack_48 = 0x3f800000;
                uStack_14 = 0;
                uStack_44 = 0x3f4ccccd;
// ===== 007701a0 FUN_007701a0

undefined4 FUN_007701a0(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x404));
}



// ===== 00775040 FUN_00775040

void FUN_00775040(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x44c) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x450) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar3 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x84)) {
    piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  }
  FUN_005c0860(piVar3);
  iVar2 = (**(code **)(*piVar3 + 0x1cc))();
  *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0x45c) = *(undefined4 *)(iVar2 + 0x2c);
  return;
}



// ===== 0077ead0 FUN_0077ead0

undefined4 FUN_0077ead0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  
  if ((param_1 != -1) &&
     (((*(int *)(in_ECX + 0x338) == param_1 || (*(int *)(in_ECX + 0x348) == param_1)) ||
      (*(int *)(in_ECX + 0x358) == param_1)))) {
    return 1;
  }
  piVar1 = (int *)FUN_0071ea70();
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_007d5e30(param_1);
    if (iVar2 != 0) {
      fVar5 = (float10)(**(code **)(*piVar1 + 0x214))();
      iVar2 = (**(code **)(*piVar1 + 0x2e4))();
      iVar3 = (**(code **)(*piVar1 + 0x2e0))();
      iVar4 = FUN_00880dc0();
      if (0.0 <= (((float)fVar5 - (float)iVar2) - (float)iVar3) - (float)iVar4) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// ===== 007813a0 FUN_007813a0

void FUN_007813a0(void)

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



// ===== 00791430 FUN_00791430

void FUN_00791430(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0078f1a0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00797970 FUN_00797970

void FUN_00797970(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  param_1 = param_1 * 0x20;
  *param_3 = *(undefined4 *)(param_1 + *(int *)(in_ECX + 0xb8));
  *param_6 = *(undefined4 *)(param_1 + 4 + *(int *)(in_ECX + 0xb8));
  iVar2 = FUN_00bcd650(param_2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xb8);
    *param_4 = *(undefined4 *)(iVar2 + 0x10 + param_1);
    *param_5 = *(undefined4 *)(iVar2 + param_1 + 0x14);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0xb8);
  if (iVar2 == 1) {
    *param_4 = *(undefined4 *)(iVar1 + 0x18 + param_1);
    *param_5 = *(undefined4 *)(iVar1 + param_1 + 0x1c);
    return;
  }
  *param_4 = *(undefined4 *)(iVar1 + 8 + param_1);
  *param_5 = *(undefined4 *)(iVar1 + param_1 + 0xc);
  return;
}



// ===== 0079e760 FUN_0079e760

void FUN_0079e760(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x14;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x14;
    }
    FUN_0079e2c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x14))) {
    FUN_0079e220(&param_1,iVar2 + param_1 * 0x14,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 007a5e70 FUN_007a5e70

void FUN_007a5e70(float param_1)

{
  uint *in_ECX;
  int local_8;
  
  local_8 = (int)(longlong)ROUND(param_1 * 1023.0);
  *in_ECX = *in_ECX ^ (local_8 << 0x14 ^ *in_ECX) & 0x3ff00000;
  return;
}



// ===== 007aca10 FUN_007aca10

void FUN_007aca10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ param_1[6]) & 1;
  uVar1 = (param_1[6] ^ in_ECX[6]) & 2 ^ in_ECX[6];
  in_ECX[6] = uVar1;
  uVar1 = (param_1[6] ^ uVar1) & 4 ^ uVar1;
  in_ECX[6] = uVar1;
  in_ECX[6] = (param_1[6] ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 007c27e0 FUN_007c27e0

void FUN_007c27e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x60)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
    FUN_007c1330();
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar2 + 4);
  FUN_007c1330();
  return;
}



// ===== 007c3110 FUN_007c3110

undefined4 FUN_007c3110(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar2 = FUN_00641a50(in_ECX + 0xb0);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0xe0);
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return uVar1;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 2;
}



// ===== 007e2ca0 FUN_007e2ca0

void FUN_007e2ca0(void)

{
  if (DAT_01957ca8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ca8)(1);
  }
  DAT_01957ca8 = (undefined4 *)0x0;
  return;
}



// ===== 007ff7b0 FUN_007ff7b0

void FUN_007ff7b0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00802770 FUN_00802770

void FUN_00802770(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x78) = *param_1;
  *(undefined4 *)(in_ECX + 0x7c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x80) = param_1[2];
  return;
}



// ===== 0081ef40 FUN_0081ef40

void FUN_0081ef40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0081d070(param_1,param_2,param_3);
  return;
}



// ===== 00832e50 FUN_00832e50

void FUN_00832e50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 008387f0 FUN_008387f0

void FUN_008387f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 00839730 FUN_00839730

void FUN_00839730(void)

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



// ===== 0083ca80 FUN_0083ca80

void FUN_0083ca80(void)

{
  if (DAT_019596d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d8)(1);
  }
  DAT_019596d8 = (undefined4 *)0x0;
  return;
}



// ===== 00846be0 FUN_00846be0

void FUN_00846be0(void)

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



// ===== 0084d060 FUN_0084d060

void FUN_0084d060(void)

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



// ===== 00858b70 FUN_00858b70

void FUN_00858b70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_008586a0(param_1,param_2,in_ECX + 0x50,0,param_3);
  return;
}



// ===== 0085d360 FUN_0085d360

void FUN_0085d360(int param_1)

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



// ===== 00863640 FUN_00863640

uint FUN_00863640(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_8 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
              ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_8);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    uVar1 = ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) | uVar1;
  }
  else {
    uVar1 = Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (local_8 == 0) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = FUN_00862a60();
  uVar1 = *(uint *)(iVar2 + 0x10);
  uVar3 = ~*(uint *)(iVar2 + 100) & uVar1 | *(uint *)(iVar2 + 100) & ~uVar1;
  uVar1 = (~*(uint *)(iVar2 + 0x60) & uVar1 | *(uint *)(iVar2 + 0x60) & ~uVar1) - local_4;
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  if (local_8 < uVar3) {
    uVar3 = local_8;
  }
  if (*(char *)(in_ECX + 0x28) == '\0') {
    uVar1 = local_8 - uVar3;
  }
  else {
    uVar1 = local_8;
  }
  FUN_00863070(uVar3 + local_4,uVar1);
  return (uint)(uVar3 != 0);
}



// ===== 0087c470 FUN_0087c470

void FUN_0087c470(void)

{
  if (DAT_01959cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cfc)(1);
  }
  DAT_01959cfc = (undefined4 *)0x0;
  return;
}



// ===== 008893d0 FUN_008893d0

void FUN_008893d0(void)

{
  FUN_00888240();
  return;
}



// ===== 0088aaf0 FUN_0088aaf0

void FUN_0088aaf0(int param_1)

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
  char cVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  uint *puVar19;
  int local_230;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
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
  uint local_1bc;
  float local_1b8;
  uint local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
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
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
// ===== 0088d730 FUN_0088d730

uint FUN_0088d730(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x4cd));
  }
  return (uint)bRam000004cd;
}



// ===== 0088deb0 FUN_0088deb0

undefined4 FUN_0088deb0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar7 = 0;
  }
  if ((*(char *)(iVar7 + 0x4cd) == '\0') || (iVar7 = FUN_0071ea70(), iVar7 == 0)) {
    return 0;
  }
  iVar7 = FUN_004ce200();
  fVar1 = *(float *)(iVar7 + 0xb4);
  fVar2 = *(float *)(iVar7 + 0xb8);
  fVar3 = *(float *)(iVar7 + 0xbc);
  FUN_007ab420(&local_c);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0xff;
  *(undefined4 *)(param_1 + 0x20) = local_c;
  *(undefined4 *)(param_1 + 0x24) = local_8;
  *(undefined4 *)(param_1 + 0x28) = local_4;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - fVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - fVar2;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - fVar3;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x4b4) = *(undefined4 *)(param_1 + 0x28);
  if (param_2 != 0) {
    iVar7 = FUN_004ce200();
    uVar4 = *(undefined4 *)(iVar7 + 0xb8);
    uVar5 = *(undefined4 *)(iVar7 + 0xbc);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar7 + 0xb4);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
  }
  return 1;
}



// ===== 0088e160 FUN_0088e160

int FUN_0088e160(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  uVar2 = (uint3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8);
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 0089deb0 FUN_0089deb0

void FUN_0089deb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0089d820(param_1,param_2,param_3);
  return;
}



// ===== 0089ff50 FUN_0089ff50

void FUN_0089ff50(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_4;
  if (param_2 != param_3) {
    do {
      iVar1 = param_3 + -0x20;
      puVar2 = param_4 + -8;
      *puVar2 = *(undefined4 *)(param_3 + -0x20);
      param_4[-7] = *(undefined4 *)(param_3 + -0x1c);
      param_4[-6] = *(undefined4 *)(param_3 + -0x18);
      param_4[-4] = *(undefined4 *)(param_3 + -0x10);
      param_4[-3] = *(undefined4 *)(param_3 + -0xc);
      param_4[-2] = *(undefined4 *)(param_3 + -8);
      param_4[-1] = *(undefined4 *)(param_3 + -4);
      param_3 = iVar1;
      param_4 = puVar2;
    } while (iVar1 != param_2);
  }
  *param_1 = puVar2;
  return;
}



// ===== 0089ffe0 FUN_0089ffe0

void FUN_0089ffe0(int *param_1)

{
  int in_ECX;
  int unaff_ESI;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  if (2 < unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  }
  if (7 < unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  }
  if (6 < unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
  }
  return;
}



// ===== 008a1d00 FUN_008a1d00

void FUN_008a1d00(void)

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



// ===== 008a2100 FUN_008a2100

void FUN_008a2100(void)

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



// ===== 008c0fc0 FUN_008c0fc0

void FUN_008c0fc0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x38);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      *(undefined1 *)(iVar4 + 0x615) = 1;
      goto LAB_008c101d;
    }
    if (iVar1 != 3) goto LAB_008c101d;
  }
  *(undefined1 *)(iVar4 + 0x617) = 1;
LAB_008c101d:
  if (-1 < *(int *)(in_ECX + 0x28)) {
    *(undefined4 *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4) + 0x18) = 0;
  }
  *(int *)(in_ECX + 0x28) = param_1;
  if (*(int *)(in_ECX + 0x1c) <= param_1) {
    uVar3 = param_1 + 1;
    if (*(int *)(in_ECX + 0x1c) <= (int)uVar3) {
      uVar3 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
    }
    *(uint *)(in_ECX + 0x28) = uVar3;
  }
  *(undefined4 *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4) + 0x18) = 0x3f800000;
  cVar2 = FUN_007a96f0();
  if (cVar2 == '\0') {
    if (*(char *)(in_ECX + 0x30) != '\0') {
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x30) == '\0') {
    return;
  }
  iVar4 = FUN_0093f060();
  if ((iVar4 == 0) || (iVar4 = FUN_0071eb40(), iVar4 == 0)) {
    return;
  }
  FUN_00895eb0();
  return;
}



// ===== 008c9aa0 FUN_008c9aa0

void FUN_008c9aa0(int param_1)

{
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  if (*(int *)(in_ECX + 0xe0) != 0) {
    local_2c = *(undefined4 *)(param_1 + 0x24);
    local_28 = *(undefined4 *)(param_1 + 0x28);
    local_24 = *(undefined4 *)(param_1 + 0x2c);
    FUN_00609fd0(local_20,&local_2c);
    FUN_00aaeb40(local_20,0);
  }
  return;
}



// ===== 008cf4d0 FUN_008cf4d0

void FUN_008cf4d0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x427) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x42c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x430) = *param_2;
  *(undefined4 *)(in_ECX + 0x434) = param_2[1];
  *(undefined4 *)(in_ECX + 0x438) = param_2[2];
  return;
}



// ===== 008d4460 FUN_008d4460

void FUN_008d4460(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// ===== 008f29b0 FUN_008f29b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008f29b0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar5 = *(uint *)(param_1 + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0xa0)) && ((&DAT_011e8cf0)[uVar5 * 2] != 0))
  {
    iVar6 = FUN_00b59020();
    iVar6 = *(int *)(iVar6 + 0x10);
    if (*(int *)(iVar6 + 0xc) == 7) {
      if ((_DAT_0195a120 & 1) == 0) {
        _DAT_0195a120 = _DAT_0195a120 | 1;
        _DAT_0195a110 = 0;
        _DAT_0195a114 = 0;
        _DAT_0195a118 = 0;
        _DAT_0195a11c = 0x3df5c28f;
      }
      local_30 = *(undefined4 *)(iVar6 + 0x20);
      local_2c = *(undefined4 *)(iVar6 + 0x24);
      local_28 = *(undefined4 *)(iVar6 + 0x28);
      local_24 = *(undefined4 *)(iVar6 + 0x2c);
      local_20 = *(undefined4 *)(iVar6 + 0x30);
      local_1c = *(undefined4 *)(iVar6 + 0x34);
      local_18 = *(undefined4 *)(iVar6 + 0x38);
      local_14 = *(undefined4 *)(iVar6 + 0x3c);
      fVar1 = *(float *)(iVar6 + 0x10);
      FUN_00609fb0(&local_3c,&local_30);
      FUN_00609fb0(&local_48,&local_20);
      fVar2 = (local_48 - local_3c) * 0.5;
      fVar3 = (local_44 - local_38) * 0.5;
      *param_2 = local_3c + fVar2;
      param_2[1] = fVar3 + local_38;
      fVar4 = (local_40 - local_34) * 0.5;
      param_2[2] = fVar4 + local_34;
      *param_3 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4) * 0.5 + fVar1;
      return 1;
    }
  }
  return 0;
}



// ===== 008f95b0 FUN_008f95b0

void FUN_008f95b0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 008ffb40 FUN_008ffb40

undefined4 FUN_008ffb40(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0xb4);
  if (piVar3 != *(int **)(in_ECX + 0xb8)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 8) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 8)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        return *(undefined4 *)*piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0xb8));
  }
  return 0;
}



// ===== 009098f0 FUN_009098f0

void FUN_009098f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  return;
}



// ===== 00915a00 FUN_00915a00

void FUN_00915a00(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_70;
  undefined1 local_60 [56];
  int local_28;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68068;
  local_10 = ExceptionList;
  uStack_70 = DAT_01106d90 ^ (uint)(local_60 + 0x5c);
  local_14 = (undefined1 *)&uStack_70;
  ExceptionList = &local_10;
  FUN_00914f50(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x44;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
    }
    if (0x3c3c3c3U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3c3c3c3 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_009134f0();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_009151e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_009154f0(uVar3,param_2,local_60);
      local_1c = local_1c & 0xffffff00;
      FUN_009151e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
// ===== 00916da0 FUN_00916da0

void FUN_00916da0(void)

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



// ===== 00917420 FUN_00917420

void FUN_00917420(void)

{
  FUN_00916d40();
  return;
}



// ===== 00918840 FUN_00918840

void FUN_00918840(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 00919740 FUN_00919740

int * FUN_00919740(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_00917b30(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0091a890 FUN_0091a890

void FUN_0091a890(void)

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



// ===== 0091f940 FUN_0091f940

void FUN_0091f940(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 009233f0 FUN_009233f0

void FUN_009233f0(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
        (piVar1 != (int *)0x0)) && (piVar3 = (int *)FUN_0071ea70(), piVar3 != (int *)0x0)) &&
      ((*(int *)(in_ECX + 0xe0) != -1 && (iVar4 = FUN_00753660(), iVar4 != 0)))) &&
     (param_1 == 0x51)) {
    cVar2 = (**(code **)(*piVar3 + 0x29c))
                      (*(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188));
    if (cVar2 == '\0') {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x14 + *(int *)(in_ECX + 0x188));
      iVar5 = w_Ordinal_5020();
      if ((iVar5 < iVar4) ||
         (iVar5 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188),
         *(char *)(iVar5 + 0x28) != '\0')) {
        std::bad_alloc::ctor_dtor(unaff_EBX + 0xf8);
        return;
      }
      (**(code **)(*piVar1 + 0x138))(iVar5,iVar4,7);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(unaff_EDI + 0xd0);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(unaff_EDI + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
    else {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x18 + *(int *)(in_ECX + 0x188));
      iVar5 = w_Ordinal_5020();
      if (((iVar5 < iVar4) || (iVar4 < 0)) ||
         ((iVar5 = *(int *)(in_ECX + 0xe0) * 0x30,
          cVar2 = FUN_00940de0(*(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x188)),
                               *(undefined4 *)(iVar5 + 4 + *(int *)(in_ECX + 0x188))), cVar2 == '\0'
          || (iVar5 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188),
             *(char *)(iVar5 + 0x28) != '\0')))) {
        std::bad_alloc::ctor_dtor(unaff_EBX + 0xf8);
      }
      else {
        (**(code **)(*piVar1 + 0x13c))(iVar5,iVar4);
        if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
            *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
          std::bad_alloc::ctor_dtor(unaff_ESI + 0xd8);
          *(double *)(in_ECX + 0xf0) =
               (double)*(float *)(unaff_ESI + 200) + *(double *)(DAT_0126deec + 0x30);
          return;
        }
      }
    }
  }
  return;
}



// ===== 009445d0 FUN_009445d0

void FUN_009445d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00959a60 FUN_00959a60

void FUN_00959a60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  
  fVar6 = (float10)FUN_007a9580();
  if (fVar6 == (float10)0) {
    cVar3 = FUN_007adb30();
    if (cVar3 == '\0') {
      cVar3 = FUN_008dc880(param_1);
      if (cVar3 != '\0') {
        *(undefined4 *)(in_ECX + 0x3ac) = *(undefined4 *)(in_ECX + 0x3b8);
        *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(in_ECX + 0x3bc);
        *(undefined4 *)(in_ECX + 0x3b4) = *(undefined4 *)(in_ECX + 0x3c0);
        *(undefined4 *)(in_ECX + 0x3b8) = *param_2;
        *(undefined4 *)(in_ECX + 0x3bc) = param_2[1];
        *(undefined4 *)(in_ECX + 0x3c0) = param_2[2];
        iVar2 = *(int *)(in_ECX + 0xdac);
        if (*(char *)(in_ECX + 0xdb0) == '\0') {
          if (iVar2 < *(int *)(in_ECX + 0xd94)) {
            uVar4 = FUN_0049f800();
            uVar5 = FUN_0049f800(uVar4);
            cVar3 = FUN_006bab30(uVar5,uVar4);
            if (cVar3 == '\0') {
              iVar2 = *(int *)(in_ECX + 0xd90) + 0xc + *(int *)(in_ECX + 0xdac) * 0x1c;
              *(undefined4 *)(in_ECX + 0x3b8) =
                   *(undefined4 *)(*(int *)(in_ECX + 0xd90) + 0xc + *(int *)(in_ECX + 0xdac) * 0x1c)
              ;
              *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(in_ECX + 0x3c0) = *(undefined4 *)(iVar2 + 8);
            }
          }
        }
        else if (iVar2 < *(int *)(in_ECX + 0xd94)) {
          puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xd90) + 0xc + iVar2 * 0x1c);
          *puVar1 = *(undefined4 *)(in_ECX + 0x3b8);
          puVar1[1] = *(undefined4 *)(in_ECX + 0x3bc);
          puVar1[2] = *(undefined4 *)(in_ECX + 0x3c0);
          return;
        }
      }
    }
  }
  return;
}



// ===== 00959e00 FUN_00959e00

void FUN_00959e00(undefined4 param_1,float *param_2)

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
  
  FUN_00b3e9b0(param_1);
  fVar1 = local_24 * local_24;
  fVar2 = param_2[1] * local_2c + *param_2 * local_30 + param_2[2] * local_28;
  fVar4 = local_24 * (param_2[2] * local_2c - param_2[1] * local_28) +
          local_30 * fVar2 + *param_2 * (fVar1 + -0.5);
  fVar3 = local_24 * (*param_2 * local_28 - param_2[2] * local_30) +
          local_2c * fVar2 + param_2[1] * (fVar1 + -0.5);
  fVar5 = local_24 * (param_2[1] * local_30 - *param_2 * local_2c) +
          local_28 * fVar2 + param_2[2] * (fVar1 + -0.5);
  fVar1 = local_24 * 0.0 + local_24 * fVar2 + param_2[3] * (fVar1 + -0.5);
  *in_ECX = fVar4 + fVar4 + local_40;
  in_ECX[1] = local_3c + fVar3 + fVar3;
  in_ECX[2] = local_38 + fVar5 + fVar5;
  in_ECX[3] = local_34 + fVar1 + fVar1;
  fVar1 = param_2[6];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[7];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  in_ECX[4] = local_30 * fVar7 + fVar4 * local_24 + (fVar1 * local_2c - param_2[5] * local_28);
  in_ECX[5] = local_2c * fVar7 + fVar5 * local_24 + (fVar2 * local_28 - fVar1 * local_30);
  in_ECX[6] = local_28 * fVar7 + fVar6 * local_24 + (fVar3 * local_30 - fVar2 * local_2c);
  in_ECX[7] = local_24 * fVar7 - (fVar8 * local_2c + fVar4 * local_30 + fVar9 * local_28);
  in_ECX[8] = local_20 * param_2[8];
  in_ECX[9] = param_2[9] * local_1c;
  in_ECX[10] = param_2[10] * local_18;
  in_ECX[0xb] = param_2[0xb] * local_14;
  return;
}



// ===== 00970dd0 FUN_00970dd0

/* WARNING: Removing unreachable block (ram,0x0097182f) */
/* WARNING: Removing unreachable block (ram,0x00971568) */
/* WARNING: Removing unreachable block (ram,0x009719b0) */
/* WARNING: Removing unreachable block (ram,0x009719be) */
/* WARNING: Removing unreachable block (ram,0x0097138e) */

void FUN_00970dd0(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int in_ECX;
  byte bVar14;
  int local_6c;
  int local_68;
  int local_64;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b870;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_6c = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_6c = 0;
  }
  iVar13 = *(int *)(in_ECX + 0x364);
  local_68 = iVar13;
  if (param_2 == 0) {
    local_68 = 0;
  }
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x364) = 0;
  }
  else {
    iVar9 = FUN_0077d080();
    *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(iVar9 + 0x438);
  }
  if ((local_68 != 0) || (*(int *)(in_ECX + 0x364) != 0)) {
    FUN_0096ad20();
  }
  *(undefined1 *)(in_ECX + 0x848) = 0;
  *(undefined1 *)(in_ECX + 0x832) = 0;
  FUN_00961540();
  if (((param_3 != 0) && (*(char *)(in_ECX + 0x338) != '\0')) && (*(int *)(param_3 + 0x268) != 0)) {
    if (*(int *)(in_ECX + 0x7ec) < 2) {
      *(undefined4 *)(in_ECX + 0x7ec) = 2;
    }
    if (*(int *)(in_ECX + 0x7f4) < 2) {
      iVar9 = *(int *)(in_ECX + 0x7ec);
      iVar6 = *(int *)(in_ECX + 0x7e8);
      if (iVar9 != *(int *)(in_ECX + 0x7f4)) {
        if (iVar9 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        iVar5 = std::bad_alloc::ctor_dtor();
        if (*(int *)(in_ECX + 0x7f0) != 0) {
          iVar13 = *(int *)(in_ECX + 0x7f4);
          if (iVar6 < *(int *)(in_ECX + 0x7f4)) {
            iVar13 = iVar6;
          }
          while (iVar13 != 0) {
            iVar9 = *(int *)(in_ECX + 0x7f0);
            iVar6 = iVar13 + -1;
// ===== 0098ea50 FUN_0098ea50

void FUN_0098ea50(char param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  undefined4 local_4;
  
  pcVar4 = (char *)0x0;
  if (param_3 != 0) {
    pcVar4 = (char *)(param_3 + 8);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + (1 - (param_3 + 9));
  }
  FUN_0098c110(((uint)pcVar4 & 0xffff) + 0x12);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x800;
    local_8[1] = DAT_0195aeec;
    *(char *)(local_8 + 2) = param_1;
    local_8[3] = param_2;
    *(short *)(local_8 + 4) = (short)pcVar4;
    if (param_3 != 0) {
      puVar5 = (undefined4 *)(param_3 + 8);
      puVar6 = (undefined4 *)((int)local_8 + 0x12);
      for (uVar3 = ((uint)pcVar4 & 0xffff) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = (uint)pcVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    iVar2 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  if (param_1 == '\0') {
    thunk_FUN_009938a0(param_2);
  }
  else if (param_3 != 0) {
    FUN_00993810(param_3);
    return;
  }
  return;
}



// ===== 00992530 FUN_00992530

undefined4 FUN_00992530(int param_1)

{
  bool bVar1;
  uint _Seed;
  DWORD DVar2;
  HANDLE local_8;
  undefined4 local_4;
  
  _Seed = _time32((__time32_t *)0x0);
  srand(_Seed);
  local_8 = *(HANDLE *)(param_1 + 0x88);
  local_4 = *(undefined4 *)(param_1 + 0x84);
  FUN_009c7eb0();
  DVar2 = 0;
  bVar1 = false;
  do {
    DVar2 = WaitForMultipleObjects(2,&local_8,0,DVar2);
    if (DVar2 == 0) {
LAB_0099258b:
      FUN_009923f0();
    }
    else if (DVar2 == 1) {
      bVar1 = true;
    }
    else if (DVar2 == 0x102) goto LAB_0099258b;
    DVar2 = 10;
    if (bVar1) {
      return 0;
    }
  } while( true );
}



// ===== 00992df0 FUN_00992df0

undefined4 FUN_00992df0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  return 1;
}



// ===== 00995ee0 FUN_00995ee0

undefined4 FUN_00995ee0(void)

{
  int in_ECX;
  
  if (DAT_0195aef0 == (HANDLE)0x0) {
    return 1;
  }
  if (*(HANDLE *)(in_ECX + 0x68) == (HANDLE)0x0) {
    return 2;
  }
  SetEvent(*(HANDLE *)(in_ECX + 0x68));
  WaitForSingleObject(DAT_0195aef0,10000);
  CloseHandle(DAT_0195aef0);
  DAT_0195aef0 = (HANDLE)0x0;
  CloseHandle(*(HANDLE *)(in_ECX + 0x68));
  *(undefined4 *)(in_ECX + 0x68) = 0;
  CloseHandle(*(HANDLE *)(in_ECX + 0x6c));
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  return 1;
}



// ===== 00998430 FUN_00998430

int FUN_00998430(int param_1,undefined4 param_2)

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
    piVar3 = (int *)FUN_009b0390(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b1200(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009984ef;
  }
  FUN_00998030(param_2,piVar3);
LAB_009984ef:
  FUN_00992f40();
  return iVar4;
}



// ===== 0099b700 FUN_0099b700

undefined4 FUN_0099b700(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uStack_1c = param_3;
  uVar5 = 2;
  uVar1 = FUN_0099a660();
  uStack_1c = 0;
  cVar2 = (**(code **)(*param_1 + 100))(uVar1,param_3,1,0);
  if (cVar2 == '\0') {
    uVar5 = 3;
    FUN_0098df10(L"Sound did not start: ",L"Priority was too low.");
  }
  else {
    uStack_1c = 0;
    iVar3 = FUN_009c7590(0x148,DAT_01106dd8);
    if ((iVar3 != 0) &&
       (puVar4 = (undefined4 *)FUN_009bd310(param_1,unaff_EBX,param_3,unaff_retaddr,uVar1,0,uVar1),
       puVar4 != (undefined4 *)0x0)) {
      iVar3 = FUN_009bd4d0(&uStack_1c);
      if (iVar3 == 1) {
        puVar4[0x35] = param_3;
        uVar5 = FUN_0099b1e0(puVar4,uStack_4,param_2);
        return uVar5;
      }
      (**(code **)*puVar4)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_3,1,0);
  return uVar5;
}



// ===== 009a03b0 FUN_009a03b0

void FUN_009a03b0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_009a0020(param_1,in_ECX + 8);
  FUN_009a0020(param_1,in_ECX + 0x14);
  return;
}



// ===== 009a31c0 FUN_009a31c0

undefined4 FUN_009a31c0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int iVar3;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    return 0x1f;
  }
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 * 0xc);
  *in_ECX = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[1] = 0;
    return 0x34;
  }
  for (uVar2 = (uint)(param_2 * 0xc) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return 1;
}



// ===== 009a6dc0 FUN_009a6dc0

undefined4 FUN_009a6dc0(void)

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



// ===== 009aaa60 FUN_009aaa60

undefined4 * FUN_009aaa60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x28,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f635b4;
  puVar1[9] = 0;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009ae8d0 FUN_009ae8d0

undefined4 FUN_009ae8d0(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x70);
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
      piVar1 = piVar2 + 0x1c;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-0x1c] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009b2f00 FUN_009b2f00

void FUN_009b2f00(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    local_10 = param_2;
    FUN_0099fa00(*(int *)(param_1 + 8),0x10000,param_2,param_5,param_3);
  }
  if (*(int *)(param_1 + 8) == 0) {
    local_14 = *(float *)(param_1 + 0xc);
    if (param_3 == 0) {
      local_10 = 0.0;
    }
    else if ((0 < param_3) && (param_3 < 3)) {
      local_10 = param_2;
    }
    if ((local_14 != local_10) && (param_5 != 0)) {
      local_1c[1] = 0x10001;
      local_8 = param_4;
      local_c = param_5;
      local_4 = 1;
      local_1c[0] = param_1;
      uVar2 = FUN_009a01f0(local_1c,1,0);
      *(undefined4 *)(param_1 + 8) = uVar2;
      return;
    }
    fVar1 = *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = local_10;
    FUN_009aa660(local_10 - fVar1,0,0);
  }
  return;
}



// ===== 009b4300 FUN_009b4300

void FUN_009b4300(int *param_1,int param_2,uint param_3)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == *(int **)(in_ECX + 8)) {
    *param_1 = (int)piVar1;
    return;
  }
  do {
    if ((*piVar1 == param_2) && (((piVar1[1] ^ param_3) & 1) == 0)) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 != *(int **)(in_ECX + 8));
  *param_1 = (int)piVar1;
  return;
}



// ===== 009b4d60 FUN_009b4d60

void FUN_009b4d60(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x40))();
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b4e20 FUN_009b4e20

void FUN_009b4e20(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b74c0 FUN_009b74c0

void FUN_009b74c0(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x28) != 0.0) {
        (**(code **)(*in_ECX + 0x94))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x94))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009b8430 FUN_009b8430

void FUN_009b8430(void)

{
  void *pvVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[0x1d];
  *in_ECX = (int)&PTR_FUN_00f642e0;
  in_ECX[7] = (int)&PTR_LAB_00f642d8;
  if (iVar2 != in_ECX[0x1e]) {
    do {
      if (*(int *)(iVar2 + 4) != 0) {
        (*(code *)**(undefined4 **)(*(int *)(iVar2 + 4) + 4))(1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x1e]);
  }
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xfe;
  (**(code **)(*in_ECX + 0x50))(in_ECX[0x1f] != 0);
  if (in_ECX[0x1f] != 0) {
    thunk_FUN_009c65b0();
    if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  pvVar1 = (void *)in_ECX[0x1d];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1e] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1d] = 0;
    in_ECX[0x1e] = 0;
    in_ECX[0x1c] = 0;
  }
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  if ((undefined4 *)in_ECX[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x20])(1);
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x20]);
  }
  if ((void *)in_ECX[0x24] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x24]);
    in_ECX[0x24] = 0;
  }
  pvVar1 = (void *)in_ECX[0x26];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x27] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[0x26] = 0;
    in_ECX[0x27] = 0;
    in_ECX[0x25] = 0;
  }
  FUN_009bad10();
  return;
}



// ===== 009c18c0 FUN_009c18c0

void FUN_009c18c0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64748;
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// ===== 009c1e50 FUN_009c1e50

void FUN_009c1e50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_FUN_00f647c0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = in_ECX[0xc] & 0xffffffe4 | 4;
  return;
}



// ===== 009c2470 FUN_009c2470

undefined4 * FUN_009c2470(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64830;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c40b0 FUN_009c40b0

int * FUN_009c40b0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64a58;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009c5ec0 FUN_009c5ec0

void FUN_009c5ec0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009b7cc0(param_1);
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *in_ECX = &PTR_FUN_00f64d78;
  in_ECX[7] = &PTR_LAB_00f64d74;
  return;
}



// ===== 009c7d30 FUN_009c7d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009c7d30(void)

{
  ulong uVar1;
  
  if ((DAT_01106f8c == -1) &&
     (DAT_01106f8c = AK::MemoryMgr::CreatePool((void *)0x0,0x200,0x40,1,0), DAT_01106f8c != -1)) {
    AK::MemoryMgr::SetPoolName(DAT_01106f8c,L"Lower Engine");
  }
  if (DAT_01106f94 == -1) {
    uVar1 = DAT_0195afd0;
    if (DAT_0195afd0 == 0) {
      uVar1 = 0x1000000;
    }
    DAT_01106f94 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x40,1,0x10);
    _DAT_0110c814 = DAT_01106f94;
    if (DAT_01106f94 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106f94,L"Lower Engine Default");
    }
  }
  if (DAT_01106f90 == -1) {
    uVar1 = DAT_0195afd4;
    if (DAT_0195afd4 == 0) {
      uVar1 = 0xcb500;
    }
    DAT_01106f90 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x20,1,0);
    if (DAT_01106f90 == -1) {
      return 2;
    }
    AK::MemoryMgr::SetPoolName(DAT_01106f90,L"Lower Engine Lists");
    if (DAT_01106f90 == -1) {
      return 2;
    }
  }
  if ((DAT_01106f94 == -1) || (DAT_01106f8c == -1)) {
    return 2;
  }
  return 1;
}



// ===== 009c7f70 FUN_009c7f70

void FUN_009c7f70(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((&DAT_0195aff4)[uVar1] == 0) {
    AK::MemoryMgr::Malloc(DAT_01106f94,uVar1 << 0xc);
    return;
  }
  (&DAT_0195aff4)[uVar1] = 0;
  return;
}



// ===== 009c9910 FUN_009c9910

undefined4 FUN_009c9910(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106f90,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009c9cf0 FUN_009c9cf0

undefined4 * FUN_009c9cf0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x8c,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_00f65200;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[5] = &PTR_FUN_00f65138;
  puVar1[8] = 0;
  FUN_009cf4d0();
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x22] = 0;
  puVar1[0xe] = 0;
  iVar3 = *(int *)(DAT_0195afc0 + 0x18);
  if (iVar3 != 1) {
    if (iVar3 == 3) {
      local_8 = 2;
      goto LAB_009c9d75;
    }
    if (iVar3 == 0x3f) {
      local_8 = 6;
      goto LAB_009c9d75;
    }
  }
  local_8 = 1;
LAB_009c9d75:
  uVar2 = FUN_009c1590();
  puVar1[4] = uVar2;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iVar3 = FUN_009ce780(iVar3,local_8);
  if (iVar3 == 1) {
    puVar1[8] = param_1;
    iVar3 = FUN_009c9950(puVar1);
    if (iVar3 != 0) {
      return puVar1;
    }
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_009ceb60();
  (**(code **)*puVar1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  return (undefined4 *)0x0;
}



// ===== 009ce590 FUN_009ce590

void FUN_009ce590(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009d34e0 FUN_009d34e0

int FUN_009d34e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int local_18;
  uint local_14 [4];
  uint local_4;
  
  local_18 = 0;
  iVar1 = FUN_009bbb00(local_14);
  if (iVar1 == 1) {
    local_4 = local_4 & 0x1f;
    if (local_4 == 2) {
      iVar1 = FUN_009c7590(0x2c,DAT_01106f94);
      if (iVar1 == 0) goto LAB_009d3618;
      local_18 = FUN_009d7460(param_1);
    }
    else {
      uVar2 = local_14[0] >> 0x10;
      if (uVar2 == 1) {
        if (local_4 == 1) {
          iVar1 = FUN_009c7590(0x54,DAT_01106f94);
          if (iVar1 == 0) {
LAB_009d3618:
            local_18 = 0;
            FUN_009bb9c0(1);
            return local_18;
          }
          local_18 = FUN_009d70b0(param_1);
        }
        else if (local_4 == 3) {
          iVar1 = FUN_009c7590(0x3c,DAT_01106f94);
          if (iVar1 == 0) goto LAB_009d3618;
          local_18 = FUN_009d54a0(param_1);
        }
      }
      else if (uVar2 == 2) {
        if (local_4 == 1) {
          iVar1 = FUN_009c7590(200,DAT_01106f94);
          if (iVar1 == 0) goto LAB_009d3618;
          local_18 = FUN_009d7120(param_1);
        }
        else if (local_4 == 3) {
          iVar1 = FUN_009c7590(0x60,DAT_01106f94);
          if (iVar1 == 0) goto LAB_009d3618;
          local_18 = FUN_009d5960(param_1);
        }
      }
      else if (uVar2 == 4) {
        local_18 = 0;
        FUN_009cb7c0(param_1,local_14[0],&local_18);
      }
    }
  }
  if (local_18 == 0) {
    FUN_009bb9c0(1);
  }
  return local_18;
}



// ===== 009d41a0 FUN_009d41a0

undefined4 FUN_009d41a0(int *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float local_2c;
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 6);
  fVar2 = (float)in_ECX[3];
  iVar5 = *param_1 + in_ECX[5] * 4;
  local_2c = ((float *)*in_ECX)[2];
  param_3 = param_3 - in_ECX[4];
  pfVar1 = (float *)(*param_2 + in_ECX[4] * 4);
  iVar10 = (int)ROUND(local_2c);
  fVar12 = fVar2 + local_2c;
  iVar7 = (int)ROUND(fVar12);
  uVar9 = iVar10 + 1;
  fVar11 = local_2c - (float)iVar10;
  fVar3 = *(float *)*in_ECX;
  pfVar4 = pfVar1;
  if (uVar9 == 0) {
    do {
      iVar8 = iVar7;
      iVar7 = iVar8;
      if (pfVar1 + param_3 <= pfVar4) break;
      *pfVar4 = (*(float *)(iVar5 + uVar9 * 4) - fVar3) * fVar11 + fVar3;
      fVar11 = fVar12 - (float)iVar8;
      uVar9 = iVar8 + 1;
      pfVar4 = pfVar4 + 1;
      iVar7 = (int)ROUND(fVar2 + fVar12);
      iVar10 = iVar8;
      local_2c = fVar12;
      fVar12 = fVar2 + fVar12;
    } while (uVar9 == 0);
  }
  if ((int)uVar9 < (int)uVar6) {
    do {
      iVar8 = iVar7;
      if (pfVar1 + param_3 <= pfVar4) {
        if ((int)uVar9 < (int)uVar6) goto LAB_009d4330;
        break;
      }
      fVar3 = *(float *)(iVar5 + iVar10 * 4);
      fVar12 = (*(float *)(iVar5 + uVar9 * 4) - fVar3) * fVar11;
      local_2c = fVar2 + local_2c;
      fVar11 = local_2c - (float)iVar8;
      uVar9 = iVar8 + 1;
      *pfVar4 = fVar12 + fVar3;
      pfVar4 = pfVar4 + 1;
      iVar7 = (int)ROUND(fVar2 + local_2c);
      iVar10 = iVar8;
    } while ((int)uVar9 < (int)uVar6);
  }
  uVar9 = uVar6;
LAB_009d4330:
  if (uVar9 != 0) {
    *(undefined4 *)*in_ECX = *(undefined4 *)(iVar5 + -4 + uVar9 * 4);
  }
  fVar2 = (float)(int)uVar9;
  if ((int)uVar9 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(*in_ECX + 8) = local_2c - fVar2;
  *(float *)(*in_ECX + 0xc) = fVar11;
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) - (short)uVar9;
  iVar5 = (int)pfVar4 - (int)pfVar1 >> 2;
  *(short *)((int)param_2 + 6) = (short)in_ECX[4] + (short)iVar5;
  MXCSR = MXCSR & 0xffff9fff | DAT_0195b438;
// ===== 009d46b0 FUN_009d46b0

undefined4 FUN_009d46b0(int *param_1,undefined4 param_2)

{
  float fVar1;
  uint uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  fVar1 = (float)*param_1;
  if (*param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  in_ECX[2] = fVar1 * 2.0833333e-05;
  uVar2 = param_1[1] & 0xf;
  in_ECX[6] = uVar2;
  if (uVar2 == 1) {
    in_ECX[1] = FUN_009d41a0;
    *param_1 = 48000;
    return 1;
  }
  if (uVar2 == 2) {
    in_ECX[1] = FUN_009d43e0;
    *param_1 = 48000;
    return 1;
  }
  return 2;
}



// ===== 009d9f00 FUN_009d9f00

int FUN_009d9f00(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_0195b45c - DAT_0195b458 >> 2;
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    if ((*(uint *)(param_1 + 8) & 2) == 0) {
      return -1;
    }
    iVar1 = FUN_009c7590(0xa0,DAT_0110c818);
    if (iVar1 == 0) {
      return -1;
    }
    piVar2 = (int *)FUN_009da360();
  }
  else {
    iVar1 = FUN_009c7590(0xa0,DAT_0110c818);
    if (iVar1 == 0) {
      return -1;
    }
    piVar2 = (int *)FUN_009da910();
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x14))(param_1,iVar3);
    if (iVar1 == 1) {
      iVar1 = FUN_009da2e0(piVar2);
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 0x18))();
        return -1;
      }
      return iVar3;
    }
    (**(code **)(*piVar2 + 0x18))();
  }
  return -1;
}



// ===== 009da8d0 FUN_009da8d0

void FUN_009da8d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6595c;
  in_ECX[2] = &PTR_FUN_00f6592c;
  in_ECX[0x26] = &PTR_LAB_00f65928;
  w_DeleteCriticalSection();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009dada0 FUN_009dada0

void FUN_009dada0(void)

{
  LONG LVar1;
  int in_ECX;
  
  LVar1 = InterlockedIncrement((LONG *)(in_ECX + 0x10));
  if (LVar1 == 1) {
    SetEvent(*(HANDLE *)(in_ECX + 8));
  }
  return;
}



// ===== 009dd780 FUN_009dd780

int FUN_009dd780(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  
  *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 0x94);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  piVar5 = *(int **)(in_ECX + 0x44);
  if (piVar5 != *(int **)(in_ECX + 0x48)) {
    do {
      iVar1 = *piVar5;
      if (((*(uint *)(iVar1 + 0x88) >> 5 & 1) == 0) || ((*(uint *)(iVar1 + 0x88) >> 6 & 1) != 0)) {
        uVar6 = *(int *)(in_ECX + 0x98) - *(int *)(in_ECX + 0x94) >> 2;
        if ((uVar6 < *(uint *)(in_ECX + 0x90)) ||
           ((cVar4 = FUN_009de1c0(8), cVar4 != '\0' && (uVar6 < *(uint *)(in_ECX + 0x90))))) {
          piVar2 = *(int **)(in_ECX + 0x98);
          *(int **)(in_ECX + 0x98) = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar1;
          }
        }
      }
      else {
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 0x80;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(in_ECX + 0x48));
  }
  iVar1 = *(int *)(in_ECX + 0x98);
  iVar3 = *(int *)(in_ECX + 0x94);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  return iVar1 - iVar3 >> 2;
}



// ===== 009e1220 FUN_009e1220

uint FUN_009e1220(uint param_1)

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



// ===== 00a47110 FUN_00a47110

void FUN_00a47110(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_3c = *param_1;
  uVar1 = param_1[1];
  local_34 = param_1[2];
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_38 = uVar1;
  if (0 < (int)uVar1) {
    FUN_00a4dbe0(&local_30,((int)uVar1 < 0) - 1 & uVar1,4);
  }
  local_2c = uVar1;
  if ((int)(local_1c & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_1c & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    FUN_00a4dbe0(&local_24,uVar2,4);
  }
  local_20 = uVar1;
  if ((int)(local_10 & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_10 & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    FUN_00a4dbe0(&local_18,uVar2,4);
  }
  local_14 = uVar1;
  if ((int)(local_4 & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_4 & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    FUN_00a4dbe0(&local_c,uVar2,4);
  }
  iVar3 = 0;
  if (3 < (int)uVar1) {
    do {
      *(undefined4 *)(local_30 + iVar3 * 4) = param_1[3];
      iVar3 = iVar3 + 4;
      *(undefined4 *)(local_24 + -0x10 + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -0x10 + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -0x10 + iVar3 * 4) = param_1[6];
      *(undefined4 *)(local_30 + -0xc + iVar3 * 4) = param_1[3];
      *(undefined4 *)(local_24 + -0xc + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -0xc + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -0xc + iVar3 * 4) = param_1[6];
      *(undefined4 *)(local_30 + -8 + iVar3 * 4) = param_1[3];
      *(undefined4 *)(local_24 + -8 + iVar3 * 4) = param_1[4];
// ===== 00a47a20 FUN_00a47a20

void FUN_00a47a20(uint param_1)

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
  iVar4 = param_1 * 0x30 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  in_ECX[2] = param_1 | 0x80000000;
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  return;
}



// ===== 00a4afd0 FUN_00a4afd0

undefined4 FUN_00a4afd0(void)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = TlsGetValue(DAT_0195b8f8);
  FUN_00a4acd0(pvVar1);
  piVar2 = TlsGetValue(DAT_0195b754);
  (**(code **)(*piVar2 + 0xc))();
  FUN_00a49e10(0);
  FUN_00a49e60();
  return 0;
}



// ===== 00a4b350 FUN_00a4b350

undefined4 FUN_00a4b350(void)

{
  LPVOID pvVar1;
  int *piVar2;
  
  if (DAT_0195b900 == '\x01') {
    FUN_00a4b260();
    if ((DAT_0195b945 != '\0') && (PTR_FUN_0110ef1c != (undefined *)0x0)) {
      (*(code *)PTR_FUN_0110ef1c)();
      DAT_0195b945 = '\0';
    }
    FUN_0060a0b0(0);
    FUN_00a4b3e0(0);
    pvVar1 = TlsGetValue(DAT_0195b8f8);
    FUN_00a4acd0(pvVar1);
    piVar2 = TlsGetValue(DAT_0195b754);
    (**(code **)(*piVar2 + 0xc))();
    FUN_00a49e10(0);
    FUN_00a49e60();
    FUN_00a4a160(0);
    DAT_0195b900 = '\0';
  }
  return 0;
}



// ===== 00a4deb0 FUN_00a4deb0

undefined4 FUN_00a4deb0(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  param_1 = param_1 - (int)param_2;
  while( true ) {
    cVar1 = param_2[param_1];
    if ((cVar1 == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    cVar4 = cVar1;
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      cVar4 = cVar1 + ' ';
    }
    cVar2 = *param_2;
    cVar3 = cVar2;
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar3 = cVar2 + ' ';
    }
    if (cVar4 < cVar3) break;
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      cVar1 = cVar1 + ' ';
    }
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar2 = cVar2 + ' ';
    }
    if (cVar2 < cVar1) {
      return 1;
    }
    param_2 = param_2 + 1;
  }
  return 0xffffffff;
}



// ===== 00a4e3d0 FUN_00a4e3d0

void FUN_00a4e3d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(in_ECX,iVar1 + 0xd,0x14);
  return;
}



// ===== 00a513c0 FUN_00a513c0

uint FUN_00a513c0(void)

{
  int in_ECX;
  
  return ~*(uint *)(in_ECX + 8);
}



// ===== 00a5fe80 FUN_00a5fe80

void FUN_00a5fe80(void)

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



// ===== 00a65610 FUN_00a65610

float10 FUN_00a65610(void)

{
  float local_8;
  
  local_8 = 0.0;
  do {
    if ((int)ROUND(local_8) != 0) {
      return (float10)local_8;
    }
    local_8 = local_8 + 0.01;
  } while (local_8 < 1.1);
  return (float10)1;
}



// ===== 00a6b6c0 FUN_00a6b6c0

undefined4 FUN_00a6b6c0(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// ===== 00a6cd60 FUN_00a6cd60

void FUN_00a6cd60(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCast";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_4;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else {
    *(int *)(in_ECX + 0x44) = param_3 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = 1;
  local_18 = 0x10;
  local_14 = 0;
  (**(code **)(*param_1 + 0x40))(&local_30);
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



// ===== 00a732c0 FUN_00a732c0

void FUN_00a732c0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a731e0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0x14);
  local_14 = &LAB_00a722d0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x14,0x13);
  return;
}



// ===== 00a842e0 FUN_00a842e0

void FUN_00a842e0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a84290;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x15,0x18);
  local_14 = &LAB_00a83500;
  local_10 = Havok::hk_00a83540;
  local_c = Havok::hk_00a838b0;
  local_8 = hkHeightFieldRayForwardingCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x18,0x15);
  return;
}



// ===== 00a99e40 FUN_00a99e40

void FUN_00a99e40(undefined4 param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161ad0 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_STIFF_SPRING";
    FUN_00bd9210("TYPE_STIFF_SPRING",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar3,psVar1);
    DAT_01161ad0 = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ad0;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"length");
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = param_1;
  return;
}



// ===== 00a9a3c0 FUN_00a9a3c0

void FUN_00a9a3c0(undefined1 param_1)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161ae8 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_2D_ANG";
    FUN_00bd9210("TYPE_2D_ANG",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar3,psVar1);
    DAT_01161ae8 = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ae8;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"freeRotationAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  return;
}



// ===== 00a9bf60 FUN_00a9bf60

void FUN_00a9bf60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint extraout_ECX;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b3c == -1) {
    DAT_01161b3c = FUN_00a999b0();
  }
  FUN_00bd90c0(local_b0,local_ac,"basisA");
  FUN_00bd92a0(&local_b8);
  FUN_00bd90c0(local_b8,local_b4,&DAT_00fcfbe0);
  puVar1 = (undefined4 *)FUN_00bd91b0(0);
  local_48 = *puVar1;
  local_44 = puVar1[1];
  local_40 = puVar1[2];
  local_3c = puVar1[3];
  FUN_00bd90c0(local_b8,local_b4,"perpToAxle1");
  puVar1 = (undefined4 *)FUN_00bd91b0(0);
  local_38 = *puVar1;
  local_34 = puVar1[1];
  local_30 = puVar1[2];
  local_2c = puVar1[3];
  FUN_00bd90c0(local_b8,local_b4,"perpToAxle2");
  puVar1 = (undefined4 *)FUN_00bd91b0(0);
  local_28 = *puVar1;
// ===== 00aae220 FUN_00aae220

void FUN_00aae220(void)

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



// ===== 00ab9ee0 FUN_00ab9ee0

void FUN_00ab9ee0(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  
  if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x20),0x10);
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(in_ECX + 0x20));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  if (*(int *)(in_ECX + 0x24) == 1) {
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(in_ECX + 0x2c),4);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = 0;
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    return;
  }
  piVar1 = (int *)(in_ECX + 0x2c);
  fVar5 = (float10)_CIsqrt();
  fVar2 = *(float *)(*piVar1 + -4 + *(int *)(in_ECX + 0x30) * 4);
  if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
    FUN_00a4dc60(piVar1,4);
  }
  *(float *)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = (float)fVar5 + fVar2;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  return;
}



// ===== 00abcb20 FUN_00abcb20

void FUN_00abcb20(void)

{
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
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
  
  local_40 = *(undefined4 *)(in_stack_00000010 + 0x50);
  local_3c = *(undefined4 *)(in_stack_00000010 + 0x54);
  local_38 = *(undefined4 *)(in_stack_00000010 + 0x58);
  local_34 = *(undefined4 *)(in_stack_00000010 + 0x5c);
  local_20 = *(undefined4 *)(in_stack_00000010 + 0x90);
  local_1c = *(undefined4 *)(in_stack_00000010 + 0x94);
  local_18 = *(undefined4 *)(in_stack_00000010 + 0x98);
  local_14 = *(undefined4 *)(in_stack_00000010 + 0x9c);
  local_30 = *(undefined4 *)(in_stack_00000010 + 0x70);
  local_2c = *(undefined4 *)(in_stack_00000010 + 0x74);
  local_28 = *(undefined4 *)(in_stack_00000010 + 0x78);
  local_24 = *(undefined4 *)(in_stack_00000010 + 0x7c);
  FUN_00bdf540(&local_40,in_stack_00000014,in_stack_00000018);
  local_70 = *(undefined4 *)(in_stack_00000010 + 0x60);
  local_6c = *(undefined4 *)(in_stack_00000010 + 100);
  local_68 = *(undefined4 *)(in_stack_00000010 + 0x68);
  local_64 = *(undefined4 *)(in_stack_00000010 + 0x6c);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0xa0);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0xa4);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0xa8);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0xac);
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = local_38;
  local_54 = local_34;
  FUN_00bdf540(&local_70,in_stack_00000014,in_stack_00000018);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0x80);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0x84);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0x88);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0x8c);
  local_60 = local_70;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_70 = local_30;
  local_6c = local_2c;
  local_68 = local_28;
  local_64 = local_24;
  FUN_00bdf540(&local_70,in_stack_00000014,in_stack_00000018);
  *(int *)(in_stack_00000010 + 0xb8) = *(int *)(in_stack_00000010 + 0xb8) + 3;
  return;
}



// ===== 00ac23d0 FUN_00ac23d0

void FUN_00ac23d0(byte *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x90) == 0) {
    *param_1 = 0;
    return;
  }
  *param_1 = *(byte *)(*(int *)(in_ECX + 0x90) + 0x28) >> 2 & 3;
  return;
}



// ===== 00ac38e0 FUN_00ac38e0

void FUN_00ac38e0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00acc780 FUN_00acc780

void FUN_00acc780(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x118) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00aef560 FUN_00aef560

void FUN_00aef560(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_ECX;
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
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0x10;
  in_ECX[4] = local_20;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_20 = local_20 * 16777216.0;
  fVar2 = *param_2 - *(float *)(param_1 + 0x10);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x14);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x18);
  in_ECX[0xc] = fVar2 + fVar2;
  in_ECX[0xd] = fVar3 + fVar3;
  in_ECX[0xe] = fVar4 + fVar4;
  in_ECX[0xf] = param_2[3] + param_2[3];
  in_ECX[8] = param_4;
  local_1c = local_20;
  local_18 = local_20;
  local_14 = local_20;
  FUN_00aedbb0(&local_48,uVar1,&local_30);
  return;
}



// ===== 00b19280 FUN_00b19280

int FUN_00b19280(void)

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



// ===== 00b25f40 FUN_00b25f40

void FUN_00b25f40(undefined4 *param_1)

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



// ===== 00b2c2b0 FUN_00b2c2b0

void FUN_00b2c2b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar1 = param_1[1];
  puVar3 = (undefined4 *)*param_1;
  iVar6 = uVar1 - 1;
  puVar5 = puVar3;
  if (3 < (int)uVar1) {
    uVar1 = uVar1 >> 2;
    iVar6 = iVar6 + uVar1 * -4;
    do {
      puVar4 = puVar5;
      if ((float)puVar3[3] == 0.0) {
        *puVar5 = *puVar3;
        puVar4 = puVar5 + 4;
        puVar5[1] = puVar3[1];
        puVar5[2] = puVar3[2];
        puVar5[3] = puVar3[3];
      }
      puVar5 = puVar4;
      if ((float)puVar3[7] == 0.0) {
        *puVar4 = puVar3[4];
        puVar5 = puVar4 + 4;
        puVar4[1] = puVar3[5];
        puVar4[2] = puVar3[6];
        puVar4[3] = puVar3[7];
      }
      puVar4 = puVar5;
      if ((float)puVar3[0xb] == 0.0) {
        *puVar5 = puVar3[8];
        puVar4 = puVar5 + 4;
        puVar5[1] = puVar3[9];
        puVar5[2] = puVar3[10];
        puVar5[3] = puVar3[0xb];
      }
      puVar5 = puVar4;
      if ((float)puVar3[0xf] == 0.0) {
        *puVar4 = puVar3[0xc];
        puVar5 = puVar4 + 4;
        puVar4[1] = puVar3[0xd];
        puVar4[2] = puVar3[0xe];
        puVar4[3] = puVar3[0xf];
      }
      puVar3 = puVar3 + 0x10;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  for (; -1 < iVar6; iVar6 = iVar6 + -1) {
    puVar4 = puVar5;
    if ((float)puVar3[3] == 0.0) {
      *puVar5 = *puVar3;
      puVar4 = puVar5 + 4;
      puVar5[1] = puVar3[1];
      puVar5[2] = puVar3[2];
      puVar5[3] = puVar3[3];
    }
    puVar3 = puVar3 + 4;
    puVar5 = puVar4;
  }
  iVar6 = (int)puVar5 - *param_1 >> 4;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar6) {
    iVar2 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar6) {
      iVar2 = iVar6;
    }
    FUN_00a4dbe0(param_1,iVar2,0x10);
  }
  param_1[1] = iVar6;
  return;
}


// ===== 00b3a3f0 FUN_00b3a3f0

int FUN_00b3a3f0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *local_8;
  int local_4;
  
  iVar4 = 0;
  local_8 = (int *)(param_1 + 0x18);
  local_4 = 0;
  do {
    piVar1 = (int *)*local_8;
    iVar2 = piVar1[3];
    if (*(int *)(iVar2 + 0x44) == 0) {
      iVar3 = FUN_00b3b1d0(param_2,in_ECX,in_ECX + 4);
      *(int *)(iVar2 + 0x44) = iVar3;
      if (iVar3 == 1) {
        iVar4 = FUN_00b3a3f0(iVar2,param_2,param_3,param_4);
        if (iVar4 == 2) break;
      }
      else if (iVar3 == 4) {
        iVar4 = 2;
        break;
      }
    }
    if (*(int *)(iVar2 + 0x44) == 2) {
      *(int **)(*piVar1 + 0x30) = piVar1;
      *param_3 = *param_3 + 1;
      *param_4 = (int)piVar1;
    }
    local_8 = local_8 + 4;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  *(undefined4 *)(param_1 + 0x40) = 0x7f7fffee;
  *(int *)(in_ECX + 0xde0 + *(int *)(in_ECX + 0xc) * 4) = param_1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return iVar4;
}



// ===== 00b60960 FUN_00b60960

void FUN_00b60960(undefined4 *param_1,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_124;
  float local_120 [8];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [37];
  float local_3c;
  
  if (param_2 <= 0.0) {
    param_2 = 1.0;
  }
  FUN_00b5f770(*param_1,param_1[1],local_120,&local_100);
  local_f0 = 0;
  local_ec = 0;
  local_d4 = 0.0;
  local_d8 = 0.0;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[3] = 0.0;
  local_d0[4] = 0.0;
  local_d0[5] = 0.0;
  local_d0[6] = 0.0;
  local_d0[7] = 0.0;
  local_d0[8] = 0.0;
  local_d0[9] = 0.0;
  local_d0[10] = 0.0;
  local_d0[0xb] = 0.0;
  FUN_00b5ed30(&local_100,param_2,&local_f0);
  local_e0 = local_120[0];
  local_dc = local_120[1];
  local_d8 = local_120[2];
  local_d4 = local_120[3];
  local_100 = -local_120[0];
  local_fc = -local_120[1];
  local_f8 = -local_120[2];
  local_f4 = -local_120[3];
  FUN_00b60530(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    FUN_00b64480(&local_f0);
    return;
  }
  *param_3 = local_3c;
  pfVar6 = param_3 + 8;
  param_3[1] = param_2;
  pfVar3 = param_3 + 4;
  FUN_00b5f630(param_2,param_2 / local_3c,pfVar3,pfVar6);
  iVar4 = (int)param_3 - (int)pfVar6;
  iVar2 = 0;
  *pfVar3 = *pfVar3 + local_120[0];
  pfVar3 = param_3 + 0xc;
  iVar5 = (int)local_d0 - (int)pfVar6;
  param_3[5] = local_120[1] + param_3[5];
  param_3[6] = param_3[6] + local_120[2];
  param_3[7] = param_3[7] + local_120[3];
  param_3 = param_3 + 10;
  do {
    fVar1 = *(float *)(iVar5 + (int)pfVar6) * 0.1;
    if (*pfVar6 < fVar1) {
      *pfVar6 = fVar1;
      *(float *)(iVar4 + (int)pfVar3) = local_120[iVar2];
// ===== 00b71920 FUN_00b71920

void FUN_00b71920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x28))
                (param_1,param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b75ade FUN_00b75ade

bool FUN_00b75ade(uint param_1,int param_2)

{
  short *psVar1;
  bool bVar2;
  
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(*(int *)(psVar1 + 2) + 0x18) == param_2;
  }
  return bVar2;
}



// ===== 00b7f68e FUN_00b7f68e

undefined4 FUN_00b7f68e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b811c1 FUN_00b811c1

undefined4 FUN_00b811c1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8932a(param_2);
  }
  return uVar2;
}



// ===== 00b83298 FUN_00b83298

undefined4 FUN_00b83298(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b7b2cc(param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b85b7a FUN_00b85b7a

undefined4 FUN_00b85b7a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x118) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  return *(undefined4 *)(iVar1 + 0x118);
}



// ===== 00b884c1 FUN_00b884c1

void FUN_00b884c1(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(4);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8a4f0 FUN_00b8a4f0

void FUN_00b8a4f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_c;
  int local_8;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b893c3(uVar1);
  if (iVar2 != 0) {
    FUN_00b893e8(uVar1,0);
    FUN_00b8082e(uVar1,0,*(undefined1 *)(in_ECX + 0xc));
    iVar2 = FUN_00b89365(uVar1);
    if (iVar2 != 0) {
      FUN_00b8a378(uVar1,*(undefined1 *)(in_ECX + 0xc));
    }
    FUN_00b894d2(uVar1);
    local_8 = 0;
    FUN_00b82e9b(uVar1,&local_8);
    if (local_8 != 0) {
      local_c = 0;
      FUN_00b8163b(local_8,&local_c);
      if (local_c != 0) {
        FUN_00b7def3(local_c,*(undefined4 *)(local_c + 8),*(undefined4 *)(local_c + 0xc),
                     *(undefined4 *)(local_c + 0xc),*(undefined4 *)(local_c + 0x10),
                     *(int *)(local_c + 0x18) != -1);
      }
    }
  }
  return;
}



// ===== 00b8d1eb FUN_00b8d1eb

void FUN_00b8d1eb(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    if (*(int *)(in_ECX + 0x84) == 0) goto LAB_00b8d234;
    if (*(int *)(in_ECX + 0x78) != 4) {
      FUN_00ba4908(*(int *)(in_ECX + 0x84));
    }
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) goto LAB_00b8d234;
    iVar1 = *(int *)(in_ECX + 0x84);
    if (iVar1 == 0) goto LAB_00b8d234;
    FUN_00b8103f(iVar1);
    if (*(int *)(in_ECX + 0x78) != 3) {
      FUN_00b7bd38(*(int *)(in_ECX + 0x84));
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
LAB_00b8d234:
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 1;
  return;
}



// ===== 00b8e0ea FUN_00b8e0ea

void FUN_00b8e0ea(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined1 local_50 [20];
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if (param_1 != -1) {
    in_ECX[1] = in_ECX[1] | 8;
    iVar2 = FUN_00b81691(*in_ECX,param_1,param_1,param_2,1,0);
    if (iVar2 < 0) goto LAB_00b8e1c8;
  }
  FUN_00b8845d(0x7f1);
  piVar1 = in_ECX + 4;
  if (*piVar1 != 0) {
    if ((*(byte *)(in_ECX + 1) & 0x20) == 0) {
      FUN_00b88e70(*piVar1,0);
    }
    FUN_00b7adf4(*piVar1,local_50);
  }
  w__vswprintf(local_3c,L"Tab%u",in_ECX[3] + 1);
  *piVar1 = 0;
  FUN_00b813d2(*in_ECX,local_3c,piVar1);
  if (*piVar1 != 0) {
    FUN_00b88e70(*piVar1,1);
    if (param_3 != 0) {
      iVar2 = FUN_00b82d3a(*in_ECX);
      uVar4 = 1;
      if (iVar2 == 0) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = FUN_00b80a65(iVar2);
      }
      FUN_00b83e1d(*piVar1,uVar3,uVar4);
    }
    FUN_00b8845d(0x7f0);
    FUN_00b7adf4(*piVar1,extraout_ECX);
  }
LAB_00b8e1c8:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// ===== 00b9742e FUN_00b9742e

undefined4 FUN_00b9742e(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00b97407(param_2);
  iVar1 = FUN_00427700(*(int *)(param_1 + 4) << 2);
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        *(undefined4 *)(*(int *)(param_2 + 8) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b98c8a FUN_00b98c8a

void FUN_00b98c8a(void)

{
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 2) & 1) == 0) {
    FUN_00b854aa(*in_ECX,0xaabbccdd,0);
    in_ECX[2] = in_ECX[2] | 1;
  }
  return;
}



// ===== 00b98f8e FUN_00b98f8e

void FUN_00b98f8e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b98eda(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] & 0xffffffdf;
  }
  return;
}



// ===== 00b99c03 FUN_00b99c03

void FUN_00b99c03(int param_1)

{
  int *in_ECX;
  
  if (param_1 < in_ECX[2]) {
    *(undefined2 *)(*in_ECX + param_1 * 2) = 0;
    in_ECX[2] = param_1;
  }
  return;
}



// ===== 00b9a5b0 FUN_00b9a5b0

void FUN_00b9a5b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00b7f3dc(param_2);
  if (iVar1 != 0) {
    FUN_00b9a4ce(param_1,&local_10);
  }
  FUN_00b751b5();
  return;
}



// ===== 00b9cfd8 FUN_00b9cfd8

undefined4 FUN_00b9cfd8(undefined2 *param_1)

{
  undefined2 *puVar1;
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x74));
  *(undefined4 *)(in_ECX + 0x74) = 0;
  if (param_1 == (undefined2 *)0x0) {
    *(undefined2 *)(in_ECX + 0x18) = 0;
  }
  else {
    puVar1 = (undefined2 *)FUN_00427700(4);
    *(undefined2 **)(in_ECX + 0x74) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar1 = *param_1;
    *(undefined2 *)(*(int *)(in_ECX + 0x74) + 2) = 0;
    *(undefined2 *)(in_ECX + 0x18) = *param_1;
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  FUN_00b9bc85();
  FUN_00b9c9d4(1);
  return 0;
}



// ===== 00b9e021 FUN_00b9e021

void FUN_00b9e021(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9dc39(*puVar2,0);
  psVar3 = (short *)puVar2[1];
  if (psVar3 == (short *)0x0) {
    iVar5 = 0;
  }
  else {
    psVar4 = psVar3;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(psVar3 + 1) >> 1;
  }
  FUN_00b9cf0b(psVar3,iVar5);
  return;
}



// ===== 00b9ee76 FUN_00b9ee76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b9ee76(undefined4 *param_1)

{
  if ((_DAT_01988a84 & 1) == 0) {
    _DAT_01988a84 = _DAT_01988a84 | 1;
    _DAT_01988984 = 0;
    _DAT_01988988 = 0x24;
    _DAT_0198898c = 0;
    _DAT_01988990 = L"TextLimit";
    _DAT_01988994 = 3;
    _DAT_01988998 = FUN_00b9c507();
    _DAT_0198899c = 0;
    _DAT_019889a0 = 0;
    _DAT_019889a4 = FUN_00b9e849;
    DAT_019889a8 = 0;
    DAT_019889ac = 0;
    DAT_019889b0 = 0;
    _DAT_019889b4 = 4;
    _DAT_019889b8 = 1;
    _DAT_019889bc = 0x78;
    _DAT_019889c0 = 0;
    _DAT_019889c4 = L"AllowedChars";
    _DAT_019889c8 = 5;
    _DAT_019889cc = FUN_00b77dea();
    _DAT_019889d0 = 0;
    _DAT_019889d4 = 0;
    _DAT_019889d8 = FUN_00b9c53d;
    _DAT_019889dc = 0;
    _DAT_019889e0 = 0;
    _DAT_019889e4 = L"AllowedCharactersEditor";
    _DAT_019889e8 = 0;
    _DAT_019889ec = 2;
    _DAT_019889f0 = 0x74;
    _DAT_019889f4 = 0;
    _DAT_019889f8 = L"PasswordChar";
    _DAT_019889fc = 5;
    _DAT_01988a00 = FUN_00b77dea();
    _DAT_01988a04 = 0;
    _DAT_01988a08 = 0;
    _DAT_01988a0c = FUN_00b9d602;
    DAT_01988a10 = 0;
    DAT_01988a14 = 0;
    DAT_01988a18 = 0;
    _DAT_01988a1c = 0;
    _DAT_01988a20 = 3;
    _DAT_01988a24 = 0x28;
    _DAT_01988a28 = 1;
    _DAT_01988a2c = L"ReadOnly";
    _DAT_01988a30 = 1;
    _DAT_01988a34 = FUN_00b77e26();
    _DAT_01988a38 = 0;
    _DAT_01988a3c = 0;
    _DAT_01988a40 = FUN_00b9c4d6;
    DAT_01988a44 = 0;
    DAT_01988a48 = 0;
    DAT_01988a4c = 0;
    _DAT_01988a50 = 0;
    _DAT_01988a54 = 4;
    _DAT_01988a58 = 0x28;
    _DAT_01988a5c = 2;
    _DAT_01988a60 = L"Multiline";
    _DAT_01988a64 = 1;
    _DAT_01988a68 = FUN_00b77e62();
    _DAT_01988a6c = 0;
    _DAT_01988a70 = 0;
    _DAT_01988a74 = FUN_00b9d5d1;
    DAT_01988a78 = 0;
    DAT_01988a7c = 0;
    DAT_01988a80 = 0;
  }
  *param_1 = 5;
  return &DAT_01988980;
}



// ===== 00b9fbc3 FUN_00b9fbc3

void FUN_00b9fbc3(undefined4 param_1,undefined4 *param_2)

{
  FUN_00b9f9c3(param_1,*param_2,param_2[1]);
  return;
}



// ===== 00b9ffd9 FUN_00b9ffd9

int FUN_00b9ffd9(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),&local_8);
    if (-1 < iVar1) {
      *param_2 = *(int *)(param_1 + 8) + local_8;
    }
  }
  return iVar1;
}



// ===== 00ba162e FUN_00ba162e

undefined4 FUN_00ba162e(int param_1,byte param_2,int param_3)

{
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return 0x80070057;
      }
      param_3 = (*(int *)(param_1 + 8) - param_3) + -1;
    }
    else {
      param_3 = *(int *)(param_1 + 0xc) + param_3;
    }
  }
  if ((param_3 < 0) || (*(int *)(param_1 + 8) <= param_3)) {
    return 0x80070057;
  }
  *(int *)(param_1 + 0xc) = param_3;
  return 0;
}



// ===== 00ba187a FUN_00ba187a

undefined4 FUN_00ba187a(undefined4 param_1,wchar_t *param_2,int *param_3)

{
  wchar_t wVar1;
  wchar_t *_Str;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iVar5;
  undefined4 local_8;
  
  _Str = param_2;
  *param_3 = 0;
  if ((param_2 != (wchar_t *)0x0) && (*param_2 != L'\0')) {
    local_8 = 0;
    param_2 = (wchar_t *)0x0;
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar3 = wcschr(_Str,L',');
    if (pwVar3 != (wchar_t *)0x0) {
      iVar5 = (int)pwVar3 - (int)_Str >> 1;
      iVar4 = FUN_00ba1495(_Str,0,iVar5 + -1,&local_8);
      if ((iVar4 == 0) ||
         (iVar4 = FUN_00ba1495(_Str,iVar5 + 1,((int)pwVar2 - (int)(_Str + 1) >> 1) + -1,&param_2),
         iVar4 == 0)) {
        return 0x80070057;
      }
      iVar4 = FUN_00427700(0x18);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00ba1776(param_1,local_8,param_2);
      }
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      *param_3 = iVar4;
      return 0;
    }
  }
  return 0x80300012;
}



// ===== 00ba6157 FUN_00ba6157

void FUN_00ba6157(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff35ec;
  FUN_00ba5344();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// ===== 00ba6188 FUN_00ba6188

void FUN_00ba6188(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff3608;
  FUN_00ba5418();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// ===== 00ba619e FUN_00ba619e

void FUN_00ba619e(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba6188();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba61b9 FUN_00ba61b9

void FUN_00ba61b9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff3624;
  FUN_00ba5441();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// ===== 00ba7de6 FUN_00ba7de6

int FUN_00ba7de6(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (*(ushort *)(in_ECX + 0x44) != 0) {
    puVar2 = *(undefined4 **)(in_ECX + 0x40);
    do {
      if (*param_1 == *(int *)*puVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 0x44));
  }
  return -1;
}



// ===== 00babd5d FUN_00babd5d

void FUN_00babd5d(uint param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x50) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 100);
    EnterCriticalSection(lpCriticalSection);
    param_1 = 0;
    iVar3 = *(int *)(iVar2 + 0x48);
    if (param_2 != 0) {
      do {
        if (iVar3 == 0) break;
        iVar1 = *(int *)(iVar3 + 0x44);
        if (((byte)DAT_01988b94 & 1) == 0) {
LAB_00babda9:
          if (*(int *)(iVar3 + 8) == 0) {
            param_1 = param_1 + *(int *)(iVar3 + 0x38);
            *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) - *(int *)(iVar3 + 0x38);
            if (*(int *)(iVar3 + 0x34) != 0) {
              *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + -1;
            }
            FUN_00babc5d(iVar3);
            FUN_00bab51d();
            FUN_00427720(iVar3);
          }
        }
        else if ((*(int *)(iVar3 + 0x2c) != DAT_01988ba4) &&
                (*(int *)(iVar3 + 0x2c) != DAT_01988ba4 + -1)) goto LAB_00babda9;
        iVar3 = iVar1;
      } while (param_1 < param_2);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 00bac176 FUN_00bac176

void FUN_00bac176(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  return;
}



// ===== 00bad75b FUN_00bad75b

void FUN_00bad75b(int param_1,int *param_2)

{
  byte bVar1;
  
  if ((*(ushort *)(param_1 + 0x60) & 0x1000) == 0) goto LAB_00bad7a9;
  if (*(byte *)((int)param_2 + 0x19) == 3) {
    *(char *)((int)param_2 + 0x19) = (*(short *)(param_1 + 0x10a) != 0) * '\x04' + '\x02';
LAB_00bad7a0:
    *(undefined1 *)(param_2 + 6) = 8;
  }
  else {
    if (*(short *)(param_1 + 0x10a) != 0) {
      *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 4;
    }
    if (*(byte *)(param_2 + 6) < 8) goto LAB_00bad7a0;
  }
  *(undefined2 *)((int)param_2 + 0x16) = 0;
LAB_00bad7a9:
  if ((*(ushort *)(param_1 + 0x60) & 0x2000) != 0) {
    param_2[10] = *(int *)(param_1 + 0x130);
  }
  if (((*(ushort *)(param_1 + 0x60) & 0x400) != 0) && ((char)param_2[6] == '\x10')) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if (((*(byte *)(param_1 + 0x60) & 0x40) != 0) &&
     ((((*(char *)((int)param_2 + 0x19) == '\x02' || (*(char *)((int)param_2 + 0x19) == '\x06')) &&
       (*(int *)(param_1 + 0x174) != 0)) && ((char)param_2[6] == '\b')))) {
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  if (((*(byte *)(param_1 + 0x60) & 4) != 0) && (*(byte *)(param_2 + 6) < 8)) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x4000) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  bVar1 = *(byte *)((int)param_2 + 0x19);
  if ((bVar1 == 3) || ((bVar1 & 2) == 0)) {
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x1d) = 3;
  }
  if ((bVar1 & 4) != 0) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  if (((*(ushort *)(param_1 + 0x60) & 0x8000) != 0) && ((bVar1 == 2 || (bVar1 == 0)))) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  bVar1 = (char)param_2[6] * *(char *)((int)param_2 + 0x1d);
  *(byte *)((int)param_2 + 0x1e) = bVar1;
  param_2[3] = (uint)bVar1 * *param_2 + 7 >> 3;
  return;
}



// ===== 00baf3f0 FUN_00baf3f0

float10 FUN_00baf3f0(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb2a40(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00bb0bad FUN_00bb0bad

void FUN_00bb0bad(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint _Size;
  int iVar4;
  void *_Dst;
  byte *pbVar5;
  uint uVar6;
  void *_Src;
  byte *pbVar7;
  uint local_20;
  uint local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_10 + 0xc);
  if ((param_2 != 0) && (param_1 != (uint *)0x0)) {
    iVar2 = *(int *)(&DAT_00ff39a8 + param_3 * 4);
    uVar3 = *param_1;
    bVar1 = *(byte *)((int)param_1 + 0xb);
    uVar6 = uVar3 * iVar2;
    if (bVar1 == 1) {
      local_20 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 3) + param_2);
      pbVar7 = (byte *)((uVar6 - 1 >> 3) + param_2);
      local_14 = 7 - (uVar3 - 1 & 7);
      local_18 = 7 - (uVar6 - 1 & 7);
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          if (0 < iVar2) {
            local_c = iVar2;
            do {
              *pbVar7 = (byte)(0x7f7f >> (7 - (byte)local_18 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 1) << ((byte)local_18 & 0x1f);
              if (local_18 == 7) {
                local_18 = 0;
                pbVar7 = pbVar7 + -1;
              }
              else {
                local_18 = local_18 + 1;
              }
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (local_14 == 7) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 1;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else if (bVar1 == 2) {
      local_18 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 2) + param_2);
      pbVar7 = (byte *)((uVar6 - 1 >> 2) + param_2);
      local_14 = (3 - (uVar3 - 1 & 3)) * 2;
      iVar4 = (3 - (uVar6 - 1 & 3)) * 2;
      local_20 = iVar4;
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          if (0 < iVar2) {
            local_c = iVar2;
            do {
              *pbVar7 = (byte)(0x3f3f >> (6 - (byte)iVar4 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 3) << ((byte)iVar4 & 0x1f);
              if (local_20 == 6) {
                iVar4 = 0;
                pbVar7 = pbVar7 + -1;
// ===== 00bb159c FUN_00bb159c

void FUN_00bb159c(int param_1,undefined4 param_2,int param_3)

{
  if (((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x58) & 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x18;
  if (param_3 != 0) {
    FUN_00bac1ba(param_1,&DAT_00f0b108);
  }
  FUN_00bb1208(param_1,param_3);
  return;
}



// ===== 00bb223e FUN_00bb223e

undefined4 FUN_00bb223e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80000006;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x150);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar1;
}



// ===== 00bb2f1b FUN_00bb2f1b

undefined4 FUN_00bb2f1b(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return 0;
}



// ===== 00bb6c85 FUN_00bb6c85

void FUN_00bb6c85(int param_1,int param_2)

{
  FUN_00bb3fb5(param_1,0x10,param_2,6);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  return;
}



// ===== 00bc14d0 FUN_00bc14d0

void FUN_00bc14d0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00bc12a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00bc9930 FUN_00bc9930

void FUN_00bc9930(double param_1,double param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float fVar6;
  
  *(undefined4 *)(in_ECX + 0xb0) = *param_3;
  *(undefined4 *)(in_ECX + 0xb4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xb8) = param_3[2];
  *(undefined4 *)(in_ECX + 0xbc) = param_3[3];
  *(undefined4 *)(in_ECX + 0xc0) = *param_3;
  *(undefined4 *)(in_ECX + 0xc4) = param_3[1];
  *(undefined4 *)(in_ECX + 200) = param_3[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_3[3];
  *(double *)(in_ECX + 0xd0) = param_2;
  fVar6 = (float)(param_2 - param_1);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xec) = 0;
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  iVar4 = *(int *)(in_ECX + 0xa0);
  *(float *)(*(int *)(in_ECX + 0x90) + iVar4 * 4) = fVar6;
  uVar5 = iVar4 + 1;
  *(uint *)(in_ECX + 0xa0) = -(uint)(uVar5 != *(uint *)(in_ECX + 0x94)) & uVar5;
  iVar4 = *(int *)(in_ECX + 0xf0);
  *(int *)(in_ECX + 0xf0) = iVar4 + 1;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *(undefined4 *)(in_ECX + 0x50) = *param_3;
  *(undefined4 *)(in_ECX + 0x54) = uVar1;
  *(undefined4 *)(in_ECX + 0x58) = uVar2;
  *(undefined4 *)(in_ECX + 0x5c) = uVar3;
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0x6c);
  *(double *)(in_ECX + 0x78) = param_1;
  *(float *)(in_ECX + 0x70) = fVar6;
  *(int *)(in_ECX + 0x80) = iVar4;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x80);
  return;
}



// ===== 00bcbd50 FUN_00bcbd50

void FUN_00bcbd50(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  undefined1 *puVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
  undefined1 auStack_2e [6];
  uint uStack_28;
  uint uStack_24;
  undefined1 local_20 [12];
  int iStack_14;
  float *pfStack_8;
  
  puVar7 = local_20;
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),0);
  iVar5 = FUN_00bcc880(0x16);
  fVar1 = pfStack_8[3];
  fVar2 = *pfStack_8;
  fVar3 = pfStack_8[1];
  fVar4 = pfStack_8[2];
  pfStack_8 = (float *)CONCAT22(pfStack_8._2_2_,in_FPUControlWord);
  (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),0,auStack_2e + -6,0,0);
  uVar8 = 0;
  if (uStack_24 != 0) {
    do {
      uVar6 = 0;
      if (uStack_28 != 0) {
        do {
          *(uint *)(puVar7 + uVar6 * 4) =
               (((int)(longlong)ROUND(fVar1 * 255.0) << 8 |
                (uint)(byte)(longlong)ROUND(fVar2 * 255.0)) << 8 |
               (uint)(byte)(longlong)ROUND(fVar3 * 255.0)) << 8 |
               (uint)(byte)(longlong)ROUND(fVar4 * 255.0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uStack_28);
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + iStack_14 * (iVar5 >> 3);
    } while (uVar8 < uStack_24);
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),0);
  return;
}



// ===== 00bce4a0 FUN_00bce4a0

void FUN_00bce4a0(void)

{
  int in_ECX;
  
  FUN_00bce210();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bd6140 FUN_00bd6140

void FUN_00bd6140(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 00bd63a0 FUN_00bd63a0

void FUN_00bd63a0(void)

{
  FUN_00bd5d50();
  return;
}



// ===== 00bd9080 FUN_00bd9080

void FUN_00bd9080(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = 0;
  iVar2 = FUN_00a4c520(param_2);
  in_ECX[1] = iVar2;
  if (iVar2 != 0) {
    *in_ECX = (uint)*(ushort *)(iVar2 + 0x12) + iVar1;
  }
  return;
}



// ===== 00bd9100 FUN_00bd9100

undefined4 FUN_00bd9100(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00bdaa50 FUN_00bdaa50

void FUN_00bdaa50(undefined4 param_1,int param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = param_1;
  iVar1 = 0;
  in_ECX[1] = param_2;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*(int *)*in_ECX + iVar1 * 4) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



// ===== 00bdaf60 FUN_00bdaf60

void FUN_00bdaf60(char *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *in_ECX;
  char *pcVar5;
  uint uVar6;
  
  cVar4 = *param_1;
  uVar1 = 0;
  if (cVar4 != '\0') {
    pcVar5 = param_1;
    do {
      iVar2 = (int)cVar4;
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      uVar1 = iVar2 + uVar1 * 0x1f;
    } while (cVar4 != '\0');
  }
  uVar1 = uVar1 & 0x7fffffff;
  if (in_ECX[2] < in_ECX[1] * 2) {
    FUN_00bdb400(in_ECX[2] * 2 + 2);
  }
  uVar3 = in_ECX[2];
  uVar6 = uVar3 & uVar1;
  if (*(int *)(*in_ECX + uVar6 * 4) != -1) {
    do {
      if ((*(uint *)(*in_ECX + uVar6 * 4) == uVar1) &&
         (iVar2 = FUN_00a4de70(param_1,*(undefined4 *)(*in_ECX + 4 + (uVar3 + uVar6) * 4)),
         iVar2 == 0)) goto LAB_00bdafef;
      uVar3 = in_ECX[2];
      uVar6 = uVar6 + 1 & uVar3;
    } while (*(int *)(*in_ECX + uVar6 * 4) != -1);
  }
  in_ECX[1] = in_ECX[1] + 1;
LAB_00bdafef:
  *(uint *)(*in_ECX + uVar6 * 4) = uVar1;
  *(char **)(*in_ECX + 4 + (in_ECX[2] + uVar6) * 4) = param_1;
  *(undefined4 *)(*in_ECX + (uVar6 + 2 + in_ECX[2] * 2) * 4) = param_2;
  return;
}



// ===== 00bec940 FUN_00bec940

void FUN_00bec940(int *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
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
  float *pfVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  float *local_210;
  float *local_20c;
  int local_208;
  int local_204;
  int local_1d4;
  int local_1b4;
  
  local_1d4 = 0;
  if (0 < param_1[1]) {
    pfVar26 = (float *)(param_1[4] + 0x18);
    local_210 = (float *)(param_1[5] + 0x18);
    local_204 = 0;
    local_208 = param_2;
    do {
      iVar3 = param_1[7];
      piVar1 = (int *)(param_1[6] + local_1d4 * 4);
      iVar24 = *piVar1;
      fVar4 = *(float *)(iVar24 + 0x40 + iVar3);
      fVar5 = *(float *)(iVar24 + 0x44 + iVar3);
      fVar6 = *(float *)(iVar24 + 0x48 + iVar3);
      iVar24 = iVar24 + iVar3;
      iVar25 = piVar1[1];
      fVar7 = *(float *)(iVar24 + 0x50);
      fVar8 = *(float *)(iVar24 + 0x54);
      fVar9 = *(float *)(iVar24 + 0x58);
      fVar10 = *(float *)(iVar25 + 0x40 + iVar3);
      iVar25 = iVar25 + iVar3;
      fVar11 = *(float *)(iVar25 + 0x44);
      fVar12 = *(float *)(iVar25 + 0x48);
      fVar13 = *(float *)(iVar25 + 0x50);
      fVar14 = *(float *)(iVar25 + 0x54);
      fVar15 = *(float *)(iVar25 + 0x58);
      fVar16 = *(float *)(iVar24 + 0x50);
      fVar17 = *(float *)(iVar24 + 0x54);
      fVar18 = *(float *)(iVar24 + 0x58);
      fVar19 = *(float *)(iVar25 + 0x50);
      fVar20 = *(float *)(iVar25 + 0x54);
      fVar21 = *(float *)(iVar25 + 0x58);
      local_1b4 = 0;
      pfVar27 = local_210;
      pfVar23 = (float *)(param_1[9] + local_204);
      do {
        local_20c = pfVar23 + 5;
        fVar22 = (float)param_1[2] * *(float *)(*param_1 + 0x40);
        fVar2 = (float)param_1[3];
        *(float *)(local_208 + local_1b4 * 4) =
             (float)param_1[2] * pfVar26[-3] -
             ((fVar14 * pfVar26[3] + fVar8 * pfVar26[-1] + (fVar5 - fVar11) * pfVar26[-5]) * fVar22
              + ((*(float *)(iVar25 + 0x24) - *(float *)(iVar25 + 0x54)) * pfVar26[3] +

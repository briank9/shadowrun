// ===== 00408bf0 FUN_00408bf0

void FUN_00408bf0(void)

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



// ===== 00408f20 FUN_00408f20

void FUN_00408f20(void)

{
  LARGE_INTEGER *in_ECX;
  
  QueryPerformanceFrequency(in_ECX);
  QueryPerformanceCounter(in_ECX + 1);
  return;
}



// ===== 00410260 FUN_00410260

void FUN_00410260(void)

{
  int in_ECX;
  
  QueryPerformanceFrequency((LARGE_INTEGER *)(in_ECX + 0x20));
  QueryPerformanceCounter((LARGE_INTEGER *)(in_ECX + 0x28));
  return;
}



// ===== 00415170 FUN_00415170

void FUN_00415170(byte param_1)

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



// ===== 0041c130 FUN_0041c130

void FUN_0041c130(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = *(int **)(in_ECX + 0x8c);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    while (((((iVar2 = piVar3[2], *(int *)(in_ECX + 0x68) != 0 &&
              (*(int *)(*(int *)(in_ECX + 0x68) + 4) == iVar2)) ||
             ((*(int *)(in_ECX + 100) != 0 && (*(int *)(*(int *)(in_ECX + 100) + 4) == iVar2)))) ||
            ((*(int *)(in_ECX + 0x6c) != 0 && (*(int *)(*(int *)(in_ECX + 0x6c) + 4) == iVar2)))) ||
           ((*(int *)(in_ECX + 0x70) != 0 && (*(int *)(*(int *)(in_ECX + 0x70) + 4) == iVar2))))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    FUN_00b8173a(iVar2,0xffffffff);
    FUN_00b7bd38(iVar2);
    if (piVar3 != *(int **)(in_ECX + 0x8c)) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar3,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00420ff0 FUN_00420ff0

int FUN_00420ff0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2d44 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e2930,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2d44 != 0)) {
      *(undefined1 *)(DAT_011e2d44 + 0x27) = 1;
      *(undefined1 *)(DAT_011e2d44 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2d44) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2d44)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2d44 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2d44 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e2d44 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d44 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d44 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2d44 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d44 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2d44 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2d44 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00425a20 FUN_00425a20

void FUN_00425a20(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004202d0(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(param_1 + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// ===== 00425b80 FUN_00425b80

uint FUN_00425b80(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5e000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40dea000425520);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00427370 FUN_00427370

void FUN_00427370(int param_1,undefined1 param_2)

{
  FUN_00427240();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// ===== 00429b50 FUN_00429b50

uint FUN_00429b50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  FUN_00429950(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 00434170 FUN_00434170

int FUN_00434170(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00433f40();
  if ((iVar1 < 0) || (iVar2 = FUN_00434130(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00434030();
  return iVar1;
}



// ===== 004350f0 FUN_004350f0

void FUN_004350f0(void)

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



// ===== 00435350 FUN_00435350

undefined4 FUN_00435350(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004351d0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00437f00 FUN_00437f00

void FUN_00437f00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043a3b0 FUN_0043a3b0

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



// ===== 0043c0f0 FUN_0043c0f0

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



// ===== 004455b0 FUN_004455b0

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



// ===== 00445680 FUN_00445680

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



// ===== 004462f0 FUN_004462f0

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



// ===== 0044fd00 FUN_0044fd00

undefined4 FUN_0044fd00(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0044fc50(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00451a80 FUN_00451a80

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



// ===== 00451e40 FUN_00451e40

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



// ===== 00452670 FUN_00452670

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



// ===== 00456f10 FUN_00456f10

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



// ===== 0045b5b0 FUN_0045b5b0

void FUN_0045b5b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0046a300 FUN_0046a300

undefined4 FUN_0046a300(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 0046f170 FUN_0046f170

void FUN_0046f170(void)

{
  FUN_0046eb40();
  return;
}



// ===== 0046f1f0 FUN_0046f1f0

void FUN_0046f1f0(void)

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



// ===== 004735c0 FUN_004735c0

void FUN_004735c0(void)

{
  if (DAT_01268d40 != (undefined4 *)0x0) {
    FUN_00491b30();
    if (DAT_01268d40 != (undefined4 *)0x0) {
      (**(code **)*DAT_01268d40)(1);
    }
    DAT_01268d40 = (undefined4 *)0x0;
  }
  return;
}



// ===== 004738b0 FUN_004738b0

undefined4 FUN_004738b0(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_1e [2];
  _SYSTEMTIME local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2de49;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00467360(&DAT_00f0b108);
  local_4 = 0;
  GetSystemTime(&local_1c);
  FUN_004123b0(param_1,"%d/%d/%d %d:%2.2d:%2.2d",local_1c.wMonth,local_1c.wDay,local_1c.wYear,
               local_1c.wHour,local_1c.wMinute,local_1c.wSecond,uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 00478070 FUN_00478070

void FUN_00478070(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_004944e0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xc));
  }
  FUN_00477af0(0);
  return;
}



// ===== 00482e30 FUN_00482e30

void FUN_00482e30(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_004826f0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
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



// ===== 00488d50 FUN_00488d50

undefined4 FUN_00488d50(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(DAT_0126b690 + 4);
  uVar3 = (*param_1 >> 0xc & 0xff) - 1;
  uVar5 = *param_1 & 0xfff;
  if ((iVar1 != 0) && (uVar3 < (uint)(*(int *)(DAT_0126b690 + 8) - iVar1 >> 4))) {
    iVar4 = uVar3 * 0x10;
    iVar2 = *(int *)(iVar1 + 4 + iVar4);
    if ((iVar2 != 0) && (uVar5 < (uint)(*(int *)(iVar1 + iVar4 + 8) - iVar2 >> 2))) {
      return *(undefined4 *)(iVar2 + uVar5 * 4);
    }
  }
  return 0;
}



// ===== 00489210 FUN_00489210

void FUN_00489210(undefined4 *param_1)

{
  w_InterlockedCompareExchange(*param_1);
  return;
}



// ===== 00489b50 FUN_00489b50

void FUN_00489b50(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f54e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  local_10 = 0;
  if (0 < *(int *)(DAT_0126de9c + 0x28)) {
    piVar3 = DAT_01276500;
    iVar5 = DAT_0126de9c;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x30) + local_10 * 4) != 0) {
        if (piVar3 == (int *)0x0) {
          FUN_00471d60(uVar2);
          if ((DAT_012764fc & 1) == 0) {
            DAT_012764fc = DAT_012764fc | 1;
            local_4 = 0;
            std::bad_alloc::ctor_dtor(0,"resource");
            local_4 = 0xffffffff;
          }
          DAT_01276500 = &DAT_012764f4;
          FUN_00471d80();
          piVar3 = DAT_01276500;
          iVar5 = DAT_0126de9c;
        }
        iVar1 = *piVar3;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
          iVar5 = *(int *)(*(int *)(iVar5 + 0x30) + local_10 * 4);
          iVar4 = 0;
          if (((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
             (*(char *)(iVar1 + 0xb) != '\0')) {
            iVar4 = FUN_00472250(0x6a);
            if (iVar4 != 0) {
              w_strnlen(iVar4,iVar5 + 0xb0);
              FUN_00471e30(iVar4,iVar5);
            }
          }
          FUN_004721c0(iVar4);
          piVar3 = DAT_01276500;
          iVar5 = DAT_0126de9c;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(iVar5 + 0x28));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0048ae10 FUN_0048ae10

void FUN_0048ae10(uint param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  byte bVar1;
  int *_Memory;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  wchar_t *pwVar8;
  LPVOID lpAddress;
  
  bVar1 = *(byte *)(param_1 - 1);
  if (((bVar1 & 0x7f) == 0) &&
     (iVar6 = FUN_004811c0(L"Attempted to free invalid memory, or memory corrupted before block at address 0x%x"
                           ,param_1), iVar6 != 0)) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((char)bVar1 < '\0') {
    _Memory = *(int **)(param_1 - 5);
    iVar6 = *_Memory;
    if (*(int *)(iVar6 + param_1) != 0x50414548) {
      pwVar8 = L"byte";
      if (iVar6 != 1) {
        pwVar8 = L"bytes";
      }
      iVar6 = FUN_004811c0(L"Memory block corrupted after end of block at address 0x%x (%d %s)",
                           param_1,iVar6,pwVar8);
      if (iVar6 != 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
    piVar2 = *(int **)(*(int *)(param_1 - 5) + 4);
    piVar3 = *(int **)(*(int *)(param_1 - 5) + 8);
    if (piVar2 == (int *)0x0) {
      DAT_01276514 = piVar3;
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(*piVar3 + 4) = 0;
      }
    }
    else {
      *(int **)(*piVar2 + 8) = piVar3;
      piVar2 = *(int **)(*(int *)(param_1 - 5) + 8);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(*(int *)(param_1 - 5) + 4);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
    InterlockedExchangeAdd((LONG *)&DAT_01276538,-*_Memory);
    InterlockedDecrement((LONG *)&DAT_01276534);
    free(_Memory);
    return;
  }
  lpAddress = (LPVOID)(param_1 & 0xffff0000);
  uVar7 = (uint)*(ushort *)
                 ((int)lpAddress +
                 (int)((ulonglong)(ushort)(((short)param_1 - *(short *)((int)lpAddress + 0xc)) - 1)
                      / (ulonglong)(longlong)(int)(uint)*(ushort *)((int)lpAddress + 0x10)) * 4 +
                 0x5e);
  if (*(int *)(uVar7 + param_1) != 0x50414548) {
    pwVar8 = L"byte";
    if (uVar7 != 1) {
      pwVar8 = L"bytes";
    }
    iVar6 = FUN_004811c0(L"Memory block corrupted after end of block at address 0x%x (%d %s)",
                         param_1,uVar7,pwVar8);
    if (iVar6 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
// ===== 0048c4e0 FUN_0048c4e0

undefined1 FUN_0048c4e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar5;
  CHAR *lpText;
  undefined4 uStack_20;
  LPCSTR local_1c;
  int iStack_18;
  undefined4 local_14;
  CHAR local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f8e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  uStack_20 = (int *)(uint)(uint3)uStack_20;
  local_1c = (LPCSTR)0x0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(&DAT_012768a8);
  FUN_0045cc40(DAT_01276688 + *param_1);
  FUN_00469880(&local_14,&local_1c,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0046a030();
  lpText = local_10;
  iVar2 = (**(code **)(*DAT_0127669c + 0x34))(DAT_0127669c,local_14,0);
  if (iVar2 == 0) {
    uVar5 = 2;
    if (puStack_8 == (undefined1 *)0x1) {
      uVar5 = 0x10000002;
    }
    puVar3 = (undefined4 *)FUN_00469880(&local_c,param_1);
    local_14 = CONCAT31(local_14._1_3_,2);
    iVar2 = (**(code **)(*uStack_20 + 0x54))(uStack_20,&DAT_00f0d35c,*puVar3,uVar5);
    if ((local_1c != (LPCSTR)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
    if (iVar2 != 0) {
      if (iVar2 == -0x7ffb28a6) {
        SetFileAttributesA((LPCSTR)*param_1,0x80);
      }
      else {
        if (iVar2 == -0x7ffb2828) {
          local_1c = (LPCSTR)0x0;
          std::bad_alloc::ctor_dtor("Unable to check out file \"");
          FUN_0045cc40(*param_1);
          FUN_0045cc40(&DAT_00f1c334);
          FUN_00467360("Cannot check out ");
          FUN_0045cc40(*param_1);
          FUN_0045cc40(". It is binary and is already checked out.");
        }
        else if ((iVar2 == -0x7ffb2976) || ((iVar2 == -0x7ffb2969 && (iStack_18 == 1)))) {
          local_1c = (LPCSTR)0x0;
          std::bad_alloc::ctor_dtor("Unable to check out file \"");
          FUN_0045cc40(*param_1);
          FUN_0045cc40(&DAT_00f1c334);
          FUN_00467360("Cannot check out ");
          FUN_0045cc40(*param_1);
          FUN_0045cc40(
                      ". You can\'t exclusively check out a file which is already checked out, or check out a file which is already exclusivly checked out"
                      );
        }
        else {
          local_1c = (LPCSTR)0x0;
          std::bad_alloc::ctor_dtor("Unable to check out file \"");
          FUN_0045cc40(*param_1);
          FUN_0045cc40(&DAT_00f1c334);
          FUN_00467360("Cannot check out ");
// ===== 00491b30 FUN_00491b30

void FUN_00491b30(void)

{
  char cVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  cVar1 = FUN_004916d0(0);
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



// ===== 00495b60 FUN_00495b60

undefined1 FUN_00495b60(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30488;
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



// ===== 00495c00 FUN_00495c00

void FUN_00495c00(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e304b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467ae0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00495fb0 FUN_00495fb0

void FUN_00495fb0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e305a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467cc0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 0049a390 FUN_0049a390

undefined4 FUN_0049a390(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30dc8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      FUN_00489070();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)FUN_00492c70(uVar2);
    FUN_00489080(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    FUN_00489250();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  FUN_00489210(&local_10);
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 004a38c0 FUN_004a38c0

void FUN_004a38c0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004b8260 FUN_004b8260

void FUN_004b8260(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004cce20 FUN_004cce20

void FUN_004cce20(void)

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



// ===== 004ce3e0 FUN_004ce3e0

void FUN_004ce3e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004d3130 FUN_004d3130

void FUN_004d3130(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00530b30();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004db140 FUN_004db140

void FUN_004db140(void)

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



// ===== 004de960 FUN_004de960

void FUN_004de960(void)

{
  int in_ECX;
  
  FUN_004dd8f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004ecbd0 FUN_004ecbd0

void FUN_004ecbd0(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != *(int **)(*in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  in_ECX[1] = *piVar1;
  return;
}



// ===== 004edc70 FUN_004edc70

void FUN_004edc70(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// ===== 004f7a60 FUN_004f7a60

int FUN_004f7a60(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return 0;
    }
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) break;
    piVar2 = (int *)*piVar1;
    if (piVar1 != *(int **)(in_ECX + 4)) {
      *(int **)piVar1[1] = (int *)*piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1,DAT_011e86d8);
    }
  }
  return (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
}



// ===== 0050e290 FUN_0050e290

void FUN_0050e290(void)

{
  if (DAT_012792c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012792c8)(1);
  }
  DAT_012792c8 = (undefined4 *)0x0;
  return;
}



// ===== 0052b830 FUN_0052b830

uint FUN_0052b830(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x10) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x58);
  }
  return uVar1 >> 1 & 1;
}



// ===== 0052f4a0 FUN_0052f4a0

int * FUN_0052f4a0(uint param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar1 = (int *)*in_ECX;
    do {
      if ((*piVar1 >> 0xf & 0xfffU) == param_1) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)in_ECX[1]);
  }
  return (int *)0x0;
}



// ===== 00540970 FUN_00540970

void FUN_00540970(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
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
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0x60 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0x60),&DAT_011e86e0);
    *in_ECX = iVar2;
  }
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    puVar3 = (undefined4 *)(param_1 + 0x44);
    while( true ) {
      iVar1 = *in_ECX + (-0x44 - param_1);
      FUN_005406c0(puVar3 + -0x11);
      *(undefined4 *)((int)puVar3 + iVar1 + 0x40) = puVar3[-1];
      iVar2 = iVar2 + 1;
      *(undefined4 *)((int)puVar3 + iVar1 + 0x44) = *puVar3;
      *(undefined4 *)((int)puVar3 + iVar1 + 0x48) = puVar3[1];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x4c) = puVar3[2];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x50) = puVar3[3];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x54) = puVar3[4];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x58) = puVar3[5];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x5c) = puVar3[6];
      if (in_ECX[1] <= iVar2) break;
      puVar3 = puVar3 + 0x18;
    }
  }
  return;
}



// ===== 00547d80 FUN_00547d80

void FUN_00547d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_0049ce70(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// ===== 005525d0 FUN_005525d0

ushort * FUN_005525d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,4,1);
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



// ===== 0055cb30 FUN_0055cb30

void FUN_0055cb30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  uVar1 = FUN_00554220(in_ECX);
  uVar2 = FUN_00554300(in_ECX);
  FUN_00558e30(uVar1,uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 0055f1f0 FUN_0055f1f0

void FUN_0055f1f0(uint param_1)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x18 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x18);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0x18,param_1,(_func_void_void_ptr *)&LAB_0055e920,
                   (_func_void_void_ptr *)&LAB_0055e8f0);
      }
      if (*in_ECX != 0) {
        uVar3 = in_ECX[1];
        if ((int)param_1 < in_ECX[1]) {
          uVar3 = param_1;
        }
        if (uVar3 != 0) {
          puVar2 = local_8 + uVar3 * 6 + 2;
          do {
            puVar5 = puVar2 + -6;
            puVar4 = (uint *)((int)puVar5 + *in_ECX + (-8 - (int)local_8));
            uVar3 = uVar3 - 1;
            puVar2[-8] = *puVar4;
            FUN_0049b540(puVar4 + 1);
            *puVar5 = puVar4[2];
            puVar2[-5] = puVar4[3];
            puVar2[-4] = puVar4[4];
            puVar2 = puVar5;
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*in_ECX;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// ===== 0056b880 FUN_0056b880

void FUN_0056b880(void)

{
  uint uVar1;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e394b6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(*in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX[1] + 0x1a4) = 0;
  local_4 = 1;
  (**(code **)(*(int *)*in_ECX + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[1] + 0x1c))();
  local_4 = local_4 & 0xffffff00;
  thunk_FUN_00402cf0();
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// ===== 00572060 FUN_00572060

void FUN_00572060(void)

{
  if (DAT_01279b90 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b90)(1);
  }
  DAT_01279b90 = (undefined4 *)0x0;
  return;
}



// ===== 00586120 FUN_00586120

undefined4 * FUN_00586120(undefined4 *param_1)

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
LAB_00586166:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0058616b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00586166;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0058616b:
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



// ===== 00587730 FUN_00587730

void FUN_00587730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a8d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -0x10));
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  FUN_005ce2d0(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
  iVar1 = FUN_004808c0();
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00480a20(iVar3);
      (**(code **)(*piVar2 + 0x168))(*param_1,param_3,param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return;
}



// ===== 0058a360 FUN_0058a360

void FUN_0058a360(void)

{
  if (DAT_01279c24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c24)(1);
  }
  DAT_01279c24 = (undefined4 *)0x0;
  return;
}



// ===== 00595210 FUN_00595210

int FUN_00595210(int param_1,int param_2)

{
  int in_ECX;
  
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    return param_1 * 0x40 + *(int *)(in_ECX + 0x38);
  }
  return param_1 * 0x40 + *(int *)(in_ECX + 0x30);
}



// ===== 00598540 FUN_00598540

float10 FUN_00598540(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,param_1);
  return (float10)(float)(fVar1 * (float10)*(float *)(in_ECX + 0x30));
}



// ===== 005a1280 FUN_005a1280

void FUN_005a1280(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005a0a80(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005a96f0 FUN_005a96f0

/* WARNING: Removing unreachable block (ram,0x005a9800) */
/* WARNING: Removing unreachable block (ram,0x005a980e) */

void FUN_005a96f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  LONG LVar9;
  void *in_ECX;
  undefined1 uStack00000000;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c8a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x1a0))(param_2,DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  piVar3 = (int *)FUN_0051c430(param_1);
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)FUN_0058b830();
    piVar5 = (int *)FUN_0058b830();
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    puStack_8 = (undefined1 *)0x0;
    cVar2 = FUN_00466dc0();
    if (cVar2 == '\0') {
      iVar7 = w_wcsnlen(0x5c);
      puStack_8._0_1_ = 1;
      uVar8 = (**(code **)(*piVar5 + 0x20))();
      thunk_FUN_00401ff0(uVar8);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(iVar1 + 2 + iVar7 * 2);
      FUN_004b8060(param_1,&uStack00000000);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    }
    (**(code **)(*piVar4 + 0x140))(param_1);
    (**(code **)(*piVar3 + 0x44))(param_1);
    cVar2 = FUN_00488ca0(DAT_01279d84);
    if ((cVar2 != '\0') && (iVar7 = FUN_004dbf00(), iVar7 != 0)) {
      (**(code **)(*piVar3 + 0x44))(iVar7);
    }
    if ((iVar1 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iVar1 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = in_ECX;
  return;
}



// ===== 005b5140 FUN_005b5140

void FUN_005b5140(void)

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



// ===== 005b8430 FUN_005b8430

void FUN_005b8430(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x19);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x19);
  }
  return;
}



// ===== 005c51f0 FUN_005c51f0

int FUN_005c51f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x238))(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// ===== 005c70f0 FUN_005c70f0

void FUN_005c70f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  FUN_005c6fc0(&uStack_c,param_2);
  return;
}



// ===== 005cda60 FUN_005cda60

void FUN_005cda60(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  int unaff_EBX;
  int unaff_ESI;
  void *unaff_EDI;
  undefined4 local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e8e0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005cd9b0(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  piVar1 = (int *)FUN_0059c700(4);
  piVar2 = (int *)FUN_005a2400(4);
  iVar3 = FUN_005a7f70(4);
  FUN_00467320(L"playerencounter");
  local_4 = 0;
  FUN_004b8060(piVar1,&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"playerencounter");
  if (piVar1[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[0x5b] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar1[0x5b] = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
  FUN_00467320(L"playerplatoon");
  if (piVar2[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar2[0x5b] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar2[0x5b] = unaff_EBX;
  if (unaff_EBX != 0) {
    InterlockedIncrement((LONG *)(unaff_EBX + -4));
    if (unaff_EBX != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
      }
    }
  }
  FUN_00467320(L"playersquad");
  if (*(int *)(iVar3 + 0x16c) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x16c) + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
// ===== 005d8ce0 FUN_005d8ce0

void FUN_005d8ce0(int param_1,undefined2 param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + param_1 * 2) = param_2;
  return;
}



// ===== 005d8dc0 FUN_005d8dc0

void FUN_005d8dc0(int *param_1)

{
  int *piVar1;
  ushort *in_ECX;
  int iVar2;
  
  piVar1 = param_1;
  iVar2 = 0x10;
  do {
    if (DAT_010f3764 < 0x1d4db) {
      (**(code **)(*piVar1 + 0x18))(&param_1,1);
      switch((uint)param_1 & 0xff) {
      case 0xc5:
        *in_ECX = 0xff0;
        break;
      case 0xc6:
        *in_ECX = 0xff1;
        break;
      case 199:
        *in_ECX = 0xff2;
        break;
      case 200:
        *in_ECX = 0xff3;
        break;
      default:
        *in_ECX = (ushort)(byte)param_1;
        break;
      case 0xfc:
        *in_ECX = 0xffa;
        break;
      case 0xfd:
        *in_ECX = 0xffb;
        break;
      case 0xfe:
        *in_ECX = 0xffe;
        break;
      case 0xff:
        *in_ECX = 0xfff;
      }
    }
    else {
      (**(code **)(*piVar1 + 0x18))(in_ECX,2);
    }
    in_ECX = in_ECX + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (DAT_010f3764 - 0x1d4d9U < 2) {
    param_1 = (int *)((uint)param_1 & 0xffff0000);
    FUN_005d8b20(piVar1);
    FUN_005d8b20(piVar1);
  }
  return;
}



// ===== 005e2930 FUN_005e2930

uint FUN_005e2930(int param_1,int param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  uint uVar4;
  float local_80;
  undefined1 local_7c [4];
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [12];
  undefined1 local_60 [4];
  int local_5c;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  fVar1 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x1c);
  local_80 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if ((local_80 < *param_3 * *param_3) &&
     (ABS(*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)) < 2.0)) {
LAB_005e2cda:
    return in_EAX & 0xffffff00;
  }
  FUN_005e6eb0(param_1);
  FUN_005e6eb0(param_1);
  FUN_005dbd00(local_40,local_40,1,1);
  if (local_80 <= param_3[1] * param_3[1]) {
    FUN_005dbd00(local_20,local_20,1,0);
  }
  else {
    local_78 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
    local_74 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
    local_70 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x1c);
    in_EAX = FUN_005e6eb0(param_1);
    if (param_3[1] * param_3[1] < local_78 * local_78 + local_74 * local_74 + local_70 * local_70) {
      do {
        if ((ABS(local_78) <= *param_3 * 0.5) && (ABS(local_70) <= *param_3 * 0.5)) break;
        if (local_5c == -1) goto LAB_005e2cda;
        local_80 = 0.0;
        FUN_00598270(&local_78);
        FUN_005efdb0(local_6c,0);
        in_EAX = FUN_005dc370(local_60,local_60,local_80);
        if ((char)in_EAX == '\0') {
          in_EAX = FUN_005e6eb0(&DAT_010f4004);
        }
        else {
          local_78 = *(float *)(param_2 + 0x14) - local_4c;
          local_74 = *(float *)(param_2 + 0x18) - local_48;
          local_70 = *(float *)(param_2 + 0x1c) - local_44;
        }
      } while (param_3[1] * param_3[1] <
               local_78 * local_78 + local_74 * local_74 + local_70 * local_70);
    }
    if ((local_5c == -1) ||
       (in_EAX = gaia::AIMap_PositionInfo::ctor_dtor(local_40,local_60,0), (char)in_EAX == '\0'))
    goto LAB_005e2cda;
  }
  uVar4 = FUN_005de8f0(local_20,param_2,param_3,param_4,local_7c,&local_80,0);
  return uVar4;
}



// ===== 005e7fa0 FUN_005e7fa0

void FUN_005e7fa0(int param_1,int *param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,&DAT_00f1614c,*(undefined4 *)(in_ECX + 0x380));
  iVar1 = 0x10;
  do {
    FUN_005fd970(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005f4b90 FUN_005f4b90

void FUN_005f4b90(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x19b) = 1;
  return;
}



// ===== 005f9090 FUN_005f9090

float10 FUN_005f9090(void)

{
  float *in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 7) != '\0') goto LAB_005f9192;
  *in_ECX = 0.0;
  if (*(char *)((int)in_ECX + 0x1f) == '\0') {
    in_ECX[4] = SQRT(in_ECX[0x1b] * in_ECX[0x1b] + in_ECX[0x1d] * in_ECX[0x1d]);
    *(undefined1 *)((int)in_ECX + 0x1f) = 1;
  }
  if (0.0001 < ABS(in_ECX[0x1c] - 0.0)) {
LAB_005f9176:
    fVar1 = (float10)_CIatan2();
    *in_ECX = -(float)fVar1;
  }
  else if (0.0001 < ABS(in_ECX[4] - 0.0)) goto LAB_005f9176;
  *(undefined1 *)(in_ECX + 7) = 1;
LAB_005f9192:
  return (float10)*in_ECX;
}



// ===== 00611d40 FUN_00611d40

undefined4 FUN_00611d40(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_9;
  undefined1 local_8 [8];
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    pcVar2 = (char *)FUN_0060c780(&local_9,0);
    cVar1 = *pcVar2;
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\x02') {
      return 0;
    }
    pcVar2 = (char *)FUN_0060c780(&param_1,0);
    cVar1 = *pcVar2;
  }
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_0060c720(local_8,0);
  uVar3 = FUN_005bf270();
  return uVar3;
}



// ===== 00618530 FUN_00618530

void FUN_00618530(void)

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



// ===== 00618d80 FUN_00618d80

void FUN_00618d80(void)

{
  FUN_00618530();
  return;
}



// ===== 0062edb0 FUN_0062edb0

void FUN_0062edb0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,7);
  return;
}



// ===== 0062fa30 FUN_0062fa30

void FUN_0062fa30(undefined4 param_1)

{
  FUN_0065d6a0(param_1,2);
  return;
}



// ===== 00632250 FUN_00632250

undefined2 * FUN_00632250(void)

{
  if (DAT_0127a0ec == 0) {
    FUN_006320c0();
  }
  return &DAT_0127a0ec;
}



// ===== 006333e0 FUN_006333e0

void FUN_006333e0(char *param_1,char *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x83] = 3;
  *(undefined1 *)(in_ECX + 0x82) = 1;
  strncpy_s((char *)(in_ECX + 2),0x100,param_2,0x100);
  strncpy_s((char *)(in_ECX + 0x42),0x100,param_1,0x100);
  return;
}



// ===== 00633a20 FUN_00633a20

void FUN_00633a20(void)

{
  FUN_00639840();
  FUN_00639860();
  return;
}



// ===== 00634180 FUN_00634180

void FUN_00634180(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41a5e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3f8) == '\0') {
    FUN_00633ff0(*(undefined4 *)(in_ECX + 0x2e4));
  }
  else {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        FUN_00633d00("Modified the maximum player count or flags of a Live session",in_ECX + 0x428);
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2ec);
        FUN_00668ee0();
      }
      else {
        puVar4 = DAT_0153b60c;
        if (DAT_0153b60c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b60c == (undefined *)0x0) {
            if ((DAT_0153b608 & 1) == 0) {
              DAT_0153b608 = DAT_0153b608 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b60c = &DAT_0153b5fc;
          }
          puVar4 = DAT_0153b60c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar4,"XSessionModify failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2e8);
        FUN_00668ee0();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00636880 FUN_00636880

void FUN_00636880(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00636760();
  }
  in_ECX[0x280] = '\0';
  *(undefined8 *)(in_ECX + 0x2c0) = *(undefined8 *)(param_5 + 0x44);
  *(undefined2 *)(in_ECX + 0x2c8) = *(undefined2 *)(param_5 + 0x4c);
  *(undefined8 *)(in_ECX + 0x2ca) = *(undefined8 *)(param_5 + 0x4e);
  *(undefined8 *)(in_ECX + 0x2d2) = *(undefined8 *)(param_5 + 0x56);
  *(undefined2 *)(in_ECX + 0x2da) = *(undefined2 *)(param_5 + 0x5e);
  in_ECX[0x214] = '\0';
  in_ECX[0x254] = *(char *)(param_4 + 0x44);
  in_ECX[0x255] = *(char *)(param_4 + 0x45);
  *(undefined8 *)(in_ECX + 0x256) = *(undefined8 *)(param_4 + 0x46);
  *(undefined8 *)(in_ECX + 0x25e) = *(undefined8 *)(param_4 + 0x4e);
  *(undefined8 *)(in_ECX + 0x266) = *(undefined8 *)(param_4 + 0x56);
  *(undefined8 *)(in_ECX + 0x26e) = *(undefined8 *)(param_4 + 0x5e);
  *(undefined4 *)(in_ECX + 0x276) = *(undefined4 *)(param_4 + 0x66);
  *(undefined8 *)(in_ECX + 0x430) = *(undefined8 *)(param_4 + 0x46);
  *(undefined8 *)(in_ECX + 0x438) = *(undefined8 *)(param_4 + 0x4e);
  *(undefined8 *)(in_ECX + 0x440) = *(undefined8 *)(param_4 + 0x56);
  *(undefined8 *)(in_ECX + 0x448) = *(undefined8 *)(param_4 + 0x5e);
  *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(param_4 + 0x66);
  *(undefined8 *)(in_ECX + 0x454) = *(undefined8 *)(param_5 + 0x50);
  *(undefined8 *)(in_ECX + 0x45c) = *(undefined8 *)(param_5 + 0x58);
  *(undefined4 *)(in_ECX + 0x428) = *(undefined4 *)(param_5 + 0x46);
  *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(param_5 + 0x4a);
  in_ECX[0x60] = '\0';
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(param_8 + 0x44);
  *(undefined2 *)(in_ECX + 0xa8) = *(undefined2 *)(param_8 + 0x4c);
  *(undefined8 *)(in_ECX + 0xaa) = *(undefined8 *)(param_8 + 0x4e);
  *(undefined8 *)(in_ECX + 0xb2) = *(undefined8 *)(param_8 + 0x56);
  *(undefined2 *)(in_ECX + 0xba) = *(undefined2 *)(param_8 + 0x5e);
  FUN_00635b50(param_1,param_2,param_3,param_6,param_7,0);
  return;
}



// ===== 0063b270 FUN_0063b270

void FUN_0063b270(void)

{
  FUN_00668f30();
  return;
}



// ===== 0063c990 FUN_0063c990

void FUN_0063c990(void)

{
  FUN_0065eb00();
  return;
}



// ===== 0063d480 FUN_0063d480

undefined4 FUN_0063d480(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0xe28) + 8);
}



// ===== 0063d490 FUN_0063d490

undefined4 FUN_0063d490(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe28);
}



// ===== 0063d960 FUN_0063d960

void FUN_0063d960(int param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4259c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xaf8) == '\0') {
    puVar1 = DAT_0153cfa4;
    if (DAT_0153cfa4 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
      w_EnterCriticalSection();
      if (DAT_0153cfa4 == (undefined *)0x0) {
        if ((DAT_0153cfa0 & 1) == 0) {
          DAT_0153cfa0 = DAT_0153cfa0 | 1;
          local_4 = 0;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cfa4 = &DAT_0153cf94;
      }
      puVar1 = DAT_0153cfa4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"%s: received voice destinations message",*(undefined4 *)(in_ECX + 0x6f8))
      ;
    }
    FUN_00659c90(param_1 + 0x10);
    ExceptionList = local_c;
    return;
  }
  puVar1 = DAT_0153cf90;
  if (DAT_0153cf90 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153cf90 == (undefined *)0x0) {
      if ((DAT_0153cfa0 & 2) == 0) {
        DAT_0153cfa0 = DAT_0153cfa0 | 2;
        local_4 = 1;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf90 = &DAT_0153cf84;
    }
    puVar1 = DAT_0153cf90;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"%s: authority rejecting voice destinations message",
                 *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0063dff0 FUN_0063dff0

void FUN_0063dff0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e270 FUN_0063e270

void FUN_0063e270(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00640090 FUN_00640090

void FUN_00640090(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00651250 FUN_00651250

void FUN_00651250(byte param_1)

{
  FUN_00645dd0();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00659320 FUN_00659320

void FUN_00659320(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 0065d210 FUN_0065d210

void FUN_0065d210(uint param_1)

{
  byte *pbVar1;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(uint *)(in_ECX + 0x18) < param_1;
  if (*pbVar1 == 0) {
    *(uint *)(in_ECX + 0x14) = param_1;
  }
  return;
}



// ===== 0065d480 FUN_0065d480

void FUN_0065d480(undefined2 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 0x10;
  if (*pbVar1 == 0) {
    *param_1 = (short)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x10;
  }
  return;
}



// ===== 00661100 FUN_00661100

void FUN_00661100(undefined4 param_1)

{
  void *_Dst;
  int in_ECX;
  void *unaff_retaddr;
  
  if (*(char *)(in_ECX + 0x450) == '\0') {
    if (*(int *)(in_ECX + 0xc) != 0) {
      (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xc),0x66);
      *(undefined4 *)(in_ECX + 0xc) = 0;
      *(undefined4 *)(in_ECX + 8) = 0;
    }
    *(undefined4 *)(in_ECX + 8) = param_1;
    _Dst = (void *)(**(code **)(*DAT_0153caa8 + 0xc))(*(undefined4 *)(in_ECX + 8),0x66);
    *(void **)(in_ECX + 0xc) = _Dst;
    memmove(_Dst,unaff_retaddr,*(size_t *)(in_ECX + 8));
    *(undefined1 *)(in_ECX + 0x451) = 1;
  }
  return;
}



// ===== 00661750 FUN_00661750

void FUN_00661750(void)

{
  undefined1 *in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e452ce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00661280(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
  *in_ECX = 0;
  puVar1 = DAT_0153e220;
  if (DAT_0153e220 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e220 == (undefined *)0x0) {
      if ((DAT_0153e21c & 1) == 0) {
        DAT_0153e21c = DAT_0153e21c | 1;
        local_4 = 0;
        FUN_00633920(1,"machine-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e220 = &DAT_0153e210;
    }
    puVar1 = DAT_0153e220;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"closed machine storage");
  }
  ExceptionList = local_c;
  return;
}



// ===== 00667fb0 FUN_00667fb0

void FUN_00667fb0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x19c);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x18);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    Netlib::Moniker::ctor_dtor(unaff_EBX);
    *(int *)(iVar2 + 200) = in_ECX + 0xd0;
    *(int *)(iVar2 + 0xcc) = iVar1;
  }
  *(int *)(iVar1 + 200) = iVar2;
  *(int *)(in_ECX + 0x19c) = iVar2;
  *(int *)(in_ECX + 0x1a0) = *(int *)(in_ECX + 0x1a0) + 1;
  return;
}



// ===== 006749b0 FUN_006749b0

int FUN_006749b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0193da90 + 1;
  bVar2 = DAT_0193da90 == 0;
  DAT_0193da90 = iVar1;
  if (bVar2) {
    FUN_004879f0();
    FUN_00466360();
    FUN_0048a670();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor(param_1,param_2);
    DAT_0126b684 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
  }
  return DAT_0193da90;
}



// ===== 0067d400 FUN_0067d400

void FUN_0067d400(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  FUN_0067d230(param_1);
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = param_2;
  return;
}



// ===== 00682310 FUN_00682310

void FUN_00682310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0069e480 FUN_0069e480

undefined1 FUN_0069e480(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xbac);
  if (*(int *)(iVar1 + 0xc) == 3) {
    return 1;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(char *)(in_ECX + 0x1b1) != '\0') {
      return 1;
    }
  }
  else {
    if ((*(char *)(iVar1 + 0x6cc) == '\0') && (*(char *)(iVar1 + 0x6d6) == '\0')) {
      return *(undefined1 *)(in_ECX + 0x1b1);
    }
    cVar2 = FUN_00682cf0();
    if ((cVar2 == '\0') && (cVar2 = FUN_00693710(), cVar2 != '\0')) {
      return 1;
    }
  }
  return 0;
}



// ===== 006a4460 FUN_006a4460

void FUN_006a4460(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb40();
    return;
  }
  FUN_0062eb40();
  return;
}



// ===== 006b57f0 FUN_006b57f0

undefined4 FUN_006b57f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x2d0,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = PixelStorm::HighCapacityComponent::ctor_dtor(DAT_01941a5c);
  return uVar2;
}



// ===== 006be630 FUN_006be630

void FUN_006be630(void)

{
  if (DAT_019420c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420c0)(1);
  }
  DAT_019420c0 = (undefined4 *)0x0;
  return;
}



// ===== 006c9290 FUN_006c9290

void FUN_006c9290(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_c;
  float local_8;
  
  fVar2 = *param_1;
  fVar3 = fVar2 * fVar2 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (1e-06 < ABS(fVar3 - 0.0)) {
    fVar3 = 1.0 / SQRT(fVar3);
    fVar4 = fVar2 * fVar3;
    fVar5 = fVar3 * param_1[1];
    fVar3 = param_1[2] * fVar3;
    fVar8 = param_2[1] * param_1[2] - param_2[2] * param_1[1];
    fVar9 = param_2[2] * fVar2 - *param_2 * param_1[2];
    fVar10 = *param_2 * param_1[1] - param_2[1] * fVar2;
    fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
    iVar7 = (3 - param_3) - param_4;
    if (ABS(fVar11 - 0.0) <= 1e-06) {
      fVar10 = *(float *)(in_ECX + 4 + param_4 * 0xc);
      fVar9 = *(float *)(in_ECX + 8 + param_4 * 0xc);
      fVar8 = param_1[2] * fVar10 - param_1[1] * fVar9;
      fVar11 = *(float *)(in_ECX + param_4 * 0xc);
      fVar9 = fVar9 * fVar2 - fVar11 * param_1[2];
      fVar10 = fVar11 * param_1[1] - fVar10 * fVar2;
      fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
      if (ABS(fVar11 - 0.0) <= 1e-06) {
        fVar10 = *(float *)(in_ECX + 4 + iVar7 * 0xc);
        fVar9 = *(float *)(in_ECX + 8 + iVar7 * 0xc);
        fVar8 = param_1[2] * fVar10 - param_1[1] * fVar9;
        fVar11 = *(float *)(in_ECX + iVar7 * 0xc);
        fVar9 = fVar9 * fVar2 - fVar11 * param_1[2];
        fVar10 = fVar11 * param_1[1] - fVar10 * fVar2;
        fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
      }
    }
    if ((param_3 + 1) % 3 == param_4) {
      fVar11 = -1.0 / SQRT(fVar11);
      fVar2 = fVar11 * fVar8;
      fVar9 = fVar9 * fVar11;
      fVar10 = fVar10 * fVar11;
      local_c = fVar9 * fVar3 - fVar10 * fVar5;
      local_8 = fVar10 * fVar4 - fVar3 * fVar2;
      fVar11 = fVar5 * fVar2;
      fVar8 = fVar4;
      fVar6 = fVar9;
    }
    else {
      fVar2 = 1.0 / SQRT(fVar11);
      fVar8 = fVar2 * fVar8;
      fVar9 = fVar9 * fVar2;
      fVar10 = fVar10 * fVar2;
      local_c = fVar10 * fVar5 - fVar9 * fVar3;
      local_8 = fVar3 * fVar8 - fVar10 * fVar4;
      fVar11 = fVar9 * fVar4;
      fVar6 = fVar5;
      fVar2 = fVar8;
    }
    *(float *)(in_ECX + 4 + param_3 * 0xc) = fVar5;
    *(float *)(in_ECX + 8 + param_3 * 0xc) = fVar3;
    *(float *)(in_ECX + param_3 * 0xc) = fVar4;
    pfVar1 = (float *)(in_ECX + param_4 * 0xc);
    *pfVar1 = local_c;
    pfVar1[1] = local_8;
    pfVar1[2] = fVar11 - fVar6 * fVar8;
    pfVar1 = (float *)(in_ECX + iVar7 * 0xc);
    *pfVar1 = fVar2;
// ===== 006da240 FUN_006da240

void FUN_006da240(void)

{
  int in_ECX;
  
  FUN_006d8a00();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006e6220 FUN_006e6220

void FUN_006e6220(void)

{
  FUN_006e6180();
  return;
}



// ===== 006f5890 FUN_006f5890

void FUN_006f5890(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = (*param_4)(param_2,param_1);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  cVar3 = (*param_4)(param_3,param_2);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = uVar1;
    param_2[1] = uVar2;
  }
  cVar3 = (*param_4)(param_2,param_1);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  return;
}



// ===== 006f7680 FUN_006f7680

void FUN_006f7680(void)

{
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection);
    local_4 = 0;
    FUN_004838b0(*(undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_c;
  return;
}



// ===== 006fdea0 FUN_006fdea0

void FUN_006fdea0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x10),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar2;
    in_ECX[1] = uVar1;
    return;
  }
  uVar6 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar6 = uVar1;
  }
  if (uVar6 != 0) {
    puVar4 = (undefined4 *)(uVar6 * 0x10 + 8 + iVar2);
    do {
      puVar5 = puVar4 + -4;
      puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
      uVar6 = uVar6 - 1;
      puVar4[-6] = *puVar3;
      puVar4[-5] = puVar3[1];
      *puVar5 = puVar3[2];
      puVar4[-3] = puVar3[3];
      puVar4 = puVar5;
    } while (uVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 00701040 FUN_00701040

void FUN_00701040(int param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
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
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0x6c >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0x6c),&DAT_01942e50);
    *in_ECX = iVar1;
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    iVar2 = 0;
    do {
      FUN_006fb7e0(iVar2 + param_1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x6c;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// ===== 00701a80 FUN_00701a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00701a80(int param_1,undefined4 param_2,void *param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  undefined1 auStack_e2 [6];
  int local_dc;
  int iStack_d8;
  undefined1 auStack_c0 [16];
  undefined1 local_b0 [20];
  undefined1 auStack_9c [20];
  undefined1 auStack_88 [72];
  undefined1 local_40 [36];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d43b;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e2 + -0xe);
  ExceptionList = &local_1c;
  memset(param_3,0,0x100);
  if (param_1 == 0) {
    ExceptionList = local_1c;
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x74);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  InterlockedIncrement((LONG *)(in_ECX + 0x268));
  local_14 = 0;
  local_dc = param_1;
  cVar2 = FUN_007a66b0(iVar6);
  if (cVar2 != '\0') {
    iVar6 = *(int *)(iVar6 * 0xf0 + 0x94 + *(int *)(in_ECX + 0x10c));
    iVar4 = FUN_004807b0(uVar3);
    if (iVar4 != 0) {
      local_dc = iVar4;
    }
  }
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)((int)param_3 + 0x60) = DAT_01942be0;
  *(undefined4 *)((int)param_3 + 100) = DAT_01942be4;
  *(undefined4 *)((int)param_3 + 0x68) = DAT_01942be8;
  *(undefined4 *)((int)param_3 + 0x6c) = DAT_01942bec;
  *(undefined4 *)((int)param_3 + 0x14) = 0;
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  *(undefined4 *)((int)param_3 + 0x20) = DAT_01279bc0;
  *(undefined4 *)((int)param_3 + 0x24) = DAT_01279bc4;
  *(undefined4 *)((int)param_3 + 0x28) = DAT_01279bc8;
  *(undefined4 *)((int)param_3 + 0x2c) = DAT_01279bcc;
  if ((_DAT_01942c30 & 1) == 0) {
    _DAT_01942c30 = _DAT_01942c30 | 1;
    DAT_01942c20 = 0;
    DAT_01942c24 = 0;
    DAT_01942c28 = 0;
    DAT_01942c2c = 0;
  }
  *(undefined4 *)((int)param_3 + 0x30) = DAT_01942c20;
// ===== 00705b50 FUN_00705b50

void FUN_00705b50(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2e0);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x2e4) < iVar4) {
    *(int *)(in_ECX + 0x2e4) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x2ec) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x2e4), uVar2 != *(uint *)(in_ECX + 0x2ec))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2e8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2e8) != 0) {
      iVar3 = *(int *)(in_ECX + 0x2ec);
      if (iVar1 < *(int *)(in_ECX + 0x2ec)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2e8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2e8) = iVar4;
    *(uint *)(in_ECX + 0x2ec) = uVar2;
  }
  *(int *)(in_ECX + 0x2e0) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + iVar1 * 4) = param_1;
  return;
}



// ===== 00714210 FUN_00714210

void FUN_00714210(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int local_3c;
  char *local_38 [4];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e558;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_3c;
  ExceptionList = &local_c;
  local_38[0] = "opening_en_us.bik";
  local_24 = "opening_en_us.bik";
  local_20 = "opening_en_us.bik";
  local_1c = "opening_en_us.bik";
  local_14 = "opening_en_us.bik";
  local_10 = "opening_en_us.bik";
  local_38[1] = "opening_es_es.bik";
  local_38[2] = "opening_fr_fr.bik";
  local_38[3] = "opening_de_de.bik";
  local_28 = "opening_it_it.bik";
  local_18 = "opening_zh_tw.bik";
  FUN_00467360(local_38[DAT_01268cf8]);
  local_4 = 0;
  FUN_00713fa0(&local_3c,param_1,0,0,4,uVar1);
  if (local_3c != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_3c + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_3c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00720040 FUN_00720040

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00720040(int param_1,int param_2,undefined1 param_3,char param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStackY_40f4 [128];
  undefined1 auStack_4058 [4];
  uint uStack_4054;
  undefined1 auStack_4050 [4];
  undefined1 auStack_404c [4];
  int iStack_4048;
  uint uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ea16;
  pvStack_c = ExceptionList;
  uStack_10 = DAT_01106d90 ^ (uint)auStack_4058;
  ExceptionList = &pvStack_c;
  if (param_4 != '\0') {
    cVar3 = FUN_0088e160(DAT_01106d90 ^ (uint)(auStackY_40f4 + 0x8c));
    if (cVar3 != '\0') goto LAB_007201e8;
  }
  Adept::NetMessage::ctor_dtor(0x28);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  iStack_4 = 0;
  iVar4 = FUN_0088e380();
  if (iVar4 == 1) {
    param_3 = FUN_0093f0c0();
  }
  Netlib::Bitstream::vf03(0);
  uStack_4054 = (uint)uVar1;
  FUN_0065d660(&uStack_4054,0x10);
  uStack_4054 = (uint)uVar2;
  FUN_0065d660(&uStack_4054,0x10);
  auStack_4050[0] = param_3;
  FUN_0065d5d0(auStack_4050,8);
  if (iStack_4048 == 2) {
    FUN_0065cca0(&param_4);
  }
  else {
    FUN_0065cc60(&param_4);
  }
  if (param_4 == '\0') {
    uVar5 = FUN_00890d70();
    uVar6 = FUN_00890cb0();
    uStack_4054 = uVar5;
    FUN_0065da80(&uStack_4054,0x20);
    uStack_4054 = uVar6;
    FUN_0065da80(&uStack_4054,0x20);
  }
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  iStack_4._0_1_ = 1;
  FUN_0067ea10(auStack_404c);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_00631560();
  iStack_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
LAB_007201e8:
  ExceptionList = pvStack_c;
  __security_check_cookie(uStack_10 ^ (uint)auStack_4058);
  return;
}



// ===== 00721eb0 FUN_00721eb0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00721eb0(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_4054 [2];
  undefined1 uStack_4052;
  undefined1 uStack_4051;
  undefined4 uStack_4050;
  undefined1 auStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ee71;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4054 + -8));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  else {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    FUN_0077bf90();
    uStack_4051 = 0;
    Adept::NetMessage::ctor_dtor(0x21);
    uStack_4 = 1;
    Netlib::Bitstream::vf03(0);
    if (iStack_4048 == 2) {
      FUN_0067a080(param_1 + 0x10);
    }
    else {
      FUN_0067a060(param_1 + 0x10);
    }
    if (iStack_4048 == 2) {
      FUN_0065cca0(&uStack_4051);
    }
    else {
      FUN_0065cc60(&uStack_4051);
    }
    FUN_00881550(L"magic",param_2);
    if (iStack_4048 == 2) {
      FUN_0065cca0(&param_3);
    }
    else {
      FUN_0065cc60(&param_3);
    }
    uStack_4050 = param_4;
    FUN_0065da80(&uStack_4050,0x20);
    FUN_00946e40(L"control mapping",param_5);
    Netlib::Bitstream::vf04();
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    FUN_0067ea10(auStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_00631560();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// ===== 007250a0 FUN_007250a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007250a0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar1 = DAT_0127905c;
  if ((*(char *)(in_ECX + 0x10d) != '\0') && (DAT_0127905c != (int *)0x0)) {
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    while (iVar3 != 0) {
      FUN_00480d20();
      cVar2 = (**(code **)(*piVar1 + 0x68))(iVar3);
      if (cVar2 != '\0') {
        if ((_DAT_012779a0 & 1) == 0) {
          _DAT_012779a0 = _DAT_012779a0 | 1;
          DAT_01277994 = 0;
          DAT_01277998 = 0;
          DAT_0127799c = 0;
        }
        uStack_14 = 0x7f7fffff;
        uStack_10 = 0x7f7fffff;
        uStack_c = 0x7f7fffff;
        FUN_00724b90(iVar3,&uStack_14,&DAT_01277994,0,0);
      }
      iVar3 = FUN_00480de0();
    }
  }
  return;
}



// ===== 0072f160 FUN_0072f160

void FUN_0072f160(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x158) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x158)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 200),*(undefined4 *)(in_ECX + 0xcc));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x158) = 0;
  }
  return;
}



// ===== 0072f720 FUN_0072f720

void FUN_0072f720(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x184)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x120),*(undefined4 *)(in_ECX + 0x124));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  return;
}



// ===== 00746200 FUN_00746200

int * FUN_00746200(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  LONG *lpAddend;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50c69;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_14 + -5);
  ExceptionList = &local_c;
  local_14[1] = 0;
  if ((param_3 != 0) || (param_4 != -0x80000000)) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 != 0) &&
       ((param_3 < (uint)(*(int *)(param_2 + 8) - iVar6 >> 2) &&
        (*(int *)(iVar6 + param_3 * 4) != 0)))) {
      iVar6 = *(int *)(*(int *)(iVar6 + param_3 * 4) + 0x18);
      goto LAB_00746268;
    }
  }
  iVar6 = 0;
LAB_00746268:
  iVar1 = *(int *)(iVar6 + 0x2c);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_14[0] = *(int *)(iVar6 + 0x30);
  local_14[1] = 1;
  if (local_14[0] != 0) {
    InterlockedIncrement((LONG *)(local_14[0] + -4));
  }
  local_4 = 1;
  FUN_00467360(&DAT_00f1fdc0);
  local_4._0_1_ = 2;
  puVar4 = (undefined4 *)FUN_0046a2d0(&local_18,&param_3,local_14,uVar3);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_0045cc40(*puVar4);
  if (local_18 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  if (param_3 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_3 - 4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_3 - 4,DAT_011e86d8);
    }
  }
  param_2 = *(int *)(iVar6 + 0x34);
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  local_4._0_1_ = 4;
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    FUN_00467360(&DAT_00f1fdc0);
    local_4._0_1_ = 5;
    puVar4 = (undefined4 *)FUN_0046a2d0(&local_18,&param_3,&param_2);
    local_4._0_1_ = 6;
    FUN_0045cc40(*puVar4);
    if (local_18 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
// ===== 0074ba70 FUN_0074ba70

void FUN_0074ba70(void)

{
  return;
}



// ===== 0074fc00 FUN_0074fc00

void FUN_0074fc00(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  if ((DAT_0193e588 == 7) && ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
    iVar4 = FUN_00680cd0();
    iVar5 = FUN_0063d950();
    if ((in_ECX[0x7b] == 2) &&
       ((cVar3 = FUN_00682cf0(), cVar3 != '\0' &&
        (iVar9 = *(int *)(iVar5 + 0x54), iVar9 != iVar5 + 0x60)))) {
      do {
        uStack_6c = *(undefined4 *)(iVar9 + 0x50);
        uStack_70 = 0x74fcb7;
        iVar6 = __RTDynamicCast();
        iVar9 = *(int *)(iVar9 + 0x54);
        if ((*(char *)(iVar6 + 0x1f5) != '\0') &&
           (((DAT_0127905c != 0 && (*(int *)(iVar6 + 0x1d4) != -0x80000000)) &&
            (*(int *)(iVar6 + 0x18c) != -0x80000000)))) {
          if (*(char *)(iVar6 + 0x1f6) == '\0') {
            FUN_0069b9e0();
          }
          fVar10 = (float10)FUN_0069ba20();
          uStack_2c = (double)fVar10;
          FUN_00682d10();
          fVar10 = (float10)FUN_0042a010();
          if (fVar10 <= (float10)uStack_2c) {
            piVar7 = (int *)FUN_00680d90();
            cVar3 = (**(code **)(*piVar7 + 8))();
            if (cVar3 == '\0') {
              FUN_0069ecb0();
            }
          }
        }
      } while (iVar9 != iVar5 + 0x60);
    }
    cVar3 = FUN_0063d190();
    if (cVar3 != '\0') {
      PCNetwork::TeamIdentifier::ctor_dtor();
      cVar3 = FUN_00682cf0();
      if (cVar3 == '\0') {
        if (((DAT_0193e588 != 0) && (DAT_0193e52c == 1)) &&
           ((*(char *)(iVar4 + 0x178) != '\0' && (*(char *)(iVar4 + 8) == '\0')))) {
          FUN_0068b0a0();
          if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
             ((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] != 0)) {
            FUN_00737990();
          }
          FUN_0068ae50();
        }
      }
// ===== 00755460 FUN_00755460

/* WARNING: Removing unreachable block (ram,0x007555f1) */
/* WARNING: Removing unreachable block (ram,0x007555ff) */

void FUN_00755460(uint *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint *puVar4;
  int iVar5;
  wchar_t *_Dst;
  uint *puVar6;
  wchar_t *_Dst_00;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52880;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar2 = FUN_00680cd0();
    *(undefined1 *)(param_1 + 0x6765) = 1;
    iVar5 = 0;
    puVar4 = param_1 + 3;
    puVar6 = (uint *)(iVar2 + 0xac);
    do {
      puVar4[-2] = puVar6[-2];
      *puVar4 = *puVar6;
      puVar4[2] = (uint)*(byte *)(iVar2 + 0xb4 + iVar5);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < 2);
    uStack_4 = 0xffffffff;
    FUN_00631560();
    iVar2 = (**(code **)(*DAT_01277b7c + 0x90))();
    if (iVar2 != 0) {
      _Dst = (wchar_t *)(param_1 + 0x665f);
      iVar2 = 2;
      _Dst_00 = _Dst;
      do {
        wcscpy_s(_Dst_00,0x104,L"");
        _Dst_00 = _Dst_00 + 0x104;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = (**(code **)(*in_ECX + 0xd0))();
      if (0 < iVar2) {
        iVar2 = 0;
        do {
          param_1 = param_1 + 1;
          uStack_4 = 1;
          if (9 < *param_1) {
            uVar3 = FUN_004ea990();
            std::bad_alloc::ctor_dtor(uVar3);
          }
          uVar3 = FUN_004ea990();
          std::bad_alloc::ctor_dtor(uVar3);
          cVar1 = FUN_00466dc0();
          if (cVar1 == '\0') {
            wcscpy_s(_Dst,0x104,(wchar_t *)0x0);
          }
          uStack_4 = 0xffffffff;
          iVar2 = iVar2 + 1;
          _Dst = _Dst + 0x104;
          iVar5 = (**(code **)(*in_ECX + 0xd0))();
        } while (iVar2 < iVar5);
      }
    }
  }
  else {
    uStack_4 = 0xffffffff;
    FUN_00631560();
// ===== 0075d210 FUN_0075d210

void FUN_0075d210(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0075d1b0(uVar2,param_2,&param_3);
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
// ===== 0077be80 FUN_0077be80

int FUN_0077be80(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = param_1 * 0x10 + in_ECX;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(int *)(iVar1 + 0x338) == -1) && (*(int *)(iVar1 + 0x33c) == -1)) {
    return CONCAT31(uVar2,*(int *)((param_1 + 0x34) * 0x10 + in_ECX) == -1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00782220 FUN_00782220

float10 FUN_00782220(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0077ee60(param_1);
  if (iVar1 == 0) {
    return (float10)-1.0;
  }
  return (float10)*(double *)(iVar1 + 0xb8);
}



// ===== 0078cb70 FUN_0078cb70

void FUN_0078cb70(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x6c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x6c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0078cbb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// ===== 0078e160 FUN_0078e160

uint * FUN_0078e160(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (uint *)0x0) {
      uVar1 = *param_1;
      *param_3 = uVar1;
      uVar1 = uVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar1 * 2] == *param_3) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
        InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 0078e7c0 FUN_0078e7c0

void FUN_0078e7c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  char cVar1;
  int iVar2;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  if (iVar2 != 0) {
    while( true ) {
      FUN_00480d20();
      cVar1 = FUN_00488ca0();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = FUN_00480de0();
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_009082d0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



// ===== 00797940 FUN_00797940

void FUN_00797940(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xb0);
  *param_2 = *(undefined4 *)(iVar1 + param_1 * 8);
  *param_3 = *(undefined4 *)(iVar1 + param_1 * 8 + 4);
  return;
}



// ===== 00798120 FUN_00798120

void FUN_00798120(void)

{
  int in_ECX;
  
  FUN_007b2a30(*(char *)(in_ECX + 0xcf2) == '\0');
  return;
}



// ===== 007a6000 FUN_007a6000

uint FUN_007a6000(uint param_1)

{
  return param_1 & 0xffff | 0x40000000;
}



// ===== 007a6980 FUN_007a6980

int FUN_007a6980(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint3 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  uVar2 = *(uint *)(param_2 * 0xf0 + *(int *)(in_ECX + 0x10c));
  uVar3 = (uint3)(uVar2 >> 8);
  if ((uVar1 != 0) && (uVar2 != 0)) {
    uVar5 = uVar2 & 1;
    uVar4 = uVar1 & 1;
    if (((((uVar4 != uVar5) &&
          (((*(char *)(in_ECX + 0x100) != '\0' || ((uVar1 & 4) == 0)) || ((uVar2 & 4) == 0)))) &&
         (((uVar4 == 0 || ((uVar1 & 0x400) == 0)) || ((uVar2 & 4) == 0)))) &&
        (((uVar5 == 0 || ((uVar2 & 0x400) == 0)) || ((uVar1 & 4) == 0)))) &&
       ((((uVar4 == 0 || ((uVar1 & 0x800) == 0)) || ((uVar2 & 4) != 0)) &&
        (((uVar5 == 0 || ((uVar2 & 0x800) == 0)) || ((uVar1 & 4) != 0)))))) {
      return CONCAT31(uVar3,1);
    }
  }
  return (uint)uVar3 << 8;
}



// ===== 007aa220 FUN_007aa220

void FUN_007aa220(int param_1)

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



// ===== 007ab4a0 FUN_007ab4a0

void FUN_007ab4a0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x790)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x58))(param_1);
    (**(code **)(*piVar1 + 0x60))(0xffffffff);
  }
  return;
}



// ===== 007ab770 FUN_007ab770

void FUN_007ab770(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007aba60 FUN_007aba60

undefined4 FUN_007aba60(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007ac170 FUN_007ac170

void FUN_007ac170(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_007ac170(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 007b03e0 FUN_007b03e0

undefined4 FUN_007b03e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093f080();
  if (iVar1 != 0) {
    FUN_0093f080();
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      uVar2 = FUN_0088e380();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007b3c20 FUN_007b3c20

void FUN_007b3c20(void)

{
  int in_ECX;
  
  FUN_007b0e80();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007b3da0 FUN_007b3da0

void FUN_007b3da0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_2 != 0) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(0,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0xc),&DAT_011e86e0);
    *in_ECX = iVar1;
  }
  if (0 < in_ECX[1]) {
    iVar1 = 0;
    do {
      puVar2 = (undefined4 *)(*in_ECX + iVar1);
      *puVar2 = *param_1;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0xc;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
    } while (iVar3 < in_ECX[1]);
  }
  return;
}



// ===== 007bfe30 FUN_007bfe30

void FUN_007bfe30(void)

{
  double *pdVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  uint uVar6;
  float10 fVar7;
  undefined1 auStack_48c [2];
  undefined1 auStack_48a [2];
  undefined4 uStack_488;
  undefined1 auStack_484 [12];
  int iStack_478;
  undefined1 auStack_458 [28];
  undefined1 auStack_43c [44];
  undefined1 auStack_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e57cec;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_48c;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_48c + -0x10);
  ExceptionList = &local_c;
  uVar6 = 0;
  do {
    if (3 < uVar6) {
LAB_007bfe86:
      *in_ECX = 3;
LAB_007c0073:
      ExceptionList = local_c;
      __security_check_cookie(local_10 ^ (uint)auStack_48c);
      return;
    }
    iVar4 = Ordinal_5262(uVar6,uVar3);
    if (iVar4 == 2) {
      iVar4 = *in_ECX;
      if ((iVar4 != 0) && (iVar4 != 3)) {
        if (iVar4 == 1) {
          cVar2 = FUN_00668f70();
          if (cVar2 != '\0') {
            iVar4 = w_Ordinal_1083();
            if (iVar4 == 0) {
              *in_ECX = 2;
              IO::Stream::ctor_dtor(in_ECX + 2,in_ECX[0x4a],0);
              iStack_4 = 0;
              FUN_00479da0(auStack_458);
              iStack_4._0_1_ = 1;
              (**(code **)in_ECX[0x4f])(auStack_43c);
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              FUN_00478220();
              iStack_4 = 0xffffffff;
              FUN_00668ee0();
            }
            else {
              FUN_00467360("game:\\resources\\titlefile0.dat");
              iStack_4 = 2;
              FUN_0047a980(auStack_48c,0,0);
              iStack_4 = CONCAT31(iStack_4._1_3_,4);
              thunk_FUN_004021d0();
              if (iStack_478 != 0) {
                (**(code **)in_ECX[0x4f])(auStack_484);
              }
              iStack_4 = 0xffffffff;
              FUN_00478220();
              pdVar1 = DAT_01957a1c;
              fVar7 = (float10)FUN_00671f90();
              *pdVar1 = (double)(fVar7 + (float10)3600.0);
              *in_ECX = 3;
              FUN_00668ee0();
            }
          }
        }
// ===== 007c2e70 FUN_007c2e70

float10 FUN_007c2e70(int param_1,int param_2)

{
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return (float10)*(float *)((aiStack_14[param_1] + param_2) * 0x50 + 0x44 + *(int *)(in_ECX + 0x10)
                            );
}



// ===== 007d2750 FUN_007d2750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d2750(int param_1,char param_2)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  int iVar5;
  undefined4 uVar6;
  float *in_ECX;
  undefined4 unaff_EDI;
  int *piVar7;
  code *pcStack_190;
  float **ppfStack_18c;
  undefined4 uStack_188;
  float *pfStack_184;
  float *pfStack_180;
  float **ppfStack_17c;
  float **ppfStack_178;
  float *pfStack_174;
  float *pfStack_170;
  float **ppfStack_16c;
  float *local_168;
  undefined4 uStack_164;
  int local_148;
  float *local_144;
  float local_140;
  float local_13c;
  float *local_138;
  float *local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float *local_120;
  float *local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_b0 [9];
  float *local_8c;
  float local_88;
  float local_84;
  float local_80 [5];
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [20];
  undefined4 uStack_3c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58aac;
  local_1c = ExceptionList;
  uStack_164 = DAT_01106d90 ^ (int)register0x00000010 - 0x160U;
  ExceptionList = &local_1c;
  local_e8 = *(float *)(param_1 + 0x770);
  local_e4 = *(undefined4 *)(param_1 + 0x774);
  local_134 = *(float **)(param_1 + 0x7a8);
  local_130 = *(float *)(param_1 + 0x7ac);
// ===== 007e2930 FUN_007e2930

void FUN_007e2930(void)

{
  if (DAT_01957ca4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ca4)(1);
  }
  DAT_01957ca4 = (undefined4 *)0x0;
  return;
}



// ===== 007ebff0 FUN_007ebff0

void FUN_007ebff0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[4] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[4])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 007f4180 FUN_007f4180

void FUN_007f4180(void)

{
  undefined *puVar1;
  
  if (DAT_01957ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ce0)(1);
  }
  DAT_01957ce0 = (undefined4 *)0x0;
  if (0x5e < DAT_01102b60) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01102ce0,DAT_011e86d8);
  }
  puVar1 = &DAT_01957d08;
  do {
    if (*(int *)(puVar1 + 8) != 0) {
      std::bad_alloc::ctor_dtor(0);
    }
    puVar1 = puVar1 + 0xc;
  } while ((int)puVar1 < 0x1959508);
  return;
}



// ===== 007f54f0 FUN_007f54f0

void FUN_007f54f0(void)

{
  if (DAT_01959510 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959510)(1);
  }
  DAT_01959510 = (undefined4 *)0x0;
  return;
}



// ===== 00801330 FUN_00801330

void FUN_00801330(void)

{
  if (DAT_01959568 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959568)(1);
  }
  DAT_01959568 = (undefined4 *)0x0;
  return;
}



// ===== 00807940 FUN_00807940

void FUN_00807940(void)

{
  if (DAT_0195958c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195958c)(1);
  }
  DAT_0195958c = (undefined4 *)0x0;
  return;
}



// ===== 00819fb0 FUN_00819fb0

void FUN_00819fb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 3);
    param_3 = (undefined8 *)((int)param_3 + 0x1c);
  }
  return;
}



// ===== 0082c440 FUN_0082c440

void FUN_0082c440(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_0195964c;
  if (DAT_0195964c != 0) {
    FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  DAT_0195964c = 0;
  if (DAT_01959648 != 0) {
    puVar1 = (undefined4 *)(DAT_01959648 + 4);
    FUN_0082bb00(local_4,**(undefined4 **)(DAT_01959648 + 4),*(undefined4 **)(DAT_01959648 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  DAT_01959648 = 0;
  if (DAT_01959644 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959644)(1);
  }
  DAT_01959644 = (undefined4 *)0x0;
  return;
}



// ===== 0082f510 FUN_0082f510

int FUN_0082f510(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d1e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x58) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar2 * 2];
  local_10 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_10 != *(int *)(in_ECX + 0x58)) || (local_14 == 0)) {
    cVar1 = FUN_00466dc0(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return 0;
    }
    iVar3 = FUN_004b7160((undefined4 *)(in_ECX + 0x5c),0);
    if ((iVar3 == 0) || (cVar1 = FUN_00488ca0(DAT_019596bc), cVar1 == '\0')) {
      local_18 = 0;
      local_4 = 0;
      piVar4 = (int *)FUN_004807b0();
      uVar5 = (**(code **)(*piVar4 + 0x20))();
      thunk_FUN_00401ff0(uVar5);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(*(undefined4 *)(in_ECX + 0x5c));
      iVar3 = FUN_004b7160(&local_18,1);
      if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar3 + 4);
      ExceptionList = local_c;
      return iVar3;
    }
    *(undefined4 *)(in_ECX + 0x58) = 0;
    local_14 = 0;
  }
  ExceptionList = local_c;
  return local_14;
}



// ===== 00856860 FUN_00856860

int FUN_00856860(int param_1,int param_2,undefined4 param_3)

{
  FUN_008559d0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008588d0 FUN_008588d0

/* WARNING: Removing unreachable block (ram,0x008589eb) */
/* WARNING: Removing unreachable block (ram,0x008589de) */
/* WARNING: Removing unreachable block (ram,0x00858a28) */
/* WARNING: Removing unreachable block (ram,0x00858a30) */
/* WARNING: Removing unreachable block (ram,0x00858a74) */
/* WARNING: Removing unreachable block (ram,0x00858a49) */
/* WARNING: Removing unreachable block (ram,0x00858a50) */

undefined4 FUN_008588d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, iVar2 != 0)) {
    local_4 = 0;
    FUN_008571c0(iVar2);
    piVar1 = *(int **)(param_1 + 8);
    for (piVar3 = *(int **)(param_1 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      local_1c = *piVar3;
      if ((((param_2 != local_1c) && (*(int *)(local_1c + 0xc) == *(int *)(param_2 + 0xc))) &&
          ((*(int *)(local_1c + 0x24) == *(int *)(param_2 + 0x24) ||
           (*(int *)(param_2 + 0x24) == -1)))) &&
         ((*(int *)(local_1c + 0x2c) != 0 &&
          (*(int *)(local_1c + 0x30) - *(int *)(local_1c + 0x2c) >> 2 != 0)))) {
        local_18 = *(undefined4 *)(local_1c + 0x10);
        local_14 = 0;
        local_10 = iVar4;
        FUN_00858300(&local_1c);
      }
      iVar4 = iVar4 + 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0085dab0 FUN_0085dab0

void FUN_0085dab0(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 local_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f9a8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  FUN_00467360("<NO NODE>");
  uVar8 = 0;
  local_4 = 0;
  FUN_00467320(L"<EMPTY>");
  iVar6 = param_1[0x79];
  piVar7 = (int *)(&DAT_011e8cf0)[(param_1[100] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(param_1[100] & 0xffffU) * 2];
  local_4._0_1_ = 1;
  local_14 = piVar7;
  if (((local_10 == param_1[100]) && (piVar7 != (int *)0x0)) &&
     (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
    uVar8 = (undefined2)piVar7[1];
    cVar2 = FUN_00488ca0(DAT_01279618);
    if (cVar2 != '\0') {
      uVar4 = FUN_0048a2b0(&local_1c,piVar7 + 8,uVar3);
      FUN_00438c00(uVar4);
      if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_1c + -4,DAT_011e86d8);
      }
      cVar2 = FUN_00466df0();
      if (cVar2 != '\0') {
        std::bad_alloc::ctor_dtor("<NO MODEL>");
      }
    }
    cVar2 = FUN_00488ca0(DAT_019579e8);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piVar7 + 0x20))();
      cVar2 = FUN_00466dc0();
      if (cVar2 == '\0') {
        thunk_FUN_00401ff0(uVar4);
      }
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x54))();
  if (cVar2 == '\0') {
    uVar8 = 0;
    iVar6 = 0;
  }
  piVar7 = DAT_01959abc;
  if (DAT_01959abc == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01959abc == (int *)0x0) {
      if ((DAT_01959ab8 & 1) == 0) {
        DAT_01959ab8 = DAT_01959ab8 | 1;
        local_4._0_1_ = 2;
        FUN_00473140(3,"worldupdatechange");
        local_4._0_1_ = 1;
      }
      DAT_01959abc = &DAT_01959aac;
    }
// ===== 00866490 FUN_00866490

void FUN_00866490(void)

{
  int in_ECX;
  
  FUN_00866430();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008733d0 FUN_008733d0

void FUN_008733d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int unaff_EDI;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_e2 [13];
  char local_d5;
  int local_d4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [12];
  void *pvStack_44;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60a0e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_d4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_d4 = 0;
  }
  if ((*(int *)(local_d4 + 0x110) != DAT_01277b08) || (*(int *)(local_d4 + 0x114) != DAT_01277b0c))
  {
    pcVar11 = (char *)(in_ECX + 0x60);
    iVar3 = FUN_007ac840(DAT_01106d90 ^ (uint)(auStack_e2 + -0xe));
    if ((iVar3 == 0) && (*pcVar11 == '\0')) {
      piVar4 = (int *)FUN_0071ea70();
      piVar5 = (int *)FUN_0071eac0();
      if (piVar5 == (int *)0x0) {
        local_d5 = '\0';
      }
      else {
        local_d5 = (**(code **)(*piVar5 + 0xec))();
      }
      iVar3 = FUN_0082fc80();
      if (((local_d5 == '\0') && (iVar3 != 0)) &&
         (cVar1 = FUN_00488ca0(DAT_01279334), cVar1 != '\0')) {
        FUN_0077d520(auStack_90);
        uVar6 = FUN_00518210();
        FUN_004ceb80(uVar6);
        FUN_005294e0(auStack_90,1,2,0);
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_9c = *(undefined4 *)(local_d4 + 0x118);
        uStack_98 = *(undefined4 *)(local_d4 + 0x11c);
// ===== 0087c860 FUN_0087c860

bool FUN_0087c860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 *param_7)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_11a [10];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6102b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00609fd0(local_110,param_1,DAT_01106d90 ^ (uint)(auStack_11a + -6));
  FUN_00609fd0(local_100,param_2);
  Havok::ClosestHitCollector::ctor_dtor(param_3,param_4,local_110,local_100);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar1 == '\0') {
    *param_7 = 0;
  }
  else {
    Havok::RayCaster::vf03(param_5);
    FUN_0060bca0(param_6);
    iVar2 = FUN_0060bdf0();
    *param_7 = iVar2 != 0;
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return cVar1 != '\0';
}



// ===== 00887830 FUN_00887830

void FUN_00887830(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x40c) = 1;
  return;
}



// ===== 0088f2b0 FUN_0088f2b0

void FUN_0088f2b0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_0088f2b0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0089ce20 FUN_0089ce20

void FUN_0089ce20(void)

{
  if (DAT_01959dd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dd0)(1);
  }
  DAT_01959dd0 = (undefined4 *)0x0;
  return;
}



// ===== 008a0f70 FUN_008a0f70

void FUN_008a0f70(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 local_24 [4];
  float local_20;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar4 = param_1;
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar3 + 8, pfVar3 != param_2) {
      local_10 = pfVar3[4];
      local_20 = *pfVar3;
      local_8 = pfVar3[6];
      fVar1 = pfVar3[1];
      fVar2 = pfVar3[2];
      local_c = pfVar3[5];
      local_4 = pfVar3[7];
      pfVar5 = pfVar3;
      pfVar6 = pfVar3 + 2;
      if (local_20 <= *pfVar4) {
        while( true ) {
          if (local_20 <= pfVar6[-10]) break;
          *pfVar5 = pfVar6[-10];
          pfVar5[1] = pfVar6[-9];
          pfVar5[2] = pfVar6[-8];
          pfVar5[4] = pfVar6[-6];
          pfVar5[5] = pfVar6[-5];
          pfVar5[6] = pfVar6[-4];
          pfVar5[7] = pfVar6[-3];
          pfVar5 = pfVar6 + -10;
          pfVar6 = pfVar6 + -8;
        }
        *pfVar5 = local_20;
        pfVar5[1] = fVar1;
        pfVar5[2] = fVar2;
        pfVar5[4] = local_10;
        pfVar5[5] = local_c;
        pfVar5[6] = local_8;
        pfVar5[7] = local_4;
      }
      else {
        param_1 = (float *)((uint)param_1 & 0xffffff00);
        FUN_0089ff50(local_24,pfVar4,pfVar3,pfVar3 + 8,param_2,param_2,param_1);
        *pfVar4 = local_20;
        pfVar4[1] = fVar1;
        pfVar4[2] = fVar2;
        pfVar4[4] = local_10;
        pfVar4[5] = local_c;
        pfVar4[6] = local_8;
        pfVar4[7] = local_4;
      }
    }
  }
  return;
}



// ===== 008b0d90 FUN_008b0d90

void FUN_008b0d90(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x84) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x84) + 0x233) = 0;
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    if (iVar2 != 0) {
      do {
        FUN_00480d20();
        cVar1 = FUN_00488ca0(DAT_01957a30);
        if (cVar1 != '\0') {
          FUN_00797680();
          uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
          if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
             ((&DAT_011e8cf0)[uVar3 * 2] != 0)) {
            *(undefined4 *)((&DAT_011e8cf0)[uVar3 * 2] + 0xf9c) = 2;
          }
        }
        iVar2 = FUN_00480de0();
      } while (iVar2 != 0);
    }
  }
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x233) = 1;
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    while (iVar2 != 0) {
      FUN_00480d20();
      cVar1 = FUN_00488ca0(DAT_01957a30);
      if (cVar1 != '\0') {
        FUN_00797670();
        uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
           ((&DAT_011e8cf0)[uVar3 * 2] != 0)) {
          *(undefined4 *)((&DAT_011e8cf0)[uVar3 * 2] + 0xf9c) = 4;
        }
      }
      iVar2 = FUN_00480de0();
    }
  }
  return;
}



// ===== 008b1360 FUN_008b1360

void FUN_008b1360(void)

{
  FUN_008b0280();
  return;
}



// ===== 008bd8b0 FUN_008bd8b0

void FUN_008bd8b0(void)

{
  return;
}



// ===== 008bfb70 FUN_008bfb70

void FUN_008bfb70(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  iVar6 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x20) * 4);
  piVar4 = *(int **)(iVar6 + 0x14);
  uVar3 = *(uint *)(in_ECX + 0x2c) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x2c)) {
    iVar5 = 0;
  }
  fVar7 = (float10)(**(code **)(*piVar4 + 0x38))();
  if (*(float *)(iVar6 + 0x10) <= (float)fVar7) {
    if (*(char *)(in_ECX + 0x29) == '\0') {
      cVar2 = FUN_007a96f0();
      if (*(char *)(in_ECX + 0x28) == cVar2) {
        FUN_00940110();
      }
      *(undefined1 *)(in_ECX + 0x29) = 1;
    }
    if (*(char *)(in_ECX + 0x28) == '\0') {
      cVar2 = *(char *)(iVar5 + 0x831);
    }
    else {
      cVar2 = *(char *)(iVar5 + 0x830);
    }
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0x20);
      if ((iVar6 == *(int *)(in_ECX + 0x14) + -1) && (*(char *)(in_ECX + 0x1c) == '\0')) {
        return;
      }
      *(int *)(in_ECX + 0x24) = iVar6;
      *(int *)(in_ECX + 0x20) = iVar6 + 1;
      *(undefined1 *)(in_ECX + 0x29) = 0;
      if (iVar6 + 1 == *(int *)(in_ECX + 0x14)) {
        *(uint *)(in_ECX + 0x20) = (uint)(*(char *)(in_ECX + 0x1d) != '\0');
      }
      iVar6 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x20) * 4);
      piVar4 = *(int **)(iVar6 + 0x14);
      (**(code **)(*piVar4 + 0x3c))(*(undefined4 *)(iVar6 + 0xc),0);
    }
  }
  fVar7 = (float10)(**(code **)(*piVar4 + 0x38))();
  if ((-1 < *(int *)(in_ECX + 0x24)) && (*(int *)(in_ECX + 0x24) < *(int *)(in_ECX + 0x14))) {
    if (0.0001 < ABS(*(float *)(iVar6 + 8))) {
      *(float *)(iVar6 + 0x18) = ((float)fVar7 - *(float *)(iVar6 + 0xc)) / *(float *)(iVar6 + 8);
    }
    else {
      *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
    }
    fVar1 = *(float *)(iVar6 + 0x18);
    fVar8 = 0.0;
    if ((0.0 <= fVar1) && (fVar8 = fVar1, 1.0 < fVar1)) {
      fVar8 = 1.0;
    }
    *(float *)(iVar6 + 0x18) = fVar8;
    *(float *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x24) * 4) + 0x18) = 1.0 - fVar8;
    if (ABS(*(float *)(iVar6 + 0x18) - 1.0) <= 0.0001) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x24) * 4) + 0x14) + 0x50))();
    }
  }
  return;
}



// ===== 008d1180 FUN_008d1180

undefined4 FUN_008d1180(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008d0e10();
  if (((cVar1 == '\0') && (*(char *)(in_ECX + 0x3ea) == '\0')) &&
     (*(char *)(in_ECX + 0x454) != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 008db4a0 FUN_008db4a0

void FUN_008db4a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  *(undefined4 *)(in_ECX + 0x6c) = param_2;
  *(undefined4 *)(in_ECX + 0x70) = param_3;
  *(undefined4 *)(in_ECX + 0x80) = param_7;
  *(undefined4 *)(in_ECX + 0x74) = param_4;
  *(undefined4 *)(in_ECX + 0x78) = param_5;
  *(undefined4 *)(in_ECX + 0x7c) = param_6;
  *(undefined4 *)(in_ECX + 0x84) = param_8;
  return;
}



// ===== 008dc670 FUN_008dc670

void FUN_008dc670(float param_1)

{
  float fVar1;
  int in_ECX;
  float local_8;
  float local_4;
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    local_8 = (float)(~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298) |
                     ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),&local_8);
  }
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    local_4 = (float)(~*(uint *)(in_ECX + 0x29c) & *(uint *)(in_ECX + 0x2b0) |
                     ~*(uint *)(in_ECX + 0x2b0) & *(uint *)(in_ECX + 0x29c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x2a8),*(undefined4 *)(in_ECX + 0x2ac),&local_4);
  }
  fVar1 = (param_1 - local_4) + local_8;
  if (param_1 < fVar1) {
    fVar1 = param_1;
  }
  if (*(char *)(in_ECX + 0x288) == '\0') {
    *(uint *)(in_ECX + 0x298) =
         ~*(uint *)(in_ECX + 0x284) & (uint)fVar1 | ~(uint)fVar1 & *(uint *)(in_ECX + 0x284);
  }
  else {
    local_4 = fVar1;
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),fVar1);
  }
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    *(uint *)(in_ECX + 0x2b0) =
         ~*(uint *)(in_ECX + 0x29c) & (uint)param_1 | ~(uint)param_1 & *(uint *)(in_ECX + 0x29c);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x2a8),*(undefined4 *)(in_ECX + 0x2ac),param_1);
  return;
}



// ===== 008e4110 FUN_008e4110

undefined4 * FUN_008e4110(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008ea740 FUN_008ea740

float10 FUN_008ea740(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return (float10)*(float *)((&DAT_011e8cf0)[uVar1 * 2] + 0x54);
  }
  return (float10)1.0;
}



// ===== 00903c80 FUN_00903c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00903c80(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  int in_ECX;
  float fVar8;
  double dVar9;
  wchar_t *pwVar10;
  undefined1 auStack_82 [6];
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_50 [48];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e670d8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*param_3 + 0x100))(DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  iVar5 = (**(code **)(*param_2 + 0x8c))(auStack_50);
  uStack_70 = *(undefined4 *)(iVar5 + 0x24);
  uStack_6c = *(undefined4 *)(iVar5 + 0x28);
  uStack_68 = *(undefined4 *)(iVar5 + 0x2c);
  iVar5 = FUN_0058ceb0(&uStack_70,0,0);
  iStack_7c = 0;
  puStack_18 = (undefined1 *)0x0;
  if (iVar5 == 0) {
    iVar5 = FUN_0058ceb0(&uStack_70,0x3f800000,0);
  }
  bVar3 = false;
  if (iVar5 == 0) {
    pwVar10 = L"UNKNOWN";
LAB_00903d5d:
    std::bad_alloc::ctor_dtor(pwVar10);
    bVar3 = true;
  }
  else {
    iVar5 = FUN_004ea990();
    if (iVar5 == 0) {
      pwVar10 = L"UNNAMED";
      goto LAB_00903d5d;
    }
    uVar6 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar6);
  }
  iVar5 = iStack_7c;
  piVar1 = (int *)(in_ECX + 0x2e8);
  cVar4 = FUN_00429800(piVar1,iStack_7c);
  if (cVar4 != '\0') {
    if (*piVar1 != 0) {
      LVar7 = InterlockedDecrement((LONG *)(*piVar1 + -4));
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      iVar5 = iStack_7c;
    }
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(iVar5 + -4));
    }
// ===== 009246f0 FUN_009246f0

void FUN_009246f0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 00924720 FUN_00924720

void FUN_00924720(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        FUN_00922ac0(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x30;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0093a6b0 FUN_0093a6b0

bool FUN_0093a6b0(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  iVar1 = *(int *)(in_ECX + 8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return iVar1 == 0;
}



// ===== 0093ad00 FUN_0093ad00

void FUN_0093ad00(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69818;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = (int *)**(int **)(param_1 + 4);
  local_4 = 0;
  if (piVar3 != *(int **)(param_1 + 4)) {
    do {
      piVar1 = piVar3 + 2;
      piVar3 = (int *)*piVar3;
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1,uVar2);
      }
    } while (piVar3 != (int *)*(int *)(param_1 + 4));
  }
  LeaveCriticalSection(lpCriticalSection);
  EnterCriticalSection(lpCriticalSection);
  FUN_00720f50();
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0093fb00 FUN_0093fb00

void FUN_0093fb00(void)

{
  uint *puVar1;
  int iVar2;
  LONG LVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69c88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_008a3160(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  if (iVar2 != 0) {
    FUN_00467320(&DAT_00f0d35c);
    uVar15 = 0;
    puVar14 = &local_18;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar9 = 0;
    uVar8 = 0xffffffff;
    uVar7 = 0;
    uVar6 = 9;
    local_4 = 0;
    iVar2 = in_ECX;
    FUN_008a3160(9);
    FUN_008ab490(uVar6,iVar2,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,puVar14,uVar15);
    local_4 = 0xffffffff;
    if ((local_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  uVar4 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0))
  {
    *(undefined8 *)((&DAT_011e8cf0)[uVar4 * 2] + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] !=
      *(int *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4)) {
    iVar2 = 0;
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x7fc) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *puVar1) {
    iVar5 = local_14;
  }
  else {
    iVar5 = 0;
  }
  if (iVar2 != 0) {
    FUN_008c3140(7);
  }
  if (iVar5 != 0) {
    FUN_008c3140(7);
// ===== 009444d0 FUN_009444d0

undefined4 FUN_009444d0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  if ((float)in_ECX[0x334] <= 0.0) {
    cVar1 = FUN_008dc7e0(param_1);
    if ((cVar1 == '\0') && ((float)in_ECX[0x261] <= 0.05)) {
      iVar2 = FUN_009440f0(param_1,*param_2);
      if (iVar2 != 0) {
        cVar1 = FUN_00488ca0(DAT_01959d38);
        if (cVar1 != '\0') {
          iVar3 = FUN_0088e380();
          if (iVar3 != *param_2) {
            cVar1 = FUN_007afa30();
            if (cVar1 != '\0') {
              (**(code **)(*in_ECX + 0x2a0))(iVar2 + 0x20);
              FUN_0088e430("Biped::GrabClosestPickup; pickup weapon");
              iVar3 = *in_ECX;
              uVar4 = (**(code **)(iVar3 + 0x2a0))(iVar2 + 0x20);
              (**(code **)(iVar3 + 0x278))(iVar2,uVar4);
            }
            FUN_00943850(param_1,iVar2);
            iVar2 = FUN_0088e380();
            *param_2 = iVar2;
            return 1;
          }
          *param_2 = 0;
        }
      }
      return 0;
    }
  }
  return 0;
}



// ===== 00960620 FUN_00960620

void FUN_00960620(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    FUN_008c5330();
    return;
  }
  FUN_008c5330();
  return;
}



// ===== 00978690 FUN_00978690

void FUN_00978690(void)

{
  undefined1 *in_ECX;
  
  FUN_004b4c90();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *in_ECX = 1;
  return;
}



// ===== 00982780 FUN_00982780

undefined4 FUN_00982780(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 00983150 FUN_00983150

void FUN_00983150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00985720 FUN_00985720

uint FUN_00985720(void)

{
  uint in_EAX;
  int iVar1;
  int in_ECX;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)(in_ECX + 0xb1) != '\0') {
    uStack_c = 6;
    uStack_10 = 1;
    uStack_14 = 2;
    uStack_18 = 0x985738;
    iVar1 = Ordinal_3();
    *(int *)(in_ECX + 0x6c) = iVar1;
    if (iVar1 == -1) {
      uStack_18 = 0x98578b;
      in_EAX = Ordinal_27();
    }
    else {
      uStack_18 = 4;
      puStack_1c = &uStack_10;
      uStack_20 = 0x1006;
      uStack_24 = 0xffff;
      uStack_10 = 5000;
      in_EAX = Ordinal_7(iVar1);
      if (in_EAX == 0) {
        in_EAX = Ordinal_7(*(undefined4 *)(in_ECX + 0x6c),0xffff,0x1005,&uStack_24,4);
        if (in_EAX == 0) {
          return 1;
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 0098982e FUN_0098982e

int FUN_0098982e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = __onexit(param_1);
  return (iVar1 != 0) - 1;
}



// ===== 0098ee70 FUN_0098ee70

void FUN_0098ee70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x100;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    local_8[6] = param_5;
    local_8[5] = param_4;
    local_8[7] = param_6;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 00994c00 FUN_00994c00

void FUN_00994c00(int *param_1,int *param_2)

{
  int *in_ECX;
  
  if (param_1 == (int *)*in_ECX) {
    *in_ECX = *param_1;
  }
  else {
    *param_2 = *param_1;
  }
  if (param_1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)param_2;
  }
  if ((param_1 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 2 <= param_1)) {
    AK::MemoryMgr::Free(in_ECX[7],param_1);
    in_ECX[3] = in_ECX[3] + -1;
    return;
  }
  *param_1 = in_ECX[2];
  in_ECX[2] = (int)param_1;
  in_ECX[3] = in_ECX[3] + -1;
  return;
}



// ===== 009953f0 FUN_009953f0

undefined4 FUN_009953f0(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  uVar3 = 1;
  if (piVar1 != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return 2;
      }
    }
    if ((piVar1 != (int *)0xfffffff0) && (iVar2 = FUN_00995190(param_2), iVar2 != 0))
    goto LAB_00995449;
  }
  uVar3 = 2;
LAB_00995449:
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// ===== 0099a5c0 FUN_0099a5c0

undefined4 FUN_0099a5c0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_0099a2a0(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// ===== 0099c530 FUN_0099c530

undefined4 FUN_0099c530(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 3);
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
      piVar1 = piVar2 + 2;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-2] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009a4c40 FUN_009a4c40

undefined4 FUN_009a4c40(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    piVar4 = (int *)0x0;
    do {
      piVar2 = piVar3;
      if ((*param_1 == piVar2[1]) && (piVar3 = piVar2, param_1[1] == piVar2[2])) break;
      piVar3 = (int *)*piVar2;
      piVar4 = piVar2;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      if (piVar3 == piVar1) {
        *in_ECX = *piVar3;
      }
      else {
        *piVar4 = *piVar3;
      }
      if (piVar3 == (int *)in_ECX[1]) {
        in_ECX[1] = (int)piVar4;
      }
      *piVar3 = in_ECX[2];
      in_ECX[2] = (int)piVar3;
      in_ECX[3] = in_ECX[3] + -1;
      return 1;
    }
  }
  return 2;
}



// ===== 009a99e0 FUN_009a99e0

undefined4 * FUN_009a99e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x14,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_LAB_00f63530;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 1;
  return puVar1;
}



// ===== 009b2b70 FUN_009b2b70

int * FUN_009b2b70(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0xac,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009b7cc0(param_1);
    piVar1[0x28] = 0;
    piVar1[0x29] = 0;
    piVar1[0x2a] = 0;
    *piVar1 = (int)&PTR_FUN_00f63de0;
    piVar1[7] = (int)&PTR_LAB_00f63dd8;
    iVar2 = FUN_009aa890();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009b4740 FUN_009b4740

int FUN_009b4740(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098ca80(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x128))(piVar1);
  if (iVar2 == 1) {
    (**(code **)(*piVar1 + 0x28))();
    (**(code **)(*in_ECX + 4))();
    iVar3 = FUN_009b2330(param_1,piVar1);
    if (iVar3 == 0) {
      iVar2 = 2;
    }
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// ===== 009b9a90 FUN_009b9a90

undefined4
FUN_009b9a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *in_ECX;
  undefined4 unaff_EBX;
  
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    return 0x47;
  }
  if (in_ECX[0x13] == 0) {
    return 0x1f;
  }
  (*(code *)**(undefined4 **)in_ECX[0x13])(param_3,param_4,param_5);
  (**(code **)(*in_ECX + 0x70))(unaff_EBX,param_3,param_4,param_5);
  return unaff_EBX;
}



// ===== 009b9af0 FUN_009b9af0

undefined4 FUN_009b9af0(undefined4 param_1,char param_2)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_2 << 6 ^ *(byte *)(in_ECX + 0x5c)) & 0x40;
  if ((param_2 != '\0') && (*(int *)(in_ECX + 0x4c) != 0)) {
    FUN_0098df10(L"Warning: Bank contains rendered source effects which can\'t be edited in Wwise",
                 &DAT_00f0d35c);
    FUN_009b9a40(param_1);
  }
  return 1;
}



// ===== 009b9d00 FUN_009b9d00

void FUN_009b9d00(void)

{
  int *in_ECX;
  
  if (in_ECX[0xf] != 0) {
    FUN_0099dd60(in_ECX[0xf],in_ECX);
    in_ECX[0xf] = 0;
  }
  in_ECX[0x10] = 0;
                    /* WARNING: Could not recover jumptable at 0x009b9d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0xec))();
  return;
}



// ===== 009ba690 FUN_009ba690

undefined4 FUN_009ba690(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009ba2e0();
  if (cVar1 != '\0') {
    switch(param_1) {
    case 0:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14);
    case 1:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c);
    case 2:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18);
    case 3:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20);
    }
  }
  return 0;
}



// ===== 009bfbf0 FUN_009bfbf0

void FUN_009bfbf0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined1 *)(in_ECX + 0x39) = 0;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x38) = *(byte *)(in_ECX + 0x38) & 0xfc;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 009c0100 FUN_009c0100

uint FUN_009c0100(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  while( true ) {
    if (uVar1 == *(uint *)(in_ECX + 0x18)) {
      return uVar1 & 0xffffff00;
    }
    if ((*(int *)(uVar1 + 8) != 0) && (*(short *)(*(int *)(uVar1 + 8) + 0x18) != 0)) break;
    uVar1 = uVar1 + 0x18;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// ===== 009c0d60 FUN_009c0d60

void FUN_009c0d60(byte param_1)

{
  FUN_009c08c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c6800 FUN_009c6800

undefined4 FUN_009c6800(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c68c0 FUN_009c68c0

undefined4 FUN_009c68c0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6f40 FUN_009c6f40

undefined4 FUN_009c6f40(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  in_ECX[0xf] = (uint)bVar1;
  in_ECX[0xd] = iVar2;
  in_ECX[0xe] = iVar3;
  in_ECX[0xc] = iVar4;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return 1;
}



// ===== 009c7fa0 FUN_009c7fa0

void FUN_009c7fa0(ushort param_1,void *param_2)

{
  if ((&DAT_0195aff4)[param_1] == 0) {
    (&DAT_0195aff4)[param_1] = param_2;
    return;
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_2);
  return;
}



// ===== 009cad50 FUN_009cad50

void FUN_009cad50(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (DAT_01106fc0 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
    puVar2 = DAT_01106fc0;
    do {
      if ((puVar2[5] == 0) && ((puVar2[2] == 0 || (puVar2[2] == 1)))) {
        iVar1 = FUN_009ca4a0(puVar2 + 1);
        if (iVar1 == 1) goto LAB_009cadc9;
        puVar3 = (undefined4 *)*puVar2;
        if (puVar2 == DAT_01106fc0) {
          DAT_01106fc0 = puVar3;
        }
        else {
          *puVar4 = *puVar2;
        }
        if (puVar2 == DAT_01106fc4) {
          DAT_01106fc4 = puVar4;
        }
        *puVar2 = DAT_01106fc8;
        DAT_01106fcc = DAT_01106fcc + -1;
        DAT_01106fc8 = puVar2;
      }
      else {
LAB_009cadc9:
        puVar3 = (undefined4 *)*puVar2;
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  FUN_009ca6b0(DAT_0195afe4);
  return;
}



// ===== 009cbf50 FUN_009cbf50

void FUN_009cbf50(int param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float local_54;
  int local_50;
  float local_4c;
  int local_44;
  float local_40;
  float local_3c;
  uint local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24 [2];
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = (int)param_2;
  local_54 = 1.0;
  local_4c = 1e+10;
  if (*(int *)((int)param_2 + 0x68) == 3) {
    *param_3 = -96.3;
    param_3[1] = -96.3;
    param_3[2] = -96.3;
    param_3[3] = -96.3;
    param_3[4] = -96.3;
    param_3[5] = -96.3;
    *param_4 = -96.3;
    param_4[1] = -96.3;
    param_4[2] = -96.3;
    param_4[3] = -96.3;
    param_4[4] = -96.3;
    param_4[5] = -96.3;
    iVar4 = *(int *)(param_1 + 0x34);
    local_38 = *(uint *)((int)param_2 + 0x60);
    local_40 = 1.0;
    local_3c = 1.0;
    local_44 = 0;
    if (local_38 != 0) {
      local_50 = 0x90;
      pfVar6 = &DAT_0195b064;
      do {
        if ((local_38 & 1) != 0) {
          local_30 = pfVar6[-1] - *(float *)(iVar5 + 0x10);
          local_2c = *pfVar6 - *(float *)(iVar5 + 0x14);
          local_28 = pfVar6[1] - *(float *)(iVar5 + 0x18);
          fVar7 = (float10)FUN_009c7690(&local_30);
          fVar1 = (float)fVar7;
          if (fVar1 <= local_4c) {
            local_4c = fVar1;
          }
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
          if ((fVar1 <= 0.0) || (*(int *)(iVar4 + 0x7c) == 0)) {
            param_2 = 0.0;
            local_54 = 0.0;
          }
          else {
            fVar7 = (float10)FUN_00993a10(fVar1);
            fVar1 = 1.0 / fVar1;
            local_30 = local_30 * fVar1;
            local_2c = local_2c * fVar1;
            local_28 = fVar1 * local_28;
            fVar8 = (float10)FUN_009cbd40(&local_30,iVar5);
            if (fVar8 <= (float10)local_54) {
              local_54 = (float)fVar8;
            }
// ===== 009ce350 FUN_009ce350

/* WARNING: Removing unreachable block (ram,0x009ce47b) */

int FUN_009ce350(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = local_4 & 0xfffffffe;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  piVar3 = (int *)FUN_009d34e0(param_1,param_2);
  if (piVar3 == (int *)0x0) {
    return 2;
  }
  local_18 = piVar3;
  if ((char)param_2 != '\0') {
    uVar4 = FUN_009bb860(in_ECX + 0x1d8);
    *(undefined4 *)(in_ECX + 0x1dc) = uVar4;
  }
  if ((*(int *)(in_ECX + 0x1dc) == 0) || (cVar2 = FUN_009cce50(param_1), cVar2 == '\0')) {
LAB_009ce421:
    iVar5 = (**(code **)(*piVar3 + 0x1c))();
    if (iVar5 == 1) goto LAB_009ce42f;
  }
  else {
    if (*(int *)(in_ECX + 0x1dc) == 1) {
      FUN_0098df10(L"Voice killed: ",L"Volume below minimum threshold");
      FUN_009ccd10(&local_18,1);
      return 3;
    }
    if ((*(int *)(in_ECX + 0x1d8) != 0) || ((char)param_2 == '\0')) goto LAB_009ce421;
    *(undefined1 *)(piVar3 + 4) = 0;
    *(undefined1 *)(in_ECX + 0x49) = 0;
LAB_009ce42f:
    iVar5 = FUN_009cd150(&local_18);
    piVar3 = local_18;
    if (iVar5 == 1) goto LAB_009ce46a;
  }
  if ((iVar5 != 0x2e) && (iVar5 != 0x3f)) {
    FUN_009ccd10(&local_18,1);
    return iVar5;
  }
LAB_009ce46a:
  puVar1 = (undefined4 *)
           (in_ECX + 0xc +
           ((uint)*(ushort *)(in_ECX + 0x42) + (uint)*(ushort *)(in_ECX + 0x40) & 0x80000001) * 0x18
           );
  *puVar1 = piVar3;
  puVar1[1] = local_14;
  puVar1[2] = local_10;
  puVar1[3] = local_c;
  puVar1[4] = local_8;
  puVar1[5] = local_4;
  *(short *)(in_ECX + 0x40) = *(short *)(in_ECX + 0x40) + 1;
  return iVar5;
}



// ===== 009d3460 FUN_009d3460

undefined4 FUN_009d3460(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_009c7fa0(*(undefined2 *)(in_ECX + 0x14),*(int *)(in_ECX + 0x18));
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  return 1;
}



// ===== 009d6c40 FUN_009d6c40

int FUN_009d6c40(short param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint local_3c;
  uint local_38;
  uint local_34;
  ushort uStack_2e;
  uint uStack_2c;
  int local_28;
  undefined2 uStack_24;
  ushort uStack_20;
  undefined2 uStack_1e;
  ushort local_1c;
  ushort uStack_1a;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined1 uStack_8;
  
  iVar3 = FUN_009d82f0(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x38),&local_28,0x14,
                       in_ECX + 0x14,in_ECX + 0x1c,&local_38,&local_3c,(int *)(in_ECX + 0x28),
                       (int *)(in_ECX + 0x2c),0);
  if (iVar3 != 1) {
    FUN_0098e790(0x3f4);
    return iVar3;
  }
  cVar2 = FUN_009d8c20(&local_28);
  if (cVar2 == '\0') {
LAB_009d6d09:
    FUN_0098e790(0x3f4);
    return 7;
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  uVar5 = *(int *)(in_ECX + 0x28) + iVar3;
  if ((param_1 == 1) || (local_3c == 0)) {
    *(int *)(in_ECX + 0x48) = iVar3;
    *(uint *)(in_ECX + 0x4c) = uVar5;
  }
  else {
    local_34 = (local_38 / uStack_18._2_2_) * (uint)local_1c + iVar3;
    *(uint *)(in_ECX + 0x48) = local_34;
    uVar4 = iVar3 + ((local_3c + 1) / (uint)uStack_18._2_2_) * (uint)local_1c;
    *(uint *)(in_ECX + 0x4c) = uVar4;
    if (((local_3c < local_38) || (uVar5 < local_34)) || (uVar5 < uVar4)) goto LAB_009d6d09;
  }
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(&local_14);
  fVar1 = (float)local_28;
  if (local_28 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  uStack_18 = (fVar1 * (float)uStack_20) / ((float)uStack_1a * 1000.0);
  if ((param_1 == 0) || (1 < param_1)) {
    local_14 = *(undefined4 *)(in_ECX + 0x48);
    uStack_10 = *(undefined4 *)(in_ECX + 0x4c);
  }
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&uStack_18);
  local_38 = uStack_2c;
  local_34 = (uStack_2e & 0xf) << 0xb | uStack_2e & 0xf | 0x100;
  FUN_009bbbe0(&local_38);
  *(undefined2 *)(in_ECX + 0x54) = uStack_1e;
  *(undefined2 *)(in_ECX + 0x56) = uStack_24;
  return 1;
}



// ===== 009d7300 FUN_009d7300

undefined4 FUN_009d7300(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106f94,(*(uint *)(in_ECX + 0x24) & 0xf) << 0xc);
    *(void **)(in_ECX + 0x18) = pvVar1;
    if (pvVar1 != (void *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009d7337. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 4))();
      return uVar2;
    }
  }
  return 2;
}



// ===== 009d7400 FUN_009d7400

void FUN_009d7400(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6567c;
  FUN_009d7370();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009dafb0 FUN_009dafb0

undefined4 FUN_009dafb0(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  puVar3 = param_2;
  puVar4 = (undefined4 *)(in_ECX + 0x10);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if ((*(int *)(in_ECX + 0x14) < 1) && (*(int *)(in_ECX + 0x14) < 0)) {
    return 0x1f;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x90) & 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x90) | 8;
  }
  *(uint *)(in_ECX + 0x90) = uVar1;
  *(uint *)(in_ECX + 0xc0) = *(uint *)(in_ECX + 0xc0) & 0xffffff80 | param_3 & 7;
  *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) & 0xffffffeb;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  iVar2 = (**(code **)(*DAT_0195b450 + 0x18))(param_2);
  *(int *)(in_ECX + 0x7c) = iVar2;
  if (iVar2 == 0) {
    return 2;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) & 0xffffffdf;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return 1;
}



// ===== 009db9f0 FUN_009db9f0

float10 FUN_009db9f0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xa0) == 0.0) {
    return (float10)100000.0;
  }
  iVar1 = *(int *)(in_ECX + 0xb0) - (uint)*(byte *)(in_ECX + 0xc6) * *(int *)(in_ECX + 0x70);
  if (iVar1 < 1) {
    return (float10)0.0;
  }
  return (float10)iVar1 / (float10)*(float *)(in_ECX + 0xa0);
}



// ===== 009dc810 FUN_009dc810

undefined4 FUN_009dc810(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (*(char *)(in_ECX + 0xce) == '\0') {
    return 2;
  }
  puVar4 = *(undefined4 **)(in_ECX + 0xc4);
  iVar1 = puVar4[1];
  *param_1 = iVar1;
  *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) - iVar1;
  EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
  AK::MemoryMgr::Free(*(long *)(*(int *)(in_ECX + 0x70) + 0x74),(void *)*puVar4);
  iVar1 = *(int *)(in_ECX + 0x70);
  if ((*(char *)(iVar1 + 0x18) != '\0') &&
     (*(undefined1 *)(iVar1 + 0x18) = 0, 0 < *(int *)(iVar1 + 0x14))) {
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
  puVar2 = (undefined4 *)(*(int *)(in_ECX + 200) + -8);
  if (puVar4 < puVar2) {
    uVar3 = ((uint)((int)puVar2 + (-1 - (int)puVar4)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
    puVar2 = puVar4 + 2;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *(int *)(in_ECX + 200) = *(int *)(in_ECX + 200) + -8;
  *(char *)(in_ECX + 0xce) = *(char *)(in_ECX + 0xce) + -1;
  if (*(short *)(in_ECX + 0xcc) != -1) {
    *(short *)(in_ECX + 0xcc) = *(short *)(in_ECX + 0xcc) + -1;
  }
  return 1;
}



// ===== 009dce40 FUN_009dce40

undefined4 FUN_009dce40(void)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) & 0xfffffffe;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  FUN_009dc6e0(0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  return 1;
}



// ===== 00a11440 FUN_00a11440

void FUN_00a11440(int *param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  float *pfVar8;
  int iVar9;
  float fVar10;
  uint local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x10);
  iVar4 = *(int *)(in_ECX + 0x1c);
  local_8 = 0;
  if (uVar3 == 0) {
    *(int **)(in_ECX + 0x14) = param_1;
    return;
  }
  do {
    pfVar8 = *(float **)(*param_1 + *(int *)(*(int *)(in_ECX + 0x28) + local_8 * 4) * 4);
    iVar9 = *(int *)(in_ECX + 0x18);
    fVar10 = *(float *)(in_ECX + 0x14);
    pfVar1 = pfVar8 + param_1[2];
    iVar7 = (int)pfVar1 + (3 - (int)pfVar8);
    if (3 < (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2) {
      do {
        iVar7 = iVar9 + (uint)(iVar9 != iVar4);
        uVar5 = (uint)(iVar7 != iVar4);
        iVar7 = iVar7 + uVar5;
        fVar10 = (float)(iVar9 != iVar4) * fVar2 + fVar10;
        *pfVar8 = *pfVar8 * fVar10;
        uVar6 = (uint)(iVar7 != iVar4);
        fVar10 = (float)uVar5 * fVar2 + fVar10;
        iVar7 = iVar7 + uVar6;
        pfVar8[1] = pfVar8[1] * fVar10;
        fVar10 = (float)uVar6 * fVar2 + fVar10;
        uVar5 = (uint)(iVar7 != iVar4);
        pfVar8[2] = pfVar8[2] * fVar10;
        fVar10 = (float)uVar5 * fVar2 + fVar10;
        pfVar8[3] = pfVar8[3] * fVar10;
        pfVar8 = pfVar8 + 4;
        iVar9 = iVar7 + uVar5;
      } while ((int)pfVar8 < (int)(pfVar1 + -3));
    }
    for (; pfVar8 < pfVar1; pfVar8 = pfVar8 + 1) {
      fVar10 = (float)(iVar9 != iVar4) * fVar2 + fVar10;
      *pfVar8 = *pfVar8 * fVar10;
      iVar9 = iVar9 + (uint)(iVar9 != iVar4);
    }
    local_8 = local_8 + 1;
  } while (local_8 < uVar3);
  *(float *)(in_ECX + 0x14) = fVar10;
  return;
}



// ===== 00a459e0 FUN_00a459e0

/* Source: s.cpp */

void FUN_00a459e0(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  byte bVar15;
  byte bVar16;
  ushort uVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  char *pcVar25;
  undefined4 uVar26;
  int local_368;
  ushort local_364;
  float local_360;
  float fStack_35c;
  float local_358;
  float local_354;
  float local_34c;
  int local_348;
  uint local_344;
  float local_330 [4];
  undefined8 local_320;
  float local_318;
  float local_314;
  int local_310;
  int local_30c;
  uint local_308;
  int local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  undefined4 auStack_290 [2];
  float local_288;
  float local_284;
// ===== 00a4d940 FUN_00a4d940

void FUN_00a4d940(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  uVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  iVar5 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70((int)param_1 * 8,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0,(int)param_1 * 4);
  in_ECX[2] = (int)param_1 + -1;
  iVar4 = 0;
  in_ECX[1] = 0;
  if (0 < iVar5) {
    param_1 = (undefined4 *)(iVar2 + iVar5 * 4);
    do {
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
      if (iVar3 != 0) {
        FUN_00a4cc80(iVar3,*param_1);
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(iVar2,iVar5 * 8,0x15);
  }
  return;
}



// ===== 00a65360 FUN_00a65360

void FUN_00a65360(void)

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



// ===== 00a6d310 FUN_00a6d310

void FUN_00a6d310(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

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
    *puVar1 = "TtRayCastFSP";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  if (param_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_4 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  *(undefined4 *)(in_ECX + 0xc) = param_6;
  *(undefined4 *)(in_ECX + 0x10) = param_7;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else if (param_4 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else {
    *(int *)(in_ECX + 0x44) = param_4 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_14 = param_5;
  local_24 = param_2[3];
  local_20 = param_3;
  local_18 = 0x30;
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



// ===== 00a800d0 FUN_00a800d0

void FUN_00a800d0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a7f140;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,7,3);
  local_14 = &LAB_00a7f0d0;
  local_10 = Havok::hk_00a7f180;
  local_c = Havok::hk_00a7fc40;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,3,7);
  return;
}



// ===== 00a9bcf0 FUN_00a9bcf0

void FUN_00a9bcf0(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b34 == -1) {
    DAT_01161b34 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00aa0de0 FUN_00aa0de0

float10 FUN_00aa0de0(float param_1)

{
  float10 fVar1;
  
  if (ABS(param_1) < 1.0) {
    fVar1 = (float10)_CIasin();
    return (float10)(float)fVar1;
  }
  if (0.0 < param_1) {
    return (float10)1.5707964;
  }
  return (float10)-1.5707964;
}



// ===== 00aac230 FUN_00aac230

void FUN_00aac230(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab2c00 FUN_00ab2c00

void FUN_00ab2c00(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ad00d0();
    return;
  }
  local_4 = param_1;
  local_3 = param_2;
  local_2 = param_3;
  local_c[0] = 4;
  FUN_00aa4660(local_c);
  return;
}



// ===== 00ab4630 FUN_00ab4630

void FUN_00ab4630(float *param_1,float *param_2,undefined4 param_3,float *param_4)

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
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  float10 fVar16;
  float local_7c;
  float local_70 [4];
  float afStack_60 [10];
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  local_70[0] = *param_4;
  local_70[1] = param_4[1];
  local_70[2] = param_4[2];
  local_70[3] = param_4[3];
  if (local_70[2] * local_70[2] + local_70[0] * local_70[0] + local_70[1] * local_70[1] == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar16 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar16;
  }
  local_70[0] = local_7c * local_70[0];
  local_70[1] = local_7c * local_70[1];
  local_70[2] = local_7c * local_70[2];
  local_70[3] = local_7c * local_70[3];
  fVar1 = ABS(local_70[0]);
  fVar2 = ABS(local_70[1]);
  bVar15 = fVar1 <= fVar2;
  if (bVar15) {
    local_7c = fVar1;
  }
  else {
    local_7c = fVar2;
  }
  uVar13 = 2;
  if (ABS(local_70[2]) < local_7c) {
    uVar13 = (uint)(fVar2 < fVar1);
  }
  afStack_60[3] = 0.0;
  afStack_60[2] = 0.0;
  afStack_60[1] = 0.0;
  afStack_60[0] = 0.0;
  afStack_60[bVar15] = local_70[uVar13];
  afStack_60[uVar13] = -local_70[bVar15];
  if (afStack_60[2] * afStack_60[2] + afStack_60[0] * afStack_60[0] + afStack_60[1] * afStack_60[1]
      == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar16 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar16;
  }
  iVar14 = 2;
  afStack_60[0] = local_7c * afStack_60[0];
  afStack_60[1] = afStack_60[1] * local_7c;
  afStack_60[2] = afStack_60[2] * local_7c;
  afStack_60[3] = local_7c * afStack_60[3];
  afStack_60[4] = afStack_60[2] * local_70[1] - local_70[2] * afStack_60[1];
// ===== 00ad1280 FUN_00ad1280

void FUN_00ad1280(int param_1)

{
  int in_ECX;
  
  *(int *)(param_1 + 0x90) = in_ECX;
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(in_ECX + 0x50);
  if (*(uint *)(in_ECX + 0x50) == (*(uint *)(in_ECX + 0x54) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x4c),4);
  }
  *(int *)(*(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x50) * 4) = param_1;
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 1;
  return;
}



// ===== 00ae0510 FUN_00ae0510

undefined4 FUN_00ae0510(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x12;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)_CIcos();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = 100.0;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae6be0 FUN_00ae6be0

undefined4 FUN_00ae6be0(double *param_1,float *param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
  float fStack_f8;
  float fStack_f4;
  double local_e8;
  float *local_dc;
  uint local_d8;
  uint local_d4;
  double local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  double local_a8;
  double local_a0;
  double local_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  double local_58;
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
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  local_d0 = *param_1;
  local_c8 = 2.24208e-44;
  pfVar6 = (float *)FUN_00ae69f0(&local_c0,&local_d0,0x3727c5ac);
  local_110 = *pfVar6;
  local_10c = pfVar6[1];
  local_108 = pfVar6[2];
  local_104 = pfVar6[3];
// ===== 00b06c60 FUN_00b06c60

uint FUN_00b06c60(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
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
  uint uVar15;
  float *in_ECX;
  float *in_EDX;
  float local_c0;
  float local_bc;
  
  fVar1 = *in_EDX;
  fVar2 = in_EDX[1];
  fVar3 = in_EDX[2];
  fVar6 = (in_EDX[9] - in_EDX[5]) * (in_EDX[0xe] - in_EDX[6]) -
          (in_EDX[10] - in_EDX[6]) * (in_EDX[0xd] - in_EDX[5]);
  fVar5 = (in_EDX[0xc] - in_EDX[4]) * (in_EDX[10] - in_EDX[6]) -
          (in_EDX[8] - in_EDX[4]) * (in_EDX[0xe] - in_EDX[6]);
  fVar7 = (in_EDX[8] - in_EDX[4]) * (in_EDX[0xd] - in_EDX[5]) -
          (in_EDX[0xc] - in_EDX[4]) * (in_EDX[9] - in_EDX[5]);
  fVar9 = (fVar2 - in_EDX[9]) * (in_EDX[0xe] - in_EDX[10]) -
          (fVar3 - in_EDX[10]) * (in_EDX[0xd] - in_EDX[9]);
  fVar8 = (in_EDX[0xc] - in_EDX[8]) * (fVar3 - in_EDX[10]) -
          (fVar1 - in_EDX[8]) * (in_EDX[0xe] - in_EDX[10]);
  fVar10 = (fVar1 - in_EDX[8]) * (in_EDX[0xd] - in_EDX[9]) -
           (in_EDX[0xc] - in_EDX[8]) * (fVar2 - in_EDX[9]);
  fVar11 = (in_EDX[5] - fVar2) * (in_EDX[0xe] - fVar3) - (in_EDX[6] - fVar3) * (in_EDX[0xd] - fVar2)
  ;
  fVar3 = (in_EDX[0xc] - fVar1) * (in_EDX[6] - fVar3) - (in_EDX[4] - fVar1) * (in_EDX[0xe] - fVar3);
  fVar1 = (in_EDX[4] - fVar1) * (in_EDX[0xd] - fVar2) - (in_EDX[0xc] - fVar1) * (in_EDX[5] - fVar2);
  fVar2 = (*in_ECX - in_EDX[0xc]) * param_1;
  fVar12 = (in_ECX[1] - in_EDX[0xd]) * param_1;
  param_1 = param_1 * (in_ECX[2] - in_EDX[0xe]);
  fVar14 = fVar7 * param_1 + fVar6 * fVar2 + fVar5 * fVar12;
  fVar13 = fVar10 * param_1 + fVar9 * fVar2 + fVar8 * fVar12;
  fVar2 = param_1 * fVar1 + fVar3 * fVar12 + fVar11 * fVar2;
  local_c0 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  if (local_c0 == 0.0) {
    local_c0 = 3.40282e+38;
  }
  else {
    local_c0 = (ABS(fVar14) * fVar14) / local_c0;
  }
  local_bc = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
  if (local_bc == 0.0) {
    local_bc = 3.40282e+38;
  }
  else {
    local_bc = (fVar13 * ABS(fVar13)) / local_bc;
  }
  fVar1 = fVar1 * fVar1 + fVar11 * fVar11 + fVar3 * fVar3;
  if (fVar1 == 0.0) {
    fVar1 = 3.40282e+38;
  }
  else {
    fVar1 = (ABS(fVar2) * fVar2) / fVar1;
  }
  bVar4 = local_c0 <= local_bc;
  fVar2 = local_c0;
  if (!bVar4) {
    fVar2 = local_bc;
    local_bc = local_c0;
  }
  uVar15 = (uint)bVar4;
  if (local_bc <= fVar1) {
    uVar15 = 2;
    fVar2 = local_bc;
// ===== 00b0eb80 FUN_00b0eb80

void FUN_00b0eb80(byte *param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  byte *pbVar22;
  float *pfVar23;
  uint uVar24;
  byte bVar25;
  byte bVar26;
  float *pfVar27;
  byte *pbVar28;
  float *pfVar29;
  uint uVar30;
  float10 fVar31;
  float local_334;
  byte *local_318;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  uint local_2d4;
  
  uVar18 = (uint)param_1[2];
  local_2d4 = param_3;
  if (param_3 < uVar18) {
    local_318 = param_1 + param_3 * 8 + 4;
    do {
      pfVar7 = (float *)*param_4;
      switch((uint)local_318[1] + (uint)*local_318 * 4) {
      default:
        goto switchD_00b0ebdc_caseD_0;
      case 5:
        fVar1 = *(float *)((uint)local_318[4] + param_2) - *(float *)((uint)local_318[5] + param_2);
        pfVar20 = (float *)((uint)local_318[4] + param_2);
        iVar19 = (uint)local_318[5] + param_2;
        fVar2 = pfVar20[1] - *(float *)(iVar19 + 4);
        fVar3 = pfVar20[2] - *(float *)(iVar19 + 8);
        if (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 <= *(float *)(param_2 + 0x11c)) {
          uVar30 = 0;
          fStack_2f0 = *(float *)(param_2 + 0x100);
          fStack_2ec = *(float *)(param_2 + 0x104);
          fStack_2e8 = *(float *)(param_2 + 0x108);
          fStack_2e4 = *(float *)(param_2 + 0x10c);
          fStack_310 = *pfVar20;
          fStack_30c = pfVar20[1];
          fStack_308 = pfVar20[2];
          fStack_304 = pfVar20[3];
          local_300 = fVar1;
          local_2fc = fVar2;
          local_2f8 = fVar3;
        }
        else {
// ===== 00b30d50 FUN_00b30d50

void FUN_00b30d50(undefined4 param_1,int *param_2,undefined4 param_3,ushort param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  float10 fVar9;
  
  if (param_2[2] != 1) {
    iVar4 = param_2[1];
    iVar5 = *param_2;
    puVar2 = (ushort *)(iVar4 + (uint)*(ushort *)(param_5 + 2) * 8);
    puVar8 = puVar2;
    do {
      if (*puVar8 == param_4) {
        fVar9 = (float10)4.0;
      }
      else {
        fVar9 = (float10)FUN_00b2b8c0(param_1,(uint)*puVar8 * 0x10 + iVar5,param_3,param_6,param_7);
      }
      iVar6 = param_8[1];
      iVar1 = iVar6 + 1;
      if ((int)(param_8[2] & 0x3fffffffU) < iVar1) {
        iVar7 = (param_8[2] & 0x3fffffffU) * 2;
        if (iVar7 <= iVar1) {
          iVar7 = iVar1;
        }
        FUN_00a4dbe0(param_8,iVar7,8);
      }
      puVar3 = (undefined4 *)(*param_8 + iVar6 * 8);
      param_8[1] = iVar1;
      puVar3[1] = (float)fVar9;
      *puVar3 = puVar8;
      puVar8 = (ushort *)(iVar4 + (uint)*(ushort *)(iVar4 + 2 + (uint)puVar8[2] * 8) * 8);
    } while (puVar8 != puVar2);
    if (1 < param_8[1]) {
      FUN_00b32b40(*param_8,0,param_8[1] + -1,&LAB_00b2a910);
    }
    FUN_00b30560(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 00b33150 FUN_00b33150

void FUN_00b33150(void)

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



// ===== 00b338c0 FUN_00b338c0

void FUN_00b338c0(uint param_1)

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
  uVar4 = param_1 * 2 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b3bfa0 FUN_00b3bfa0

void FUN_00b3bfa0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8] + param_1[0xc];
  in_ECX[1] = param_1[9] * fVar3 + param_1[1] * fVar1 + param_1[5] * fVar2 + param_1[0xd];
  in_ECX[2] = fVar3 * param_1[10] + param_1[6] * fVar2 + param_1[2] * fVar1 + param_1[0xe];
  in_ECX[3] = 0.0;
  return;
}



// ===== 00b3e410 FUN_00b3e410

void FUN_00b3e410(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b42520(in_ECX + 4);
  *(undefined4 *)(param_1 + 0x30) = *in_ECX;
  *(undefined4 *)(param_1 + 0x34) = in_ECX[1];
  *(undefined4 *)(param_1 + 0x38) = in_ECX[2];
  *(undefined4 *)(param_1 + 0x3c) = in_ECX[3];
  return;
}



// ===== 00b42640 FUN_00b42640

void FUN_00b42640(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [28];
  
  FUN_00b3d450(param_1,param_2);
  FUN_00b42520(local_20);
  return;
}



// ===== 00b433d0 FUN_00b433d0

undefined4 FUN_00b433d0(undefined4 param_1,char param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(in_ECX + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    return 1;
  }
  FUN_00aa71e0(*(int **)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),1);
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      FUN_00aa9c30(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x18));
  }
  if (param_2 != '\0') {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        FUN_00aa6d70(*(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4),1,0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return 0;
}



// ===== 00b4cd60 FUN_00b4cd60

void FUN_00b4cd60(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int local_38;
  undefined1 auStack_34 [12];
  int iStack_28;
  int iStack_24;
  
  iVar7 = param_1;
  iVar4 = FUN_00a4cd00(param_1);
  iVar6 = param_2;
  if (iVar4 <= *(int *)(in_ECX + 0x1c)) {
    return;
  }
  pcVar5 = (char *)FUN_00a4c5c0(&param_1);
  if (*pcVar5 == '\0') {
    local_38 = iVar6;
  }
  else {
    if (param_3 == (int *)0x0) goto LAB_00b4cf0c;
    local_38 = (**(code **)(*param_3 + 0xc))(iVar7);
  }
  if (local_38 != 0) {
    param_1 = iVar7;
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))(&param_1,&local_38);
    }
    if (param_1 == 0) {
      FUN_00a4cc80(iVar7,0xffffffff);
      return;
    }
    iVar6 = FUN_00b4c6e0(param_1,local_38);
    if (iVar6 == 0) {
      return;
    }
    if ((iVar7 != param_1) && (iVar6 = FUN_00a4cd00(param_1), iVar6 <= *(int *)(in_ECX + 0x1c))) {
      return;
    }
    FUN_00a4cc80(iVar7,*(undefined4 *)(in_ECX + 0xc));
    if (param_1 != iVar7) {
      FUN_00a4cc80(param_1,*(undefined4 *)(in_ECX + 0xc));
      FUN_00a4cc80(param_1,iVar7);
    }
    uVar3 = param_5;
    FUN_00b4c9f0(param_1,local_38,iVar7,param_2,param_5);
    FUN_00b4c100();
    hkBaseObject::ctor_dtor(param_1,local_38,auStack_34);
    iVar7 = 0;
    if (0 < iStack_24) {
      iVar4 = 0;
      iVar6 = iStack_28;
      do {
        iVar1 = *(int *)(iVar4 + 8 + iVar6);
        iVar2 = *(int *)(iVar4 + 4 + iVar6);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          FUN_00b4cd60(iVar2,iVar1,param_3,param_4,uVar3);
          iVar6 = iStack_28;
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar7 < iStack_24);
    }
    FUN_00b4cd60(local_38,&DAT_0195b854,param_3,param_4,PTR_s___types___011646a0);
    FUN_00b50730();
    return;
  }
LAB_00b4cf0c:
  FUN_00a4cc80(iVar7,0xffffffff);
  if (*(uint *)(in_ECX + 0x78) == (*(uint *)(in_ECX + 0x7c) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x74),8);
  }
// ===== 00b52bb0 FUN_00b52bb0

void FUN_00b52bb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b60530 FUN_00b60530

void FUN_00b60530(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int *in_ECX;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_a0 [6];
  int local_88;
  int local_84;
  double local_80;
  double local_78;
  float local_70;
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
  float local_30;
  float local_2c;
  float local_28;
  double local_18;
  
  local_84 = param_1[4];
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  if (0 < local_84) {
    local_88 = 0;
    do {
      local_50 = *param_2;
      piVar3 = (int *)(param_1[3] + local_88);
      iVar7 = *param_1;
      iVar5 = *piVar3 * 0x10 + iVar7;
      local_70 = *(float *)(*piVar3 * 0x10 + iVar7) + local_50;
      pfVar6 = (float *)(piVar3[1] * 0x10 + iVar7);
      local_4c = param_2[1];
      pfVar4 = (float *)(piVar3[2] * 0x10 + iVar7);
      local_6c = *(float *)(iVar5 + 4) + local_4c;
      local_48 = param_2[2];
      local_68 = *(float *)(iVar5 + 8) + local_48;
      local_44 = param_2[3];
      local_64 = *(float *)(iVar5 + 0xc) + local_44;
      local_60 = *pfVar6 + local_50;
      local_5c = pfVar6[1] + local_4c;
      local_58 = pfVar6[2] + local_48;
      local_54 = pfVar6[3] + local_44;
      local_50 = *pfVar4 + local_50;
      local_4c = pfVar4[1] + local_4c;
      local_48 = local_48 + pfVar4[2];
      local_44 = local_44 + pfVar4[3];
      local_30 = local_60 - local_70;
      local_2c = local_5c - local_6c;
      local_28 = local_58 - local_68;
      local_40 = local_50 - local_70;
      local_3c = local_4c - local_6c;
      local_38 = local_48 - local_68;
      local_a0[0] = local_2c * local_38 - local_28 * local_3c;
// ===== 00b646c0 FUN_00b646c0

void FUN_00b646c0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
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
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x19] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x23] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  return;
}



// ===== 00b73dcf FUN_00b73dcf

void FUN_00b73dcf(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0xc));
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00ba95d3(*(int *)(in_ECX + 0x10));
  }
  return;
}



// ===== 00b74261 FUN_00b74261

undefined4 FUN_00b74261(undefined4 param_1,int param_2,int *param_3)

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
    *(int *)(param_2 + 0x34) = iVar1;
    *(int *)(param_2 + 0x38) = iVar2;
    *(int *)(param_2 + 0x3c) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00b74ab1 FUN_00b74ab1

void FUN_00b74ab1(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b7502d FUN_00b7502d

undefined4 FUN_00b7502d(wchar_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = swscanf(param_1,L"%f,%f,%f",(double *)local_10,(double *)(local_10 + 4),(double *)&local_8
                 );
  if (iVar1 < 3) {
    uVar2 = 0x80300003;
  }
  else {
    local_8 = 0xb75067;
    FUN_00b85e16();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b763c4 FUN_00b763c4

void FUN_00b763c4(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  uVar2 = FUN_00b763a7(param_1);
  puVar3 = *(uint **)(in_ECX + (uVar2 % 0x1b) * 4);
  do {
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (*puVar3 == uVar2) {
      puVar4 = (ushort *)puVar3[1];
      puVar6 = param_1;
      do {
        uVar1 = *puVar4;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00b76410:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b76415;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00b76410;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00b76415:
      if (iVar5 == 0) {
        return;
      }
    }
    puVar3 = (uint *)puVar3[3];
  } while( true );
}



// ===== 00b76665 FUN_00b76665

void FUN_00b76665(void)

{
  int in_ECX;
  
  FUN_00b8d1eb();
  FUN_00427720(*(undefined4 *)(-(uint)(in_ECX != 0) & in_ECX + 4U));
  return;
}



// ===== 00b773af FUN_00b773af

void FUN_00b773af(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x5c));
  FUN_00427720(*(undefined4 *)(in_ECX + 100));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x68));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x78));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x4c));
  FUN_00b73c80();
  return;
}



// ===== 00b812b1 FUN_00b812b1

undefined4 FUN_00b812b1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b89421(param_2);
  }
  return uVar2;
}



// ===== 00b82a39 FUN_00b82a39

int FUN_00b82a39(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_2c [8];
  int local_24;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00b810dd(param_1,&param_1);
  while( true ) {
    iVar3 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar1 = FUN_00b8027c(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = FUN_00b802ca(iVar3), iVar1 != 0)))) &&
       (((iVar1 = FUN_00b809cc(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = FUN_00b80311(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    FUN_00b81155(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7ff44(3,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7adf4(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// ===== 00b8500f FUN_00b8500f

undefined4 FUN_00b8500f(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar1 = FUN_00b820ff(param_1);
  if (iVar1 < 0) {
    local_c = param_2;
    w_InterlockedIncrement(param_2);
    local_8 = param_3;
    if (param_3 != 0) {
      w_InterlockedIncrement(param_3);
    }
    iVar1 = FUN_00b84e07(param_1,&local_c);
    if (iVar1 == 0) {
      FUN_00b97252(param_2);
      if (param_3 != 0) {
        FUN_00b97252(param_3);
      }
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return uVar2;
}



// ===== 00b858d3 FUN_00b858d3

undefined4 FUN_00b858d3(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 1) {
    uStack_4 = 8;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    uStack_4 = 0x10;
  }
  return uStack_4;
}



// ===== 00b86608 FUN_00b86608

void FUN_00b86608(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff22f4;
  in_ECX[3] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[7] = 1;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[4] = 1;
  return;
}



// ===== 00b868a4 FUN_00b868a4

undefined4 FUN_00b868a4(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  }
  return uVar1;
}



// ===== 00b87584 FUN_00b87584

int FUN_00b87584(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00b874c7(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00b86973(param_2,puVar1,param_3);
    FUN_00b8694b(param_2);
  }
  return iVar2;
}



// ===== 00b88c6d FUN_00b88c6d

void FUN_00b88c6d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8a327 FUN_00b8a327

undefined4 FUN_00b8a327(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_38 [36];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  if (local_8 == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88782(local_14,uVar1,param_2,param_3);
    FUN_00b7aeca(local_8,local_38);
  }
  return local_10;
}



// ===== 00b8a76f FUN_00b8a76f

void FUN_00b8a76f(undefined4 param_1,undefined4 *param_2)

{
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0;
  FUN_00b7556c(param_1,&local_8);
  if (local_8 != 0) {
    FUN_00b8890f(&local_18);
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    FUN_00b7adf4(local_8,local_2c);
  }
  return;
}



// ===== 00b9000d FUN_00b9000d

int FUN_00b9000d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  *param_3 = 0;
  piVar1 = (int *)(in_ECX + 8);
  if ((*(uint *)(in_ECX + 0x84) & 1) == 0) {
    *param_3 = *piVar1;
  }
  else {
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 2;
    if (*piVar1 != 0) {
      FUN_00ba4908(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = *(int *)(in_ECX + 0x88);
    if (iVar2 == 4) {
      local_8 = 0;
      if (*(int *)(in_ECX + 0x10) != 0) {
        iVar2 = FUN_00b8be3d(&local_8,*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0x10));
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_00ba5f91(local_8,piVar1);
        FUN_00427720(local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
    else {
      if ((iVar2 == 2) || (iVar2 == 3)) {
        iVar2 = *(int *)(in_ECX + 0x18);
        if (iVar2 < 2) goto LAB_00b900d8;
        if ((*(byte *)(in_ECX + 0x20) & 1) == 0) {
          iVar2 = FUN_00ba67be(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
        else {
          iVar2 = FUN_00ba681c(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
      }
      else {
        if (iVar2 != 1) goto LAB_00b900d8;
        iVar2 = FUN_00ba5f43(*(undefined4 *)(in_ECX + 0xc),piVar1);
      }
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
LAB_00b900d8:
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    FUN_00b8fe22(local_48,param_1,param_2);
    if (*piVar1 != 0) {
      FUN_00ba48ca(*piVar1,local_48);
    }
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe;
  }
  *param_3 = *piVar1;
  return 0;
}



// ===== 00b99cf1 FUN_00b99cf1

int FUN_00b99cf1(undefined4 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [20];
  
  if ((*(byte *)(param_5 + 0xc) & 1) == 0) {
    iVar2 = FUN_00b999bf(*param_4,&param_2);
  }
  else {
    FUN_00b814a4(param_1,&param_5);
    if (param_5 == 0) {
      return 0;
    }
    iVar2 = FUN_00b99966(CONCAT22(param_2,(undefined2)param_5),&param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00b85c4f(local_18);
  iVar1 = param_3;
  iVar2 = FUN_00b75c9e(iVar2,*(undefined4 *)(param_3 + 0x14),local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_00b77cf1(param_1,*(undefined4 *)(iVar1 + 4),0,local_18);
  }
  thunk_FUN_00b85cb4(local_18);
  return iVar2;
}



// ===== 00b9b3be FUN_00b9b3be

undefined4 FUN_00b9b3be(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  FUN_00b7556c(*in_ECX,&local_8);
  FUN_00b7adf4(local_8,param_1);
  piVar1 = *(int **)(param_1 + 0x10);
  piVar1[2] = 0;
  piVar1[3] = 0;
  if (*piVar1 == 0) {
    iVar2 = FUN_00b82cd5(*in_ECX);
    piVar1[1] = iVar2;
    *piVar1 = 1;
  }
  FUN_00b7adf4(in_ECX[0xb],param_1);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b9b6b2 FUN_00b9b6b2

undefined4 FUN_00b9b6b2(int param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xac);
  }
  else if (iVar2 == 1) {
    if ((uint)(*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x8c)) <= *(uint *)(in_ECX + 0xac)) {
      piVar1[1] = *(int *)(in_ECX + 0x8c);
      return 0;
    }
    iVar2 = *(uint *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x84);
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    iVar2 = *(int *)(in_ECX + 0x8c);
  }
  piVar1[1] = iVar2;
  return 0;
}



// ===== 00b9be86 FUN_00b9be86

undefined4 FUN_00b9be86(void)

{
  undefined4 *in_ECX;
  
  FUN_00b8551d(*in_ECX,1);
  return 0;
}



// ===== 00b9d633 FUN_00b9d633

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b9d633(undefined4 *param_1)

{
  if ((_DAT_01988978 & 1) == 0) {
    _DAT_01988978 = _DAT_01988978 | 1;
    _DAT_01988844 = 0;
    _DAT_01988848 = 4;
    _DAT_0198884c = 0;
    _DAT_01988850 = L"SelectForeground";
    _DAT_01988854 = 6;
    _DAT_01988858 = FUN_00b9d44b(0);
    _DAT_0198885c = 0;
    _DAT_01988860 = 0;
    _DAT_01988864 = 0;
    DAT_01988868 = 0;
    DAT_0198886c = 0;
    DAT_01988870 = 0;
    _DAT_01988874 = 0;
    _DAT_01988878 = 1;
    _DAT_0198887c = 8;
    _DAT_01988880 = 0;
    _DAT_01988884 = L"SelectBackground";
    _DAT_01988888 = 6;
    _DAT_0198888c = FUN_00b9d44b(1);
    _DAT_01988890 = 0;
    _DAT_01988894 = 0;
    _DAT_01988898 = &LAB_00b9c586;
    DAT_0198889c = 0;
    DAT_019888a0 = 0;
    DAT_019888a4 = 0;
    _DAT_019888a8 = 0;
    _DAT_019888ac = 2;
    _DAT_019888b0 = 0xc;
    _DAT_019888b4 = 0;
    _DAT_019888b8 = L"IMEForeground";
    _DAT_019888bc = 6;
    _DAT_019888c0 = FUN_00b9d44b(2);
    _DAT_019888c4 = 0;
    _DAT_019888c8 = 0;
    _DAT_019888cc = 0;
    DAT_019888d0 = 0;
    DAT_019888d4 = 0;
    DAT_019888d8 = 0;
    _DAT_019888dc = 0;
    _DAT_019888e0 = 3;
    _DAT_019888e4 = 0x10;
    _DAT_019888e8 = 0;
    _DAT_019888ec = L"IMEBackground";
    _DAT_019888f0 = 6;
    _DAT_019888f4 = FUN_00b9d44b(3);
    _DAT_019888f8 = 0;
    _DAT_019888fc = 0;
    _DAT_01988900 = &LAB_00b9c598;
    DAT_01988904 = 0;
    DAT_01988908 = 0;
    DAT_0198890c = 0;
    _DAT_01988910 = 0;
    _DAT_01988914 = 4;
    _DAT_01988918 = 0x14;
    _DAT_0198891c = 0;
    _DAT_01988920 = L"IMEConvertedForeground";
    _DAT_01988924 = 6;
    _DAT_01988928 = FUN_00b9d44b(4);
    _DAT_0198892c = 0;
    _DAT_01988930 = 0;
    _DAT_01988934 = 0;
    DAT_01988938 = 0;
    DAT_0198893c = 0;
    DAT_01988940 = 0;
    _DAT_01988944 = 0;
    _DAT_01988948 = 5;
    _DAT_0198894c = 0x18;
    _DAT_01988950 = 0;
    _DAT_01988954 = L"IMEConvertedBackground";
    _DAT_01988958 = 6;
    _DAT_0198895c = FUN_00b9d44b(5);
    _DAT_01988960 = 0;
// ===== 00b9dbf9 FUN_00b9dbf9

undefined4 FUN_00b9dbf9(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int in_ECX;
  
  puVar1 = *(undefined2 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar2 = *(int *)(in_ECX + 0xbc);
  if (iVar2 != 0) {
    FUN_00b9d26a();
  }
  FUN_00b9dbae(*puVar1);
  if (iVar2 != 0) {
    FUN_00b9d194();
  }
  return 0;
}



// ===== 00b9e09e FUN_00b9e09e

undefined4 FUN_00b9e09e(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9dc39(**(undefined4 **)(param_1 + 0x10),0);
  return 0;
}



// ===== 00b9e28b FUN_00b9e28b

undefined4 FUN_00b9e28b(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  iVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b85b0d();
  if (iVar2 == iVar1) {
    uVar3 = FUN_009899c0();
    local_8 = uVar3;
    param_1 = FUN_009899c0();
    in_ECX[0x45] = param_1;
    in_ECX[0x44] = uVar3;
    FUN_00b9be94(&local_8,&param_1);
    uVar3 = FUN_00b9c758(local_8,param_1);
    FUN_00b9dc39(uVar3,1);
  }
  return 0;
}



// ===== 00b9fdc2 FUN_00b9fdc2

undefined4 FUN_00b9fdc2(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c));
  }
  return *(undefined4 *)(param_1 + 0x1c);
}



// ===== 00ba1299 FUN_00ba1299

uint FUN_00ba1299(int param_1,undefined4 *param_2)

{
  short *psVar1;
  size_t _Size;
  short sVar2;
  short *psVar3;
  void *_Dst;
  HANDLE hObject;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_2 = 0;
  psVar3 = *(short **)(param_1 + 4);
  psVar1 = psVar3 + 1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  _Size = ((int)psVar3 - (int)psVar1 >> 1) * 2 + 2;
  _Dst = (void *)FUN_00427700(_Size);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,*(void **)(param_1 + 4),_Size);
    piVar6 = (int *)0x0;
    hObject = CreateFileW(*(LPCWSTR *)(param_1 + 4),1,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                          (HANDLE)0x0);
    if (hObject == (HANDLE)0xffffffff) {
      FUN_00427720(_Dst);
      DVar4 = GetLastError();
      if ((int)DVar4 < 1) {
        DVar4 = GetLastError();
        return DVar4;
      }
      DVar4 = GetLastError();
      return DVar4 & 0xffff | 0x80070000;
    }
    iVar5 = FUN_00427700(0x20);
    if (iVar5 != 0) {
      piVar6 = (int *)FUN_00ba113a();
    }
    if (piVar6 != (int *)0x0) {
      piVar6[2] = (int)hObject;
      piVar6[3] = *(int *)(param_1 + 0xc);
      piVar6[4] = *(int *)(param_1 + 0xc);
      piVar6[1] = (int)_Dst;
      (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(param_1 + 0x1c));
      *param_2 = piVar6;
      return 0;
    }
    FUN_00427720(_Dst);
    CloseHandle(hObject);
  }
  return 0x8007000e;
}



// ===== 00ba1ce5 FUN_00ba1ce5

undefined4 FUN_00ba1ce5(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 local_28 [20];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = FUN_00b75ba6(*in_ECX);
  FUN_00ba1af3(local_14);
  local_c = 1;
  local_8 = *puVar1;
  FUN_00b7adf4(uVar2,local_28);
  return 0;
}



// ===== 00ba1d86 FUN_00ba1d86

int FUN_00ba1d86(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00ba1ab4(&local_c);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if (-1 < iVar1) {
    if (local_18 == 0) {
      iVar1 = -0x7fcfffef;
    }
    else {
      *param_2 = local_c;
      *param_3 = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00ba3c75 FUN_00ba3c75

void FUN_00ba3c75(void)

{
  undefined4 *in_ECX;
  float local_70 [16];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_70[0xe] = 0.0;
  local_70[0xd] = 0.0;
  local_70[0xc] = 0.0;
  local_70[0xb] = 0.0;
  local_70[9] = 0.0;
  local_70[8] = 0.0;
  local_70[7] = 0.0;
  local_70[6] = 0.0;
  local_70[4] = 0.0;
  local_70[3] = 0.0;
  local_70[2] = 0.0;
  local_70[1] = 0.0;
  local_70[0xf] = 1.0;
  local_70[10] = 1.0;
  local_70[5] = 1.0;
  local_70[0] = 1.0;
  (**(code **)(*(int *)*in_ECX + 0x54))((int *)*in_ECX,local_30);
  local_70[0] = (float)local_28;
  if (local_28 < 0) {
    local_70[0] = local_70[0] + 4.2949673e+09;
  }
  local_70[0] = 2.0 / local_70[0];
  local_70[5] = (float)local_24;
  if (local_24 < 0) {
    local_70[5] = local_70[5] + 4.2949673e+09;
  }
  local_70[5] = -2.0 / local_70[5];
  local_70[10] = 1.0 / (local_1c - local_20);
  local_70[0xc] = -1.0;
  local_70[0xd] = 1.0;
  D3DXMatrixTranspose(local_70,local_70);
  (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,4,local_70,4);
  FUN_00ba3bf3();
  local_18 = 0;
  local_14 = 0x3e800000;
  local_10 = 0x40000000;
  local_c = 0x40800000;
  (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,8,&local_18,1);
  FUN_00ba2a9e();
  return;
}



// ===== 00ba524f FUN_00ba524f

undefined4 FUN_00ba524f(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar1 = in_ECX[0x31];
  for (iVar2 = 0x10; in_ECX = in_ECX + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
  }
  if (0 < iVar1) {
    FUN_00ba3bf3();
  }
  return 0;
}



// ===== 00ba5441 FUN_00ba5441

void FUN_00ba5441(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00ba4aa0(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// ===== 00bab128 FUN_00bab128

void FUN_00bab128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0xac))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// ===== 00bac31e FUN_00bac31e

void FUN_00bac31e(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_44 [16];
  
  puVar3 = param_1;
  puVar4 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  memset(param_1,0,0x19c);
  puVar3 = local_44;
  puVar4 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x28] = 0x2000;
  uVar1 = FUN_00bb0846(param_1,0x2000);
  param_1[0x27] = uVar1;
  param_1[0x21] = FUN_00baefc9;
  param_1[0x22] = thunk_FUN_00bb087c;
  param_1[0x23] = param_1;
  iVar2 = FUN_00bb0316(param_1 + 0x19,"1.1.4",0x38);
  if ((((iVar2 == -6) || (iVar2 == -4)) || (iVar2 == -2)) || (iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  param_1[0x1c] = param_1[0x27];
  param_1[0x1d] = param_1[0x28];
  FUN_00baeef7(param_1,0,0);
  return;
}



// ===== 00bac556 FUN_00bac556

void FUN_00bac556(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  bool bVar7;
  
  iVar3 = param_1;
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    FUN_00bb0fef(param_1);
  }
  if ((*(char *)(iVar3 + 0x113) != '\0') && ((*(byte *)(iVar3 + 0x60) & 2) != 0)) {
    cVar2 = *(char *)(iVar3 + 0x114);
    if (cVar2 == '\0') {
      if ((*(byte *)(iVar3 + 0xd4) & 7) != 0) {
        bVar7 = param_3 == 0;
LAB_00bac659:
        if (bVar7) goto LAB_00bac669;
        uVar4 = 0xff;
LAB_00bac660:
        FUN_00bb09d7(iVar3,param_3,uVar4);
LAB_00bac669:
        FUN_00bb19b5(iVar3);
        return;
      }
    }
    else if (cVar2 == '\x01') {
      if (((*(byte *)(iVar3 + 0xd4) & 7) != 0) || (*(uint *)(iVar3 + 0xb8) < 5)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0xf;
        goto LAB_00bac660;
      }
    }
    else if (cVar2 == '\x02') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 7) != 4) {
        if (param_3 == 0) goto LAB_00bac669;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 4) == 0;
        goto LAB_00bac659;
      }
    }
    else if (cVar2 == '\x03') {
      if (((*(byte *)(iVar3 + 0xd4) & 3) != 0) || (*(uint *)(iVar3 + 0xb8) < 3)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0x33;
        goto LAB_00bac660;
      }
    }
    else if (cVar2 == '\x04') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 3) != 2) {
        if (param_3 == 0) goto LAB_00bac669;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 2) == 0;
        goto LAB_00bac659;
      }
    }
    else if (cVar2 == '\x05') {
      if (((*(byte *)(iVar3 + 0xd4) & 1) != 0) || (*(uint *)(iVar3 + 0xb8) < 2)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0x55;
        goto LAB_00bac660;
      }
    }
    else if ((cVar2 == '\x06') && ((*(byte *)(iVar3 + 0xd4) & 1) == 0)) goto LAB_00bac669;
  }
  if ((*(byte *)(iVar3 + 0x58) & 4) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(iVar3,&DAT_00f0b108);
  }
  *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar3 + 0xcc);
  do {
    if (*(int *)(iVar3 + 0x68) == 0) {
      if (*(int *)(iVar3 + 0xfc) == 0) {
        do {
          FUN_00bb1208(iVar3,0);
          FUN_00baeece(iVar3,&param_1,4);
// ===== 00bad73f FUN_00bad73f

void FUN_00bad73f(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  return;
}



// ===== 00bb0028 FUN_00bb0028

void FUN_00bb0028(void)

{
  int in_ECX;
  
  FUN_00bafa82();
  FUN_00bb31b6();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00bb0846 FUN_00bb0846

int FUN_00bb0846(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427700(param_2);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  return iVar1;
}



// ===== 00bb219f FUN_00bb219f

void FUN_00bb219f(void)

{
  FUN_00bb3e65(&DAT_01988f38);
  FUN_00bb3e65(&DAT_019897f0);
  return;
}



// ===== 00bb2518 FUN_00bb2518

undefined4 FUN_00bb2518(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  void *_Src;
  int iVar9;
  undefined4 uVar10;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  if (((unaff_ESI == (int *)0x0) || (*unaff_ESI == 0)) || (param_1 == 0)) {
    uVar10 = 0x80000006;
  }
  else {
    uVar8 = FUN_00bb49d0(*unaff_ESI + 0x130,param_1);
    if ((param_1 != *(ushort *)(unaff_ESI + 0x13)) || (unaff_ESI[0x11] == 0)) {
      local_c = 0;
      _Src = (void *)FUN_00bb4ef2(*unaff_ESI + 0x130,uVar8,&local_c);
      if ((uint)unaff_ESI[0x12] < local_c) {
        local_8 = (local_c & 0xffffff00) + 0x100;
        if (unaff_ESI[0x11] != 0) {
          FUN_00427720();
          unaff_ESI[0x11] = 0;
          unaff_ESI[0x12] = 0;
          *(undefined2 *)(unaff_ESI + 0x13) = 0;
          unaff_ESI[0x16] = 0;
        }
        iVar9 = FUN_00427700();
        unaff_ESI[0x11] = iVar9;
        if (iVar9 == 0) {
          *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
          *(undefined2 *)(unaff_ESI + 0x14) = 0;
          *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
          *(undefined2 *)(unaff_ESI + 0x15) = 0;
          unaff_ESI[0x16] = 0;
          return 0xfffffff8;
        }
        unaff_ESI[0x12] = local_8;
      }
      memcpy((void *)unaff_ESI[0x11],_Src,local_c);
      uVar3 = -(ushort)(_Src != (void *)0x0) & (ushort)param_1;
      *(ushort *)(unaff_ESI + 0x13) = uVar3;
      unaff_ESI[0x16] = -(uint)(_Src != (void *)0x0) & uVar8;
      if ((uVar3 == 0) || (local_c == 0)) {
        uVar8 = unaff_ESI[0x12];
        *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
        *(undefined2 *)(unaff_ESI + 0x14) = 0;
        *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
        *(undefined2 *)(unaff_ESI + 0x15) = 0;
        if (uVar8 != 0) {
          if (10 < uVar8) {
            uVar8 = 10;
          }
          memset((void *)unaff_ESI[0x11],0,uVar8);
        }
      }
      else {
        iVar9 = unaff_ESI[0x11];
        sVar5 = 0;
        sVar6 = CONCAT11(*(undefined1 *)(iVar9 + 2),*(undefined1 *)(iVar9 + 3));
        uVar1 = *(undefined1 *)(iVar9 + 4);
        uVar2 = *(undefined1 *)(iVar9 + 5);
        param_1._0_2_ = CONCAT11(*(undefined1 *)(iVar9 + 6),*(undefined1 *)(iVar9 + 7));
        local_8 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 8),*(undefined1 *)(iVar9 + 9));
        if ((*(byte *)(*unaff_ESI + 0x2ac) & 2) == 0) {
          sVar5 = FUN_00bb4ae6(*unaff_ESI + 0x130,uVar8);
          sVar5 = sVar5 - sVar6;
        }
        if ((*(byte *)(unaff_ESI + 3) & 1) != 0) {
          sVar6 = FUN_009899c0();
          param_1._0_2_ = FUN_009899c0();
// ===== 00bb65a4 FUN_00bb65a4

void FUN_00bb65a4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)((int)param_2 + 0x15) = 0;
  return;
}



// ===== 00bbb640 FUN_00bbb640

void FUN_00bbb640(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  CloseHandle((HANDLE)in_ECX[1].LockCount);
  DeleteCriticalSection(in_ECX);
  return;
}



// ===== 00bc94a0 FUN_00bc94a0

undefined4 FUN_00bc94a0(double param_1,float *param_2)

{
  double dVar1;
  float *in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 0.0;
  dVar1 = *(double *)(in_ECX + 0x10);
  if (0.0001 < ABS((float)(param_1 - dVar1))) {
    fVar2 = (float10)FUN_00bc1f70(*param_2 - in_ECX[0x25]);
    fVar3 = (float)(fVar2 / (float10)(float)(param_1 - dVar1));
  }
  in_ECX[0x25] = *param_2;
  in_ECX[0x26] = fVar3;
  if ((double)*in_ECX < param_1 - *(double *)(in_ECX + 0x1e)) {
    if (0.01 < *param_2 - in_ECX[0xc]) {
      *(double *)(in_ECX + 0x20) = param_1;
    }
    if (ABS(in_ECX[0xd]) <= 0.034906585 != ABS(fVar3) <= 0.034906585) goto LAB_00bc95c2;
    fVar4 = -0.5;
    fVar3 = (float)(param_1 - ((double)in_ECX[0xe] + *(double *)(in_ECX + 0x10)));
    if ((fVar3 < -0.5) || (fVar4 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar4;
    }
    fVar2 = (float10)FUN_00bc1f70(in_ECX[0xd] * fVar3 + in_ECX[0xc]);
    fVar2 = (float10)FUN_00bc1f70(*param_2 - (float)fVar2);
    if (in_ECX[2] < (float)ABS(fVar2)) goto LAB_00bc95c2;
  }
  if (((param_1 - *(double *)(in_ECX + 0x1e) <= (double)in_ECX[1]) ||
      (1.0 <= param_1 - *(double *)(in_ECX + 0x20))) &&
     (param_1 - *(double *)(in_ECX + 0x1e) <= 5.0)) {
    return 0;
  }
LAB_00bc95c2:
  *(double *)(in_ECX + 0x1e) = param_1;
  return 1;
}



// ===== 00bcc5b0 FUN_00bcc5b0

void FUN_00bcc5b0(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xe4))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bcc640 FUN_00bcc640

void FUN_00bcc640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int ***param_7,undefined4 *param_8)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int **ppiVar3;
  int *piVar4;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int ***pppiStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  
  puVar2 = (undefined4 *)(in_ECX + 4);
  puStack_50 = param_8;
  pppiStack_54 = param_7;
  piStack_58 = param_6;
  uStack_5c = param_5;
  uStack_60 = param_2;
  pppiStack_64 = (int ***)0xbcc678;
  uStack_4c = puVar2;
  iVar1 = (**(code **)(*DAT_0127967c + 0xe0))();
  if (iVar1 != 1) {
    if (param_8 == (undefined4 *)0x0) {
      pppiStack_64 = (int ***)&pppiStack_54;
      (**(code **)(*DAT_0127967c + 0xe0))(param_2,param_5,param_6,param_7,2);
    }
    else {
      pppiStack_54 = (int ***)*puVar2;
    }
    pppiStack_64 = pppiStack_54;
    pppiStack_54 = (int ***)(*(code *)(*pppiStack_54)[0xd])();
    ppiVar3 = (int **)0x0;
    if (pppiStack_54 != (int ***)0x0) {
      do {
        (**(code **)(*piStack_58 + 0x44))(piStack_58,ppiVar3,(int)register0x00000010 + -0x44);
        iVar1 = 0;
        do {
          piVar4 = &uStack_4c;
          (**(code **)(*piStack_58 + 0x4c))(piStack_58,iVar1,ppiVar3,piVar4,0,0);
          FUN_00bccba0(param_1,&uStack_5c,&pppiStack_64);
          (**(code **)(*piVar4 + 0x50))(piVar4,iVar1,ppiVar3);
          iVar1 = iVar1 + 1;
        } while (iVar1 < 6);
        ppiVar3 = (int **)((int)ppiVar3 + 1);
      } while (ppiVar3 < pppiStack_54);
      puVar2 = puStack_50;
    }
    if (param_8 == (undefined4 *)0x0) {
      (**(code **)(*(int *)DAT_0127967c[1] + 0x7c))((int *)DAT_0127967c[1],piStack_58,*puVar2);
      (**(code **)(*DAT_0127967c + 0xe4))(pppiStack_64);
    }
  }
  return;
}



// ===== 00bd11a0 FUN_00bd11a0

void FUN_00bd11a0(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_40;
  undefined1 local_3c [20];
  undefined1 auStack_28 [16];
  int iStack_18;
  undefined4 *puStack_10;
  
  uStack_70 = local_3c;
  piStack_74 = param_1;
  (**(code **)(*param_1 + 0x20))();
  puVar2 = auStack_28;
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x30))(param_1,puVar2);
  (**(code **)(*param_1 + 0x34))(param_1,local_3c + -0x30,0,0);
  if (((iStack_18 == 0) && (puStack_10 == (undefined4 *)0x0)) || (puStack_10 == (undefined4 *)0x0))
  {
    piStack_74 = (int *)0x0;
    uStack_70 = (undefined1 *)0x0;
  }
  else {
    piStack_74 = (int *)*puStack_10;
    uStack_70 = (undefined1 *)puStack_10[1];
  }
  D3DXLoadVolumeFromMemory(param_1,0,iStack_18,puVar2,uStack_40,piVar1,0,0,&piStack_74,1,0);
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}



// ===== 00bd2630 FUN_00bd2630

void FUN_00bd2630(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  undefined4 unaff_EDI;
  LONG *lpAddend;
  int *piVar7;
  undefined1 auStack_12 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6caf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = (**(code **)(*param_1 + 0x34))(param_1,DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  iVar1 = *param_1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puStack_8 = (undefined1 *)0x0;
  FUN_00469160();
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      param_1 = (int *)0x0;
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
      FUN_004123b0(&param_1,"%s_%d.tga",iVar1,iVar6);
      piVar7 = piVar2;
      (**(code **)(*piVar2 + 0x48))(piVar2,iVar6,auStack_12 + -6);
      puVar3 = puStack_8;
      D3DXSaveSurfaceToFileA(puStack_8,2,unaff_EDI,0,0);
      (**(code **)(*piVar7 + 8))(piVar7);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if (puVar3 != (undefined1 *)0x0) {
        lpAddend = (LONG *)((int)puVar3 - 4);
        LVar5 = InterlockedDecrement(lpAddend);
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// ===== 00bd3ad0 FUN_00bd3ad0

void FUN_00bd3ad0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = 1;
  *(undefined4 *)(in_ECX + 0x68) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
  return;
}




// ===== 00401dd0 FUN_00401dd0

void FUN_00401dd0(uint param_1,byte param_2,undefined1 param_3,uint param_4,uint param_5,
                 uint param_6,byte param_7,byte param_8,byte param_9)

{
  uint *in_ECX;
  uint uVar1;
  uint uVar2;
  
  *in_ECX = (((param_2 & 1) * 2 | param_7 & 1) * 2 | param_9 & 1) << 0xd | param_1 & 0x1fff |
            *in_ECX & 0xffff0000;
  *(undefined1 *)((int)in_ECX + 2) = param_3;
  uVar2 = ((param_4 & 3) << 4 | param_6 & 0xf) * 0x1000000;
  uVar1 = (param_8 & 1 | param_5 * 2 & 3) << 0x1e | *in_ECX & 0xffffff | uVar2;
  *in_ECX = uVar1;
  if ((param_6 != 0) && (((param_5 & 1) == 1 || (2 < (int)param_6)))) {
    *in_ECX = (uVar2 + 0x1000000 ^ uVar1) & 0xf000000 ^ uVar1;
  }
  return;
}



// ===== 00402cf0 FUN_00402cf0

void FUN_00402cf0(void)

{
  LONG LVar1;
  uint *in_ECX;
  
  if ((((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) &&
      ((&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2] != 0)) &&
     (LVar1 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2] + 0xc)),
     LVar1 == 0)) {
    TestNode::vf07();
    return;
  }
  return;
}



// ===== 00407a30 FUN_00407a30

undefined4 FUN_00407a30(void)

{
  return 0x8876086c;
}



// ===== 00408040 FUN_00408040

undefined4 FUN_00408040(void)

{
  return 1;
}



// ===== 004080f0 FUN_004080f0

undefined4 FUN_004080f0(void)

{
  return 1;
}



// ===== 0040c0a0 FUN_0040c0a0

void FUN_0040c0a0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 004102a0 FUN_004102a0

undefined4 FUN_004102a0(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x70) == 0) ||
     ((param_1 == 0x37 && (*(int *)(*(int *)(in_ECX + 0x70) + 0x54) != 0x37)))) {
    return 1;
  }
  return 0;
}



// ===== 004155e0 FUN_004155e0

void FUN_004155e0(void)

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



// ===== 00415610 FUN_00415610

void FUN_00415610(void)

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



// ===== 00419f80 FUN_00419f80

void FUN_00419f80(byte param_1)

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



// ===== 0041e820 FUN_0041e820

uint FUN_0041e820(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c51c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413d900041b020);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041eaf0 FUN_0041eaf0

uint FUN_0041eaf0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5ec00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413e500041b3e0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0042e050 FUN_0042e050

void FUN_0042e050(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e4b0 FUN_0042e4b0

void FUN_0042e4b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0042e1e0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004331f0 FUN_004331f0

int FUN_004331f0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e73e0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e71d8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e73e0 != 0)) {
      *(undefined1 *)(DAT_011e73e0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e73e0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e73e0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e73e0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e73e0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e73e0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e73e0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e73e0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e73e0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00434030 FUN_00434030

void FUN_00434030(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433e00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043a090 FUN_0043a090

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



// ===== 0043bbc0 FUN_0043bbc0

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



// ===== 0043d680 FUN_0043d680

undefined4 FUN_0043d680(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d180(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0043e1d0 FUN_0043e1d0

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
// ===== 0043ef50 FUN_0043ef50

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



// ===== 0043efb0 FUN_0043efb0

void FUN_0043efb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043ee90(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004411e0 FUN_004411e0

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



// ===== 00447a60 FUN_00447a60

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



// ===== 00453730 FUN_00453730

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



// ===== 00458360 FUN_00458360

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



// ===== 0045b6a0 FUN_0045b6a0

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



// ===== 0045b7b0 FUN_0045b7b0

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



// ===== 0045daa0 FUN_0045daa0

void FUN_0045daa0(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0045d5b0(param_3);
  }
  return;
}



// ===== 00466430 FUN_00466430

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



// ===== 00467ed0 FUN_00467ed0

undefined4 FUN_00467ed0(undefined4 *param_1,float *param_2)

{
  int iVar1;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g",param_2,param_2 + 1,param_2 + 2,param_2 + 3);
  if (iVar1 == 3) {
    local_c = param_2[1] * 0.017453292;
    local_8 = *param_2 * 0.017453292;
    local_4 = param_2[2] * 0.017453292;
    FUN_00466f70(&local_c);
  }
  else if (iVar1 != 4) {
    return 0;
  }
  return 1;
}



// ===== 00469000 FUN_00469000

void FUN_00469000(void)

{
  wchar_t *pwVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pwVar1 = wcsrchr((wchar_t *)*in_ECX,L'.');
  if (pwVar1 != (wchar_t *)0x0) {
    *pwVar1 = L'\0';
  }
  return;
}



// ===== 0046e1b0 FUN_0046e1b0

void FUN_0046e1b0(int *param_1)

{
  int *piVar1;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))(local_4);
  (**(code **)(*piVar1 + 0x18))(local_4,4);
  param_1[4] = param_1[4] + 4;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  return;
}



// ===== 0046e770 FUN_0046e770

void FUN_0046e770(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x39) == '\0') {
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



// ===== 00470360 FUN_00470360

void FUN_00470360(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  bool bVar9;
  
  puVar5 = param_2;
  puVar8 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar6 = *(char *)((int)puVar8 + 0x39);
  bVar9 = true;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  do {
    if (cVar6 != '\0') {
      param_2 = puVar4;
      if (bVar9) {
        if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
          puVar8 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar5);
          *param_1 = *puVar8;
          *(undefined1 *)(param_1 + 1) = 1;
          return;
        }
        FUN_0046ec00();
      }
      puVar8 = param_2;
      cVar6 = FUN_0046e7f0(param_2 + 4,puVar5);
      if (cVar6 == '\0') {
        *param_1 = puVar8;
        *(undefined1 *)(param_1 + 1) = 0;
        return;
      }
      puVar8 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar9,puVar4,puVar5);
      *param_1 = *puVar8;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    uVar1 = puVar8[5];
    if (*param_2 == puVar8[4]) {
      uVar2 = param_2[1];
      iVar3 = uVar2 - uVar1;
      bVar9 = uVar2 == uVar1;
      if (!bVar9) goto LAB_004703a7;
      if ((int)param_2[3] <= (int)puVar8[7]) {
        if ((int)puVar8[7] <= (int)param_2[3]) {
          bVar9 = param_2[2] < (uint)puVar8[6];
          goto LAB_004703ae;
        }
        goto LAB_004703b0;
      }
LAB_004703b4:
      bVar9 = false;
    }
    else {
      uVar2 = param_2[1];
      iVar3 = uVar2 - uVar1;
      bVar9 = uVar2 == uVar1;
LAB_004703a7:
      if (!bVar9 && SBORROW4(uVar2,uVar1) == iVar3 < 0) goto LAB_004703b4;
      if (SBORROW4(uVar2,uVar1) == iVar3 < 0) {
        bVar9 = *param_2 < (uint)puVar8[4];
LAB_004703ae:
        if (!bVar9) goto LAB_004703b4;
      }
LAB_004703b0:
      bVar9 = true;
    }
    if (bVar9) {
      puVar7 = (undefined4 *)*puVar8;
    }
    else {
      puVar7 = (undefined4 *)puVar8[2];
    }
// ===== 00475c70 FUN_00475c70

void FUN_00475c70(int *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  LONG LVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e240;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  uVar3 = DAT_01268d78;
  local_4 = 0;
  if (DAT_01268d78 != param_1[1]) {
    if ((int)DAT_01268d78 < 1) {
      pvVar1 = (void *)*param_1;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *param_1 = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)DAT_01268d78 * 4 >> 0x20) != 0) |
              (uint)((ulonglong)DAT_01268d78 * 4);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0,uVar4);
      if (puVar5 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar5 + 1;
        *puVar5 = uVar3;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar3,(_func_void_void_ptr *)&LAB_004104c0,thunk_FUN_004021d0);
      }
      if (*param_1 != 0) {
        uVar4 = param_1[1];
        if ((int)uVar3 < param_1[1]) {
          uVar4 = uVar3;
        }
        while (uVar4 != 0) {
          iVar9 = *param_1;
          uVar4 = uVar4 - 1;
          if ((puVar8[uVar4] != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(puVar8[uVar4] - 4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(puVar8[uVar4] - 4,DAT_011e86d8);
          }
          uVar7 = *(uint *)(iVar9 + uVar4 * 4);
          puVar8[uVar4] = uVar7;
          if (uVar7 != 0) {
            InterlockedIncrement((LONG *)(uVar7 - 4));
          }
        }
        pvVar1 = (void *)*param_1;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *param_1 = (int)puVar8;
    }
    param_1[1] = uVar3;
  }
// ===== 00478bf0 FUN_00478bf0

void FUN_00478bf0(undefined4 *param_1,undefined4 *param_2)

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
LAB_00478c46:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00478c4b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00478c46;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00478c4b:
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
    FUN_00476430();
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



// ===== 004810d0 FUN_004810d0

void FUN_004810d0(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
  DAT_010f0ae4 = 0;
  if (DAT_01268e5c != 0) {
    iVar1 = DAT_01268e5c;
    do {
      iVar1 = *(int *)(iVar1 + 0xc);
      FUN_00480ed0();
    } while (iVar1 != 0);
  }
  DAT_01268e5c = 0;
  DAT_010f0ae4 = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
  return;
}



// ===== 00483390 FUN_00483390

void FUN_00483390(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ee58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  FUN_00482ff0(0x19);
  ExceptionList = local_c;
  return;
}



// ===== 004882a0 FUN_004882a0

float10 FUN_004882a0(float param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 == 0x20) {
    return (float10)param_1;
  }
  uVar3 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
  uVar4 = (uint)param_1 & uVar3;
  if (uVar4 == 0) {
    return (float10)param_2;
  }
  if (uVar4 == uVar3) {
    return (float10)param_3;
  }
  fVar1 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  return (float10)(param_2 + (param_3 - param_2) * (fVar1 / fVar2));
}



// ===== 00488510 FUN_00488510

undefined1 FUN_00488510(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    std::bad_alloc::ctor_dtor(L"false");
    return 1;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f1bd98);
  return 1;
}



// ===== 0048a970 FUN_0048a970

undefined4 FUN_0048a970(undefined4 param_1)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  
  pvVar1 = VirtualAlloc((LPVOID)0x0,0x10000,0x3000,4);
  InterlockedExchangeAdd((LONG *)&DAT_01276530,0x10000);
  if (pvVar1 == (LPVOID)0x0) {
    return 0;
  }
  uVar2 = FUN_0048a3f0(param_1);
  return uVar2;
}



// ===== 0048d330 FUN_0048d330

void FUN_0048d330(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  std::bad_alloc::ctor_dtor(param_1);
  iVar3 = in_ECX[1];
  if (iVar3 < param_1) {
    iVar2 = iVar3 << 4;
    iVar3 = param_1 - iVar3;
    do {
      puVar1 = (undefined4 *)(*in_ECX + iVar2);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  in_ECX[1] = param_1;
  return;
}



// ===== 00490460 FUN_00490460

int * FUN_00490460(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    std::bad_alloc::ctor_dtor(unaff_ESI);
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_ESI * 2 + 2);
  }
  return piVar1;
}



// ===== 00490fa0 FUN_00490fa0

void FUN_00490fa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0049b050 FUN_0049b050

undefined4 FUN_0049b050(char param_1)

{
  LONG LVar1;
  uint *in_ECX;
  int iVar2;
  
  iVar2 = (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] != *in_ECX) {
    iVar2 = 0;
  }
  LVar1 = InterlockedDecrement((LONG *)(iVar2 + 0xc));
  if (LVar1 == 0) {
    TestNode::vf07();
    *in_ECX = 0;
    return 1;
  }
  if (param_1 != '\0') {
    InterlockedIncrement((LONG *)(iVar2 + 0xc));
  }
  return 0;
}



// ===== 004b56f0 FUN_004b56f0

void FUN_004b56f0(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  undefined8 uVar4;
  
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    piVar3 = (int *)*in_ECX;
    while (*param_2 != *(int *)(*piVar3 + 8)) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (in_ECX[1] <= iVar2) {
        return;
      }
    }
    puVar1 = (uint *)((int *)*in_ECX)[iVar2];
    uVar4 = __allshl();
    *puVar1 = *puVar1 & ~(uint)uVar4;
    puVar1[1] = puVar1[1] & ~(uint)((ulonglong)uVar4 >> 0x20);
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}



// ===== 004d1ce0 FUN_004d1ce0

void FUN_004d1ce0(undefined4 *param_1)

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
                          (-(uint)((int)((ulonglong)uVar2 * 0x40 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x40),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 0x18);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *piVar1 + (-0x18 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-6];
          puVar5[1] = puVar6[-5];
          puVar5[2] = puVar6[-4];
          puVar5[3] = puVar6[-3];
          puVar5[4] = puVar6[-2];
          puVar5[5] = puVar6[-1];
          puVar5[6] = *puVar6;
          puVar5[7] = puVar6[1];
          puVar5[8] = puVar6[2];
          puVar5[9] = puVar6[3];
          puVar5[10] = puVar6[4];
          puVar5[0xb] = puVar6[5];
          puVar5[0xc] = puVar6[6];
          puVar5[0xd] = puVar6[7];
          puVar5[0xe] = puVar6[8];
          puVar5[0xf] = puVar6[9];
          puVar6 = puVar6 + 0x10;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// ===== 004d37d0 FUN_004d37d0

void FUN_004d37d0(int param_1)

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



// ===== 004d7090 FUN_004d7090

void FUN_004d7090(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004d57a0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004daa80 FUN_004daa80

void FUN_004daa80(int *param_1)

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



// ===== 004dade0 FUN_004dade0

void FUN_004dade0(int *param_1)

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



// ===== 004db340 FUN_004db340

void FUN_004db340(void)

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



// ===== 004e0440 FUN_004e0440

void FUN_004e0440(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    uVar3 = *(uint *)(**(int **)(in_ECX + 4) + 8) & 0xffff;
    piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(**(int **)(in_ECX + 4) + 8)) {
      piVar4 = (int *)0x0;
    }
    piVar2 = (int *)**(int **)(in_ECX + 4);
    if (piVar2 != *(int **)(in_ECX + 4)) break;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar2,DAT_011e86d8);
}



// ===== 004e2aa0 FUN_004e2aa0

void FUN_004e2aa0(void)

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



// ===== 004e4d90 FUN_004e4d90

void FUN_004e4d90(void)

{
  FUN_004e4cf0();
  if (DAT_0127902c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127902c)(1);
  }
  DAT_0127902c = (undefined4 *)0x0;
  return;
}



// ===== 004e6980 FUN_004e6980

void FUN_004e6980(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIatan2();
  *in_ECX = (float)fVar1;
  fVar1 = (float10)_CIatan2();
  in_ECX[1] = (float)fVar1;
  in_ECX[2] = 0.0;
  return;
}



// ===== 004eb190 FUN_004eb190

undefined4 FUN_004eb190(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004ed280 FUN_004ed280

void FUN_004ed280(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4 = 0;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 0x44);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  ExceptionList = local_c;
  return;
}



// ===== 004f1940 FUN_004f1940

void FUN_004f1940(int *param_1)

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
  uVar1 = *(uint *)(in_ECX + 0x98) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x98)) {
    piVar2 = (int *)0x0;
  }
  if (piVar3 != piVar2) {
    (**(code **)(*piVar3 + 0x3c))(iVar4);
    (**(code **)(*piVar2 + 0x38))(iVar4);
    (**(code **)(*param_1 + 0xa4))();
  }
  if (((byte)param_1[10] & 0xc0) == 0x80) {
    param_1[10] = param_1[10] & 0xffffff3f;
  }
  return;
}



// ===== 004f5a60 FUN_004f5a60

void FUN_004f5a60(void)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e34cc3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(*(int *)(in_ECX + 0x10) + 8) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  local_4._0_1_ = 1;
  FUN_004f4f50();
  FUN_00467360("packets transmitted");
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar2 = std::bad_alloc::ctor_dtor(0x100);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar2 + 0x18) = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("bytes transmitted");
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar2 = std::bad_alloc::ctor_dtor(0x101);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar2 + 0x18) = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360("packets received");
  local_4 = CONCAT31(local_4._1_3_,4);
  iVar2 = std::bad_alloc::ctor_dtor(0x102);
  if (*(int *)(iVar2 + 0x18) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x18) + -4));
    if (LVar3 == 0) {
// ===== 00510d70 FUN_00510d70

undefined4 FUN_00510d70(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 auStack_834 [16];
  undefined4 local_820;
  undefined4 local_81c;
  undefined4 local_818 [512];
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35e2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_834 + 0x10);
  ExceptionList = &local_c;
  local_81c = 0;
  local_818[0] = 0;
  local_4 = 0;
  local_820 = 0x100;
  (**(code **)(*in_ECX + 0x10))();
  FUN_00510c40(local_818,&local_820);
  uVar2 = FUN_00530b50();
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(uVar1,DAT_011e86d8);
  }
  ExceptionList = pvStack_18;
  return uVar2;
}



// ===== 00517990 FUN_00517990

void FUN_00517990(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  
  *in_ECX = *param_1;
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  piVar1 = in_ECX + 7;
  in_ECX[6] = param_1[6];
  if (piVar1 != param_1 + 7) {
    uVar2 = param_1[8];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[7];
      if (uVar2 != in_ECX[8]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[8] = uVar2;
        pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,0x10,uVar2,(_func_void_ptr_void_ptr *)&LAB_00513400);
        }
        *piVar1 = (int)pvVar5;
      }
      iVar7 = 0;
      if (0 < (int)in_ECX[8]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar7 = iVar7 + 1;
          ((undefined8 *)(iVar4 + iVar6))[1] = *(undefined8 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0x10;
        } while (iVar7 < (int)in_ECX[8]);
      }
    }
  }
  return;
}



// ===== 00532a70 FUN_00532a70

void FUN_00532a70(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(byte *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < *(byte *)(puVar3 + 3))) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 00534580 FUN_00534580

void FUN_00534580(void)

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



// ===== 00535b40 FUN_00535b40

void FUN_00535b40(void)

{
  if (DAT_01279820 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279820)(1);
  }
  DAT_01279820 = (undefined4 *)0x0;
  return;
}



// ===== 0054d6f0 FUN_0054d6f0

void FUN_0054d6f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_2 + 0x40);
  local_8 = *(undefined4 *)(param_2 + 0x44);
  local_4 = *(undefined4 *)(param_2 + 0x48);
  FUN_0054d410(param_1,&local_c,param_3);
  return;
}



// ===== 005523d0 FUN_005523d0

uint FUN_005523d0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int in_ECX;
  short *psVar3;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    if (*(int *)(in_ECX + 0x28) < 1) {
      return 0xffffffff;
    }
    uVar2 = FUN_00551430(*(int *)(param_1 + 0x284) + *(int *)(in_ECX + 0x24) * 8,param_2,
                         *(int *)(in_ECX + 0x28));
    return uVar2;
  }
  if (*(short *)(in_ECX + 10) != 0) {
    uVar1 = *(ushort *)(in_ECX + 10);
    uVar2 = (uint)uVar1;
    if (uVar1 != 0) {
      psVar3 = (short *)(*(int *)(param_1 + 0x274) +
                         ((uint)*(ushort *)(in_ECX + 8) + (uint)uVar1) * 8 + -4);
      do {
        if (*psVar3 == (short)param_2) {
          return (*(ushort *)(in_ECX + 8) - 1) + uVar2 & 0xffff;
        }
        uVar2 = uVar2 + 0xffff;
        psVar3 = psVar3 + -4;
      } while ((short)uVar2 != 0);
    }
  }
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_005523d0(param_1,param_2);
  return uVar2;
}



// ===== 00558880 FUN_00558880

undefined2 *
FUN_00558880(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int in_ECX;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 local_4;
  
  iVar8 = *(int *)(in_ECX + 0x26c);
  if (iVar8 == *(int *)(in_ECX + 0x270)) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
    return (undefined2 *)0x0;
  }
  iVar3 = *(int *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x28) < iVar8) {
    iVar3 = iVar8;
  }
  *(int *)(in_ECX + 0x28) = iVar3;
  uVar1 = FUN_0057f540(param_3,param_4);
  iVar3 = *(int *)(in_ECX + 0x25c);
  iVar9 = iVar3 + (uVar1 & 0xffff);
  if (*(int *)(in_ECX + 0x260) < iVar9) {
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + (uVar1 & 0xffff);
    return (undefined2 *)0x0;
  }
  iVar5 = iVar9 + -1;
  if (iVar9 + -1 <= *(int *)(in_ECX + 0x1c)) {
    iVar5 = *(int *)(in_ECX + 0x1c);
  }
  *(int *)(in_ECX + 0x1c) = iVar5;
  if (*(int *)(in_ECX + 0x260) < iVar9) {
    *(int *)(in_ECX + 0x260) = iVar9;
  }
  if (*(int *)(in_ECX + 0x268) < iVar9) {
    uVar1 = *(uint *)(in_ECX + 0x260);
    iVar5 = *(int *)(in_ECX + 0x25c);
    if (uVar1 != *(uint *)(in_ECX + 0x268)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_01279918);
      if (*(int *)(in_ECX + 0x264) != 0) {
        iVar8 = *(int *)(in_ECX + 0x268);
        if (iVar5 < *(int *)(in_ECX + 0x268)) {
          iVar8 = iVar5;
        }
        if (iVar8 != 0) {
          iVar3 = iVar8 << 4;
          do {
            iVar9 = *(int *)(in_ECX + 0x264);
            iVar5 = iVar3 + -0x10;
            iVar8 = iVar8 + -1;
            *(undefined8 *)(iVar5 + iVar2) = *(undefined8 *)(iVar9 + iVar5);
            *(undefined8 *)(iVar3 + -8 + iVar2) = *(undefined8 *)(iVar9 + iVar5 + 8);
            iVar3 = iVar5;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x264) = iVar2;
      *(uint *)(in_ECX + 0x268) = uVar1;
    }
  }
  iVar5 = iVar8 + 1;
  *(int *)(in_ECX + 0x25c) = iVar9;
  if (*(int *)(in_ECX + 0x270) < iVar5) {
    *(int *)(in_ECX + 0x270) = iVar5;
// ===== 0055ffe0 FUN_0055ffe0

void FUN_0055ffe0(int *param_1)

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



// ===== 00561ed0 FUN_00561ed0

void FUN_00561ed0(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38f38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  FUN_00bbb610();
  ExceptionList = local_c;
  return;
}



// ===== 0056d550 FUN_0056d550

void FUN_0056d550(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int in_ECX;
  
  if (param_1 == 0) {
    if (param_2 == 0) goto LAB_0056d591;
    param_1 = param_2 + 0x50;
  }
  else {
    param_1 = param_1 + 0x50;
    if (param_2 != 0) {
      FUN_0056ba30(param_1,param_2 + 0x50,param_4);
      goto LAB_0056d591;
    }
  }
  FUN_0056c9e0(param_1);
LAB_0056d591:
  if (param_3 != 0) {
    FUN_0056ba30(in_ECX,param_3 + 0x50,param_5);
  }
  *(undefined4 *)(in_ECX + 0x154) = 0;
  return;
}



// ===== 00576c90 FUN_00576c90

void FUN_00576c90(undefined4 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
                 undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_retaddr;
  
  uVar4 = param_3;
  iVar3 = param_2;
  param_3 = FUN_00562db0(param_2,param_3,&param_2);
  iVar1 = *(int *)(iVar3 + 0x3c);
  uVar6 = *(uint *)(iVar1 + 0x70) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar1 + 0x70)) {
    iVar7 = 0;
  }
  uVar6 = *(uint *)(iVar7 + 0x40) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar6 * 2];
  iVar2 = (&DAT_011e8cf4)[uVar6 * 2];
  if (iVar2 == *(int *)(iVar7 + 0x40)) {
    iVar7 = iVar1;
  }
  else {
    iVar7 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  FUN_00576480(iVar7);
  uVar5 = param_5;
  (**(code **)(*DAT_0127967c + 0x90))(*(undefined4 *)(param_3 + 4),param_5);
  FUN_00563280(iVar1,iVar2,iVar3,unaff_retaddr,uVar4,param_2,uVar5,param_4,param_5,param_6);
  return;
}



// ===== 0057bc20 FUN_0057bc20

void FUN_0057bc20(void)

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



// ===== 0057e0b0 FUN_0057e0b0

void FUN_0057e0b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  piVar4 = *(int **)(in_ECX + 4);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*piVar4 + 0x3c);
      if (iVar1 != iVar5) {
        iVar2 = FUN_0055c930(*piVar4);
        iVar5 = iVar1;
        if (iVar2 != 0) {
          *piVar4 = iVar2;
          FUN_00554150(param_1);
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// ===== 0057e220 FUN_0057e220

void FUN_0057e220(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0057ea70 FUN_0057ea70

void FUN_0057ea70(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(code **)(in_ECX + 0x14) = FUN_0057e100;
    return;
  }
  if (param_1 == 1) {
    *(code **)(in_ECX + 0x14) = FUN_0057e510;
    return;
  }
  if (param_1 == 2) {
    *(code **)(in_ECX + 0x14) = FUN_0057e7a0;
    return;
  }
  *(undefined **)(in_ECX + 0x14) = &DAT_0057e020;
  return;
}



// ===== 00583a20 FUN_00583a20

void FUN_00583a20(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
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



// ===== 00587c10 FUN_00587c10

void FUN_00587c10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 2:
    break;
  case 3:
  case 4:
  case 0x12:
    if (*(int *)(in_ECX + 8) == -2) {
      *(undefined4 *)(in_ECX + 0x10) = 0;
      return;
    }
    FUN_00587730(in_ECX + 8,*(undefined4 *)(in_ECX + 0x14),param_1,*(undefined4 *)(in_ECX + 0xc));
    return;
  case 5:
  case 6:
  case 7:
    piVar3 = (int *)FUN_004807b0();
    (**(code **)(*piVar3 + 0x168))
              (*(undefined4 *)(in_ECX + 8),param_1,*(undefined4 *)(in_ECX + 0xc));
    return;
  default:
    return;
  case 0xf:
    FUN_0076ec10(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1);
    return;
  }
  piVar3 = (int *)FUN_004807b0();
  (**(code **)(*piVar3 + 0x19c))();
  iVar2 = FUN_00586010();
  if (iVar2 == 0) {
    (**(code **)(*piVar3 + 0x20))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') goto LAB_00587cad;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
LAB_00587cad:
  (**(code **)(*piVar3 + 0x168))(*(undefined4 *)(in_ECX + 8),param_1,*(undefined4 *)(in_ECX + 0xc));
  return;
}



// ===== 0058a700 FUN_0058a700

void FUN_0058a700(int param_1)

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
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 0xc) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00514b80(param_1 + 0x10);
  return;
}



// ===== 00592f40 FUN_00592f40

void FUN_00592f40(uint param_1,undefined4 param_2)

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
      FUN_005909f0(*in_ECX);
    }
    FUN_00592d40(uVar2,uVar3,iVar1,param_2);
    return;
  }
  if (param_1 < uVar4) {
    uVar4 = in_ECX[2];
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_005909f0(*in_ECX);
    }
    local_8 = in_ECX[2];
    local_4 = 0;
    FUN_005909f0(param_1);
    FUN_005924f0(&local_8,local_8,local_4,uVar4,uVar3);
  }
  return;
}



// ===== 00596a00 FUN_00596a00

void FUN_00596a00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 0059a490 FUN_0059a490

void FUN_0059a490(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0059df70 FUN_0059df70

void FUN_0059df70(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005a0480 FUN_005a0480

/* WARNING: Removing unreachable block (ram,0x005a04d1) */

void FUN_005a0480(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x88) != *(undefined4 **)(in_ECX + 0x8c)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 0x88),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x88) != *(int *)(in_ECX + 0x8c)) {
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x88);
  }
  return;
}



// ===== 005a3940 FUN_005a3940

void FUN_005a3940(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x280) = 1;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  return;
}



// ===== 005a9110 FUN_005a9110

undefined4 FUN_005a9110(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_005b24d0();
  iVar2 = FUN_005b2470();
  if (((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) {
    (**(code **)(*piVar1 + 0x14c))();
  }
  return 1;
}



// ===== 005b14e0 FUN_005b14e0

void FUN_005b14e0(uint param_1)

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
  puStack_c = &LAB_00e3d1c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005b0cc0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005b8460 FUN_005b8460

void FUN_005b8460(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x19) == '\0') {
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



// ===== 005b8530 FUN_005b8530

void FUN_005b8530(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x19) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x19) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x19);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x19);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x19);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x19);
  }
  if (*(char *)(*in_ECX + 0x19) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// ===== 005c0830 FUN_005c0830

uint FUN_005c0830(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x22c);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x230)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*(int *)(*piVar1 + 0x468) < 3) break;
    piVar1 = piVar1 + 1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// ===== 005c1470 FUN_005c1470

void FUN_005c1470(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    FUN_005bf780(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4 + param_1;
  FUN_005bf780(param_1,iVar1,iVar2 * 8 + param_1,param_4);
  FUN_005bf780(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -4;
  FUN_005bf780(param_3 + iVar2 * -8,iVar3,param_3,param_4);
  FUN_005bf780(iVar1,param_2,iVar3,param_4);
  return;
}



// ===== 005c3df0 FUN_005c3df0

void FUN_005c3df0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005c3910(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005c7ab0 FUN_005c7ab0

undefined4 FUN_005c7ab0(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  int *piVar6;
  bool bVar7;
  
  cVar3 = FUN_00466dc0();
  if (cVar3 != '\0') {
    return 0;
  }
  piVar6 = *(int **)(in_ECX + 0x100);
  if (piVar6 != *(int **)(in_ECX + 0x104)) {
    puVar2 = (ushort *)*param_1;
    do {
      puVar4 = *(ushort **)(*piVar6 + 0x1c);
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_005c7b27:
        if (puVar5 == (ushort *)0x0) {
          return *(undefined4 *)(*piVar6 + 8);
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_005c7b1b:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_005c7b27;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_005c7b1b;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_005c7b27;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(in_ECX + 0x104));
  }
  return 0;
}



// ===== 005dcf70 FUN_005dcf70

undefined1 FUN_005dcf70(int param_1,int param_2,int *param_3)

{
  short sVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *local_70;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  sVar1 = *(short *)(in_ECX[8] + param_1 * 2);
  iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar4 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
  if (cVar4 == '\0') {
    return 0;
  }
  local_70 = (ushort *)(sVar1 * 900 + iVar8 + param_2 * 0x38 + 8);
  iVar8 = 0;
  do {
    if (((*local_70 & 0xfff) != 0xffa) &&
       (cVar4 = FUN_005fd010(iVar8,0,&DAT_01279e9c), cVar4 != '\0')) {
      iVar7 = 0;
      do {
        FUN_005e6e40();
        FUN_005da4a0(param_1,param_2,iVar8,local_20);
        local_64 = local_c;
        local_60 = local_8;
        local_5c = local_4;
        FUN_005efe90(local_4c);
        FUN_005d9200(local_4c);
        fVar2 = 1.0 / SQRT(local_58 * local_58 + local_54 * local_54 + local_50 * local_50);
        fVar3 = (float)in_ECX[3] * 1.5;
        local_58 = fVar3 * local_58 * fVar2;
        local_50 = local_50 * fVar2 * fVar3;
        local_54 = local_54 * fVar2 * fVar3;
        local_64 = local_58 + local_64;
        local_5c = local_5c + local_50;
        iVar5 = in_ECX[1];
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_60 = *(float *)(iVar6 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * 1.5 +
                   local_54 + local_60;
        iVar5 = FUN_00595430(&local_64,iVar5);
        if ((iVar5 != -1) && (iVar5 != *in_ECX)) {
          FUN_005e6e40();
          FUN_005db8f0(&local_64,local_40,0);
          FUN_005dbb80(local_40,local_40,0,1);
          cVar4 = FUN_005fd010(local_30,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            *param_3 = iVar8;
            return 1;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
    }
    local_70 = local_70 + 1;
    iVar8 = iVar8 + 1;
// ===== 00603870 FUN_00603870

void FUN_00603870(undefined1 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fcab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = *param_1;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 8) = uVar2;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  param_1 = *(undefined1 **)(in_ECX + 8);
  local_4 = 0;
  FUN_00603260(9,&param_1);
  *(undefined4 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  ExceptionList = local_c;
  return;
}



// ===== 00603b50 FUN_00603b50

/* WARNING: Removing unreachable block (ram,0x00603c36) */

void FUN_00603b50(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar6 = *(uint *)(in_ECX + 0x24);
  if (uVar6 <= *(uint *)(in_ECX + 0xc) >> 2) {
    iVar4 = *(int *)(in_ECX + 0x14);
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x18) - iVar4 >> 2;
    }
    if (uVar6 < iVar3 - 1U) {
      if (*(uint *)(in_ECX + 0x20) < uVar6) {
        *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) * 2 + 1;
      }
    }
    else {
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 0x18) - iVar4 >> 2;
      }
      *(int *)(in_ECX + 0x20) = iVar4 * 2 + -3;
      FUN_00603940(iVar4 * 2 + -1,*(undefined4 *)(in_ECX + 8));
    }
    uVar6 = (*(int *)(in_ECX + 0x24) - (*(uint *)(in_ECX + 0x20) >> 1)) - 1;
    puVar7 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
    if (puVar7 != *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar6 * 4 + 4)) {
      do {
        iVar4 = uVar6 * 4;
        if (((puVar7[2] ^ 0xdeadbeef) & *(uint *)(in_ECX + 0x20)) == uVar6) {
          puVar8 = (undefined4 *)*puVar7;
        }
        else {
          puVar8 = (undefined4 *)*puVar7;
          if (puVar8 != *(undefined4 **)(in_ECX + 8)) {
            puVar1 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14));
            uVar5 = uVar6;
            while ((puVar7 == puVar1 &&
                   (*(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14)) = puVar8, uVar5 != 0))) {
              uVar5 = uVar5 - 1;
              iVar4 = uVar5 * 4;
              puVar1 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14));
            }
            iVar4 = *(int *)(in_ECX + 8);
            *(undefined4 **)puVar7[1] = puVar8;
            *(int *)puVar8[1] = iVar4;
            **(undefined4 **)(iVar4 + 4) = puVar7;
            uVar2 = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 4) = puVar8[1];
            puVar8[1] = puVar7[1];
            puVar7[1] = uVar2;
            puVar7 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
            *(int *)(*(int *)(in_ECX + 0x14) + 4 + *(int *)(in_ECX + 0x24) * 4) =
                 *(int *)(in_ECX + 8);
          }
          for (uVar5 = *(uint *)(in_ECX + 0x24);
              (uVar6 < uVar5 &&
              (*(int *)(*(int *)(in_ECX + 0x14) + uVar5 * 4) == *(int *)(in_ECX + 8)));
              uVar5 = uVar5 - 1) {
            *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar5 * 4) = puVar7;
          }
          if (puVar8 == *(undefined4 **)(in_ECX + 8)) break;
        }
        puVar7 = puVar8;
// ===== 00604480 FUN_00604480

/* WARNING: Removing unreachable block (ram,0x006044e4) */
/* WARNING: Removing unreachable block (ram,0x006044f2) */

void FUN_00604480(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int local_4;
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  piVar4 = (int *)(in_ECX + 0x38);
  iVar3 = 4;
  do {
    piVar1 = (int *)*piVar4;
    iVar2 = *piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar4 + 4) = *piVar4;
    piVar4[1] = 0;
    if (iVar2 != *piVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2,DAT_011e86d8);
    }
    local_4 = *piVar4;
    if (piVar4[3] != piVar4[4]) {
      piVar4[4] = piVar4[3];
    }
    FUN_00603520(piVar4[3],9,&local_4);
    piVar4[6] = 1;
    piVar4[7] = 1;
    piVar4 = piVar4 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00603030();
  return;
}



// ===== 0060bdf0 FUN_0060bdf0

void FUN_0060bdf0(void)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(in_ECX + 0xb0));
  return;
}



// ===== 0060e0d0 FUN_0060e0d0

void FUN_0060e0d0(void)

{
  FUN_00480d20();
  return;
}



// ===== 006303a0 FUN_006303a0

uint FUN_006303a0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) != 0);
}



// ===== 006355b0 FUN_006355b0

void FUN_006355b0(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x464);
  if (param_1 == '\0') {
    if ((uVar1 & 0x200) == 0) {
      *(uint *)(in_ECX + 0x464) = uVar1 | 0x200;
      FUN_00633ff0();
      return;
    }
  }
  else if ((uVar1 & 0x200) != 0) {
    *(uint *)(in_ECX + 0x464) = uVar1 & 0xfffffdff;
    FUN_00633ff0();
    return;
  }
  return;
}



// ===== 00636ee0 FUN_00636ee0

void FUN_00636ee0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// ===== 00637820 FUN_00637820

void FUN_00637820(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41f1b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  local_4 = 0;
  if ((HANDLE)*in_ECX != (HANDLE)0x0) {
    CloseHandle((HANDLE)*in_ECX);
  }
  piVar4 = (int *)in_ECX[2];
  if (piVar4 != in_ECX + 4) {
    do {
      iVar1 = *piVar4;
      for (puVar2 = *(undefined4 **)(iVar1 + 8); puVar2 != (undefined4 *)(iVar1 + 0x10);
          puVar2 = (undefined4 *)puVar2[1]) {
        thunk_FUN_00401f40(*puVar2,uVar3);
      }
      FUN_00636f80();
      thunk_FUN_00401f40(iVar1);
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != in_ECX + 4);
  }
  DAT_0153caac = 0;
  local_4 = 0xffffffff;
  FUN_00637070();
  ExceptionList = local_c;
  return;
}



// ===== 00639860 FUN_00639860

void FUN_00639860(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  w_CryptGenRandom(0x10,in_ECX + 2);
  in_ECX[1] = 1;
  return;
}



// ===== 00639c40 FUN_00639c40

void FUN_00639c40(int param_1)

{
  int iVar1;
  
  FUN_0065cc60(param_1 + 1);
  iVar1 = 8;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063d1d0 FUN_0063d1d0

undefined4 FUN_0063d1d0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_00669f60();
  if (cVar1 == '\0') {
    return *(undefined4 *)(in_ECX + 0x71c);
  }
  uVar2 = FUN_00669f70();
  return uVar2;
}



// ===== 0063e530 FUN_0063e530

void FUN_0063e530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0064d490 FUN_0064d490

void FUN_0064d490(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void **ppvVar4;
  uint uVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e439be;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  iVar2 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar3 = *(int *)(iVar2 + 0x18c);
  ppvVar4 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar4, iVar3 != iVar2 + 0x194) {
    piVar1 = (int *)(iVar3 + 0xb8);
    iVar3 = *(int *)(iVar3 + 0xbc);
    ppvVar4 = ExceptionList;
    if ((*(char *)(*piVar1 + 0x1b0) == '\0') && (*(int *)(*(int *)(*piVar1 + 0xb04) + 0x174) == 0))
    {
      Netlib::StartReplicationRequestMessage::ctor_dtor(uVar5);
      ppvVar4 = ExceptionList;
    }
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xe28) + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0xf60) = 6;
  w_timeGetTime(&local_14);
  puVar6 = DAT_0153d5c8;
  bVar7 = DAT_0153d5c8 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar7) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d5c8 == (undefined *)0x0) {
      if ((DAT_0153d5c4 & 1) == 0) {
        DAT_0153d5c4 = DAT_0153d5c4 | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d5c8 = &DAT_0153d5b8;
    }
    puVar6 = DAT_0153d5c8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    FUN_006337a0(puVar6,"%s: migration stopping, waiting for client replication to start",
                 *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00654fd0 FUN_00654fd0

void FUN_00654fd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x40);
  while (iVar3 != in_ECX + 0x48) {
    iVar1 = *(int *)(iVar3 + 0x44);
    iVar2 = *(int *)(iVar3 + 0x40);
    *(int *)(iVar1 + 0x40) = iVar2;
    *(int *)(iVar2 + 0x44) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 006550d0 FUN_006550d0

void FUN_006550d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// ===== 0065d2a0 FUN_0065d2a0

void FUN_0065d2a0(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 0065d700 FUN_0065d700

void FUN_0065d700(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < param_2;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// ===== 0065f600 FUN_0065f600

void FUN_0065f600(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,5);
  return;
}



// ===== 0065fa90 FUN_0065fa90

char FUN_0065fa90(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  char cVar7;
  undefined *puVar8;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e44fd9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar7 = '\0';
  iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x180,5,DAT_01106d90 ^ (int)register0x00000010 - 0x24U)
  ;
  local_c = (void *)0x0;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)Netlib::PortAddress::ctor_dtor(*(undefined1 *)(*(int *)(in_ECX + 4) + 0xa867));
  }
  piVar1 = piStack_4;
  local_c = (void *)0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))(0);
    puStack_8 = DAT_010f5604;
    if (piVar4[1] == 2) {
      FUN_0062f7c0(&puStack_8);
    }
    else {
      FUN_0062f7b0(&puStack_8);
    }
    (**(code **)(*piVar1 + 0x10))(piVar4);
    (**(code **)(*piVar4 + 0x10))();
    cVar2 = Netlib::PortAddress::ctor_dtor(piVar4);
    if (cVar2 == '\0') {
      (**(code **)*piVar4)(1);
    }
    else {
      cVar7 = '\x01';
    }
  }
  puVar8 = DAT_0153e0d4;
  if (DAT_0153e0d4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e0d4 == (undefined *)0x0) {
      if ((DAT_0153e0d0 & 1) == 0) {
        DAT_0153e0d0 = DAT_0153e0d0 | 1;
        local_c = (void *)0x1;
        FUN_00633920(1,"messenger");
        local_c = (void *)0xffffffff;
      }
      DAT_0153e0d4 = &DAT_0153e0c4;
    }
    puVar8 = DAT_0153e0d4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    pcVar5 = "broadcasted";
    if (cVar7 == '\0') {
      pcVar5 = "failed to broadcast";
    }
    uVar6 = (**(code **)*piVar1)(pcVar5);
    FUN_006337a0(puVar8,"message \'%s\' %s",uVar6);
  }
  ExceptionList = uStack_14;
  return cVar7;
// ===== 00660e50 FUN_00660e50

void FUN_00660e50(void)

{
  return;
}



// ===== 00661600 FUN_00661600

void FUN_00661600(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_3c;
  int local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(in_ECX + 0x14);
  iVar2 = 0x41;
  if (*puVar1 != 0) {
    uVar3 = *puVar1;
    piVar5 = (int *)(in_ECX + 0x24);
    do {
      iVar4 = *piVar5;
      piVar5 = piVar5 + 8;
      uVar3 = uVar3 - 1;
      iVar2 = iVar2 + 0x9f + iVar4 * 8;
    } while (uVar3 != 0);
  }
  local_48 = in_ECX;
  Netlib::Bitstream::ctor_dtor(iVar2 + 7U >> 3,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_4c = 0x2024;
  FUN_0065d250(&local_4c);
  FUN_0065d250(puVar1);
  local_50 = 0;
  if (*puVar1 != 0) {
    piVar5 = (int *)(in_ECX + 0x24);
    do {
      FUN_0062fbf0(piVar5 + -3);
      thunk_FUN_0062ed00(piVar5 + 3);
      FUN_0065d250(piVar5);
      iVar4 = piVar5[1];
      in_ECX = local_48;
      for (iVar2 = *piVar5; local_48 = in_ECX, iVar2 != 0; iVar2 = iVar2 + -1) {
        FUN_0065d4c0(iVar4);
        iVar4 = iVar4 + 1;
        in_ECX = local_48;
      }
      local_50 = local_50 + 1;
      piVar5 = piVar5 + 8;
    } while (local_50 < *puVar1);
  }
  Netlib::Bitstream::vf04();
  FUN_00661100(local_2c + 7U >> 3,local_3c);
  *(undefined1 *)(in_ECX + 2) = 0;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 00663340 FUN_00663340

void FUN_00663340(void)

{
  return;
}



// ===== 00667cb0 FUN_00667cb0

void FUN_00667cb0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = in_ECX + 4;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = in_ECX + 1;
  in_ECX[7] = 0;
  DAT_015405a8 = in_ECX;
  *in_ECX = 0;
  return;
}



// ===== 00668dd0 FUN_00668dd0

void FUN_00668dd0(undefined8 *param_1)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_015408dc;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45cce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_015408dc == (undefined *)0x0;
  *in_ECX = 1;
  *(undefined8 *)(in_ECX + 1) = *param_1;
  *(undefined2 *)(in_ECX + 9) = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_015408dc == (undefined *)0x0) {
      if ((DAT_015408d8 & 1) == 0) {
        DAT_015408d8 = DAT_015408d8 | 1;
        local_4 = 0;
        FUN_00633920(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_015408dc = &DAT_015408cc;
    }
    puVar2 = DAT_015408dc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"qos listener started");
  }
  FUN_00668800(1);
  ExceptionList = local_c;
  return;
}



// ===== 0066a3f0 FUN_0066a3f0

void FUN_0066a3f0(undefined4 param_1,undefined4 param_2)

{
  uint *in_ECX;
  
  FUN_0066a300(*in_ECX - 0x7080,(in_ECX[1] - 1) + (uint)(0x707f < *in_ECX),param_1,param_2);
  return;
}



// ===== 006787b0 FUN_006787b0

void FUN_006787b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_4 != 0) {
    iVar1 = (**(code **)(*DAT_01279744 + 0x2c))
                      (DAT_01279744,0,1,param_3,*(undefined4 *)(in_ECX + 0x54),param_4,&local_4);
    if (iVar1 == 0) {
      local_4 = 1;
    }
    else {
      param_4 = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x70))
            (*(int **)(in_ECX + 4),param_1,param_2,param_3,param_4,0,0,param_5,param_6);
  return;
}



// ===== 0067d230 FUN_0067d230

void FUN_0067d230(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  *in_ECX = *param_1;
  FUN_00454d40(param_1 + 1);
  if (param_1 == (undefined4 *)0xffffff40) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x42;
  }
  in_ECX[0x42] = *puVar2;
  uVar1 = puVar2[1];
  *(undefined1 *)(in_ECX + 0x31) = 0;
  in_ECX[0x43] = uVar1;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined8 *)(in_ECX + 0x55) = *(undefined8 *)(param_1 + 0x55);
  *(undefined2 *)(in_ECX + 0x57) = *(undefined2 *)(param_1 + 0x57);
  *(undefined8 *)((int)in_ECX + 0x15e) = *(undefined8 *)((int)param_1 + 0x15e);
  *(undefined8 *)((int)in_ECX + 0x166) = *(undefined8 *)((int)param_1 + 0x166);
  *(undefined2 *)((int)in_ECX + 0x16e) = *(undefined2 *)((int)param_1 + 0x16e);
  puVar2 = in_ECX + 0x5c;
  iVar3 = 0x20;
  do {
    *(undefined2 *)puVar2 = *(undefined2 *)(((int)param_1 - (int)in_ECX) + (int)puVar2);
    puVar2 = (undefined4 *)((int)puVar2 + 2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x6c] = param_1[0x6c];
  in_ECX[0x6d] = param_1[0x6d];
  in_ECX[0x6e] = param_1[0x6e];
  return;
}



// ===== 00682d00 FUN_00682d00

bool FUN_00682d00(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 1;
}



// ===== 00686a40 FUN_00686a40

void FUN_00686a40(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  void *unaff_ESI;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a4e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
    if (iVar1 == 0) {
      FUN_00635a30(auStack_e + -10);
      ExceptionList = unaff_ESI;
      return;
    }
    Netlib::UserIdentifier::ctor_dtor(local_4,0);
    FUN_00635a30(auStack_e + -10);
    ExceptionList = unaff_ESI;
    return;
  }
  piVar2 = DAT_0193e3bc;
  if (DAT_0193e3bc == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0193e3bc == (int *)0x0) {
      if ((DAT_0193e3b8 & 1) == 0) {
        DAT_0193e3b8 = DAT_0193e3b8 | 1;
        local_4 = 0;
        FUN_00473140(3,"MirroredSession");
        local_4 = 0xffffffff;
      }
      DAT_0193e3bc = &DAT_0193e3ac;
    }
    piVar2 = DAT_0193e3bc;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_00472900(piVar2,"AddPlayer [%s] when JoinLeaveProcess is not running",param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// ===== 006899f0 FUN_006899f0

void FUN_006899f0(void)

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



// ===== 0068ce60 FUN_0068ce60

bool FUN_0068ce60(int *param_1)

{
  int in_ECX;
  
  *param_1 = *(int *)(in_ECX + 0x12c0);
  *(undefined4 *)(in_ECX + 0x12c0) = 0;
  return *param_1 != 0;
}



// ===== 0068d4e0 FUN_0068d4e0

void FUN_0068d4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006937e0 FUN_006937e0

void FUN_006937e0(int param_1,wchar_t *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *local_4c;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  if (param_1 != 0) {
    uVar6 = *(uint *)(in_ECX + 0x12d8);
    uVar1 = uVar6 + 1;
    if (uVar1 != uVar6) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x12d4),DAT_011e86d8);
      }
      local_4c = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x44 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x44),&DAT_011e86e0);
      if (local_4c == (void *)0x0) {
        local_4c = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(local_4c,0x44,uVar1,FUN_0068fae0);
      }
      if (*(int *)(in_ECX + 0x12d4) != 0) {
        uVar6 = *(uint *)(in_ECX + 0x12d8);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x12d8)) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          iVar4 = uVar6 * 0x44;
          do {
            iVar5 = iVar4 + -0x44;
            puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x12d4) + iVar5);
            *(undefined4 *)(iVar5 + (int)local_4c) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x12d4) + iVar5);
            uVar6 = uVar6 - 1;
            puVar8 = (undefined4 *)(iVar4 + -0x40 + (int)local_4c);
            for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar8 = *puVar2;
              puVar8 = puVar8 + 1;
            }
            iVar4 = iVar5;
          } while (uVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x12d4),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x12d4) = local_4c;
      *(uint *)(in_ECX + 0x12d8) = uVar6 + 1;
    }
    memset(local_40,0,0x40);
    wcsncpy_s(local_40,0x20,param_2,0x1f);
    piVar9 = (int *)(*(int *)(in_ECX + 0x12d4) + uVar6 * 0x44);
    local_2 = 0;
    *piVar9 = param_1;
    pwVar7 = local_40;
    for (iVar4 = 0x10; piVar9 = piVar9 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar9 = *(int *)pwVar7;
      pwVar7 = pwVar7 + 2;
    }
  }
  return;
}



// ===== 0069ee60 FUN_0069ee60

void FUN_0069ee60(undefined1 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069ebd0(in_ECX + 0x98,&param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 0069fb80 FUN_0069fb80

void FUN_0069fb80(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined *puVar7;
  bool bVar8;
  undefined4 uStack_c0;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [80];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49d0a;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_bc + -0x14);
  ExceptionList = &local_c;
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 0:
    *(undefined1 *)(in_ECX + 2) = *(undefined1 *)(param_1 + 0x189);
    in_ECX[3] = *(undefined4 *)(param_1 + 0x184);
    break;
  case 1:
    FUN_00438c00(param_1 + 0xe8);
    FUN_00438c00(param_1 + 0xec);
    uVar5 = *(undefined4 *)(param_1 + 0xe4);
    in_ECX[4] = *(undefined4 *)(param_1 + 0xe0);
    in_ECX[5] = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0xf4);
    in_ECX[8] = *(undefined4 *)(param_1 + 0xf0);
    in_ECX[9] = uVar5;
    *(undefined1 *)(in_ECX + 10) = 1;
    puVar7 = DAT_01941990;
    if (DAT_01941990 == (undefined *)0x0) {
      FUN_00471d60();
      if (DAT_01941990 == (undefined *)0x0) {
        if ((DAT_0194198c & 1) == 0) {
          DAT_0194198c = DAT_0194198c | 1;
          uStack_4 = 0;
          FUN_00473140(1,"game:status");
          uStack_4 = 0xffffffff;
        }
        DAT_01941990 = &DAT_01941980;
      }
      puVar7 = DAT_01941990;
      FUN_00471d80();
    }
    cVar3 = FUN_0043e760();
    if (cVar3 != '\0') {
      FUN_00472900(puVar7,"map changed: map resource file=%s, map reference file=%s",in_ECX[6],
                   in_ECX[7]);
    }
    break;
  case 2:
    bVar8 = DAT_0194197c == (undefined *)0x0;
    in_ECX[1] = *(undefined4 *)(param_1 + 0xd4);
    if (bVar8) {
      FUN_00471d60();
      if (DAT_0194197c == (undefined *)0x0) {
        if ((DAT_0194198c & 2) == 0) {
          DAT_0194198c = DAT_0194198c | 2;
          uStack_4 = 1;
          FUN_00473140(1,"game:status");
          uStack_4 = 0xffffffff;
        }
        DAT_0194197c = &DAT_01941970;
      }
      FUN_00471d80();
    }
    cVar3 = FUN_0043e760();
    if (cVar3 != '\0') {
// ===== 006a2250 FUN_006a2250

void FUN_006a2250(void)

{
  FUN_006a1ea0();
  return;
}



// ===== 006ae7b0 FUN_006ae7b0

void FUN_006ae7b0(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  LONG LVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  iVar2 = *DAT_01941a34;
  if (0 < iVar2) {
    iVar8 = 0;
    if (0 < iVar2) {
      do {
        iVar1 = iVar8 * 4;
        uVar6 = *(uint *)(DAT_01941a34[2] + iVar1) & 0xffff;
        if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(DAT_01941a34[2] + iVar1)) &&
           ((&DAT_011e8cf0)[uVar6 * 2] != 0)) {
          piVar10 = (int *)(DAT_01941a34[2] + iVar1);
          uVar6 = *(uint *)(DAT_01941a34[2] + iVar1) & 0xffff;
          if (((&DAT_011e8cf4)[uVar6 * 2] == *piVar10) &&
             (((&DAT_011e8cf0)[uVar6 * 2] != 0 &&
              (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar6 * 2] + 0xc)), LVar4 == 0)
              ))) {
            TestNode::vf07();
          }
          *piVar10 = 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
    piVar10 = DAT_01941a34;
    puVar9 = (uint *)(DAT_01941a34 + 1);
    if ((int)*puVar9 < 0) {
      *puVar9 = 0;
    }
    if (piVar10[3] < 0) {
      uVar6 = *puVar9;
      iVar2 = *piVar10;
      if (uVar6 != piVar10[3]) {
        puVar9 = (uint *)0x0;
        if ((int)uVar6 < 1) {
          pvVar3 = (void *)piVar10[2];
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_00402cf0);
LAB_006ae981:
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
          }
        }
        else {
          uVar7 = -(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 4);
          puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
          if (puVar5 != (uint *)0x0) {
            puVar9 = puVar5 + 1;
            *puVar5 = uVar6;
            _eh_vector_constructor_iterator_
                      (puVar9,4,uVar6,(_func_void_void_ptr *)&LAB_006acdb0,thunk_FUN_00402cf0);
          }
          if (piVar10[2] != 0) {
            if (piVar10[3] <= iVar2) {
              iVar2 = piVar10[3];
            }
            while (iVar2 != 0) {
              FUN_0049b540(piVar10[2] + (iVar2 + -1) * 4);
              iVar2 = iVar2 + -1;
            }
            pvVar3 = (void *)piVar10[2];
            if (pvVar3 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_00402cf0);
              goto LAB_006ae981;
// ===== 006bf8c0 FUN_006bf8c0

void FUN_006bf8c0(uint param_1,char param_2,char param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  LONG LVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  uint *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *local_8;
  
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(in_ECX + 0x48);
  *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(in_ECX + 0x4c);
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (LVar6 = InterlockedDecrement((LONG *)(*(int *)(param_4 + 0x10) + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(param_4 + 0x10) + -4,DAT_011e86d8);
  }
  iVar11 = *(int *)(in_ECX + 0x9c);
  *(int *)(param_4 + 0x10) = iVar11;
  if (iVar11 != 0) {
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(in_ECX + 0xa4);
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(in_ECX + 0x88);
  uVar7 = param_1 >> 2 & 0xffff;
  *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(in_ECX + 0x8c);
  if (param_2 == '\0') {
    local_8 = (int *)(in_ECX + 0xbc);
  }
  else {
    local_8 = (int *)(in_ECX + 0xc4);
  }
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  bVar4 = false;
  if ((param_2 == '\0') && (param_3 != '\0')) {
    _param_3 = 0;
    if (0 < *(int *)(in_ECX + 200)) {
      _param_2 = 0;
      do {
        iVar11 = *(int *)(*(int *)(in_ECX + 0xc4) + 0x2c + _param_2);
        iVar8 = *(int *)(in_ECX + 0xc4) + _param_2;
        iVar10 = 0;
        if (0 < iVar11) {
          puVar9 = *(uint **)(iVar8 + 0x28);
          do {
            if (((*puVar9 == uVar7) || (*puVar9 == 0)) &&
               ((*(char *)(iVar8 + 3) != '\0' ||
                ((*(int *)(iVar8 + 0x20) != DAT_01277b08 || (*(int *)(iVar8 + 0x24) != DAT_01277b0c)
                 ))))) {
              *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
              *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(iVar8 + 0x24);
              break;
            }
            iVar10 = iVar10 + 1;
            puVar9 = puVar9 + 1;
          } while (iVar10 < iVar11);
        }
        _param_2 = _param_2 + 0x30;
        _param_3 = _param_3 + 1;
      } while (_param_3 < *(int *)(in_ECX + 200));
    }
    bVar4 = true;
  }
  iVar11 = 0;
  _param_3 = 0;
  if (0 < local_8[1]) {
    do {
      iVar8 = *(int *)(*local_8 + 0x2c + iVar11);
// ===== 006e97b0 FUN_006e97b0

void FUN_006e97b0(void)

{
  if (DAT_019427bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019427bc)(1);
  }
  DAT_019427bc = (undefined4 *)0x0;
  return;
}



// ===== 006ec740 FUN_006ec740

int FUN_006ec740(float param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = 0;
  if (3 < iVar1) {
    pfVar3 = (float *)(*(int *)(in_ECX + 8) + 0x18);
    do {
      if (param_1 < pfVar3[-6]) goto LAB_006ec7eb;
      if (param_1 < pfVar3[-3]) {
        iVar2 = iVar2 + 1;
        goto LAB_006ec7eb;
      }
      if (param_1 < *pfVar3) {
        iVar2 = iVar2 + 2;
        goto LAB_006ec7eb;
      }
      if (param_1 < pfVar3[3]) {
        iVar2 = iVar2 + 3;
        goto LAB_006ec7eb;
      }
      iVar2 = iVar2 + 4;
      pfVar3 = pfVar3 + 0xc;
    } while (iVar2 < iVar1 + -3);
  }
  if (iVar2 < iVar1) {
    pfVar3 = (float *)(*(int *)(in_ECX + 8) + iVar2 * 0xc);
    do {
      if (param_1 < *pfVar3) break;
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar2 < iVar1);
  }
LAB_006ec7eb:
  if (iVar2 < 1) {
    return 0;
  }
  return iVar2 + -1;
}



// ===== 0070acb0 FUN_0070acb0

void FUN_0070acb0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00708290(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00715510 FUN_00715510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00715510(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  wchar_t *pwVar11;
  undefined1 auStack_32 [2];
  undefined4 uStack_30;
  wchar_t *pwStack_2c;
  int iStack_28;
  float fStack_24;
  int iStack_20;
  void *pvStack_1c;
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e658;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011b63dd = 0;
  iVar7 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
  iStack_20 = iVar7;
  cVar5 = FUN_004ca030(&DAT_01942da0);
  if (cVar5 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  iVar10 = 0;
  if (iVar7 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  cVar5 = (char)piVar4[0x6f];
  DAT_011b6400 = (float)piVar4[0x70];
  DAT_011b63f3 = cVar5;
  fStack_24 = DAT_011b6400;
  if (DAT_0193e588 != 7) goto LAB_00715988;
  cVar6 = FUN_00682cf0();
  if ((cVar6 == '\0') && (cVar6 = FUN_00682d10(), cVar6 == '\0')) {
    if (cVar5 != '\0') {
      pwStack_2c = (wchar_t *)0x0;
      uStack_4 = 2;
      FUN_00488ab0(&pwStack_2c,(int)fStack_24);
      iStack_28 = 0;
      uStack_4 = CONCAT31(uStack_4._1_3_,3);
      uVar8 = FUN_004ea990(pwStack_2c);
      FUN_00412400(&iStack_28,uVar8);
      w_wcscpy_s(&DAT_011b5bb8,iStack_28);
      thunk_FUN_004020f0();
      uStack_4 = 0xffffffff;
      thunk_FUN_004020f0();
      goto LAB_00715988;
    }
    if ((DAT_0193e588 == 7) && (cVar5 = FUN_0063d190(), cVar5 == '\0')) {
      piVar9 = (int *)FUN_00680cd0();
      if (*piVar9 != 1) {
        uVar8 = FUN_004ea990();
        w_wcscpy_s(&DAT_011b5bb8,uVar8);
        DAT_011b63dd = 1;
        goto LAB_00715988;
      }
      cVar5 = FUN_00682cf0();
      if ((cVar5 != '\0') || (cVar5 = FUN_00682d10(), cVar5 != '\0')) {
        uVar8 = (**(code **)(DAT_0193e520 + 0x1c))();
        uVar8 = FUN_00743970(uVar8);
// ===== 007234d0 FUN_007234d0

void FUN_007234d0(void)

{
  rsize_t _DstSize;
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 auStack_26 [2];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f09e;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  piVar2 = DAT_01942efc;
  if (DAT_01942efc == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_26 + -10));
    if (DAT_01942efc == (int *)0x0) {
      if ((DAT_01942ef8 & 1) == 0) {
        DAT_01942ef8 = DAT_01942ef8 | 1;
        local_c = 0;
        FUN_00473140(1,"cacheclean");
        local_c = 0xffffffff;
      }
      DAT_01942efc = &DAT_01942eec;
    }
    piVar2 = DAT_01942efc;
    FUN_00471d80();
  }
  iVar3 = *piVar2;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"ClearTrackedDynamicEntities");
  }
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while (piVar2 != (int *)0x0) {
    FUN_00480d20();
    if ((((uint)piVar2[10] >> 3 & 1) == 0) && (cVar1 = FUN_0052b6f0(), cVar1 != '\0')) {
      (**(code **)(*piVar2 + 0x54))();
    }
    piVar2 = (int *)FUN_00480de0();
  }
  piVar2 = *(int **)(in_ECX + 0x160);
  *(undefined4 *)(in_ECX + 0x16c) = 0xffffffff;
  if (piVar2 != *(int **)(in_ECX + 0x164)) {
    do {
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      iVar3 = *(int *)(in_ECX + 0x164) - (int)(piVar2 + 1) >> 2;
      if (0 < iVar3) {
        _DstSize = iVar3 * 4;
        memmove_s(piVar2,_DstSize,piVar2 + 1,_DstSize);
      }
      *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + -4;
    } while (piVar2 != *(int **)(in_ECX + 0x164));
  }
  ExceptionList = local_14;
  return;
}



// ===== 0072e120 FUN_0072e120

void FUN_0072e120(void)

{
  if (DAT_019430c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019430c4)(1);
  }
  DAT_019430c4 = (undefined4 *)0x0;
  return;
}



// ===== 0073eae0 FUN_0073eae0

void FUN_0073eae0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_01953f5c;
  iVar1 = DAT_01953f58;
  if (DAT_01953f58 != 0) {
    FUN_0073e660();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  if (DAT_01953f5c != 0) {
    FUN_0073e660();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// ===== 0074b650 FUN_0074b650

void FUN_0074b650(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined1 auStackY_c0 [128];
  int iStack_24;
  undefined4 *puStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStackY_c0 + 0x8c));
  iVar1 = Connect::ParamErrorBase::ctor_dtor(0);
  puStack_1c = (undefined4 *)0x0;
  uStack_18 = 0;
  uStack_4 = 0;
  FUN_00737f60(iVar1 + 100);
  uStack_4._0_1_ = 1;
  uVar2 = FUN_00467320(L"generic_profile");
  uStack_4._0_1_ = 2;
  iVar1 = FUN_00736cc0(uVar2);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if ((iStack_24 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iStack_24 + -4,DAT_011e86d8);
  }
  if (((iVar1 != 0) && (&puStack_1c != (undefined4 **)(iVar1 + 0xac))) &&
     (uVar5 = *(uint *)(iVar1 + 0xb0), 0 < (int)uVar5)) {
    puVar4 = *(undefined4 **)(iVar1 + 0xac);
    uStack_18 = uVar5;
    puStack_1c = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar5 * 8),&DAT_011e86e0);
    if (0 < (int)uStack_18) {
      iVar1 = (int)puVar4 - (int)puStack_1c;
      puVar4 = puStack_1c;
      uVar5 = uStack_18;
      do {
        *puVar4 = *(undefined4 *)(iVar1 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar1 + 4 + (int)puVar4);
        puVar4 = puVar4 + 2;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  puVar6 = (undefined1 *)(param_1 + 0x108);
  puVar4 = (undefined4 *)(param_1 + 0x14);
  puVar7 = (uint *)(param_1 + 200);
  iStack_24 = 4;
  do {
    puVar4[8] = 2;
    puVar4[0xc] = 2;
    puVar4[0x10] = 0x32;
    puVar4[0x14] = 0x32;
    puVar4[-4] = 1;
    *puVar4 = 1;
    puVar4[4] = 0;
    puVar4[0x18] = 1;
    puVar4[0x1c] = 1;
    puVar4[0x20] = 0;
    puVar4[0x34] = 0;
    puVar4[0x38] = 0;
    if (puVar7 + -9 != &uStack_14) {
      if ((int)uStack_10 < 1) {
        if (puVar7[-9] != 0) {
// ===== 00753310 FUN_00753310

int FUN_00753310(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar4 = 0;
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 == '\0') {
    return 0;
  }
  if (in_ECX[0xcd] != 0) {
    iVar4 = (*(int *)(param_1 + 0x244) / in_ECX[0xcd]) * in_ECX[0xce];
  }
  iVar2 = FUN_004e7010(param_1 + 0x128);
  iVar3 = FUN_004e7200();
  if (((iVar3 != 0) && (iVar3 != iVar2)) &&
     (iVar2 = *(int *)(iVar3 + 0x54) - *(int *)(iVar2 + 0x54), 0 < iVar2)) {
    iVar2 = iVar2 + -1;
    if (4 < iVar2) {
      iVar2 = 4;
    }
    iVar4 = iVar4 + in_ECX[iVar2 + 0xd4];
  }
  return iVar4;
}



// ===== 00756430 FUN_00756430

void FUN_00756430(void)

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



// ===== 0075b160 FUN_0075b160

int FUN_0075b160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_004e70e0(iVar3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0075b0b0(iVar1);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + iVar1;
  } while (iVar3 < 2);
  return iVar2;
}



// ===== 00761680 FUN_00761680

void FUN_00761680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  std::bad_alloc::ctor_dtor
            (param_1,param_2,param_3,param_4,param_5,param_5,param_5,param_5,0xbff0000000000000,0,
             0xbff0000000000000,0xbff0000000000000,1,1);
  return;
}



// ===== 00771cb0 FUN_00771cb0

void FUN_00771cb0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00771d70 FUN_00771d70

undefined4 FUN_00771d70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007736a0 FUN_007736a0

void FUN_007736a0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x4a4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x4a4)) {
    iVar2 = 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x4a4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x4a4) = *(undefined4 *)(param_1 + 4);
  }
  if ((iVar2 != 0) && (param_1 != 0)) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x10))();
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xd8))();
  }
  return;
}



// ===== 00775bd0 FUN_00775bd0

void FUN_00775bd0(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 0x230);
  for (piVar4 = *(int **)(in_ECX + 0x22c); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    piVar2 = (int *)*piVar4;
    cVar3 = (**(code **)(*piVar2 + 0x24))();
    if ((cVar3 != '\0') && (piVar2[0x11b] == 5)) {
      FUN_005ce6a0();
    }
  }
  piVar1 = *(int **)(in_ECX + 0x240);
  for (piVar4 = *(int **)(in_ECX + 0x23c); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    piVar2 = (int *)*piVar4;
    cVar3 = (**(code **)(*piVar2 + 0x24))();
    if ((cVar3 != '\0') && (piVar2[0x11b] == 5)) {
      FUN_005ce6a0();
    }
  }
  return;
}



// ===== 0077ed70 FUN_0077ed70

void FUN_0077ed70(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX[0xbc] + -10 + param_1) = 0;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5dd0(param_1);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// ===== 00782720 FUN_00782720

void FUN_00782720(void)

{
  FUN_007813e0();
  return;
}



// ===== 0078ba90 FUN_0078ba90

void FUN_0078ba90(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x46c) = *param_1;
  *(undefined4 *)(in_ECX + 0x470) = param_1[1];
  *(undefined4 *)(in_ECX + 0x47c) = *param_2;
  fVar1 = *(float *)(in_ECX + 0x47c) - *(float *)(in_ECX + 0x46c);
  *(undefined4 *)(in_ECX + 0x480) = param_2[1];
  fVar2 = *(float *)(in_ECX + 0x480) - *(float *)(in_ECX + 0x470);
  *(float *)(in_ECX + 0x474) = fVar1;
  *(float *)(in_ECX + 0x484) = fVar1 * 0.5 + *(float *)(in_ECX + 0x46c);
  *(float *)(in_ECX + 0x478) = fVar2;
  *(float *)(in_ECX + 0x488) = fVar2 * 0.5 + *(float *)(in_ECX + 0x470);
  return;
}



// ===== 0078bd60 FUN_0078bd60

int FUN_0078bd60(int param_1)

{
  int in_ECX;
  
  return param_1 * 0x10 + *(int *)(in_ECX + 0x444);
}



// ===== 0078d7f0 FUN_0078d7f0

void FUN_0078d7f0(undefined4 *param_1,int *param_2)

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



// ===== 00790ac0 FUN_00790ac0

undefined4 FUN_00790ac0(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904f0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790b80 FUN_00790b80

undefined4 FUN_00790b80(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904f0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00791900 FUN_00791900

void FUN_00791900(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0078ee50(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0079feb0 FUN_0079feb0

void FUN_0079feb0(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_e6 [6];
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_30;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e56bb9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00bbb660(DAT_01106d90 ^ (uint)(auStack_e6 + -10));
    local_14 = 0;
    FUN_00ac2090();
    local_dc = *(undefined4 *)(in_ECX + 8);
    local_e0 = param_2 << 0x10 | param_1;
    local_40 = DAT_010f41b4;
    local_30 = 7;
    local_44 = DAT_010f41b8;
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(0x200,0x2b);
    *(undefined2 *)(iVar1 + 4) = 0x200;
    local_14._0_1_ = 1;
    uVar2 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x10) = uVar2;
    local_14 = (uint)local_14._1_3_ << 8;
    FUN_00aa47b0(uVar2,1);
    local_14 = 0xffffffff;
    FUN_00bbb6a0();
  }
  ExceptionList = local_1c;
  return;
}



// ===== 007a4960 FUN_007a4960

void FUN_007a4960(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 *puVar5;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    if ((int)uVar1 < 1) {
      if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*in_ECX,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*in_ECX,DAT_011e86d8);
        }
        in_ECX[1] = uVar1;
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
        *in_ECX = iVar3;
      }
      iVar3 = 0;
      if (0 < in_ECX[1]) {
        puVar5 = (undefined4 *)(iVar2 + 8);
        do {
          puVar4 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
          iVar3 = iVar3 + 1;
          *puVar4 = puVar5[-2];
          puVar4[1] = puVar5[-1];
          puVar4[2] = *puVar5;
          puVar4[3] = puVar5[1];
          puVar5 = puVar5 + 4;
        } while (iVar3 < in_ECX[1]);
      }
    }
  }
  return;
}



// ===== 007a9510 FUN_007a9510

void FUN_007a9510(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xcfc) = 0;
  *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
  *(undefined1 *)(in_ECX + 0xcff) = 1;
  return;
}



// ===== 007a9850 FUN_007a9850

undefined4 FUN_007a9850(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  bool bVar3;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  if (fVar2 < fVar1) {
    if (*param_1 < fVar2) {
      return 0;
    }
    bVar3 = fVar1 < *param_1;
  }
  else {
    if (*param_1 < fVar1) {
      return 0;
    }
    bVar3 = fVar2 < *param_1;
  }
  if (bVar3) {
    return 0;
  }
  return 1;
}



// ===== 007aceb0 FUN_007aceb0

void FUN_007aceb0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 007b53c0 FUN_007b53c0

void FUN_007b53c0(void)

{
  int in_ECX;
  
  FUN_007b0cd0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007c5780 FUN_007c5780

void FUN_007c5780(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) && (piVar2 = (int *)FUN_0078e260(0x12), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0);
  }
  return;
}



// ===== 007cb0a0 FUN_007cb0a0

void FUN_007cb0a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if (*(char *)(in_ECX + 0x399) == '\0') {
    thunk_FUN_0053cfe0();
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x3a0)) {
      do {
        iVar2 = *(int *)(in_ECX + 0x39c);
        iVar1 = iVar6 * 4;
        uVar4 = FUN_0072fa80(iVar6);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar2 + iVar1) = uVar4;
      } while (iVar6 < *(int *)(in_ECX + 0x3a0));
    }
    *(undefined1 *)(in_ECX + 0x399) = 1;
  }
  piVar3 = *(int **)(*(int *)(in_ECX + 0x39c) + param_1 * 4);
  if ((piVar3 != (int *)0x0) && (iVar6 = 0, 0 < piVar3[1])) {
    do {
      uVar5 = *(uint *)(*piVar3 + iVar6 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*piVar3 + iVar6 * 4)) &&
         ((&DAT_011e8cf0)[uVar5 * 2] != 0)) {
        FUN_007cafa0((&DAT_011e8cf0)[uVar5 * 2]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar3[1]);
  }
  return;
}



// ===== 007cd9f0 FUN_007cd9f0

undefined4 FUN_007cd9f0(undefined *param_1)

{
  int iVar1;
  undefined *puVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e586c6;
  local_c = ExceptionList;
  if (*(int *)(in_ECX + 0x238) == 1) {
    return 0;
  }
  piVar3 = DAT_01957ba4;
  ExceptionList = &local_c;
  if (DAT_01957ba4 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957ba4 == (int *)0x0) {
      if ((DAT_01957ba0 & 1) == 0) {
        DAT_01957ba0 = DAT_01957ba0 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957ba4 = &DAT_01957b94;
    }
    piVar3 = DAT_01957ba4;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"unloading loading state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  DAT_010fcebc = 1;
  FUN_006326c0(30000);
  *(undefined4 *)(in_ECX + 0x234) = 1;
  FUN_00671ea0();
  if (param_1 == &DAT_01942ce0) {
    FUN_007121f0();
  }
  else {
    param_1 = (undefined *)0x1;
    if ((DAT_0193e588 != 0) && ((puVar2 == &DAT_01942da0 || (puVar2 == &DAT_01942d20)))) {
      param_1 = (undefined *)0x0;
    }
    FUN_0074de10(param_1);
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  if (puVar2 != &DAT_01942ce0) {
    (**(code **)(*DAT_01279074 + 0x24))();
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 007d1b70 FUN_007d1b70

void FUN_007d1b70(int *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *in_ECX;
  float10 fVar6;
  float10 fVar7;
  
  if (param_3 == 0.0) {
    *in_ECX = *param_2;
    in_ECX[1] = param_2[1];
    in_ECX[2] = param_2[2];
    return;
  }
  fVar1 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar6 = (float10)_CIcos();
  uVar5 = (**(code **)(*param_1 + 8))();
  fVar2 = (float)(uVar5 & 0x7ffffff) * 7.450581e-09 * (1.0 - (float)fVar6) + (float)fVar6;
  (**(code **)(*param_1 + 8))();
  _CIasin();
  fVar6 = (float10)_CIcos();
  fVar7 = (float10)_CIcos();
  fVar3 = (float)fVar7 * (float)fVar6;
  fVar7 = (float10)_CIsin();
  fVar4 = (float)fVar7 * (float)fVar6;
  FUN_005294e0(param_2,2,1,0);
  *in_ECX = (fVar4 * 0.0 + fVar3 * 1.0 + fVar2 * 0.0) * fVar1;
  in_ECX[1] = (fVar4 * 1.0 + fVar3 * 0.0 + fVar2 * 0.0) * fVar1;
  in_ECX[2] = (fVar4 * 0.0 + fVar3 * 0.0 + fVar2 * 1.0) * fVar1;
  return;
}


// ===== 007ed080 FUN_007ed080

void FUN_007ed080(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007eb5d0(piVar6[1]);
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



// ===== 00805c40 FUN_00805c40

void FUN_00805c40(void)

{
  if (DAT_01959580 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959580)(1);
  }
  DAT_01959580 = (undefined4 *)0x0;
  return;
}



// ===== 00816830 FUN_00816830

float * FUN_00816830(float *param_1,float *param_2,float param_3,char *param_4,float param_5)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  float local_40;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar2 = param_1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  *param_1 = DAT_01279cdc;
  param_1[1] = DAT_01279ce0;
  fVar1 = DAT_01279ce4;
  *param_4 = '\0';
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  iVar5 = (&DAT_011e8cf4)[uVar4 * 2];
  param_1[2] = fVar1;
  local_40 = param_3 * param_3;
  if (iVar5 == *(int *)(in_ECX + 0x20)) {
    param_1 = (float *)piVar7;
  }
  else {
    param_1 = (float *)0x0;
  }
  FUN_00480c70();
  iVar5 = FUN_00480de0();
  do {
    if (iVar5 == 0) {
      return pfVar2;
    }
    FUN_00480d20();
    if ((*(uint *)(iVar5 + 0x28) >> 3 & 1) == 0) {
      cVar3 = FUN_00488ca0(DAT_019579e8);
      if (cVar3 != '\0') {
        iVar6 = iVar5 + 0x80;
        (**(code **)((int)*param_1 + 0x154))(iVar6);
        cVar3 = FUN_004e9f90(iVar6);
        if (cVar3 != '\0') {
          uVar4 = *(uint *)(iVar5 + 0x84) & 0xffff;
          piVar7 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
          if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar5 + 0x84)) {
            piVar7 = (int *)0x0;
          }
          if (param_1 != (float *)piVar7) {
            cVar3 = FUN_00480840(iVar5);
            if (cVar3 == '\0') {
              iVar6 = FUN_004ce200();
              fStack_2c = *(float *)(iVar6 + 0xb4);
              fStack_28 = *(float *)(iVar6 + 0xb8);
              fStack_24 = *(float *)(iVar6 + 0xbc);
              FUN_005e6e40();
              FUN_00594c20(&fStack_2c,*(undefined4 *)((int)param_1[0x76] + 0x178),auStack_20,0,0);
              if ((iStack_1c != -1) &&
                 ((fStack_28 - fStack_8) * (fStack_28 - fStack_8) +
                  (fStack_2c - fStack_c) * (fStack_2c - fStack_c) +
                  (fStack_24 - fStack_4) * (fStack_24 - fStack_4) < 4.0)) {
                fVar1 = (fStack_2c - *param_2) * (fStack_2c - *param_2) +
                        (fStack_28 - param_2[1]) * (fStack_28 - param_2[1]) +
                        (fStack_24 - param_2[2]) * (fStack_24 - param_2[2]);
                piVar7 = (int *)FUN_0071eac0();
// ===== 00828900 FUN_00828900

void FUN_00828900(void)

{
  if (DAT_0195963c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195963c)(1);
  }
  DAT_0195963c = (undefined4 *)0x0;
  return;
}



// ===== 0082b0d0 FUN_0082b0d0

void FUN_0082b0d0(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0082bc10 FUN_0082bc10

undefined4 * FUN_0082bc10(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_0082a7a0();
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
      FUN_0082a800();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0082bd8b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0082bd8b:
  puVar4 = (undefined4 *)FUN_0082b9f0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}


// ===== 0082e040 FUN_0082e040

void FUN_0082e040(void)

{
  if (DAT_01959668 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959668)(1);
  }
  DAT_01959668 = (undefined4 *)0x0;
  return;
}



// ===== 00832110 FUN_00832110

void FUN_00832110(void)

{
  if (DAT_019596ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019596ac)(1);
  }
  DAT_019596ac = (undefined4 *)0x0;
  return;
}



// ===== 00842220 FUN_00842220

void FUN_00842220(void)

{
  if (DAT_019596f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f4)(1);
  }
  DAT_019596f4 = (undefined4 *)0x0;
  return;
}



// ===== 0084bc70 FUN_0084bc70

void FUN_0084bc70(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  FUN_0084bb80(&local_30);
  return;
}



// ===== 0084e740 FUN_0084e740

void FUN_0084e740(void)

{
  if (DAT_01959728 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959728)(1);
  }
  DAT_01959728 = (undefined4 *)0x0;
  return;
}



// ===== 0084fc80 FUN_0084fc80

void FUN_0084fc80(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00480a20(0);
    FUN_00480a20(1);
    piVar3 = (int *)FUN_00480a20(2);
    FUN_00480a20(3);
    FUN_00480a20(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = FUN_00845eb0(1);
    }
    iVar1 = FUN_00845eb0(1);
    while (0 < iVar1) {
      uVar4 = FUN_00845dc0(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = FUN_00845eb0(1);
    }
    FUN_00853d20(piVar3,3,4,0);
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      iVar5 = FUN_00843de0(1,1);
      iVar1 = (int)((float)iVar5 * 0.5 + 0.5);
      if (iVar1 < 2) {
        iVar1 = 2;
      }
      if (iVar5 < iVar1) {
        iVar1 = iVar5;
      }
      iVar5 = FUN_00845eb0(1);
      while (((iVar5 < iVar1 && (iVar5 = FUN_00845eb0(1), 0 < iVar5)) &&
             (iVar5 = FUN_00846330(in_ECX + 0x90,1), iVar5 != 0))) {
        (**(code **)(*piVar2 + 0x13c))(iVar5);
        iVar5 = FUN_00845eb0(1);
      }
    }
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858b90(uVar4,auStack_4,1);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x84) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        uVar4 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x84) = uVar4;
        FUN_00847f80(uVar4);
      }
    }
    iVar1 = FUN_00845eb0(1);
    if (0 < iVar1) {
      uVar4 = FUN_00480a20(0);
      iVar1 = FUN_00858660(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x7c) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x7c) = iVar1;
        FUN_00847f80(iVar1);
      }
    }
// ===== 00856490 FUN_00856490

float10 FUN_00856490(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 uStack00000010;
  float local_24;
  undefined1 local_14 [16];
  
  local_24 = 3.4028235e+38;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    uVar3 = FUN_0059e740(local_14);
    fVar4 = (float10)FUN_005cd7d0(&uStack00000010,uVar3);
    fVar1 = (float)fVar4;
    if ((0.0 <= fVar1) && (fVar1 < local_24)) {
      local_24 = fVar1;
    }
    iVar2 = FUN_00480de0();
  }
  return (float10)local_24;
}



// ===== 00856b40 FUN_00856b40

void FUN_00856b40(void)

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



// ===== 008572b0 FUN_008572b0

void FUN_008572b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00856c00(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0085fde0 FUN_0085fde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085fde0(char param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_3e [18];
  double local_2c;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = DAT_01279074;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fb78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_3e + -0x12);
  ExceptionList = &local_c;
  local_24 = *(int *)(DAT_01279074 + 0x134);
  local_2c = (double)local_24;
  if (local_24 < 0) {
    local_2c = local_2c + 4294967296.0;
  }
  local_2c = local_2c / 1000.0;
  local_18 = *(uint *)(in_ECX + 0x14);
  local_14 = local_18 & 0x1f;
  local_1c = DAT_01278c34;
  local_20 = &DAT_0193e520;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  if (*(char *)(iVar5 + 0x10d) == '\0') {
    *(undefined4 *)(in_ECX + 0xec) = 1;
    *(undefined4 *)(in_ECX + 0xf0) = 1;
    *(undefined4 *)(in_ECX + 0xf4) = 1;
  }
  else {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    if (DAT_0193e588 != 0) {
      iVar3 = FUN_00641a80();
      iVar5 = *(int *)(iVar3 + 0xbc);
      while (iVar5 != iVar3 + 0xc4) {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar5 = *(int *)(iVar5 + 0xbc);
        if ((*(uint *)(iVar4 + 0xb28) >> 3 & 1) != 0) {
          *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 1;
        }
      }
    }
    *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
    uStack_4 = 0xffffffff;
    FUN_00631560();
    FUN_00480c70();
    iVar5 = FUN_00480de0();
    if (iVar5 != 0) {
      do {
        FUN_00480d20();
        uVar2 = *(uint *)(*(int *)(iVar5 + 8) + 8) & 0xfff;
        if ((uVar2 == 0x12) || (uVar2 == 0xb1)) {
          uVar2 = *(uint *)(iVar5 + 0x1c) & 0xffff;
          uVar6 = (&DAT_011e8cf0)[uVar2 * 2];
          if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar5 + 0x1c)) {
            uVar6 = 0;
          }
          cVar1 = FUN_008dc7e0(uVar6);
// ===== 00873000 FUN_00873000

undefined4 FUN_00873000(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00875260 FUN_00875260

undefined4 FUN_00875260(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 00886250 FUN_00886250

void FUN_00886250(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00895a20 FUN_00895a20

void FUN_00895a20(void)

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



// ===== 00895b10 FUN_00895b10

void FUN_00895b10(void)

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



// ===== 0089bd30 FUN_0089bd30

void FUN_0089bd30(void)

{
  if (DAT_01959dc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dc0)(1);
  }
  DAT_01959dc0 = (undefined4 *)0x0;
  return;
}



// ===== 008a2150 FUN_008a2150

void FUN_008a2150(void)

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



// ===== 008a2860 FUN_008a2860

void FUN_008a2860(undefined4 param_1)

{
  FUN_008a2180(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// ===== 008a51e0 FUN_008a51e0

void FUN_008a51e0(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x30) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x30) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008a9820 FUN_008a9820

void FUN_008a9820(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  short *psVar5;
  short *psVar6;
  undefined1 auStackY_1b4 [128];
  short *local_118;
  int local_114;
  short local_110 [128];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e63231;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_118;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_1b4 + 0x8c);
  ExceptionList = &local_c;
  local_118 = (short *)0x0;
  local_4 = 0;
  FUN_008ae940(param_2);
  if (((param_3 == 0) || (param_3 == 1)) || (param_3 == 2)) {
    uVar3 = FUN_004ea990(uVar2);
    std::bad_alloc::ctor_dtor(uVar3);
  }
  psVar5 = local_110;
  sVar1 = *local_118;
  psVar6 = local_118;
  while (sVar1 != 0) {
    if (*psVar6 == 0x20) {
      *psVar5 = 0;
      uVar3 = FUN_00467320(local_110);
      local_4._0_1_ = 1;
      FUN_0043bdc0(uVar3);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((local_114 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_114 + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_114 + -4,DAT_011e86d8);
      }
      psVar5 = local_110;
    }
    else {
      *psVar5 = *psVar6;
      psVar5 = psVar5 + 1;
    }
    psVar6 = psVar6 + 1;
    sVar1 = *psVar6;
  }
  *psVar5 = 0;
  uVar3 = FUN_00467320(local_110);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0043bdc0(uVar3);
  if ((local_114 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_114 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_114 + -4,DAT_011e86d8);
  }
  if ((local_118 != (short *)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_118 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_118 + -2,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_118);
  return;
}



// ===== 008b7c30 FUN_008b7c30

void FUN_008b7c30(uint param_1)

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
  puStack_c = &LAB_00e64130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_008b72e0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 008bc220 FUN_008bc220

void FUN_008bc220(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_008bbbe0(param_3);
  }
  return;
}



// ===== 008c23d0 FUN_008c23d0

void FUN_008c23d0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x94);
  if (piVar1 != (int *)0x0) {
    FUN_004ba7d0(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    FUN_004b9450();
  }
  piVar1 = *(int **)(in_ECX + 0x98);
  if (piVar1 != (int *)0x0) {
    FUN_004ba7d0(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    FUN_004b9450();
  }
  piVar1 = *(int **)(in_ECX + 0x9c);
  if (piVar1 != (int *)0x0) {
    FUN_004ba7d0(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    FUN_004b9450();
  }
  piVar1 = *(int **)(in_ECX + 0x90);
  if (piVar1 != (int *)0x0) {
    FUN_004ba7d0(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    FUN_004b9450();
  }
  return;
}



// ===== 008d7520 FUN_008d7520

void FUN_008d7520(int param_1)

{
  int in_ECX;
  
  FUN_00514b80(param_1);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  FUN_0049b540(param_1 + 100);
  return;
}



// ===== 008ea550 FUN_008ea550

undefined4
FUN_008ea550(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int local_74;
  int local_70 [8];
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
  void *local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e66238;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_70 + -4);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  local_14 = 0;
  if (param_5 == (int *)0x0) {
    param_5 = &local_74;
  }
  FUN_0052ec30(param_5,param_1,param_3,param_4,DAT_01279658,uVar1);
  FUN_007f5640(param_1,param_3);
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  local_40 = param_2[4];
  local_3c = param_2[5];
  local_38 = param_2[6];
  local_34 = param_2[7];
  local_30 = param_2[8];
  local_2c = param_2[9];
  local_28 = param_2[10];
  local_24 = (void *)param_2[0xb];
  (**(code **)(*param_5 + 0x1c))(&local_50,0x30);
  uVar2 = 0;
  if (param_5 == local_70 + -3) {
    (**(code **)(*param_5 + 0xc))(0);
    param_5[1] = -0x14;
    uVar2 = FUN_0046dfc0(param_5,param_3,param_4,DAT_0195a0e4);
  }
  local_1c = (void *)0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = local_24;
  return uVar2;
}



// ===== 008f21d0 FUN_008f21d0

uint FUN_008f21d0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x11c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar2 + 0x11c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    param_1 == (&DAT_011e8cf0)[uVar1 * 2]);
  }
  return (uint)(param_1 == 0);
}



// ===== 009053b0 FUN_009053b0

void FUN_009053b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined1 auStack_92 [10];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e67280;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  cVar2 = FUN_00488ca0(DAT_01959e1c);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_2 + 0x1a8))(uVar3);
    if (cVar2 != '\0') {
      iStack_84 = 0;
      iStack_88 = 0;
      iVar1 = param_2[0xb0];
      uStack_14 = 1;
      if (iVar1 != 0) {
        iStack_80 = param_2[0xb1];
        iVar4 = FUN_004e7010(&iStack_80);
        if (iVar4 != 0) {
          uStack_60 = *(undefined4 *)(iVar4 + 0x40);
          uStack_5c = *(undefined4 *)(iVar4 + 0x44);
          uStack_58 = *(undefined4 *)(iVar4 + 0x48);
          uStack_54 = *(undefined4 *)(iVar4 + 0x4c);
          if (*(int *)(in_ECX + 0x2d8) != iVar1) {
            *(int *)(in_ECX + 0x2d8) = iVar1;
            cVar2 = FUN_004e9f90(iVar4 + 0x2c);
            iVar4 = -(uint)(cVar2 != '\0') + 1;
            if (1 < iVar1) {
              iVar4 = -(uint)(cVar2 != '\0') + 3;
            }
            uVar5 = FUN_00585920(in_ECX + 0x214 + iVar4 * 4);
            std::bad_alloc::ctor_dtor(uVar5);
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_14._0_1_ = 2;
            uVar5 = FUN_00586510();
            uStack_14._0_1_ = 3;
            FUN_005a7fd0(uVar5);
            uStack_14._0_1_ = 2;
            FUN_005865e0();
            FUN_00585950((float)iVar1);
            uVar5 = FUN_00588f90(auStack_7c,&iStack_88,auStack_70,0);
            thunk_FUN_00401ff0(uVar5);
            thunk_FUN_004020f0();
            uStack_14 = CONCAT31(uStack_14._1_3_,1);
            FUN_00446970();
          }
          thunk_FUN_00401ff0(in_ECX + 0x2dc);
          FUN_0078cdd0(in_ECX + 0x200,*(undefined4 *)(in_ECX + 0x208),
                       *(undefined4 *)(in_ECX + 0x20c),auStack_78);
          FUN_0078d000(*(undefined4 *)(in_ECX + 0x210),auStack_78,&iStack_84,&uStack_60,
                       *(undefined4 *)(in_ECX + 0x1fc),0x3f800000);
// ===== 0090e250 FUN_0090e250

void FUN_0090e250(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    if (((*(char *)(in_ECX + 0xc) != '\0') && (*(int *)(in_ECX + 0xb4) != -1)) &&
       (*(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
                *(int *)(in_ECX + 0xb4) * 0x30 + 0x24) != -1)) {
      FUN_004e1d30(*(undefined4 *)(in_ECX + 0x280),0);
      return;
    }
    FUN_004e1d30(*(undefined4 *)(in_ECX + 0x284),0);
  }
  return;
}



// ===== 00917800 FUN_00917800

void FUN_00917800(void)

{
  int in_ECX;
  
  FUN_00917440(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 009196a0 FUN_009196a0

void FUN_009196a0(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00919780 FUN_00919780

int * FUN_00919780(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_00917ba0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0093eb60 FUN_0093eb60

void FUN_0093eb60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0093e180(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 009405c0 FUN_009405c0

int FUN_009405c0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar1 = 0;
  puVar3 = (uint *)(in_ECX + 0x838);
  while( true ) {
    iVar2 = (&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] != *puVar3) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) break;
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
    if (3 < iVar1) {
      return -1;
    }
  }
  return iVar1;
}



// ===== 00952c90 FUN_00952c90

void FUN_00952c90(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x416) = 1;
  *(undefined2 *)(in_ECX + 0x418) = param_1;
  *(undefined1 *)(in_ECX + 0x44e) = 1;
  return;
}



// ===== 00954ae0 FUN_00954ae0

int FUN_00954ae0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00954720(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// ===== 0097c240 FUN_0097c240

void FUN_0097c240(void)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (in_ECX[2] == 1) {
    iVar5 = FUN_004ce200();
    cVar3 = FUN_00488ca0(DAT_01279b34);
    iVar4 = iVar5 + 0xf0;
    if (cVar3 == '\0') {
      iVar4 = iVar5 + 0x90;
    }
  }
  else if (in_ECX[2] == 2) {
    iVar4 = FUN_006a4fd0();
    iVar4 = iVar4 + 0x10;
  }
  else {
    iVar4 = 0;
  }
  FUN_00514b80(iVar4);
  pfVar1 = (float *)(in_ECX + 0x16);
  if (in_ECX[0x28] == 0) {
    local_c = in_ECX[0x22];
    local_8 = in_ECX[0x23];
    local_4 = in_ECX[0x24];
    FUN_00598270(&local_c);
    fVar2 = *pfVar1;
    *pfVar1 = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                  6.2831855) * 6.2831855;
    fVar2 = (float)in_ECX[0x17];
    in_ECX[0x17] = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                       6.2831855) * 6.2831855;
    in_ECX[0x28] = 1;
    if (ABS((float)in_ECX[0xb]) <= 0.0001) {
      *in_ECX = 0x3f800000;
      in_ECX[0x28] = 2;
      return;
    }
  }
  else if (in_ECX[0x28] == 3) {
    *in_ECX = 0x3f800000;
    in_ECX[0x28] = 2;
    fVar2 = *pfVar1;
    *pfVar1 = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                  6.2831855) * 6.2831855;
    fVar2 = (float)in_ECX[0x17];
    in_ECX[0x17] = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                       6.2831855) * 6.2831855;
  }
  return;
}



// ===== 0098af60 FUN_0098af60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0098af60(void)

{
  longlong lVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  lVar1 = __alldiv(local_8.s.LowPart,local_8.s.HighPart,1000,0);
  _DAT_0195aec0 = (float)lVar1;
  return;
}



// ===== 0098faf0 FUN_0098faf0

undefined4 FUN_0098faf0(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = (short)param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  uVar1 = FUN_00992b20(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return uVar1;
}



// ===== 00993190 FUN_00993190

int FUN_00993190(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_00992f70(param_1,param_2,&local_4);
  if ((iVar1 == 1) && (param_2 != local_4)) {
    iVar1 = 0x38;
  }
  return iVar1;
}



// ===== 00995f60 FUN_00995f60

int FUN_00995f60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  wchar_t *pwVar3;
  int *local_18;
  int local_14;
  int local_10 [4];
  
  local_14 = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[0] = 0;
  local_18 = (int *)0x0;
  iVar2 = FUN_00993190(&local_14,4);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (local_14 == 0x4b424b41) {
    iVar2 = FUN_00993190(local_10 + 2,8);
    if (iVar2 != 1) {
      return iVar2;
    }
    iVar2 = FUN_00993190(local_10,4);
    if (iVar2 != 1) {
      return iVar2;
    }
    if (local_10[0] == 0x44484b42) {
      local_10[1] = 0;
      iVar2 = FUN_00993190(local_10 + 1,4);
      piVar1 = param_1;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(param_1,0x18);
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(&local_18,4);
      if (iVar2 != 1) {
        return iVar2;
      }
      if (local_18 != (int *)0x0) {
        param_1 = (int *)0x0;
        iVar2 = FUN_009931d0(local_18,&param_1);
        if (iVar2 != 1) {
          return iVar2;
        }
        if (param_1 != local_18) {
          return 0x38;
        }
      }
      if (piVar1[2] != 0xe) {
        FUN_0098df10(L"Load bank failed: ",L"Incompatible bank version");
        return 0x40;
      }
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        if (*(char *)(in_ECX + 0x10c) != '\0') {
          return 1;
        }
        pwVar3 = L"The initialization bank is missing";
      }
      else {
        if (iVar2 != 1) {
          return 7;
        }
        if (*(char *)(in_ECX + 0x10c) == '\0') {
          return 1;
        }
        pwVar3 = L"Initialization bank has already been loaded";
      }
      FUN_0098df10(L"Load bank failed: ",pwVar3);
      return 2;
    }
  }
  return 7;
// ===== 00997430 FUN_00997430

undefined4 FUN_00997430(void)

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



// ===== 009974a0 FUN_009974a0

void FUN_009974a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_2;
  *in_ECX = &PTR_LAB_00f63280;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = param_3;
  *(undefined1 *)(in_ECX + 5) = 0;
  FUN_009aa450();
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x11] = param_1;
  in_ECX[0x14] = 1;
  return;
}



// ===== 00998120 FUN_00998120

int FUN_00998120(int param_1,undefined4 param_2,undefined4 *param_3)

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
  *param_3 = uVar1;
  piVar3 = (int *)FUN_0098cae0(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ab0b0(*param_3);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009aaee0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009981ec;
  }
  FUN_00998030(param_2,piVar3);
LAB_009981ec:
  FUN_00992f40();
  return iVar4;
}



// ===== 0099d9f0 FUN_0099d9f0

int * FUN_0099d9f0(int param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  for (piVar1 = *(int **)(in_ECX + 4);
      (piVar1 != *(int **)(in_ECX + 8) && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = piVar1 + 3) {
  }
  if (piVar1 == *(int **)(in_ECX + 8)) {
    return (int *)0x0;
  }
  return piVar1 + 2;
}



// ===== 0099feb0 FUN_0099feb0

uint FUN_0099feb0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099f7a0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a4b90 FUN_009a4b90

undefined4 FUN_009a4b90(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4370();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 2 <= puVar2)) {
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



// ===== 009abfa0 FUN_009abfa0

void FUN_009abfa0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0xb0); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[1] == param_2) {
        piVar4 = puVar3 + 2;
        goto LAB_009abfd1;
      }
    }
    piVar4 = (int *)0x0;
LAB_009abfd1:
    iVar6 = *piVar4;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0xd0);
  }
  cVar1 = *(char *)(param_1 + 4);
  *(char *)(iVar6 + 4) = cVar1;
  if (cVar1 == '\0') {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + 1;
  }
  else {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + -1;
  }
  sVar2 = *(short *)(iVar6 + 6);
  iVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if ((sVar2 + 1 == iVar5) && ((*(byte *)(in_ECX + 0xe8) & 4) == 0)) {
    *(undefined2 *)(iVar6 + 6) = 0xffff;
    return;
  }
  if ((sVar2 == 0) && (*(char *)(iVar6 + 4) == '\0')) {
    *(undefined1 *)(iVar6 + 4) = 1;
  }
  return;
}



// ===== 009b0e40 FUN_009b0e40

void FUN_009b0e40(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xd0) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0xc0); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      pvVar2 = (void *)puVar1[3];
      if (pvVar2 != (void *)0x0) {
        puVar1[4] = pvVar2;
        AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[2] = 0;
      }
    }
    while (puVar1 = *(undefined4 **)(in_ECX + 0xc0), puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(in_ECX + 0xc0) = *puVar1;
      if (puVar1 == *(undefined4 **)(in_ECX + 0xc4)) {
        *(undefined4 *)(in_ECX + 0xc4) = 0;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 200);
      *(undefined4 **)(in_ECX + 200) = puVar1;
      *(int *)(in_ECX + 0xcc) = *(int *)(in_ECX + 0xcc) + -1;
    }
  }
  return;
}



// ===== 009b1520 FUN_009b1520

void FUN_009b1520(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009c5f70();
  FUN_009b0e40();
  if (*(int *)(in_ECX + 0x110) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009af050(puVar1 + 2);
    }
  }
  FUN_009b1150();
  FUN_009b00a0();
  FUN_009b0c00();
  FUN_009b10e0();
  return;
}



// ===== 009b3190 FUN_009b3190

void FUN_009b3190(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098ee70(0x66,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0) goto LAB_009b31dd;
  }
  else if ((param_2 != 1) || (param_3 == (short)in_ECX[0x15])) goto LAB_009b31dd;
  FUN_0098eb20(0x66,in_ECX[3],0xffffffff);
LAB_009b31dd:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b9740(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// ===== 009b4cc0 FUN_009b4cc0

void FUN_009b4cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b63f0 FUN_009b63f0

undefined4 FUN_009b63f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6610(param_1);
  FUN_009ba130(0x20,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b67e0 FUN_009b67e0

undefined4 FUN_009b67e0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c69e0(param_1);
  FUN_009ba130(0x25,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b7c80 FUN_009b7c80

uint FUN_009b7c80(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009b70b0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009bba60 FUN_009bba60

void FUN_009bba60(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *in_ECX;
  
  switch(param_1) {
  case 1:
    (**(code **)(*in_ECX + 0x24))(3);
    return;
  case 2:
    (**(code **)(*in_ECX + 0x24))(4);
    return;
  case 3:
    (**(code **)(*in_ECX + 0x24))(9);
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) | 8;
    (**(code **)(*in_ECX + 0x18))();
    return;
  case 4:
    if (param_2 == 1) {
      *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7 | 0x40;
      (**(code **)(*in_ECX + 0x24))(0x13);
      return;
    }
    break;
  case 5:
    (**(code **)(*in_ECX + 4))(param_3);
  }
  return;
}



// ===== 009c03c0 FUN_009c03c0

void FUN_009c03c0(PRTL_CRITICAL_SECTION_DEBUG param_1)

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



// ===== 009c0480 FUN_009c0480

undefined4 FUN_009c0480(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x18);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x18;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)((int)pvVar2 + 0x14);
      param_1 = iVar1;
      do {
        if (puVar3 != (undefined4 *)0x14) {
          puVar3[-4] = 0;
          puVar3[-3] = 0;
          puVar3[-2] = 0;
          puVar3[-1] = 0;
          *puVar3 = 0;
        }
        puVar4 = (undefined4 *)(in_ECX[1] + (-0x14 - (int)pvVar2) + (int)puVar3);
        puVar3[-5] = *puVar4;
        puVar3[-4] = puVar4[1];
        puVar3[-3] = puVar4[2];
        puVar3[-2] = puVar4[3];
        puVar3[-1] = puVar4[4];
        *puVar3 = puVar4[5];
        puVar3 = puVar3 + 6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  pvVar2 = (void *)((int)pvVar2 + iVar1 * 0x18);
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar5;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// ===== 009c17c0 FUN_009c17c0

void FUN_009c17c0(uint param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 1;
  *in_ECX = &PTR_LAB_00f64738;
  if (param_1 == 0) {
    param_1 = w_InterlockedIncrement();
    param_1 = param_1 | 0x40000000;
  }
  in_ECX[3] = param_1;
  return;
}



// ===== 009c2eb0 FUN_009c2eb0

void FUN_009c2eb0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa0))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c4970 FUN_009c4970

int FUN_009c4970(void)

{
  int in_ECX;
  
  return in_ECX + 0x24;
}



// ===== 009c5420 FUN_009c5420

void FUN_009c5420(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ce0;
  if ((void *)in_ECX[0xc] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xc]);
  }
  FUN_009c53b0();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009c5f60 FUN_009c5f60

void FUN_009c5f60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// ===== 009c66f0 FUN_009c66f0

undefined4 FUN_009c66f0(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xd) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009cd4f0 FUN_009cd4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cd4f0(char param_1,float param_2,float param_3,undefined1 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar6 = (int)param_3;
  if (*(int *)(in_ECX + 0xec) == 1) {
    *(undefined4 *)((int)param_3 + 0x84) = 0;
    fVar8 = (float10)FUN_009c7950(*(undefined4 *)(in_ECX + 0x84));
    fVar3 = (float)fVar8;
    fVar8 = (float10)FUN_009c7950(*(undefined4 *)(in_ECX + 0x88));
    if (param_1 == '\0') {
      *(float *)((int)param_3 + 0x2c) = (float)fVar8;
      *(float *)((int)param_3 + 0x20) = fVar3;
      *(float *)((int)param_3 + 0x24) = fVar3;
    }
    else {
      *(float *)((int)param_3 + 0x5c) = (float)fVar8;
      *(float *)((int)param_3 + 0x54) = fVar3;
      *(float *)((int)param_3 + 0x50) = fVar3;
      *(undefined4 *)((int)param_3 + 0x58) = 0;
      *(undefined4 *)((int)param_3 + 0x60) = 0;
      *(undefined4 *)((int)param_3 + 100) = 0;
      iVar7 = *(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0xc);
      }
      fVar9 = (float10)*(float *)(*(int *)(iVar7 + 0x80) + 0x8c);
      fVar10 = (float10)fVar3 * fVar9;
      *(float *)((int)param_3 + 0x20) = (float)fVar10;
      *(float *)((int)param_3 + 0x24) = (float)fVar10;
      *(float *)((int)param_3 + 0x2c) = (float)(fVar9 * fVar8);
    }
    *(undefined4 *)((int)param_3 + 0x28) = 0;
    *(undefined4 *)((int)param_3 + 0x30) = 0;
    *(undefined4 *)((int)param_3 + 0x34) = 0;
    if ((_DAT_01107004 <= fVar3) || ((float10)_DAT_01107004 <= fVar8)) {
      *param_4 = 0;
    }
    else {
      *param_4 = 1;
    }
    goto LAB_009cd8d4;
  }
  pfVar1 = (float *)((int)param_3 + 0x20);
  pfVar2 = (float *)((int)param_3 + 0x50);
  FUN_009cbf50(param_2,*(undefined4 *)((int)param_3 + 0x80),pfVar2,pfVar1,(int)param_3 + 0x84);
  param_3 = *(float *)(in_ECX + 0x84);
  if (0.0 <= param_3) {
    param_3 = 0.0;
  }
  param_2 = *(float *)(in_ECX + 0x88);
  if (0.0 <= param_2) {
    param_2 = 0.0;
  }
  if (param_1 == '\0') {
    fVar8 = (float10)FUN_009c7950(param_3 + *pfVar1);
    *pfVar1 = (float)fVar8;
    fVar8 = (float10)FUN_009c7950(param_3 + *(float *)(iVar6 + 0x24));
    *(float *)(iVar6 + 0x24) = (float)fVar8;
    fVar8 = (float10)FUN_009c7950(param_3 + *(float *)(iVar6 + 0x28));
    *(float *)(iVar6 + 0x28) = (float)fVar8;
    fVar8 = (float10)FUN_009c7950(param_3 + *(float *)(iVar6 + 0x30));
    *(float *)(iVar6 + 0x30) = (float)fVar8;
// ===== 009d09f0 FUN_009d09f0

undefined4 FUN_009d09f0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(short *)(param_1 + 6) == 0) {
    return 1;
  }
  iVar1 = in_ECX + 0x20;
  *(undefined4 *)(in_ECX + 4) = 1;
  FUN_009ce650(param_1,iVar1);
  if (*(short *)(param_1 + 4) == 2) {
    FUN_009d05a0(param_1,iVar1);
    return 1;
  }
  if (*(short *)(param_1 + 4) == 6) {
    FUN_009d0620(param_1,iVar1);
    return 1;
  }
  return 0x2e;
}



// ===== 009de410 FUN_009de410

uint FUN_009de410(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009de130(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 00a55310 FUN_00a55310

void FUN_00a55310(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  fVar2 = (fVar5 * fVar6 - fVar7 * fVar8) * fVar13 + fVar9 * fVar11;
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



// ===== 00a65660 FUN_00a65660

void FUN_00a65660(void)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  float local_2c;
  float local_20 [7];
  
  local_20[0] = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  local_20[1] = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  local_20[2] = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  local_20[3] = *(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x2c);
  if (local_20[2] * local_20[2] + local_20[0] * local_20[0] + local_20[1] * local_20[1] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar5;
  }
  local_20[0] = local_2c * local_20[0];
  local_20[1] = local_2c * local_20[1];
  local_20[2] = local_2c * local_20[2];
  local_20[3] = local_2c * local_20[3];
  fVar2 = ABS(local_20[0]);
  fVar1 = ABS(local_20[1]);
  if (fVar2 <= fVar1) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar1;
  }
  uVar3 = (uint)(fVar2 <= fVar1);
  uVar4 = 2;
  if (ABS(local_20[2]) < local_2c) {
    uVar4 = (uint)(fVar1 < fVar2);
  }
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(float *)(uVar3 * 4 + 0x40 + in_ECX) = local_20[uVar4];
  *(float *)(uVar4 * 4 + 0x40 + in_ECX) = -local_20[uVar3];
  if (*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
      *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) +
      *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44) == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0x40) = local_2c * *(float *)(in_ECX + 0x40);
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * local_2c;
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * local_2c;
  *(float *)(in_ECX + 0x4c) = local_2c * *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x50) =
       local_20[1] * *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x44) * local_20[2];
  *(float *)(in_ECX + 0x54) =
       local_20[2] * *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x48) * local_20[0];
  *(float *)(in_ECX + 0x58) =
       local_20[0] * *(float *)(in_ECX + 0x44) - local_20[1] * *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}



// ===== 00a816b0 FUN_00a816b0

void FUN_00a816b0(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  float local_30;
  
  iVar4 = *param_2;
  iVar5 = param_2[2];
  iVar6 = param_3[2];
  fVar3 = *(float *)(iVar5 + 0x30) - *(float *)(iVar6 + 0x30);
  iVar7 = *param_3;
  fVar8 = *(float *)(iVar5 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar9 = *(float *)(iVar5 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar5 + 0x3c);
  fVar2 = *(float *)(iVar6 + 0x3c);
  fVar10 = fVar9 * fVar9 + fVar3 * fVar3 + fVar8 * fVar8;
  fVar11 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10) + *(float *)(param_4 + 4);
  if (fVar10 < fVar11 * fVar11) {
    if (fVar10 <= 0.0) {
      local_30 = 0.0;
      param_5[4] = DAT_01164200;
      param_5[5] = DAT_01164204;
      param_5[6] = DAT_01164208;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_30 = 1.0 / (float)fVar12;
      param_5[4] = local_30 * fVar3;
      param_5[5] = fVar8 * local_30;
      param_5[6] = fVar9 * local_30;
      param_5[7] = (fVar1 - fVar2) * local_30;
      local_30 = local_30 * fVar10;
    }
    fVar1 = *(float *)(iVar4 + 0x10);
    fVar2 = *(float *)(iVar7 + 0x10);
    fVar3 = *(float *)(iVar7 + 0x10);
    *param_5 = *(float *)(iVar6 + 0x30) + fVar3 * param_5[4];
    param_5[1] = param_5[5] * fVar3 + *(float *)(iVar6 + 0x34);
    param_5[2] = param_5[6] * fVar3 + *(float *)(iVar6 + 0x38);
    param_5[3] = fVar3 * param_5[7] + *(float *)(iVar6 + 0x3c);
    param_5[7] = local_30 - (fVar2 + fVar1);
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00a91220 FUN_00a91220

void FUN_00a91220(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x1ce4) + iVar4 * 8) == param_1) &&
         (*(int *)(*(int *)(in_ECX + 0x1ce4) + iVar4 * 8 + 4) == param_2)) {
        *(int *)(in_ECX + 0x1ce8) = *(int *)(in_ECX + 0x1ce8) + -1;
        iVar3 = iVar4;
        if (iVar4 < *(int *)(in_ECX + 0x1ce8)) {
          do {
            puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x1ce4) + iVar3 * 8);
            *puVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x1ce4) + 8 + iVar3 * 8);
            iVar3 = iVar3 + 1;
            puVar1[1] = puVar1[3];
          } while (iVar3 < *(int *)(in_ECX + 0x1ce8));
        }
        iVar4 = iVar4 + -1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x1ce8));
  }
  FUN_00a90720(param_1,param_2,0);
  if (*(uint *)(in_ECX + 0x1ce8) == (*(uint *)(in_ECX + 0x1cec) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x1ce4),8);
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0x1ce4) + *(int *)(in_ECX + 0x1ce8) * 8);
  *(int *)(in_ECX + 0x1ce8) = *(int *)(in_ECX + 0x1ce8) + 1;
  *piVar2 = param_1;
  piVar2[1] = param_2;
  return;
}



// ===== 00a9e7f0 FUN_00a9e7f0

void FUN_00a9e7f0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  float local_100;
  undefined4 local_fc;
  float local_f8 [2];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [9];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [5];
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_2);
  FUN_00bd9280(param_1);
  if (DAT_01161b50 == -1) {
    DAT_01161b50 = FUN_00a999b0();
  }
  FUN_00bd90c0(local_d0,local_cc,"basisA");
  FUN_00bd92a0(&local_100);
  FUN_00bd90c0(local_100,local_fc,"pivot");
  pfVar3 = (float *)FUN_00bd91b0(0);
  local_f0 = *pfVar3;
  local_ec = pfVar3[1];
  local_e8 = pfVar3[2];
  local_e4 = pfVar3[3];
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0[0] = 0.0;
  local_a0[2] = 0.0;
  local_a0[3] = 0.0;
  local_a0[4] = 0.0;
  local_a0[5] = 0.0;
// ===== 00ac1c60 FUN_00ac1c60

void FUN_00ac1c60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(*(int *)(in_ECX + 8) + 0xb0) != 0)) {
    FUN_0060a190();
    iVar1 = *(int *)(in_ECX + 8);
    iVar3 = *(int *)(iVar1 + 0xb8);
    piVar7 = (int *)0x0;
    if (0 < iVar3) {
      piVar6 = *(int **)(iVar1 + 0xb4);
      do {
        if (*piVar6 == param_1) {
          piVar7 = piVar6;
        }
        piVar6 = piVar6 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (piVar7 != (int *)0x0) {
        return;
      }
    }
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar3 = iVar2 + 1;
    uVar4 = *(uint *)(iVar1 + 0xbc) & 0x3fffffff;
    if ((int)uVar4 < iVar3) {
      iVar5 = uVar4 * 2;
      if (iVar5 <= iVar3) {
        iVar5 = iVar3;
      }
      FUN_00a4dbe0((int *)(iVar1 + 0xb4),iVar5,0xc);
    }
    piVar7 = (int *)(*(int *)(iVar1 + 0xb4) + iVar2 * 0xc);
    *(int *)(iVar1 + 0xb8) = iVar3;
    piVar7[1] = -0x2f;
    *(undefined2 *)(piVar7 + 2) = 0;
    *piVar7 = param_1;
  }
  return;
}



// ===== 00ad4d00 FUN_00ad4d00

void FUN_00ad4d00(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  *param_4 = 1;
  param_4[1] = 1;
  *(undefined4 *)(param_4 + 0x3c) = 0;
  *(undefined4 *)(param_4 + 0x38) = 0;
  *(undefined4 *)(param_4 + 0x34) = 0;
  *(undefined4 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x2c) = 0;
  *(undefined4 *)(param_4 + 0x28) = 0;
  *(undefined4 *)(param_4 + 0x24) = 0;
  *(undefined4 *)(param_4 + 0x20) = 0;
  *(undefined4 *)(param_4 + 0x4c) = 0;
  *(undefined4 *)(param_4 + 0x48) = 0;
  *(undefined4 *)(param_4 + 0x44) = 0;
  *(undefined4 *)(param_4 + 0x40) = 0;
  *(undefined4 *)(param_4 + 0x50) = 0;
  *(undefined4 *)(param_4 + 0x54) = 0;
  *(undefined4 *)(param_4 + 0x58) = 0;
  *(undefined4 *)(param_4 + 0x5c) = 0;
  *(undefined4 *)(param_4 + 0x60) = 0;
  *(undefined4 *)(param_4 + 100) = 0;
  *(undefined4 *)(param_4 + 0x68) = 0;
  *(undefined4 *)(param_4 + 0x6c) = 0;
  *(undefined4 *)(param_4 + 0x70) = 0;
  *(undefined4 *)(param_4 + 0x74) = 0;
  *(undefined4 *)(param_4 + 0x78) = 0;
  *(undefined4 *)(param_4 + 0x7c) = 0;
  if (0 < param_3) {
    iVar4 = 0x80;
    do {
      iVar1 = *(int *)(param_2 + iVar3 * 4);
      if (iVar4 != *(int *)(iVar1 + 100)) {
        *(int *)(iVar1 + 100) = iVar4;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x80;
    } while (iVar3 < param_3);
  }
  puVar2 = (undefined1 *)FUN_00ad7790(param_1,param_2,param_3,0xa0,param_4 + 0x80);
  *puVar2 = 2;
  return;
}



// ===== 00af4c80 FUN_00af4c80

int FUN_00af4c80(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_80;
  int *local_7c;
  int local_78;
  int local_74;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "TtList3";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  local_7c = (int *)param_1[1];
  iVar3 = *local_7c;
  local_74 = param_1[3];
  local_80 = *param_1;
  local_78 = param_1[2];
  iVar4 = *(int *)(local_80 + 8);
  iVar10 = local_7c[2];
  fVar6 = *(float *)(local_78 + 0x28) * *(float *)(iVar4 + 0x5c);
  fVar7 = *(float *)(local_78 + 0x28) * *(float *)(iVar10 + 0x5c);
  local_20 = fVar6 * (*(float *)(iVar4 + 0x40) - *(float *)(iVar4 + 0x50)) +
             fVar7 * (*(float *)(iVar10 + 0x50) - *(float *)(iVar10 + 0x40));
  local_1c = (*(float *)(iVar10 + 0x54) - *(float *)(iVar10 + 0x44)) * fVar7 +
             (*(float *)(iVar4 + 0x44) - *(float *)(iVar4 + 0x54)) * fVar6;
  local_18 = (*(float *)(iVar10 + 0x58) - *(float *)(iVar10 + 0x48)) * fVar7 +
             (*(float *)(iVar4 + 0x48) - *(float *)(iVar4 + 0x58)) * fVar6;
  local_14 = fVar7 * *(float *)(iVar10 + 0x9c) * *(float *)(iVar10 + 0xa0) +
             *(float *)(iVar4 + 0xa0) * *(float *)(iVar4 + 0x9c) * fVar6;
  FUN_00b3d020(iVar4,iVar10);
  iVar4 = *(int *)(iVar3 + 0x1c);
  piVar9 = TlsGetValue(DAT_0195b754);
  iVar10 = piVar9[8];
  uVar12 = iVar4 * 4 + 0x14U & 0xfffffff0;
  uVar1 = iVar10 + uVar12;
  if ((uint)piVar9[0xb] < uVar1) {
    iVar10 = (**(code **)(*piVar9 + 0x14))(uVar12);
  }
  else {
    piVar9[8] = uVar1;
  }
  iVar11 = 0;
  if (0 < iVar4) {
    do {
      *(int *)(iVar10 + iVar11 * 4) = iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  *(undefined4 *)(iVar10 + iVar4 * 4) = 0xffffffff;
  FUN_00af7e00(param_3,param_1[0x15] + param_3,&local_80,iVar3 + 0x10,iVar10,iVar4,param_5);
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  piVar9 = TlsGetValue(DAT_0195b754);
// ===== 00af7d10 FUN_00af7d10

void FUN_00af7d10(void)

{
  undefined4 *in_EAX;
  undefined4 *in_ECX;
  
  *in_EAX = in_ECX[1];
  in_EAX[1] = *in_ECX;
  in_EAX[2] = in_ECX[2];
  in_EAX[0x15] = in_ECX[0x15];
  in_EAX[3] = in_ECX[3];
  in_EAX[0x18] = -(float)in_ECX[0x18];
  in_EAX[0x19] = -(float)in_ECX[0x19];
  in_EAX[0x1a] = -(float)in_ECX[0x1a];
  in_EAX[0x1b] = in_ECX[0x1b];
  FUN_00b3ce60(in_ECX + 4);
  return;
}



// ===== 00af95f0 FUN_00af95f0

/* WARNING: Removing unreachable block (ram,0x00af977f) */

undefined4 FUN_00af95f0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  uint uVar13;
  int extraout_EDX;
  uint uVar14;
  int iVar15;
  float10 fVar16;
  uint local_58;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = param_2[4] - *param_1;
  fVar3 = param_2[5] - param_1[1];
  fVar4 = param_2[6] - param_1[2];
  fVar1 = *param_2 - param_2[4];
  fVar5 = param_2[1] - param_2[5];
  fVar6 = param_2[2] - param_2[6];
  fVar8 = fVar6 * fVar4 + fVar3 * fVar5 + fVar2 * fVar1;
  fVar9 = param_2[8] - param_2[4];
  fVar10 = param_2[9] - param_2[5];
  fVar11 = param_2[10] - param_2[6];
  fVar7 = fVar11 * fVar4 + fVar10 * fVar3 + fVar9 * fVar2;
  fVar12 = param_3[2] * fVar7 - param_3[1] * fVar8;
  local_28 = param_3[2] * fVar8 - *param_3 * fVar7;
  local_30 = fVar12 + 0.001;
  local_2c = (1.001 - fVar12) - local_28;
  local_28 = local_28 + 0.001;
  local_58 = 8;
  if (local_30 <= 0.0) {
    local_58 = 0;
  }
  if (local_2c <= 0.0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 4;
  }
  if (local_28 <= 0.0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 2;
  }
  local_58 = uVar13 | uVar14 | local_58;
  if (local_58 == 0xe) {
    fVar7 = fVar11 * fVar5 - fVar10 * fVar6;
    *param_4 = fVar7;
    fVar6 = fVar9 * fVar6 - fVar11 * fVar1;
    param_4[1] = fVar6;
    fVar5 = fVar10 * fVar1 - fVar5 * fVar9;
    param_4[2] = fVar5;
    param_4[3] = 0.0;
    fVar1 = param_3[3];
    fVar7 = fVar1 * fVar7;
    *param_4 = fVar7;
    fVar6 = fVar1 * fVar6;
    param_4[1] = fVar6;
    fVar5 = fVar1 * fVar5;
// ===== 00b1dc30 FUN_00b1dc30

void FUN_00b1dc30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = in_ECX[1];
  iVar4 = param_3 + iVar3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4) {
    FUN_00a4dbe0();
  }
  iVar2 = *in_ECX;
  iVar1 = iVar2 + (param_1 + param_3) * 4;
  iVar3 = (iVar3 - param_1) + -1;
  if (-1 < iVar3) {
    puVar5 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      *puVar5 = *(undefined4 *)(((iVar2 + param_1 * 4) - iVar1) + (int)puVar5);
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar3);
  }
  iVar3 = *in_ECX + param_1 * 4;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar4;
    return;
  }
  puVar5 = (undefined4 *)(iVar3 + param_3 * 4);
  do {
    *puVar5 = *(undefined4 *)((param_2 - iVar3) + (int)puVar5);
    param_3 = param_3 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < param_3);
  in_ECX[1] = iVar4;
  return;
}



// ===== 00b2b6d0 FUN_00b2b6d0

void FUN_00b2b6d0(int *param_1,int param_2,int *param_3,float *param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int local_3c;
  
  iVar2 = *param_1;
  *param_3 = param_1[1];
  iVar3 = *(int *)(param_2 + 4);
  param_3[4] = 0;
  param_3[1] = iVar3;
  param_3[2] = 0;
  param_3[3] = -1;
  pfVar8 = (float *)((uint)*(ushort *)param_3[1] * 0x10 + iVar2);
  pfVar7 = (float *)((uint)*(ushort *)*param_3 * 0x10 + iVar2);
  FUN_00b2b3f0(pfVar7,pfVar8,param_4);
  iVar3 = (param_1[2] + *(int *)(param_2 + 8)) * 2;
  local_3c = 0;
  if (0 < iVar3) {
    do {
      iVar4 = param_1[2];
      bVar5 = false;
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        pfVar6 = (float *)((uint)*(ushort *)(param_1[1] + iVar4 * 8) * 0x10 + iVar2);
        if (1e-07 < param_4[2] * (pfVar6[2] - pfVar7[2]) +
                    *param_4 * (*pfVar6 - *pfVar7) + param_4[1] * (pfVar6[1] - pfVar7[1])) {
          *param_3 = param_1[1] + iVar4 * 8;
          FUN_00b2b3f0(pfVar6,pfVar8,param_4);
          bVar5 = true;
          pfVar7 = pfVar6;
        }
      }
      iVar4 = *(int *)(param_2 + 8);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        puVar1 = (ushort *)(*(int *)(param_2 + 4) + iVar4 * 8);
        pfVar6 = (float *)((uint)*puVar1 * 0x10 + iVar2);
        if (1e-07 < param_4[2] * (pfVar6[2] - pfVar8[2]) +
                    param_4[1] * (pfVar6[1] - pfVar8[1]) + *param_4 * (*pfVar6 - *pfVar8)) {
          param_3[1] = (int)puVar1;
          FUN_00b2b3f0(pfVar7,pfVar6,param_4);
          bVar5 = true;
          pfVar8 = pfVar6;
        }
      }
      if (!bVar5) {
        return;
      }
      FUN_00b2b3f0(pfVar7,pfVar8,param_4);
      local_3c = local_3c + 1;
    } while (local_3c < iVar3);
  }
  return;
}



// ===== 00b37f80 FUN_00b37f80

void FUN_00b37f80(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_50;
  float local_4c;
  float local_48;
  
  pfVar4 = *(float **)(in_ECX + 0x68);
  FUN_00b37780(pfVar4,&local_90);
  pfVar5 = *(float **)(in_ECX + 0x68);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  local_a0 = -*pfVar4;
  local_9c = -pfVar4[1];
  local_98 = -pfVar4[2];
  local_94 = -pfVar4[3];
  FUN_00b37780(&local_a0,&local_50);
  pfVar4 = *(float **)(in_ECX + 0x68);
  fVar1 = (local_90 - fVar1) * (local_90 - fVar1) + (local_8c - fVar2) * (local_8c - fVar2) +
          (local_88 - fVar3) * (local_88 - fVar3);
  fVar2 = (local_50 - *pfVar4) * (local_50 - *pfVar4) +
          (local_4c - pfVar4[1]) * (local_4c - pfVar4[1]) +
          (local_48 - pfVar4[2]) * (local_48 - pfVar4[2]);
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    FUN_00b376c0(&local_50);
    return;
  }
  FUN_00b376c0(&local_90);
  return;
}



// ===== 00b3fb80 FUN_00b3fb80

void FUN_00b3fb80(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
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
  
  local_2c = param_1[9];
  local_30 = param_1[8];
  local_28 = param_1[10];
  local_20 = param_1[0xc];
  local_14 = param_1[0xf];
  local_24 = param_1[0xb];
  fVar1 = ((param_2 - param_1[3]) + param_3) * param_1[7];
  local_1c = param_1[0xd];
  local_18 = param_1[0xe];
  fVar2 = local_20 + local_30;
  fVar3 = local_1c + local_2c;
  fVar4 = local_18 + local_28;
  fVar5 = local_24 + local_14;
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5;
  fVar7 = 0.75 - fVar6 * 0.125;
  fVar7 = fVar7 * (1.5 - fVar7 * fVar7 * fVar6 * 0.5);
  fVar6 = fVar1 + fVar1;
  if (0.5 <= fVar1) {
    fVar6 = fVar6 - 1.0;
    local_34 = 1.0 - fVar6;
    local_40 = fVar6 * local_20 + local_34 * fVar7 * fVar2;
    local_3c = local_34 * fVar3 * fVar7 + fVar6 * local_1c;
    local_38 = local_18 * fVar6 + fVar4 * fVar7 * local_34;
    local_34 = local_34 * fVar7 * fVar5;
    fVar2 = local_14;
  }
  else {
    local_34 = 1.0 - fVar6;
    local_40 = local_34 * local_30 + fVar6 * fVar7 * fVar2;
    local_3c = local_34 * local_2c + fVar6 * fVar3 * fVar7;
    local_38 = local_34 * local_28 + fVar4 * fVar7 * fVar6;
    local_34 = local_34 * local_24;
    fVar2 = fVar7 * fVar5;
  }
  local_34 = local_34 + fVar2 * fVar6;
  fVar2 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar8 = (float10)_CIsqrt();
    fVar2 = 1.0 / (float)fVar8;
  }
  local_40 = fVar2 * local_40;
  local_3c = fVar2 * local_3c;
  local_38 = fVar2 * local_38;
  local_34 = fVar2 * local_34;
  FUN_00b42520(&local_40);
  fVar2 = 1.0 - fVar1;
  param_4[0xc] = param_1[4] * fVar1 + fVar2 * *param_1;
  param_4[0xd] = param_1[5] * fVar1 + param_1[1] * fVar2;
  param_4[0xe] = param_1[6] * fVar1 + param_1[2] * fVar2;
  param_4[0xf] = fVar2 * param_1[3] + param_1[7] * fVar1;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_4[0xc] = param_4[0xc] - (fVar1 * *param_4 + fVar2 * param_4[4] + fVar3 * param_4[8]);
// ===== 00b40da0 FUN_00b40da0

void FUN_00b40da0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  param_4[0x10] = param_4[0x14];
  pfVar1 = param_4 + 0x1c;
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = param_4[0x17];
  param_4[0x18] = *pfVar1;
  param_4[0x19] = param_4[0x1d];
  param_4[0x1a] = param_4[0x1e];
  param_4[0x1b] = param_4[0x1f];
  param_4[0x14] = *param_2;
  param_4[0x15] = param_2[1];
  param_4[0x16] = param_2[2];
  param_4[0x17] = param_2[3];
  *pfVar1 = *param_3;
  param_4[0x1d] = param_3[1];
  param_4[0x1e] = param_3[2];
  param_4[0x1f] = param_3[3];
  FUN_0061c1d0(param_3,param_4 + 0x18);
  fVar5 = (float10)FUN_0061c3b0();
  fVar2 = (float)fVar5;
  if (fVar2 == 0.0) {
    local_24 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
    local_30 = 0.0;
  }
  else {
    FUN_0061c440(&local_30);
  }
  param_4[0x24] = local_30 * fVar2;
  param_4[0x25] = local_2c * fVar2;
  param_4[0x26] = local_28 * fVar2;
  param_4[0x27] = local_24 * fVar2;
  param_4[0x27] = fVar2;
  param_4[0x13] = *param_1;
  param_4[0x17] = param_1[3];
  FUN_00b42520(pfVar1);
  fVar2 = param_4[0x20];
  fVar3 = param_4[0x21];
  fVar4 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (fVar3 * param_4[4] + fVar2 * *param_4 + fVar4 * param_4[8]);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar4 + param_4[1] * fVar2 + param_4[5] * fVar3);
  param_4[0xe] = param_4[0x16] - (fVar4 * param_4[10] + param_4[6] * fVar3 + param_4[2] * fVar2);
  param_4[0xf] = param_4[0x17] - 0.0;
  return;
}



// ===== 00b4ba30 FUN_00b4ba30

int FUN_00b4ba30(void)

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



// ===== 00b4fff0 FUN_00b4fff0

void FUN_00b4fff0(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b658f0 FUN_00b658f0

undefined4 FUN_00b658f0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// ===== 00b7ac66 FUN_00b7ac66

undefined4 FUN_00b7ac66(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  
  uVar2 = FUN_00b75ba6(param_1);
  if ((((uVar2 == 0) || (DAT_019874e4 <= (uVar2 & 0xffff))) ||
      (psVar4 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar4 + 1) & 1) == 0)) ||
     ((*psVar4 != (short)(uVar2 >> 0x10) || (iVar1 = *(int *)(psVar4 + 2), iVar1 == 0)))) {
    uVar3 = 0x8030000a;
  }
  else if (((*(byte *)(iVar1 + 0x14) & 1) == 0) || (*(int *)(iVar1 + 0x10) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00b77a2b(iVar1);
  }
  return uVar3;
}



// ===== 00b807de FUN_00b807de

undefined4 FUN_00b807de(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871d8);
  param_1 = 0;
  if (iVar1 != 0) {
    param_1 = 0;
    FUN_00b75505(iVar1,&param_1);
  }
  return param_1;
}



// ===== 00b80be9 FUN_00b80be9

undefined4 FUN_00b80be9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uStack_c = 0;
    uStack_8 = 0;
    local_10 = param_2;
    local_14 = 1;
    FUN_00b8a7b5(&local_14);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b81e77 FUN_00b81e77

undefined4 FUN_00b81e77(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b99ad7(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    thunk_FUN_00b99ca2();
    FUN_00427720(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b856c8 FUN_00b856c8

void FUN_00b856c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(0x34);
  w_memset();
  *unaff_EBX = 0;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_1;
  unaff_EBX[3] = param_3;
  unaff_EBX[4] = param_4;
  return;
}



// ===== 00b8621a FUN_00b8621a

void FUN_00b8621a(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 8;
  FUN_00b861f6(param_2);
  return;
}



// ===== 00b88416 FUN_00b88416

undefined4 FUN_00b88416(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *param_1;
  fVar2 = *in_ECX;
  if (((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) && (*param_1 <= in_ECX[2])
     ) {
    fVar1 = param_1[1];
    fVar2 = in_ECX[1];
    if (((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) &&
       (param_1[1] <= in_ECX[3])) {
      return 1;
    }
  }
  return 0;
}



// ===== 00b886f8 FUN_00b886f8

void FUN_00b886f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(3,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b89ea0 FUN_00b89ea0

void FUN_00b89ea0(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  int in_ECX;
  undefined1 local_74 [64];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    iVar1 = in_ECX + 0x44;
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(iVar1,local_8);
    D3DXMatrixScaling(local_74,*(float *)(in_ECX + 0x34) / param_3,
                      *(float *)(in_ECX + 0x38) / param_4,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_74);
    local_14 = param_1;
    local_10 = 0;
    local_c = param_1;
    local_8 = (float)param_2;
    local_1c = 0;
    local_18 = param_2;
    D3DXVec2TransformCoord(&local_2c,&local_14,iVar1);
    D3DXVec2TransformCoord(&local_24,&local_c,iVar1);
    D3DXVec2TransformCoord(&local_34,&local_1c,iVar1);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
    *(float *)(in_ECX + 0x74) =
         local_34 * *(float *)(in_ECX + 0x2c) +
         local_2c * *(float *)(in_ECX + 0x28) + (0.5 - local_24 * 0.5);
    *(float *)(in_ECX + 0x78) =
         local_30 * *(float *)(in_ECX + 0x2c) +
         local_28 * *(float *)(in_ECX + 0x28) + (0.5 - local_20 * 0.5);
  }
  return;
}



// ===== 00b8bf02 FUN_00b8bf02

void FUN_00b8bf02(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00b75bf5(in_ECX + 0x20,param_1);
  return;
}



// ===== 00b911f3 FUN_00b911f3

undefined4 FUN_00b911f3(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10 [3];
  
  if (in_ECX[0x16] == 0) {
    return 0;
  }
  iVar1 = FUN_00b80c96(in_ECX[0x16]);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00b8cf7e();
  if (((in_ECX[0x15] != 0) && ((*(byte *)(in_ECX + 0x25) & 1) == 0)) &&
     (iVar3 = FUN_00b89365(*in_ECX), iVar3 != 0)) {
    FUN_00b81211(in_ECX[0x15],local_10);
    FUN_00b81211(in_ECX[0x16],&local_1c);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    FUN_00baadb9(iVar1,uVar2,in_ECX[0x1b],in_ECX[0x18],in_ECX[0x20],&local_30);
    local_10[0] = local_28;
    FUN_00b81239(in_ECX[0x15],local_10);
  }
  uVar4 = FUN_009899f6();
  in_ECX[0x1c] = uVar4 / (uint)in_ECX[0x22];
  if ((*(byte *)(in_ECX + 0x25) & 2) != 0) {
    if ((in_ECX[0x1e] != 0) &&
       (iVar3 = *(int *)(in_ECX[0x1e] + (uVar4 / (uint)in_ECX[0x22]) * 4), in_ECX[0x1d] != iVar3)) {
      in_ECX[0x1d] = iVar3;
      FUN_00b8cf0d();
    }
    if ((*(byte *)(in_ECX + 0x25) & 2) != 0) goto LAB_00b9137e;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = (float)in_ECX[0x30];
  local_14 = in_ECX[0x31];
  FUN_00baadb9(iVar1,uVar2,0xffffffff,in_ECX[0x18],in_ECX[0x20],&local_20);
  if (((float)in_ECX[0x30] < local_18) || (uVar2 = 0, in_ECX[0x1d] != 0)) {
    uVar2 = 1;
  }
  FUN_00b88e70(in_ECX[1],uVar2);
  in_ECX[3] = (uint)(in_ECX[0x1d] != 0);
  FUN_00b8cf90(in_ECX + 1);
  FUN_00b88e70(in_ECX[5],uVar2);
  in_ECX[7] = (uint)((float)in_ECX[0x30] < local_18);
  FUN_00b8cf90(in_ECX + 5);
  FUN_00b88e70(in_ECX[9],0);
  FUN_00b88e70(in_ECX[0xd],0);
LAB_00b9137e:
  if (in_ECX[0x11] == 0) {
    if (in_ECX[0x13] != 0) {
      FUN_00427720(in_ECX[0x13]);
      in_ECX[0x13] = 0;
      in_ECX[0x14] = 0;
    }
  }
  else {
    iVar1 = in_ECX[0x12];
    if ((int)in_ECX[0x14] < iVar1) {
      iVar1 = FUN_00427740(in_ECX[0x13],iVar1 << 4);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
// ===== 00b96112 FUN_00b96112

void FUN_00b96112(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  FUN_00b96094(in_ECX[1],&local_30);
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  FUN_00b96094(in_ECX[2],&local_18);
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_1c = 0;
  FUN_00b96094(in_ECX[3],&local_24);
  iVar1 = FUN_00b88f51(*in_ECX);
  iVar3 = local_14;
  if (local_14 < local_2c) {
    iVar3 = local_2c;
  }
  if (local_20 < iVar3) {
    local_8 = local_2c;
    if (local_2c <= local_14) {
      local_8 = local_14;
    }
  }
  else {
    local_8 = local_20;
  }
  if (iVar1 < local_8) {
    FUN_00b89605(*in_ECX,iVar1,local_8 - iVar1);
  }
  else {
    FUN_00b8962e(*in_ECX,local_8,iVar1 - local_8);
  }
  uVar5 = 0;
  uVar2 = FUN_00b75ba6(*in_ECX);
  FUN_00b88ed4(uVar2,uVar5);
  iVar3 = FUN_00b88ea6(*in_ECX);
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar2 = FUN_00b75ba6(*in_ECX);
    FUN_00b8914d(uVar2,uVar5);
  }
  local_c = 0;
  if (0 < local_2c) {
    puVar4 = local_30;
    do {
      FUN_00b896a9(*in_ECX,local_c,*puVar4);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_2c);
  }
  for (iVar3 = local_2c; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_00b896a9(*in_ECX,iVar3,0);
  }
  local_c = 0;
  if (0 < local_14) {
    puVar4 = local_18;
    do {
      FUN_00b896dc(*in_ECX,local_c,*puVar4);
// ===== 00b98cb5 FUN_00b98cb5

undefined4 FUN_00b98cb5(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00b98c0c(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = FUN_00b7adf4(uVar1,puVar2);
  }
  return uVar1;
}



// ===== 00b98de1 FUN_00b98de1

bool FUN_00b98de1(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = FUN_00b75505(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 1) == 1;
      }
    }
  }
  return bVar2;
}



// ===== 00b9a788 FUN_00b9a788

void FUN_00b9a788(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 & 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  *param_2 = uVar1;
  return;
}



// ===== 00b9aa22 FUN_00b9aa22

undefined4 FUN_00b9aa22(undefined4 *param_1,short *param_2,short *param_3)

{
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  short sVar5;
  
  *param_1 = 0;
  psVar2 = param_2;
  do {
    sVar5 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar5 != 0);
  psVar1 = param_3;
  do {
    sVar5 = *psVar1;
    psVar1 = psVar1 + 1;
  } while (sVar5 != 0);
  psVar2 = (short *)FUN_00427700((((int)psVar1 - (int)(param_3 + 1) >> 1) +
                                 ((int)psVar2 - (int)(param_2 + 1) >> 1)) * 2 + 4);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    psVar1 = param_2;
    do {
      sVar5 = *psVar1;
      psVar1 = psVar1 + 1;
    } while (sVar5 != 0);
    for (psVar1 = param_2 + ((int)psVar1 - (int)(param_2 + 1) >> 1); psVar4 = psVar2,
        param_2 < psVar1; psVar1 = psVar1 + -1) {
      if ((*psVar1 == 0x5c) || (*psVar1 == 0x2f)) {
        psVar1 = psVar1 + 1;
        break;
      }
    }
    for (; param_2 < psVar1; param_2 = param_2 + 1) {
      *psVar4 = *param_2;
      psVar4 = psVar4 + 1;
    }
    sVar5 = *param_3;
    if (sVar5 != 0) {
      do {
        param_3 = param_3 + 1;
        *psVar4 = sVar5;
        sVar5 = *param_3;
        psVar4 = psVar4 + 1;
      } while (sVar5 != 0);
    }
    *psVar4 = 0x2f;
    while( true ) {
      psVar4 = psVar4 + 1;
      if (*param_2 == 0) break;
      *psVar4 = *param_2;
      param_2 = param_2 + 1;
    }
    *psVar4 = 0;
    *param_1 = psVar2;
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00b9b709 FUN_00b9b709

undefined4 FUN_00b9b709(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x84);
  return 0;
}



// ===== 00b9c020 FUN_00b9c020

void FUN_00b9c020(int param_1)

{
  undefined2 uVar1;
  HKL pHVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  ushort uVar5;
  undefined1 local_10 [4];
  HKL local_c;
  byte local_8 [4];
  
  pHVar2 = GetKeyboardLayout(0);
  if (param_1 == 0) {
    return;
  }
  local_c = pHVar2;
  iVar3 = (*DAT_01988788)(pHVar2);
  if ((iVar3 == 0) || (iVar3 = (*DAT_0198879c)(param_1), iVar3 == 0)) goto LAB_00b9c0ea;
  uVar5 = (ushort)pHVar2 & 0x3ff;
  if (uVar5 == 4) {
    (*DAT_01988784)(iVar3,local_8,local_10);
    if ((local_8[0] & 1) != 0) {
      uVar1 = *(undefined2 *)(PTR_DAT_01165ebc + 2);
      goto LAB_00b9c0bb;
    }
  }
  else {
    iVar4 = (*DAT_0198878c)(iVar3);
    if (iVar4 != 0) {
      if (uVar5 == 0x12) {
        uVar1 = *(undefined2 *)(PTR_DAT_01165ebc + 4);
      }
      else {
        if (uVar5 != 0x11) {
          *(undefined2 *)(in_ECX + 0xf4) = 0;
          goto LAB_00b9c0cc;
        }
        uVar1 = *(undefined2 *)(PTR_DAT_01165ebc + 6);
      }
LAB_00b9c0bb:
      *(undefined2 *)(in_ECX + 0xf4) = uVar1;
LAB_00b9c0cc:
      *(undefined2 *)(in_ECX + 0xf6) = 0;
      (*DAT_01988798)(param_1,iVar3);
      return;
    }
  }
  (*DAT_01988798)(param_1,iVar3);
LAB_00b9c0ea:
  GetLocaleInfoW((uint)local_c & 0xffff,3,(LPWSTR)(in_ECX + 0xf4),5);
  *(undefined2 *)(in_ECX + 0xfc) = 0;
  return;
}



// ===== 00b9e7b4 FUN_00b9e7b4

int FUN_00b9e7b4(void)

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
  local_24[1] = L"XuiMultilineTextPresenter";
  local_24[2] = L"XuiTextPresenter";
  local_14 = &LAB_00b9d580;
  local_10 = FUN_00b9d5b2;
  local_24[3] = (wchar_t *)&LAB_00b9c409;
  local_c = FUN_00b9d633(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01988678);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9f645 FUN_00b9f645

undefined4 FUN_00b9f645(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  iVar2 = param_1;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  else if (iVar4 == 0xe) {
    FUN_00b9f439(param_1);
  }
  else if (iVar4 == 0x7d8) {
    FUN_00b7556c(*in_ECX,&param_1);
    FUN_00b7adf4(param_1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 1;
    FUN_00b9c226();
  }
  else {
    if (iVar4 == 0x7dc) {
      piVar1 = *(int **)(param_1 + 0x10);
      if (*piVar1 == 0) {
        if (in_ECX[1] == 0) {
          piVar1[1] = 0;
        }
        else {
          piVar1[1] = *(int *)(in_ECX[1] + 8);
          iVar4 = in_ECX[1];
          if ((*(uint *)(iVar4 + 0x14) < *(uint *)(iVar4 + 8)) &&
             (*(uint *)(iVar4 + 8) % *(uint *)(iVar4 + 0x14) != 0)) {
            piVar1[1] = piVar1[1] +
                        (*(uint *)(iVar4 + 0x14) - *(uint *)(iVar4 + 8) % *(uint *)(iVar4 + 0x14));
          }
        }
      }
      else if (*piVar1 != 2) {
        return 0;
      }
    }
    else {
      if (iVar4 == 0x7df) {
        piVar1 = *(int **)(param_1 + 0x10);
        if (piVar1[2] == 0) {
          if (piVar1[1] == 1) {
            *(undefined4 *)(param_1 + 8) = 1;
            piVar1[3] = (int)(in_ECX + 2);
            return 0;
          }
          return 0;
        }
        *(undefined4 *)(param_1 + 8) = 1;
        piVar1[4] = -0x40800000;
        if (in_ECX[1] == 0) {
          return 0;
        }
        iVar4 = *piVar1;
        if (iVar4 < 0) {
          return 0;
        }
        if (*(int *)(in_ECX[1] + 8) <= iVar4) {
          return 0;
        }
        if (piVar1[1] == 0) {
          puVar3 = (undefined *)(*(int *)(in_ECX[1] + 0x18 + iVar4 * 4) + in_ECX[1]);
        }
        else {
          if (piVar1[1] != 1) {
            return 0;
          }
          iVar4 = FUN_00b9afc4(*in_ECX);
          if (8 < (uint)(*piVar1 - iVar4)) {
            return 0;
          }
// ===== 00ba0f27 FUN_00ba0f27

undefined4 FUN_00ba0f27(short *param_1)

{
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    if (*param_1 == 0x2f) {
      *param_1 = 0x5c;
    }
  }
  return 0;
}



// ===== 00ba23a7 FUN_00ba23a7

void FUN_00ba23a7(int param_1,undefined4 param_2)

{
  FUN_00b75bf5(param_1 + 4,param_2);
  return;
}



// ===== 00ba92bd FUN_00ba92bd

void FUN_00ba92bd(int param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = 0, 0 < in_ECX[1])) {
    iVar2 = 0;
    do {
      if (*(short *)(iVar2 + *in_ECX) != 0) {
        FUN_00ba90f7(*(short *)(iVar2 + *in_ECX));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// ===== 00bb21e8 FUN_00bb21e8

undefined4 FUN_00bb21e8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    *param_2 = 0;
    uVar1 = 0x80000006;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}



// ===== 00bb46a9 FUN_00bb46a9

void FUN_00bb46a9(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  float local_24 [4];
  float local_14 [4];
  
  local_14[0] = 0.0;
  local_24[0] = param_2;
  local_24[1] = (float)param_3;
  local_24[2] = (float)param_4;
  local_24[3] = (float)param_5;
  uVar2 = 0;
  do {
    pfVar1 = (float *)((int)local_24 + uVar2);
    if (*pfVar1 == 0.0) {
      *(undefined4 *)((int)local_14 + uVar2) = 0x7f800000;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)local_14 + uVar2) = 0xff800000;
    }
    else if (0.0 <= *pfVar1) {
      if (ABS(*pfVar1) == INFINITY) {
        *(undefined4 *)((int)local_14 + uVar2) = 0;
      }
      else {
        fVar3 = (float10)_CIsqrt();
        *(float *)((int)local_14 + uVar2) = 1.0 / (float)fVar3;
      }
    }
    else {
      *(undefined4 *)((int)local_14 + uVar2) = 0x7fffffff;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x10);
  *param_1 = local_14[0];
  param_1[1] = local_14[1];
  param_1[2] = local_14[2];
  param_1[3] = local_14[3];
  return;
}



// ===== 00bbb5b0 FUN_00bbb5b0

void FUN_00bbb5b0(void)

{
  uint *Addend;
  uint uVar1;
  int in_ECX;
  
  Addend = (uint *)(in_ECX + 0x20);
  InterlockedExchangeAdd((LONG *)Addend,1);
  uVar1 = *Addend;
  while ((uVar1 & 0xff0000) != 0) {
    InterlockedExchangeAdd((LONG *)Addend,0x100);
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0xffffffff);
    InterlockedExchangeAdd((LONG *)Addend,-0x100);
    uVar1 = *Addend;
  }
  return;
}



// ===== 00bbb930 FUN_00bbb930

uint FUN_00bbb930(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  pfVar2 = (float *)(param_1 + 0xc);
  pfVar1 = (float *)(param_2 + 4);
  while( true ) {
    if (param_3 < ABS(pfVar2[-3] - pfVar1[-1])) break;
    if (param_3 < ABS(*(float *)((param_1 - param_2) + (int)pfVar1) - *pfVar1)) break;
    if (param_3 < ABS(pfVar2[-1] - pfVar1[1])) break;
    if (param_3 < ABS(*pfVar2 - pfVar1[2])) break;
    iVar3 = iVar3 + 1;
    pfVar1 = pfVar1 + 4;
    pfVar2 = pfVar2 + 4;
    if (5 < iVar3) {
      return CONCAT31((int3)((uint)pfVar1 >> 8),1);
    }
  }
  return (uint)pfVar1 & 0xffffff00;
}


// ===== 00bbf080 FUN_00bbf080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbf080(float param_1,float param_2,float param_3,float param_4)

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
  undefined4 *in_ECX;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  in_ECX[3] = param_3;
  if ((_DAT_01279948 & 1) == 0) {
    _DAT_01279948 = _DAT_01279948 | 1;
    DAT_0127993c = 0x80000000;
    DAT_01279940 = 0x80000000;
    DAT_01279944 = 0xbf800000;
  }
  *in_ECX = DAT_0127993c;
  in_ECX[1] = DAT_01279940;
  in_ECX[2] = DAT_01279944;
  in_ECX[7] = -0.0 - param_4;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  in_ECX[4] = DAT_0127992c;
  in_ECX[5] = DAT_01279930;
  in_ECX[6] = DAT_01279934;
  fVar1 = param_4 / param_3;
  fVar11 = -0.0 - param_1;
  fVar12 = -0.0 - param_2;
  fVar2 = fVar1 * param_2;
  fVar3 = fVar12 * fVar1;
  in_ECX[0xb] = 0;
  fVar10 = -0.0 - fVar11 * fVar1;
  fVar4 = fVar10 - (-0.0 - fVar11);
  fVar5 = fVar2 - param_2;
  fVar6 = param_4 - param_3;
  param_4 = param_4 - param_4;
  fVar7 = param_4 * fVar5 - (fVar3 - fVar2) * fVar6;
  fVar8 = fVar6 * (fVar10 - fVar10) - param_4 * fVar4;
  fVar4 = (fVar3 - fVar2) * fVar4 - (fVar10 - fVar10) * fVar5;
  fVar9 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4);
  if (0.0001 < ABS(fVar9 - 0.0)) {
    fVar9 = 1.0 / fVar9;
    in_ECX[8] = fVar7 * fVar9;
    in_ECX[10] = fVar4 * fVar9;
    in_ECX[9] = fVar8 * fVar9;
    in_ECX[0xb] = -0.0 - (fVar7 * fVar9 * (-0.0 - fVar11) + fVar8 * fVar9 * param_2 +
                         fVar4 * fVar9 * param_3);
  }
  fVar13 = -0.0 - fVar1 * param_1;
  in_ECX[0xf] = 0;
  fVar1 = fVar13 - fVar11;
  fVar4 = param_4 * (fVar3 - param_2) - (fVar2 - fVar3) * fVar6;
  fVar7 = fVar6 * (fVar13 - fVar13) - param_4 * fVar1;
  fVar8 = (fVar2 - fVar3) * fVar1 - (fVar3 - param_2) * (fVar13 - fVar13);
  fVar9 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar8 * fVar8);
  if (0.0001 < ABS(fVar9 - 0.0)) {
    fVar9 = 1.0 / fVar9;
    in_ECX[0xc] = fVar4 * fVar9;
    in_ECX[0xe] = fVar8 * fVar9;
    in_ECX[0xd] = fVar7 * fVar9;
    in_ECX[0xf] = -0.0 - (fVar4 * fVar9 * fVar11 + fVar7 * fVar9 * param_2 + fVar8 * fVar9 * param_3
                         );
  }
  in_ECX[0x13] = 0;
// ===== 00bc3870 FUN_00bc3870

undefined4 FUN_00bc3870(float param_1,float param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c530;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  FUN_00bc3430(param_3);
  uVar4 = 0;
  uVar5 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = FUN_00487f60(uVar2);
      *(float *)(local_40 + uVar5 * 4) = (float)uVar1 * DAT_0126e4b8 * (param_2 - param_1) + param_1
      ;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  FUN_00bc3540();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = FUN_00bc3110(local_40,local_3c,param_4);
  if (param_3 != 1) {
    do {
      if (*(float *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4 + 4) * 4) <
          *(float *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4) * 4)) {
        FUN_00bc3110(local_40,local_3c,param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3 - 1);
  }
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_38,DAT_011e86d8);
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_40,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 00bc3f40 FUN_00bc3f40

undefined4 FUN_00bc3f40(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c5f0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  FUN_00bc34d0(param_3);
  uVar4 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = FUN_00487f60(uVar2);
      *(int *)(local_40 + uVar4 * 4) =
           (int)((float)(param_2 - param_1) * (float)uVar1 * DAT_0126e4b8) + param_1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  FUN_00bc3540();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = FUN_00bc2f10(local_40,local_3c,param_4);
  uVar2 = 0;
  if (param_3 != 1) {
    do {
      if (*(int *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + 4 + uVar2 * 4) * 4) <
          *(int *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar2 * 4) * 4)) {
        FUN_00bc2f10(local_40,local_3c,param_4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3 - 1);
  }
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_38,DAT_011e86d8);
  }
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_40,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 00bc7500 FUN_00bc7500

void FUN_00bc7500(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = FUN_00bc7050(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00bc82a0 FUN_00bc82a0

void FUN_00bc82a0(void)

{
  float fVar1;
  float fVar2;
  undefined1 *in_ECX;
  float10 fVar3;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x2c);
    return;
  }
  fVar3 = (float10)FUN_004b4d10(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  fVar1 = (float)fVar3;
  fVar2 = 1.0 - fVar1;
  *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0x24) * fVar1 + fVar2 * *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x20) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  return;
}



// ===== 00bcbac0 FUN_00bcbac0

void FUN_00bcbac0(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xd8))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bcc9b0 FUN_00bcc9b0

undefined4 FUN_00bcc9b0(void)

{
  int *in_ECX;
  undefined1 local_20 [20];
  undefined4 uStack_c;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_c;
}



// ===== 00bccbe0 FUN_00bccbe0

void FUN_00bccbe0(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x20;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    piVar1[4] = piVar1[4] + unaff_ESI;
    if ((uint)piVar1[5] < (uint)piVar1[4]) {
      piVar1[5] = piVar1[4];
    }
  }
  return;
}



// ===== 00bcd350 FUN_00bcd350

void FUN_00bcd350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,int *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int unaff_retaddr;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_8;
  int ***pppiStack_4;
  
  iStack_40 = in_ECX + 4;
  uStack_44 = param_8;
  uStack_48 = param_7;
  piStack_4c = param_6;
  puStack_50 = param_5;
  uStack_54 = param_4;
  uStack_58 = param_3;
  uStack_5c = param_2;
  pppiStack_60 = (int ***)0xbcd392;
  iVar1 = (**(code **)(*DAT_0127967c + 0xec))();
  if (iVar1 != 1) {
    if (unaff_retaddr == 0) {
      pppiStack_60 = (int ***)&pppiStack_4;
      piStack_64 = (int *)0x2;
      uStack_68 = param_7;
      piStack_6c = param_6;
      (**(code **)(*DAT_0127967c + 0xec))(uStack_18,piStack_14,param_4,param_5);
    }
    else {
      pppiStack_4 = (int ***)*piStack_4c;
    }
    piStack_64 = (int *)0xbcd3df;
    pppiStack_60 = pppiStack_4;
    uVar2 = (*(code *)(*pppiStack_4)[0xd])();
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        piStack_64 = &iStack_40;
        uStack_68 = uVar3;
        (**(code **)(*piStack_8 + 0x44))();
        (**(code **)(*piStack_14 + 0x4c))(piStack_14,uVar3,&uStack_58,0,0);
        FUN_00bccc70(uStack_20,&pppiStack_60,&piStack_6c);
        (**(code **)(*piStack_28 + 0x50))(piStack_28,uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    if (pppiStack_4 == (int ***)0x0) {
      piStack_64 = (int *)*puStack_50;
      piStack_6c = (int *)DAT_0127967c[1];
      (**(code **)(*piStack_6c + 0x7c))();
      (**(code **)(*DAT_0127967c + 0xf0))(piStack_14);
    }
  }
  return;
}



// ===== 00bceb50 FUN_00bceb50

void FUN_00bceb50(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00bd9740 FUN_00bd9740

void FUN_00bd9740(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  switch(*in_ECX) {
  case -0x3f:
  case -0x1f:
  case -0xf:
    FUN_0060a190();
    *in_ECX = (-(uint)(param_1 != 1) & 0xffffffe0) - 0x1f;
    break;
  default:
    FUN_0060a190();
    break;
  case -0x2f:
    return;
  }
  *(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) << 1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  iVar1 = DAT_0198978c;
  *(undefined4 *)(DAT_0198978c + 0x28) = 0xffffffff;
  *(undefined4 *)(DAT_0198978c + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00bd97ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00bda0e0 FUN_00bda0e0

undefined4 FUN_00bda0e0(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  LPVOID pvVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 local_90 [35];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar10 = "TtGetNextJob";
    uVar4 = rdtsc();
    puVar10[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
  }
  pbVar1 = (byte *)(param_3 * 3 + 0x44 + in_ECX);
  bVar5 = true;
  while( true ) {
    FUN_0060a190();
    piVar3 = *(int **)(in_ECX + 0x40);
    if (bVar5) {
      if (param_2 == 0) {
        piVar2 = piVar3 + param_1 * 5 + 3;
        iVar13 = piVar2[1];
        if (iVar13 <= piVar2[4]) {
          if (iVar13 == 0) {
            iVar13 = 8;
          }
          else {
            iVar13 = iVar13 * 2;
          }
          FUN_00addf40(iVar13);
        }
        if (piVar2[2] == 0) {
          piVar2[2] = piVar2[1];
        }
        piVar2[2] = piVar2[2] + -1;
        puVar10 = param_4;
        puVar12 = (undefined4 *)(piVar2[2] * 0x80 + *piVar2);
        for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        piVar2[4] = piVar2[4] + 1;
      }
      else {
        iVar13 = piVar3[param_1 * 5 + 4];
        piVar2 = piVar3 + param_1 * 5 + 3;
        if (iVar13 <= piVar3[param_1 * 5 + 7]) {
          if (iVar13 == 0) {
            iVar13 = 8;
          }
          else {
            iVar13 = iVar13 * 2;
          }
          FUN_00addf40(iVar13);
        }
        if (piVar2[3] == piVar2[1]) {
          piVar2[3] = 0;
        }
        puVar10 = param_4;
        puVar12 = (undefined4 *)(piVar2[3] * 0x80 + *piVar2);
        for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
// ===== 00be3510 FUN_00be3510

undefined4 FUN_00be3510(int param_1)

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
  int iVar11;
  int in_ECX;
  int in_EDX;
  uint uVar12;
  uint uVar13;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  float10 fVar14;
  
  if (*(char *)(unaff_EDI + 2) == '\0') {
    return 1;
  }
  uVar10 = (uint)*(byte *)(unaff_EDI + 3);
  uVar12 = (uint)(byte)(&DAT_00ff6ba1)[uVar10];
  uVar13 = (uint)(byte)(&DAT_00ff6ba2)[uVar10];
  iVar11 = uVar10 * 0x10;
  unaff_ESI[7] = *(float *)(param_1 + 0x40) * *(float *)(unaff_EDI + 0xc);
  *unaff_ESI = *(undefined4 *)(iVar11 + in_ECX);
  unaff_ESI[1] = *(undefined4 *)(iVar11 + 4 + in_ECX);
  unaff_ESI[2] = *(undefined4 *)(iVar11 + 8 + in_ECX);
  unaff_ESI[3] = *(undefined4 *)(iVar11 + 0xc + in_ECX);
  fVar1 = *(float *)(uVar12 + in_ECX);
  fVar2 = *(float *)(uVar12 + 4 + in_ECX);
  fVar3 = *(float *)(uVar12 + 8 + in_ECX);
  fVar4 = *(float *)(uVar13 + in_EDX);
  fVar5 = *(float *)(uVar13 + 4 + in_EDX);
  fVar6 = *(float *)(uVar13 + 8 + in_EDX);
  fVar7 = *(float *)(iVar11 + in_EDX);
  fVar8 = *(float *)(iVar11 + 4 + in_EDX);
  fVar9 = *(float *)(iVar11 + 8 + in_EDX);
  unaff_ESI[4] = *(undefined4 *)(unaff_EDI + 4);
  unaff_ESI[5] = *(undefined4 *)(unaff_EDI + 8);
  fVar14 = (float10)FUN_00b3f3d0(fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4,
                                 (fVar4 * fVar8 - fVar5 * fVar7) * fVar3 +
                                 fVar2 * (fVar7 * fVar6 - fVar4 * fVar9) +
                                 fVar1 * (fVar5 * fVar9 - fVar6 * fVar8));
  fVar1 = (float)fVar14;
  unaff_ESI[6] = fVar1;
  fVar2 = *(float *)(*(int *)(param_1 + 0x4c) + 4) * -1.0;
  while (3.1415927 < fVar2 - fVar1) {
    unaff_ESI[6] = (float)unaff_ESI[6] + 6.2831855;
    fVar1 = (float)unaff_ESI[6];
  }
  fVar1 = (float)unaff_ESI[6];
  while (3.1415927 < fVar1 - fVar2) {
    unaff_ESI[6] = (float)unaff_ESI[6] - 6.2831855;
    fVar1 = (float)unaff_ESI[6];
  }
  return 0;
}



// ===== 00c0c220 FUN_00c0c220

undefined4 FUN_00c0c220(int param_1,int *param_2,float *param_3,int param_4,float *param_5)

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
  code *pcVar13;
  float fVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float *pfStack_cbc;
  float *local_cb8;
  float *pfStack_cb4;
  float *pfStack_cb0;
  undefined1 uStack_caa;
  undefined1 uStack_ca9;
  undefined1 uStack_ca8;
  undefined1 uStack_ca7;
  undefined1 uStack_ca6;
  undefined1 uStack_ca5;
  undefined1 uStack_ca4;
  undefined1 uStack_ca3;
  undefined1 uStack_ca2;
  undefined1 uStack_ca1;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be0;
  float fStack_bdc;
  float fStack_bd8;
  float fStack_bd0;
// ===== 00eaa210 FUN_00eaa210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaa210(void)

{
  undefined4 local_70;
  
  hkShapeContainer::ctor_dtor(0);
  _DAT_0195c304 = "hkExtendedMeshShape";
  _DAT_0195c308 = &LAB_00a64fe0;
  _DAT_0195c30c = &LAB_00a63af0;
  _DAT_0195c310 = local_70;
  return;
}




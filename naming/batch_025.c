// ===== 00403020 FUN_00403020

void FUN_00403020(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FasaAnim::ChannelData::ctor_dtor(4);
  *in_ECX = uVar1;
  std::bad_alloc::ctor_dtor(0xb3,0xb3,0x14,0x8b,0x8b);
  uVar1 = FasaAnim::ChannelData::ctor_dtor(4);
  in_ECX[1] = uVar1;
  std::bad_alloc::ctor_dtor(0xb3,0xb3,0x14,0x8b,0x8b);
  uVar1 = FasaAnim::ChannelData::ctor_dtor(4);
  in_ECX[2] = uVar1;
  std::bad_alloc::ctor_dtor(0xb3,0xb3,0x14,0x8b,0x8b);
  uVar1 = FasaAnim::ChannelData::ctor_dtor(4);
  in_ECX[3] = uVar1;
  std::bad_alloc::ctor_dtor(0xb3,0xb3,0x14,0x8b,0x8b);
  return;
}



// ===== 00404ac0 FUN_00404ac0

void FUN_00404ac0(void)

{
  float fVar1;
  float fVar2;
  int in_ECX;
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
  
  local_50 = 0x3f800000;
  local_40 = 0;
  local_30 = 0;
  local_20 = 0;
  local_4c = 0;
  local_3c = 0x3f800000;
  local_2c = 0;
  local_1c = 0;
  local_48 = 0;
  local_38 = 0;
  local_28 = 0x3f800000;
  local_18 = 0;
  local_44 = 0;
  local_34 = 0;
  local_24 = 0;
  local_14 = 0x3f800000;
  thunk_FUN_004027b0(&local_50);
  fVar1 = (float)*(int *)(in_ECX + 0x194);
  if (*(int *)(in_ECX + 0x194) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1b0) = fVar1 / (float)DAT_010f2ab4;
  fVar1 = (float)*(int *)(in_ECX + 0x198);
  if (*(int *)(in_ECX + 0x198) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1c4) = fVar1 / (float)DAT_010f2ab8;
  fVar1 = (float)*(int *)(in_ECX + 0x18c);
  if (*(int *)(in_ECX + 0x18c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)(in_ECX + 0x194);
  if (*(int *)(in_ECX + 0x194) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1e0) = (fVar1 / fVar2 + *(float *)(in_ECX + 0x1b0)) - 1.0;
  fVar1 = (float)*(int *)(in_ECX + 400);
  if (*(int *)(in_ECX + 400) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)(in_ECX + 0x198);
  if (*(int *)(in_ECX + 0x198) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1e4) = -((fVar1 / fVar2 + *(float *)(in_ECX + 0x1c4)) - 1.0);
  return;
}



// ===== 00408060 FUN_00408060

undefined4 FUN_00408060(void)

{
  return 0;
}



// ===== 004080d0 FUN_004080d0

undefined4 FUN_004080d0(void)

{
  return 1;
}



// ===== 0040c050 FUN_0040c050

void FUN_0040c050(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00411320 FUN_00411320

void FUN_00411320(int param_1)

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



// ===== 00413e20 FUN_00413e20

undefined4 FUN_00413e20(int param_1)

{
  if (param_1 != 0) {
    CStatsList::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return 0;
}



// ===== 00415010 FUN_00415010

void FUN_00415010(void)

{
  FUN_00411760();
  return;
}



// ===== 00418710 FUN_00418710

uint FUN_00418710(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0cb8000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40fea000414210);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041a960 FUN_0041a960

undefined4 FUN_0041a960(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x74,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSettings::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041ca30 FUN_0041ca30

uint FUN_0041ca30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b6c000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412a300041a150);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004299b0 FUN_004299b0

void FUN_004299b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042def0 FUN_0042def0

void FUN_0042def0(void)

{
  int in_ECX;
  
  FUN_0062f9b0();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 0042e190 FUN_0042e190

void FUN_0042e190(void)

{
  FUN_0042dff0();
  w_memset();
  return;
}



// ===== 00433050 FUN_00433050

int FUN_00433050(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e86c8 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e84c0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e86c8 != 0)) {
      *(undefined1 *)(DAT_011e86c8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e86c8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e86c8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e86c8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e86c8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e86c8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e86c8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e86c8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e86c8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00437ed0 FUN_00437ed0

void FUN_00437ed0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004387e0 FUN_004387e0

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



// ===== 00441590 FUN_00441590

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



// ===== 00451020 FUN_00451020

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



// ===== 00452240 FUN_00452240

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



// ===== 00459700 FUN_00459700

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
// ===== 00459860 FUN_00459860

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



// ===== 0045b6e0 FUN_0045b6e0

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



// ===== 0045cbe0 FUN_0045cbe0

void FUN_0045cbe0(void)

{
  undefined4 in_ECX;
  
  FUN_00b87a87(in_ECX,0);
  return;
}



// ===== 0045d6b0 FUN_0045d6b0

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



// ===== 0045e440 FUN_0045e440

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
// ===== 00468b70 FUN_00468b70

undefined4 FUN_00468b70(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g %g %g %g %g %g %g %g",(double)*param_2,
             (double)param_2[1],(double)param_2[2],(double)param_2[3],(double)param_2[4],
             (double)param_2[5],(double)param_2[6],(double)param_2[7],(double)param_2[8],
             (double)param_2[9],(double)param_2[10]);
  return 1;
}



// ===== 00469300 FUN_00469300

void FUN_00469300(void)

{
  char *pcVar1;
  char *pcVar2;
  int *in_ECX;
  char *pcVar3;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar2 = strrchr((char *)*in_ECX,0x5c);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)*in_ECX;
    while( true ) {
      pcVar1 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      if (*pcVar1 == '>') break;
      *pcVar3 = *pcVar1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar2 == '\0') {
        return;
      }
    }
    *pcVar3 = '\0';
  }
  return;
}



// ===== 0046a030 FUN_0046a030

void FUN_0046a030(void)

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
      if (*psVar2 == 0x5c) {
        *psVar2 = 0x2f;
      }
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
  }
  return;
}



// ===== 0046a940 FUN_0046a940

int * FUN_0046a940(int *param_1,undefined4 *param_2)

{
  uchar *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  LONG LVar5;
  size_t sVar6;
  int iVar7;
  size_t sVar8;
  undefined4 uVar9;
  LONG *lpAddend;
  char *local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d6e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14[1] = 0;
  pcVar3 = (char *)*param_2;
  local_4 = 1;
  if (pcVar3 == (char *)0x0) {
LAB_0046a99b:
    piVar4 = (int *)FUN_0046a800(&param_2);
    local_18 = (char *)*piVar4;
    if (local_18 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
    if (param_2 != (undefined4 *)0x0) {
      LVar5 = InterlockedDecrement(param_2 + -1);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -1,DAT_011e86d8);
      }
    }
  }
  else {
    for (; (*pcVar3 == ' ' || (*pcVar3 == '\t')); pcVar3 = pcVar3 + 1) {
    }
    if (*pcVar3 == '\0') goto LAB_0046a99b;
    piVar4 = (int *)FUN_0046a800(&param_2);
    local_18 = (char *)*piVar4;
    if (local_18 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
    if (param_2 != (undefined4 *)0x0) {
      LVar5 = InterlockedDecrement(param_2 + -1);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -1,DAT_011e86d8);
      }
    }
    FUN_00469260();
  }
  sVar6 = strnlen(local_18,0x7fffffff);
  FUN_0046a800(param_1);
  local_14[1] = 1;
  if (sVar6 != 0) {
    iVar7 = strncmp((char *)*param_1,local_18,sVar6);
    if (iVar7 == 0) {
      sVar8 = strnlen(".\\",0x7fffffff);
      std::bad_alloc::ctor_dtor(&DAT_00f1b134,sVar8 + 1);
      local_4 = CONCAT31(local_4._1_3_,2);
      uVar9 = FUN_0046a300(&param_2,local_14,*param_1 + sVar6);
      FUN_00438c00(uVar9);
      goto LAB_0046ab3a;
    }
  }
  sVar6 = strnlen("$\\",0x7fffffff);
  std::bad_alloc::ctor_dtor(&DAT_00f1b130,sVar6 + 1);
  local_4 = CONCAT31(local_4._1_3_,3);
  piVar4 = (int *)FUN_0046a2d0(&param_2,local_14,param_1);
  if (*param_1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar5 == 0) {
// ===== 00470520 FUN_00470520

void FUN_00470520(void)

{
  int in_ECX;
  
  FUN_0046fff0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00471d80 FUN_00471d80

void FUN_00471d80(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = DAT_01268d2c;
  InterlockedDecrement((LONG *)(DAT_01268d2c + 1));
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00473330 FUN_00473330

void FUN_00473330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  *(double *)(in_ECX + 0x170) = (double)fVar1;
  FUN_0047ac30(param_1,param_2,param_3,param_4);
  return;
}



// ===== 00479410 FUN_00479410

void FUN_00479410(wchar_t *param_1,undefined4 param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e560;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  for (; (*param_1 == L' ' || (*param_1 == L'\t')); param_1 = param_1 + 1) {
  }
  if ((*param_1 != L'\0') && (iVar4 = _wcsnicmp(param_1,L"define",6), iVar4 == 0)) {
    for (param_1 = param_1 + 6; (*param_1 == L' ' || (*param_1 == L'\t')); param_1 = param_1 + 1) {
    }
    wVar2 = *param_1;
    pwVar5 = param_1;
    while (((wVar2 != L' ' && (*pwVar5 != L'\t')) && (*pwVar5 != L'\0'))) {
      pwVar5 = pwVar5 + 1;
      wVar2 = *pwVar5;
    }
    *pwVar5 = L'\0';
    do {
      do {
        pwVar1 = pwVar5 + 1;
        pwVar5 = pwVar5 + 1;
      } while (*pwVar1 == L' ');
    } while (*pwVar1 == L'\t');
    if ((*param_1 != L'\0') && (*pwVar5 != L'\0')) {
      uVar6 = FUN_00467320(pwVar5);
      local_4 = 0;
      uVar7 = FUN_00467320(param_1);
      local_4 = CONCAT31(local_4._1_3_,1);
      std::bad_alloc::ctor_dtor(param_2,uVar7,uVar6,uVar3);
      thunk_FUN_004020f0();
      thunk_FUN_004020f0();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0047ae40 FUN_0047ae40

int FUN_0047ae40(int param_1)

{
  undefined4 *in_ECX;
  
  param_1 = in_ECX[1] - param_1;
  in_ECX[1] = param_1;
  if (param_1 == 0) {
    (**(code **)*in_ECX)(1);
  }
  return param_1;
}



// ===== 004851c0 FUN_004851c0

void FUN_004851c0(int param_1)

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



// ===== 00485c30 FUN_00485c30

void FUN_00485c30(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar4 = DecodePointer(DAT_01277958);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  puVar2 = *(undefined4 **)(in_ECX + 0x13c);
  uStack_4 = 0;
  puVar3 = (undefined4 *)*puVar2;
  do {
    do {
      while( true ) {
        do {
          puVar6 = puVar3;
          if (puVar6 == puVar2) {
            LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
            ExceptionList = local_c;
            return;
          }
          FUN_0047b240(in_ECX);
          puVar3 = puVar6;
        } while (*(char *)((int)puVar6 + 0x21) != '\0');
        puVar3 = (undefined4 *)puVar6[2];
        if (*(char *)((int)puVar3 + 0x21) != '\0') break;
        cVar1 = *(char *)((int)*puVar3 + 0x21);
        puVar6 = (undefined4 *)*puVar3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar6 + 0x21);
          puVar3 = puVar6;
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      puVar3 = (undefined4 *)puVar6[1];
    } while (*(char *)((int)puVar3 + 0x21) != '\0');
    do {
      puVar5 = puVar3;
      puVar3 = puVar5;
      if (puVar6 != (undefined4 *)puVar5[2]) break;
      puVar3 = (undefined4 *)puVar5[1];
      puVar6 = puVar5;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  } while( true );
}



// ===== 00488590 FUN_00488590

undefined4 FUN_00488590(float param_1,float param_2)

{
  if (ABS(param_1) <= param_2) {
    return 1;
  }
  return 0;
}



// ===== 00495a90 FUN_00495a90

void FUN_00495a90(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467b60(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 0049a890 FUN_0049a890

void FUN_0049a890(void)

{
  LONG LVar1;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30eb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467360(&DAT_00f0b108);
  local_4 = 0;
  FUN_00467360(&DAT_00f0b108);
  local_4._0_1_ = 1;
  FUN_00467360("KeyThatDoesNotExist");
  local_4._0_1_ = 2;
  FUN_0049a7c0(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor("Value");
  std::bad_alloc::ctor_dtor(local_18);
  FUN_00467360("KeyThatDoesExist");
  local_4._0_1_ = 3;
  FUN_0049a730(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor("NotValue");
  FUN_00467360("KeyThatDoesExist");
  local_4._0_1_ = 4;
  FUN_0049a7c0(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360(&DAT_00f0b108);
  local_4._0_1_ = 5;
  FUN_0049a730(&local_14,&local_18);
  local_4._0_1_ = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467360(&DAT_00f0b108);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_0049a7c0(&local_14,&local_18);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
// ===== 0049cae0 FUN_0049cae0

bool FUN_0049cae0(int *param_1,int param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  int *local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31058;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = *param_1;
  iVar1 = iVar4 + 1;
  *param_1 = iVar1;
  if (iVar1 == 0x133) {
    *param_1 = 0;
  }
  iVar1 = DAT_0127795c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar1 + 0x24));
  local_20 = (int *)**(int **)(iVar1 + 4);
  local_4 = 0;
  if (local_20 != *(int **)(iVar1 + 4)) {
    do {
      puVar2 = (uint *)(local_20 + 6);
      if (*(char *)((int)local_20 + 0x21) == '\0') {
        piVar5 = (int *)local_20[2];
        if (*(char *)((int)piVar5 + 0x21) == '\0') {
          cVar3 = *(char *)(*piVar5 + 0x21);
          local_20 = piVar5;
          piVar5 = (int *)*piVar5;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar5 + 0x21);
            local_20 = piVar5;
            piVar5 = (int *)*piVar5;
          }
        }
        else {
          cVar3 = *(char *)(local_20[1] + 0x21);
          piVar7 = (int *)local_20[1];
          piVar5 = local_20;
          while ((local_20 = piVar7, cVar3 == '\0' && (piVar5 == (int *)local_20[2]))) {
            cVar3 = *(char *)(local_20[1] + 0x21);
            piVar7 = (int *)local_20[1];
            piVar5 = local_20;
          }
        }
      }
      uVar8 = *puVar2 & 0xffff;
      param_1 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
      if ((&DAT_011e8cf4)[uVar8 * 2] != *puVar2) {
        param_1 = (int *)0x0;
      }
      lVar10 = __aullrem(param_1[4],param_1[5],0x133,0);
      if (lVar10 == iVar4) {
        iVar6 = *(int *)(param_2 + 4);
        iVar9 = FUN_0049b970(iVar6,*(undefined4 *)(iVar6 + 4),&param_1);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar6 + 4) = iVar9;
        **(int **)(iVar9 + 4) = iVar9;
      }
    } while (local_20 != *(int **)(iVar1 + 4));
  }
  iVar4 = *(int *)(param_2 + 8);
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
// ===== 004af540 FUN_004af540

void FUN_004af540(void)

{
  if (DAT_01277a2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a2c)(1);
  }
  DAT_01277a2c = (undefined4 *)0x0;
  return;
}



// ===== 004b5090 FUN_004b5090

void FUN_004b5090(void)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32328;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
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
    if (in_ECX != 0) {
      FUN_00489100();
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004b82a0 FUN_004b82a0

void FUN_004b82a0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004b7910(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004d2e70 FUN_004d2e70

void FUN_004d2e70(byte param_1)

{
  undefined4 in_ECX;
  
  IO::ResourceManager::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004d40a0 FUN_004d40a0

void FUN_004d40a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33108;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar5 = DAT_01278d4c;
    if (DAT_01278d4c == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01278d4c == (int *)0x0) {
        if ((DAT_01278d48 & 1) == 0) {
          DAT_01278d48 = DAT_01278d48 | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278d4c = &DAT_01278d3c;
      }
      piVar5 = DAT_01278d4c;
      FUN_00471d80();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"VoiceManager::UnregisterLocalTalker -- XHV engine not created");
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xb94);
    iVar1 = iVar2 * 0x6c + in_ECX;
    if (*(char *)(iVar2 * 0x6c + 0x2018 + in_ECX) == '\0') {
      piVar5 = DAT_01278d18;
      if (DAT_01278d18 == (int *)0x0) {
        FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
        if (DAT_01278d18 == (int *)0x0) {
          if ((DAT_01278d48 & 8) == 0) {
            DAT_01278d48 = DAT_01278d48 | 8;
            local_4 = 3;
            FUN_00473140(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278d18 = &DAT_01278d0c;
        }
        piVar5 = DAT_01278d18;
        FUN_00471d80();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"Local user %d was not registered",iVar2);
      }
    }
    else {
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x24))(*(int **)(in_ECX + 0x2010),iVar2);
      if (iVar4 < 0) {
        piVar5 = DAT_01278d28;
        if (DAT_01278d28 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278d28 == (int *)0x0) {
            if ((DAT_01278d48 & 4) == 0) {
              DAT_01278d48 = DAT_01278d48 | 4;
              local_4 = 2;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d28 = &DAT_01278d1c;
          }
// ===== 004dd4c0 FUN_004dd4c0

void FUN_004dd4c0(void)

{
  FUN_004dafd0();
  return;
}



// ===== 004ea9b0 FUN_004ea9b0

void FUN_004ea9b0(undefined4 param_1)

{
  uint *in_ECX;
  
  FUN_004cd7e0(param_1,~*in_ECX ^ 0x55555555,in_ECX);
  return;
}



// ===== 004edc40 FUN_004edc40

void FUN_004edc40(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// ===== 004fa960 FUN_004fa960

void FUN_004fa960(void)

{
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  return;
}



// ===== 004ff460 FUN_004ff460

void FUN_004ff460(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_004f8640(param_1);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = DAT_01277a00;
  uVar2 = DAT_012779fc;
  uVar1 = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x148) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x14c) = uVar2;
  *(undefined4 *)(in_ECX + 0x150) = uVar3;
  *(undefined4 *)(in_ECX + 0x154) = uVar1;
  *(undefined4 *)(in_ECX + 0x158) = uVar2;
  *(undefined4 *)(in_ECX + 0x15c) = uVar3;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0;
  return;
}



// ===== 0050c1d0 FUN_0050c1d0

void FUN_0050c1d0(void)

{
  if (DAT_01279294 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279294)(1);
  }
  DAT_01279294 = (undefined4 *)0x0;
  return;
}



// ===== 0050f740 FUN_0050f740

void FUN_0050f740(void)

{
  if (DAT_012792f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012792f4)(1);
  }
  DAT_012792f4 = (undefined4 *)0x0;
  return;
}



// ===== 005109d0 FUN_005109d0

void FUN_005109d0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0xbaadfeed;
  in_ECX[3] = 0;
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00512df0 FUN_00512df0

void FUN_00512df0(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0051da50 FUN_0051da50

float10 FUN_0051da50(void)

{
  int *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*in_ECX + 300))();
  return fVar1 - (float10)*(double *)(in_ECX + 0x34);
}



// ===== 00521ab0 FUN_00521ab0

undefined1 FUN_00521ab0(float *param_1)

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
  float fVar16;
  float fVar17;
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    pfVar21 = *(float **)(in_ECX + 0x34);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x2c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// ===== 00522b70 FUN_00522b70

void FUN_00522b70(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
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
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *in_ECX = DAT_01279040;
  in_ECX[1] = DAT_01279044;
  in_ECX[2] = DAT_01279048;
  in_ECX[0x17] = 0x7f7fffff;
  in_ECX[0x18] = 0x7f7fffff;
  in_ECX[0x19] = 0x7f7fffff;
  in_ECX[0x1a] = 0x7f7fffff;
  in_ECX[0x1b] = 0x7f7fffff;
  in_ECX[0x1c] = 0x7f7fffff;
  return;
}



// ===== 0052cfa0 FUN_0052cfa0

int * FUN_0052cfa0(int *param_1,int *param_2,int *param_3)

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
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 00530d60 FUN_00530d60

int * FUN_00530d60(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,2);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 2,2);
  (**(code **)(*param_1 + 0x1c))(param_2 + 4,1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 5,1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(param_2 + 6,1);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 7,1);
  return param_1;
}



// ===== 00533c80 FUN_00533c80

void FUN_00533c80(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  pbVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < *(byte *)(puVar4 + 3);
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  param_2 = (byte *)puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,pbVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_00531c30();
  }
  if (*(byte *)((int)param_2 + 0xc) < *pbVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,pbVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 00541d30 FUN_00541d30

int FUN_00541d30(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  iVar1 = iVar2 + 1;
  if (in_ECX[1] < iVar1) {
    in_ECX[1] = iVar1;
  }
  if ((in_ECX[3] < iVar1) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    pvVar4 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_005191a0);
    }
    if (in_ECX[2] != 0) {
      iVar1 = in_ECX[3];
      if (iVar2 < in_ECX[3]) {
        iVar1 = iVar2;
      }
      while (iVar1 != 0) {
        *(undefined4 *)((int)pvVar4 + (iVar1 + -1) * 4) =
             *(undefined4 *)(in_ECX[2] + -4 + iVar1 * 4);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar4;
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  *(undefined4 *)(in_ECX[2] + iVar2 * 4) = *param_1;
  return iVar2;
}



// ===== 0054b280 FUN_0054b280

float10 FUN_0054b280(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  
  fVar1 = *param_1 - *(float *)(in_ECX + 0xb4);
  fVar2 = param_1[1] - *(float *)(in_ECX + 0xb8);
  fVar3 = param_1[2] - *(float *)(in_ECX + 0xbc);
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar1 = *(float *)(in_ECX + 0xac) * fVar2 * fVar4 + fVar4 * fVar1 * *(float *)(in_ECX + 0xa8) +
          *(float *)(in_ECX + 0xb0) * fVar4 * fVar3;
  if (fVar1 <= *(float *)(in_ECX + 0x194)) {
    return (float10)0;
  }
  if (*(float *)(in_ECX + 400) <= fVar1) {
    return (float10)1;
  }
  fVar5 = (float10)_CIpow(*(undefined4 *)(in_ECX + 0x194),*(float *)(in_ECX + 400));
  return (float10)(float)fVar5;
}



// ===== 0054cb60 FUN_0054cb60

void FUN_0054cb60(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x4b8) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x4b8)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b8) = 0;
  iVar5 = *param_1;
  *(int *)(in_ECX + 0x550) = iVar5;
  iVar1 = param_1[1];
  *(int *)(in_ECX + 0x554) = iVar1;
  if ((iVar5 != DAT_01277b08) || (iVar1 != DAT_01277b0c)) {
    uVar4 = FUN_0049d0f0((int *)(in_ECX + 0x550),param_2);
    FUN_0047c770(uVar4);
    iVar5 = Elemental::LightShaftElement::ctor_dtor(4);
    uVar4 = Elemental::LightShaftPrimitive::ctor_dtor(4);
    uVar6 = FUN_00504b30();
    FUN_00565710(uVar6);
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x4bc) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x4bc) = *(undefined4 *)(iVar5 + 4);
    }
    *(undefined4 *)(iVar5 + 0xc4) = *(undefined4 *)(in_ECX + 4);
    FUN_0047c770(uVar4);
  }
  return;
}



// ===== 00559c50 FUN_00559c50

void FUN_00559c50(undefined4 *param_1,int *param_2)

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



// ===== 00564840 FUN_00564840

void FUN_00564840(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00564030(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0056fca0 FUN_0056fca0

void FUN_0056fca0(void)

{
  if (DAT_01279b74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b74)(1);
  }
  DAT_01279b74 = (undefined4 *)0x0;
  return;
}



// ===== 0057cbf0 FUN_0057cbf0

undefined4 * FUN_0057cbf0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_0057b750();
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
      FUN_0057b920();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0057cd6b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0057cd6b:
  puVar4 = (undefined4 *)FUN_0057cab0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00589840 FUN_00589840

void FUN_00589840(int *param_1,int param_2,int *param_3)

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
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0058dce0 FUN_0058dce0

void FUN_0058dce0(void)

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



// ===== 00592220 FUN_00592220

undefined4
FUN_00592220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00591e00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 005925d0 FUN_005925d0

undefined * FUN_005925d0(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x128);
  if (iVar2 == 0) {
    return &DAT_00f2a590;
  }
  iVar1 = *(int *)(iVar2 + 0x34);
  if (iVar1 == 0) {
    iVar2 = FUN_00487f60();
    puVar3 = (undefined *)FUN_005923f0(iVar2 % 0);
    return puVar3;
  }
  iVar2 = *(int *)(iVar2 + 0x38);
  iVar4 = FUN_00487f60();
  puVar3 = (undefined *)FUN_005923f0(iVar4 % (iVar2 - iVar1 >> 2));
  return puVar3;
}



// ===== 00593520 FUN_00593520

void FUN_00593520(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return;
  }
  FUN_00593460();
  return;
}



// ===== 0059a900 FUN_0059a900

void FUN_0059a900(void)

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



// ===== 005a5140 FUN_005a5140

uint FUN_005a5140(int param_1,uint param_2)

{
  int iVar1;
  
  if ((int)param_2 < 0) {
    return param_2 & 0xffffff00;
  }
  iVar1 = FUN_00598870();
  if ((iVar1 == 0) || (iVar1 == param_1)) {
    return 1;
  }
  return 0;
}



// ===== 005a9080 FUN_005a9080

void FUN_005a9080(void)

{
  int iVar1;
  
  FUN_005b24d0();
  iVar1 = FUN_005b2470();
  if (iVar1 == 5) {
    FUN_0059bdb0(1);
  }
  else {
    if (iVar1 == 6) {
      FUN_005a3130(1);
      return;
    }
    if (iVar1 == 7) {
      FUN_005a42c0(1);
      return;
    }
  }
  return;
}



// ===== 005ad940 FUN_005ad940

void FUN_005ad940(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// ===== 005add60 FUN_005add60

void FUN_005add60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 005b5fd0 FUN_005b5fd0

void FUN_005b5fd0(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 005c6690 FUN_005c6690

int FUN_005c6690(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}



// ===== 005c7c20 FUN_005c7c20

undefined4 FUN_005c7c20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    uVar1 = FUN_005c7ab0(in_ECX + 0x118);
    uVar1 = FUN_005c7b50(uVar1);
    *(undefined4 *)(in_ECX + 0x120) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x120);
}



// ===== 005d22b0 FUN_005d22b0

void FUN_005d22b0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3eae1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005e6eb0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 005d8af0 FUN_005d8af0

byte FUN_005d8af0(int param_1)

{
  int in_ECX;
  
  return *(byte *)(param_1 + in_ECX) >> 7;
}



// ===== 005da4a0 FUN_005da4a0

void FUN_005da4a0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 *in_ECX;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_00522930(local_c,&local_24);
  fVar1 = (float)in_ECX[4];
  bVar3 = *(byte *)(*(short *)(in_ECX[8] + param_1 * 2) * 900 +
                    *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + param_3 + 0x28 +
                   param_2 * 0x38);
  FUN_005d89e0(param_3,&local_34,&local_2c);
  FUN_005fcc50(param_2,&local_30,&local_28);
  iVar4 = in_ECX[5];
  fVar2 = (float)in_ECX[3];
  local_18 = (float)local_34 * fVar2 + fVar2 * 0.5 + (float)local_30 * fVar2 * 4.0 +
             (float)(param_1 % iVar4) * 16.0 * fVar2 + local_24;
  local_14 = (float)in_ECX[2] * (float)(param_1 / (in_ECX[7] * iVar4)) +
             (float)(bVar3 & 0x7f) * fVar1 + local_20;
  local_10 = (float)local_2c * fVar2 + fVar2 * 0.5 + (float)local_28 * fVar2 * 4.0 +
             (float)((param_1 % (in_ECX[7] * iVar4)) / iVar4) * 16.0 * fVar2 + local_1c;
  FUN_005e7570(&local_18,in_ECX[1],*in_ECX,param_1,param_2,param_3);
  return;
}



// ===== 005db4b0 FUN_005db4b0

void FUN_005db4b0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = 4;
  uStack_1c = 0x5db4c6;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5db4d5;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = in_ECX + 0x14;
  uStack_2c = 0x5db4e4;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = in_ECX + 0x18;
  uStack_34 = 0x5db4f3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = in_ECX + 0x1c;
  uStack_3c = 0x5db502;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = *(undefined4 *)(in_ECX + 0x24);
  uStack_3c = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_24);
  uVar2 = 0;
  if (uStack_2c != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x20) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_2c);
  }
  uStack_2c = *(uint *)(in_ECX + 0x2c);
  iVar4 = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_2c);
  uVar2 = 0;
  if (uStack_34 != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x28) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_34);
  }
  uStack_3c = *(undefined4 *)(in_ECX + 0x34);
  (**(code **)(*param_1 + 0x1c))(&uStack_3c,4);
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      FUN_005ea940(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}



// ===== 005db850 FUN_005db850

int FUN_005db850(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f140;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_3,param_1);
    param_3 = param_3 + 0x24;
  }
  ExceptionList = local_10;
  return param_3;
}



// ===== 005f4af0 FUN_005f4af0

void FUN_005f4af0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x191) = 1;
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// ===== 005f4b60 FUN_005f4b60

void FUN_005f4b60(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c4) = *param_1;
  *(undefined1 *)(in_ECX + 0x199) = 1;
  return;
}



// ===== 0060d2e0 FUN_0060d2e0

void FUN_0060d2e0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  return;
}



// ===== 00614fe0 FUN_00614fe0

void FUN_00614fe0(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
  return;
}



// ===== 0061e020 FUN_0061e020

void FUN_0061e020(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x10c);
  if (((*(char *)(param_1 + 0xa8) != '\x06') || (*(short *)(param_1 + 0x2a) != 2)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    FUN_00ab2c00(6,1,0);
    *(undefined2 *)(param_1 + 0x2a) = 2;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_00aa6d70(param_1,0,1);
    }
  }
  return;
}



// ===== 0062eb50 FUN_0062eb50

void FUN_0062eb50(undefined4 param_1)

{
  FUN_0065d700(param_1,6);
  return;
}



// ===== 0062ebf0 FUN_0062ebf0

void FUN_0062ebf0(undefined4 param_1)

{
  FUN_0065d700(param_1,0x10);
  return;
}



// ===== 0062fbf0 FUN_0062fbf0

void FUN_0062fbf0(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
  } while (iVar1 != 0);
  return;
}



// ===== 00637fb0 FUN_00637fb0

void FUN_00637fb0(char *param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*param_1 == '\0') {
    iVar1 = FUN_00636b90(param_1 + 2,in_ECX + 0xfe,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0xfc);
  }
  if (cVar2 != '\0') {
    *(undefined1 *)(in_ECX + 0x10) = 0;
    FUN_00637e50();
  }
  return;
}



// ===== 006394d0 FUN_006394d0

void FUN_006394d0(void)

{
  int iVar1;
  HANDLE pvVar2;
  int in_ECX;
  int unaff_retaddr;
  undefined1 local_28 [2];
  undefined1 auStack_26 [30];
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_28;
  FUN_006372e0(0x2000001,&LAB_00639370,in_ECX);
  FUN_006372e0(0x2000002,&LAB_00639370,in_ECX);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  iVar1 = Ordinal_73(local_28);
  if ((iVar1 != 0) && ((char)iVar1 < '\0')) {
    *(undefined4 *)(in_ECX + 0x14) = 9;
  }
  *(undefined4 *)(in_ECX + 0xc) = 3;
  *(undefined1 *)(in_ECX + 0x410) = 1;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined1 *)(in_ECX + 0x44c) = 0;
  w_memset(in_ECX + 0x420,0,0x1c);
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(in_ECX + 0x42c) = pvVar2;
  *(undefined1 *)(in_ECX + 8) = 1;
  if (0x31 < unaff_retaddr) {
    unaff_retaddr = 0x32;
  }
  *(int *)(in_ECX + 0x450) = unaff_retaddr;
  __security_check_cookie(uStack_8 ^ (uint)(local_28 + -4));
  return;
}



// ===== 0063a270 FUN_0063a270

void FUN_0063a270(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e420fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  w_DeleteCriticalSection(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00639f60();
  ExceptionList = local_c;
  return;
}



// ===== 0063d940 FUN_0063d940

void FUN_0063d940(void)

{
  FUN_0065a980();
  return;
}



// ===== 00640470 FUN_00640470

void FUN_00640470(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x20);
  return;
}



// ===== 00645d70 FUN_00645d70

void FUN_00645d70(void)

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



// ===== 00653630 FUN_00653630

bool FUN_00653630(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 4))();
  return cVar1 == '\0';
}



// ===== 00658e60 FUN_00658e60

void FUN_00658e60(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *in_ECX;
  undefined1 local_4 [4];
  
  uVar2 = param_1;
  *(uint *)(param_1 + 4) = *in_ECX;
  puVar3 = (uint *)in_ECX[3];
  puVar1 = in_ECX + 5;
  if (puVar3 != puVar1) {
    do {
      if (*puVar3 == *in_ECX) break;
      puVar3 = (uint *)puVar3[2];
    } while (puVar3 != puVar1);
    if (puVar3 != puVar1) goto LAB_00658ea2;
  }
  puVar4 = (undefined4 *)FUN_00658b90(local_4,in_ECX,&param_1);
  puVar3 = (uint *)*puVar4;
LAB_00658ea2:
  puVar3[1] = uVar2;
  *in_ECX = *in_ECX + 1 & 0xff;
  return;
}



// ===== 0065a260 FUN_0065a260

void FUN_0065a260(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = *(int *)(in_ECX + 0x54);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x60) {
      return;
    }
    iVar1 = *param_1;
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_2 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x48) == *piVar2) && (*(int *)(iVar1 + 0x4c) == piVar2[1])) break;
    iVar1 = *(int *)(iVar1 + 0x54);
    *param_1 = iVar1;
  }
  return;
}



// ===== 0065c540 FUN_0065c540

void FUN_0065c540(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x54);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x58);
    iVar2 = *(int *)(iVar3 + 0x54);
    *(int *)(iVar1 + 0x54) = iVar2;
    *(int *)(iVar2 + 0x58) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 0065d800 FUN_0065d800

void FUN_0065d800(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (param_2 < 0x21) {
    param_1 = (undefined4 *)*param_1;
    FUN_0065d700(&param_1,param_2);
    return;
  }
  param_1 = (undefined4 *)*param_1;
  param_2 = __aullshr();
  FUN_0065d250(&param_1);
  FUN_0065d700(&param_2,uVar1 - 0x20);
  return;
}



// ===== 0065ee60 FUN_0065ee60

undefined4 FUN_0065ee60(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0x1f400;
  if (*(int *)(in_ECX + 8) != 0) {
    uVar1 = *(undefined4 *)(((*(uint *)(in_ECX + 8) >> 1) + 1) * 0x10 + 8 + in_ECX);
  }
  return uVar1;
}



// ===== 0065fe70 FUN_0065fe70

void FUN_0065fe70(void)

{
  int in_ECX;
  
  FUN_00668f30();
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x452) = 0;
  return;
}



// ===== 006624d0 FUN_006624d0

void FUN_006624d0(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,200);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[8] = '\x01';
  }
  return;
}



// ===== 00663350 FUN_00663350

void FUN_00663350(void)

{
  return;
}



// ===== 00672c20 FUN_00672c20

void FUN_00672c20(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  LONG LVar5;
  int local_120;
  int local_11c [2];
  CHAR local_114 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4674b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_120;
  uVar2 = DAT_01106d90 ^ (uint)(local_11c + -4);
  ExceptionList = &local_c;
  local_11c[1] = 0x101;
  BVar3 = GetUserNameA(local_114,(LPDWORD)(local_11c + 1));
  if (BVar3 == 0) {
    std::bad_alloc::ctor_dtor(L"unavailable");
  }
  else {
    FUN_00467360(local_114);
    local_4 = 0;
    piVar4 = (int *)FUN_00469880(local_11c,&local_120,uVar2);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_11c[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_11c[0] + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_11c[0] + -4,DAT_011e86d8);
      }
    }
    if (local_120 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_120 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_120 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_120);
  return;
}



// ===== 00689430 FUN_00689430

undefined4 * FUN_00689430(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x1e));
    if (*(char *)((int)local_18 + 0x79) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00689430(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00689430(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// ===== 00689e00 FUN_00689e00

void FUN_00689e00(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_00689020(iVar1,iVar1,*(int *)(in_ECX + 4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// ===== 0068afb0 FUN_0068afb0

void FUN_0068afb0(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0x80000000;
  local_c = 0x80000000;
  local_4 = 0x80000000;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar1 = FUN_0068a370(&local_18);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068d530 FUN_0068d530

void FUN_0068d530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0069ed10 FUN_0069ed10

void FUN_0069ed10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,1,param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 006eb080 FUN_006eb080

float10 FUN_006eb080(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float local_14;
  float local_10;
  
  iVar4 = *(int *)(in_ECX + 0x54);
  local_10 = (*param_1 + param_4) * *(float *)(in_ECX + 0x50) + param_1[1];
  local_14 = 0.0;
  param_1 = (float *)0x3f800000;
  param_4 = 0.0;
  if (0 < iVar4) {
    fVar1 = *(float *)(in_ECX + 0x4c);
    do {
      fVar2 = local_10 * 255.0;
      param_4 = param_4 + (float)param_1;
      fVar5 = (float10)_CIcos();
      local_10 = local_10 * 2.0;
      iVar4 = iVar4 + -1;
      fVar3 = (1.0 - (float)fVar5) * 0.5;
      local_14 = (fVar3 * (float)(&DAT_019427c8)[(byte)((char)(int)fVar2 + 1)] +
                 (float)(&DAT_019427c8)[(int)fVar2 & 0xff] * (1.0 - fVar3)) * (float)param_1 +
                 local_14;
      param_1 = (float *)(fVar1 * (float)param_1);
    } while (iVar4 != 0);
  }
  return (float10)((local_14 / param_4) * param_3 + param_2);
}



// ===== 006fd7b0 FUN_006fd7b0

void FUN_006fd7b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007140a0 FUN_007140a0

void FUN_007140a0(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e4f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  FUN_00467360("logo_pc.bik");
  local_4 = 0;
  FUN_00713fa0(&local_10,param_1,1,600,0,uVar1);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007154b0 FUN_007154b0

int FUN_007154b0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00714bd0(param_1,param_2,param_3);
  return param_2 * 0x150 + param_1;
}



// ===== 00720220 FUN_00720220

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00720220(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_4104 [128];
  undefined1 auStack_4068 [4];
  uint local_4064;
  uint local_4060;
  int local_405c;
  int local_4058;
  uint local_4054;
  uint local_4050;
  undefined1 local_404c [16444];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ea66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4068;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_4104 + 0x8c);
  ExceptionList = &local_c;
  iVar8 = 0;
  local_4064 = local_4064 & 0xffffff00;
  do {
    puVar6 = (uint *)FUN_0093f0a0(local_4064);
    local_4058 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
    local_4054 = (&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2];
    if ((((local_4054 == *puVar6) && (local_4058 != 0)) &&
        (*(int *)(local_4058 + 0x20) == *(int *)(param_2 + 0x20))) &&
       (*(int *)(local_4058 + 0x24) == *(int *)(param_2 + 0x24))) {
      cVar3 = FUN_00890b30(uVar5);
      if ((cVar3 == '\0') || (cVar3 = FUN_00890dd0(), cVar3 == '\0')) goto LAB_007203cd;
      FUN_00887950();
      iVar8 = FUN_00890b90();
      iVar7 = FUN_00890d70();
      iVar8 = iVar8 - iVar7;
      if (iVar8 == 0) goto LAB_007203cd;
    }
    bVar4 = (char)local_4064 + 1;
    local_4064 = CONCAT31(local_4064._1_3_,bVar4);
  } while (bVar4 < 4);
  Adept::NetMessage::ctor_dtor(0x26);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_4050 = (uint)uVar1;
  FUN_0065d660(&local_4050,0x10);
  local_4060 = (uint)uVar2;
  FUN_0065d660(&local_4060,0x10);
  local_405c = iVar8;
  FUN_0065da80(&local_405c,0x20);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
LAB_007203cd:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4068);
  return;
}


// ===== 00730610 FUN_00730610

void FUN_00730610(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *pvVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar9 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      iVar4 = in_ECX[5];
      if (iVar9 < in_ECX[5]) {
        iVar4 = iVar9;
      }
      while (iVar4 != 0) {
        *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar4 * 4);
        iVar4 = iVar4 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar5;
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar9 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (local_c,8,uVar2,(_func_void_void_ptr *)&LAB_004e62c0,FUN_004e62d0);
      }
      if (in_ECX[2] != 0) {
        if (in_ECX[3] <= iVar9) {
          iVar9 = in_ECX[3];
        }
        if (iVar9 != 0) {
          puVar6 = local_c + iVar9 * 2;
          do {
            iVar9 = iVar9 + -1;
            puVar10 = puVar6 + -2;
            puVar1 = (uint *)(in_ECX[2] + iVar9 * 8);
            if (puVar10 != puVar1) {
              uVar8 = puVar1[1];
              if ((int)uVar8 < 1) {
                if (*puVar10 != 0) {
                    /* WARNING: Subroutine does not return */
// ===== 00741e10 FUN_00741e10

void FUN_00741e10(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  LONG LVar8;
  int in_ECX;
  int *piVar9;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50a10;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x18) < 0) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x18)) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  if (*(int *)(in_ECX + 0x1c) < 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x1c)) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (*(int *)(in_ECX + 0x20) < 0) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x20)) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  if (*(int *)(in_ECX + 0x24) < 0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x24)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x28) < 0) {
    *(undefined4 *)(in_ECX + 0x28) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x28)) {
    *(undefined4 *)(in_ECX + 0x28) = 1;
  }
  if (*(int *)(in_ECX + 0x2c) < 0) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x2c)) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(int *)(in_ECX + 0x30) < 0) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x30)) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  if (*(int *)(in_ECX + 0x34) < 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x34)) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  if (*(int *)(in_ECX + 0x3c) < 0) {
    *(undefined4 *)(in_ECX + 0x3c) = 2;
  }
  if (9 < *(int *)(in_ECX + 0x3c)) {
    *(undefined4 *)(in_ECX + 0x3c) = 2;
  }
  if (*(int *)(in_ECX + 0x40) < 0) {
    *(undefined4 *)(in_ECX + 0x40) = 2;
  }
// ===== 0074e5f0 FUN_0074e5f0

int FUN_0074e5f0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0074d0a0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00754c70 FUN_00754c70

int FUN_00754c70(uint param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  uint uVar9;
  undefined1 auStack_2a [14];
  uint auStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e527e0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(uVar3);
  iVar8 = 0;
  uStack_4 = 0;
  iVar4 = FUN_00680cd0();
  auStack_1c[2] = *(undefined4 *)(iVar4 + 0xa4);
  auStack_1c[3] = *(undefined4 *)(iVar4 + 0xa8);
  uStack_4 = 0xffffffff;
  FUN_00631560();
  *param_2 = 0;
  if (((in_ECX[0x42] != DAT_01277b08) || (in_ECX[0x43] != DAT_01277b0c)) ||
     ((char)in_ECX[0x40] != '\0')) {
    uVar5 = (**(code **)(*in_ECX + 0xd0))();
    auStack_1c[0] = 0;
    auStack_1c[1] = 0;
    AK::SoundEngine::RenderAudio_dup(uVar3);
    uStack_4 = 1;
    if ((DAT_0193ebec == '\0') && (DAT_0193ebf6 == '\0')) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
    }
    else {
      iVar6 = FUN_0063d950();
      iVar4 = *(int *)(iVar6 + 0x54);
      while (iVar4 != iVar6 + 0x60) {
        iVar7 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar4 = *(int *)(iVar4 + 0x54);
        FUN_00680d90(iVar7 + 0xa8);
        if (*(int *)(iVar7 + 0x18c) != -0x80000000) {
          auStack_1c[*(int *)(iVar7 + 0x18c)] = auStack_1c[*(int *)(iVar7 + 0x18c)] + 1;
        }
      }
      uVar3 = (**(code **)(DAT_0193e520 + 0x1c))();
      cVar1 = FUN_00682cf0();
      cVar2 = FUN_00682d10();
      uStack_4 = 0xffffffff;
      FUN_00631560();
      if (cVar2 == '\0') {
        if (cVar1 == '\0') {
          if (((auStack_1c[param_1 + 2] < 10) && (auStack_1c[param_1 + 2] != 1)) ||
             ((char)in_ECX[0x40] != '\0')) {
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
                FUN_004e70e0(uVar9);
                iVar8 = iVar8 + auStack_1c[uVar9];
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar5);
            }
            iVar8 = uVar3 - iVar8;
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
                if (((auStack_1c[uVar9 + 2] < 10) && (auStack_1c[uVar9 + 2] != 1)) ||
                   ((char)in_ECX[0x40] != '\0')) {
// ===== 007564c0 FUN_007564c0

void FUN_007564c0(void)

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



// ===== 00759bc0 FUN_00759bc0

void FUN_00759bc0(void)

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



// ===== 0075af70 FUN_0075af70

int FUN_0075af70(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_24;
  
  local_24 = 0;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  if (iVar3 == 0) {
    return 0;
  }
  do {
    FUN_00480d20();
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x11c)) && (piVar1 != (int *)0x0)) {
      uVar5 = (&DAT_011e8cf0)[(piVar1[7] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar1[7] & 0xffffU) * 2] != piVar1[7]) {
        uVar5 = 0;
      }
      cVar2 = FUN_008dc7e0(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        local_24 = local_24 + 1;
      }
    }
    iVar3 = FUN_00480de0();
  } while (iVar3 != 0);
  return local_24;
}



// ===== 0075e090 FUN_0075e090

void FUN_0075e090(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0075d7e0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


// ===== 007786f0 FUN_007786f0

void FUN_007786f0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_007786c0(uVar2,param_2,&param_3);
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
// ===== 0077b6e0 FUN_0077b6e0

undefined4 FUN_0077b6e0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    break;
  case 4:
    return 64000;
  }
  return 0;
}



// ===== 007813e0 FUN_007813e0

void FUN_007813e0(void)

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



// ===== 00783c60 FUN_00783c60

void FUN_00783c60(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007893c0 FUN_007893c0

void FUN_007893c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54b28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    FUN_006fa680(in_ECX);
  }
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 007904b0 FUN_007904b0

int * FUN_007904b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_0078d7f0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 00792280 FUN_00792280

undefined4 FUN_00792280(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined1 auStack_4a [2];
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e54f31;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4 = 1;
  uVar1 = FUN_00586510(DAT_01106d90 ^ (uint)(auStack_4a + -10));
  local_4._0_1_ = 2;
  FUN_005a7fd0(uVar1);
  local_4._0_1_ = 1;
  FUN_005865e0();
  FUN_00585fa0(param_2);
  uVar1 = FUN_004ea990();
  FUN_00467320(uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00588f90(param_1,&param_2,local_48,0);
  if (param_2 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00446970();
  ExceptionList = local_c;
  return param_1;
}



// ===== 0079f770 FUN_0079f770

void FUN_0079f770(void)

{
  if (DAT_01957964 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957964)(1);
  }
  DAT_01957964 = (undefined4 *)0x0;
  return;
}



// ===== 007aadf0 FUN_007aadf0

void FUN_007aadf0(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// ===== 007ad6c0 FUN_007ad6c0

float10 FUN_007ad6c0(int param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = FUN_006fd750();
  }
  fVar2 = *(float *)(in_ECX + 0xc6c) / *(float *)(param_1 + 0x510);
  if (*(float *)(in_ECX + 0xc74) <= 0.0) {
    fVar1 = *(float *)(param_1 + 0x514);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x50c);
  }
  fVar1 = *(float *)(in_ECX + 0xc74) / fVar1;
  return (float10)((float)(((int)(fVar2 * fVar2 + fVar1 * fVar1) >> 1) + 0x1fc00000) /
                  *(float *)(param_1 + 0x504));
}



// ===== 007adf50 FUN_007adf50

void FUN_007adf50(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_10;
  
  if (*(int *)(in_ECX + 0xf9c) == 1) {
    iVar3 = *(int *)(in_ECX + 4000);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 0xf98);
    }
    else {
      *(undefined4 *)(in_ECX + 4000) = 0;
      *(undefined4 *)(in_ECX + 0xf98) = 0;
    }
    *(int *)(in_ECX + 0xf9c) = iVar3;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x790)) {
    iVar4 = 0;
  }
  iVar5 = 0;
  local_10 = 0;
  if ((iVar3 != 0) && (cVar1 = FUN_00488ca0(DAT_01279334), cVar1 != '\0')) {
    iVar5 = iVar3;
  }
  if (iVar4 != 0) {
    cVar1 = FUN_00488ca0(DAT_01279334);
    if (cVar1 != '\0') {
      local_10 = iVar4;
    }
  }
  iVar3 = *(int *)(in_ECX + 0xf9c);
  if (iVar3 == 6) {
    iVar3 = *(int *)(in_ECX + 0xf98);
    if (iVar3 == 0) {
      iVar3 = 4;
    }
    *(int *)(in_ECX + 4000) = iVar3;
    *(undefined4 *)(in_ECX + 0xf98) = 6;
  }
  else if (*(int *)(in_ECX + 0xf98) == 6) {
    *(int *)(in_ECX + 4000) = iVar3;
  }
  else {
    *(int *)(in_ECX + 0xf98) = iVar3;
  }
  *(undefined4 *)(in_ECX + 0xf9c) = 0;
  iVar3 = *(int *)(in_ECX + 0xf98);
  if (iVar3 == 5) {
    if (iVar5 == 0) goto LAB_007ae186;
    uVar7 = 0xffffffff;
    uVar6 = 0xffff;
  }
  else if (iVar3 == 6) {
    if (iVar5 == 0) goto LAB_007ae186;
    uVar7 = 0xffffffff;
    uVar6 = 0xffff;
  }
  else {
    if (iVar3 == 2) {
      if (iVar5 != 0) {
        FUN_00517ec0(0,0xffffffff);
        uVar7 = FUN_007adea0();
        FUN_00517ec0(0xffff,uVar7);
      }
// ===== 007af190 FUN_007af190

float * FUN_007af190(float *param_1,int param_2)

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
  uint uVar12;
  int iVar13;
  int in_ECX;
  undefined1 local_40 [60];
  
  uVar12 = *(uint *)(in_ECX + 0xe74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)(in_ECX + 0xe74)) &&
     ((&DAT_011e8cf0)[uVar12 * 2] != 0)) {
    iVar13 = FUN_00528510(local_40);
    *param_1 = *(float *)(iVar13 + 0x24);
    param_1[1] = *(float *)(iVar13 + 0x28);
    param_1[2] = *(float *)(iVar13 + 0x2c);
    return param_1;
  }
  if (param_2 == 0) {
    param_2 = FUN_006fd750();
  }
  iVar13 = FUN_004ce200();
  fVar1 = *(float *)(param_2 + 0x588);
  fVar2 = *(float *)(param_2 + 0x584);
  fVar3 = *(float *)(param_2 + 0x58c);
  fVar4 = *(float *)(iVar13 + 0x94);
  fVar5 = *(float *)(iVar13 + 0xa0);
  fVar6 = *(float *)(iVar13 + 0xac);
  fVar7 = *(float *)(iVar13 + 0xb8);
  fVar8 = *(float *)(iVar13 + 0x98);
  fVar9 = *(float *)(iVar13 + 0xa4);
  fVar10 = *(float *)(iVar13 + 0xb0);
  fVar11 = *(float *)(iVar13 + 0xbc);
  *param_1 = *(float *)(iVar13 + 0x9c) * fVar1 + *(float *)(iVar13 + 0x90) * fVar2 +
             *(float *)(iVar13 + 0xa8) * fVar3 + *(float *)(iVar13 + 0xb4);
  param_1[1] = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7;
  param_1[2] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
  return param_1;
}



// ===== 007b4910 FUN_007b4910

void FUN_007b4910(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  iVar2 = FUN_007b0500();
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xd24) = 0x3f800000;
  if (iVar2 != 0) {
    fVar6 = *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0xd24) = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *(float *)(in_ECX + 0xd24) = fVar6;
  }
  if (*(int *)(iVar3 + 0x5d8) == 0) {
    fVar5 = (float10)_CIpow();
    fVar5 = (float10)1 - (float10)(float)fVar5;
  }
  else {
    fVar5 = (float10)(**(code **)(**(int **)(iVar3 + 0x5d8) + 0x2c))
                               (*(undefined4 *)(in_ECX + 0xd24));
  }
  fVar7 = 0.0;
  *(float *)(in_ECX + 0xd28) = (float)fVar5;
  fVar6 = *(float *)(in_ECX + 0xd28);
  if (0.0 <= fVar6) {
    fVar7 = 1.0;
    if (fVar6 <= 1.0) goto LAB_007b49ff;
  }
  fVar6 = fVar7;
LAB_007b49ff:
  *(float *)(in_ECX + 0xd28) = fVar6;
  cVar1 = FUN_007ade20();
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0xd28) = 0x3f800000;
  }
  iVar3 = FUN_007b0500();
  if ((iVar3 == 0) || (fVar6 = 0.3, *(float *)(iVar3 + 0xfc) <= 0.3)) {
    fVar6 = *(float *)(in_ECX + 0xdf0) - param_1;
  }
  *(float *)(in_ECX + 0xdf0) = fVar6;
  return;
}



// ===== 007b5630 FUN_007b5630

void FUN_007b5630(void)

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



// ===== 007bc000 FUN_007bc000

void FUN_007bc000(void)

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



// ===== 007c0470 FUN_007c0470

void FUN_007c0470(void)

{
  double *in_ECX;
  float10 fVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e57d5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::srTitleStorage::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  DAT_01957a1c = in_ECX;
  fVar1 = (float10)FUN_00671f90();
  *in_ECX = (double)fVar1;
  ExceptionList = local_c;
  return;
}



// ===== 007c4e70 FUN_007c4e70

void FUN_007c4e70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x690)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) &&
       ((&DAT_011e8cf0)[uVar2 * 2] != 0)) && (iVar3 != 0)) && (*(float *)(in_ECX + 0x688) == 0.0)) {
    FUN_0078cc10();
    iVar3 = FUN_0090e120();
    iVar4 = FUN_0090e1a0();
    if (iVar3 == -1) {
      if (iVar4 == -1) {
        return;
      }
      cVar1 = FUN_00942bc0(iVar4);
    }
    else {
      uVar5 = FUN_006fd750();
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      cVar1 = FUN_007d8700(uVar5,iVar3,&local_c);
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(in_ECX + 0x68c) = iVar3;
    }
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x688) = 0x3eaaa64c;
    }
  }
  return;
}



// ===== 007d13a0 FUN_007d13a0

void FUN_007d13a0(undefined4 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  float *pfVar3;
  int *in_ECX;
  undefined4 uStack_28;
  float local_24;
  undefined8 local_20;
  undefined4 local_18;
  float fStack_14;
  
  cVar1 = FUN_008dc7e0(param_1);
  if (cVar1 != '\0') {
    in_ECX[0x261] = 0;
  }
  puVar2 = (undefined8 *)FUN_007aff60();
  local_20 = *puVar2;
  local_24 = (1.0 - (float)in_ECX[0x261]) + (float)in_ECX[0x261] * 0.2;
  local_18 = (undefined4)puVar2[1];
  fStack_14 = local_24;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  pfVar3 = (float *)FUN_00940d30();
  local_24 = *pfVar3;
  local_20 = *(undefined8 *)(pfVar3 + 1);
  _local_18 = CONCAT44(fStack_14,uStack_28);
  FUN_007afee0(&local_24);
  return;
}



// ===== 007d5e70 FUN_007d5e70

undefined4 FUN_007d5e70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = FUN_007ab800();
    if (iVar1 != 0) {
      uVar2 = FUN_007d1830();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007e6940 FUN_007e6940

void FUN_007e6940(void)

{
  if (DAT_01957ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ccc)(1);
  }
  DAT_01957ccc = (undefined4 *)0x0;
  return;
}



// ===== 007ebd40 FUN_007ebd40

void FUN_007ebd40(void)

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



// ===== 007f5c00 FUN_007f5c00

uint FUN_007f5c00(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    piVar2 = *(int **)(in_ECX + 0x48);
    do {
      if (*piVar2 == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x4c));
  }
  return uVar1 & 0xffffff00;
}



// ===== 00818710 FUN_00818710

void FUN_00818710(void)

{
  if (DAT_019595d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d8)(1);
  }
  DAT_019595d8 = (undefined4 *)0x0;
  return;
}



// ===== 0081abc0 FUN_0081abc0

float10 FUN_0081abc0(void)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar4 = 0;
  }
  iVar4 = *(int *)(iVar4 + 0x1d8);
  iVar1 = *(int *)(iVar4 + 0x254);
  fVar2 = (float)*(int *)(iVar4 + 0x260) / (float)*(int *)(iVar4 + 0x268);
  if (*(float *)(iVar1 + 0x584) < fVar2) {
    return (float10)0;
  }
  if (fVar2 < *(float *)(iVar1 + 0x580)) {
    return (float10)0.9;
  }
  local_8 = 1.0 - (fVar2 - *(float *)(iVar1 + 0x580)) /
                  (*(float *)(iVar1 + 0x584) - *(float *)(iVar1 + 0x580));
  if (local_8 < 0.0) {
    return (float10)0.0;
  }
  if (0.9 < local_8) {
    local_8 = 0.9;
  }
  return (float10)local_8;
}



// ===== 008209b0 FUN_008209b0

void FUN_008209b0(void)

{
  if (DAT_019595fc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595fc)(1);
  }
  DAT_019595fc = (undefined4 *)0x0;
  return;
}



// ===== 00821290 FUN_00821290

void FUN_00821290(void)

{
  double dVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  if (*(char *)(in_ECX + 0x97) == '\0') {
    piVar2 = (int *)FUN_00598870();
    *(double *)(in_ECX + 0x48) = (double)(float)*(double *)(piVar2 + 0xc);
    dVar1 = *(double *)(piVar2 + 0xc);
    *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + 1;
    *(double *)(in_ECX + 0x50) = (double)(float)dVar1;
    *(undefined1 *)(in_ECX + 0x97) = 1;
    *(undefined1 *)(in_ECX + 0x9a) = 0;
    uVar3 = (**(code **)(*piVar2 + 0x1cc))();
    FUN_005cd520(uVar3);
    uStack_18 = uStack_c;
    fStack_14 = fStack_8 + 3.1415927;
    uStack_10 = 0x3f800000;
    (**(code **)(*piVar2 + 0x1e8))(&uStack_18);
  }
  return;
}



// ===== 0082d190 FUN_0082d190

void FUN_0082d190(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  undefined1 uStack00000000;
  
  uVar1 = param_4;
  cVar2 = (**(code **)(*param_1 + 0x194))(&param_2,param_4);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x198))
              (&uStack00000000,uVar1,*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
               *(undefined4 *)(in_ECX + 0xa4),*(undefined1 *)(in_ECX + 0x9c),
               *(undefined1 *)(in_ECX + 0x9d),*(undefined1 *)(in_ECX + 0x9e),
               *(undefined1 *)(in_ECX + 0x9f),1,*(undefined1 *)(in_ECX + 0xa0));
  }
  return;
}



// ===== 00845c00 FUN_00845c00

int * FUN_00845c00(float *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *local_14;
  float local_10;
  
  FUN_00480c70();
  local_14 = (int *)0x0;
  local_10 = 0.0;
  piVar6 = (int *)FUN_00480de0();
  if (piVar6 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_00845d65;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = FUN_007700d0();
        if (cVar5 == '\0') break;
        goto LAB_00845cac;
      case 2:
        cVar5 = FUN_007700d0();
        goto LAB_00845ca8;
      case 3:
        cVar5 = FUN_007700b0();
        if (cVar5 != '\0') goto LAB_00845cac;
        break;
      case 4:
        cVar5 = FUN_007700b0();
LAB_00845ca8:
        if (cVar5 == '\0') {
LAB_00845cac:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 / 3.0;
      }
      if (local_10 < fVar3) {
        local_14 = piVar6;
        local_10 = fVar1;
      }
LAB_00845d65:
      piVar6 = (int *)FUN_00480de0();
    } while (piVar6 != (int *)0x0);
    if (local_14 != (int *)0x0) {
      return local_14;
    }
  }
  if (param_2 == 0) {
    return local_14;
  }
  piVar6 = (int *)FUN_00845c00(param_1,0);
  return piVar6;
}



// ===== 00846010 FUN_00846010

void FUN_00846010(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x208);
  if ((((iVar2 != 3) && (iVar2 != 0xb)) && (iVar2 != 0)) &&
     ((iVar2 != 0xc && (*(float *)(in_ECX + 600) + 30.0 < (float)*(double *)(in_ECX + 0x30))))) {
    FUN_00586c70(in_ECX + 0x8c);
    iVar2 = FUN_00480de0();
    if (iVar2 != 0) {
      while( true ) {
        FUN_00480d20();
        cVar1 = FUN_0084a020();
        if (cVar1 != '\0') break;
        iVar2 = FUN_00480de0();
        if (iVar2 == 0) {
          return;
        }
      }
      *(float *)(in_ECX + 600) = (float)*(double *)(in_ECX + 0x30);
    }
  }
  return;
}



// ===== 008461e0 FUN_008461e0

void FUN_008461e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
  }
  return;
}



// ===== 00847f80 FUN_00847f80

void FUN_00847f80(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x24c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 600) = 0;
  std::bad_alloc::ctor_dtor();
  return;
}



// ===== 008495a0 FUN_008495a0

void FUN_008495a0(void)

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



// ===== 0084a6a0 FUN_0084a6a0

void FUN_0084a6a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0084a670(uVar2,param_2,&param_3);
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
// ===== 0084be00 FUN_0084be00

undefined4 FUN_0084be00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00856830 FUN_00856830

void FUN_00856830(void)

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



// ===== 0085ed60 FUN_0085ed60

uint FUN_0085ed60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(int *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 4) + 8) + 0x14) + 1U & 0xffff;
  }
  return uVar1;
}



// ===== 0086a0a0 FUN_0086a0a0

void FUN_0086a0a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    cVar1 = FUN_008dc880(param_2);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x1d4))(0);
      iVar3 = *param_1;
      uVar2 = FUN_004ce200();
      iVar3 = (**(code **)(iVar3 + 0x124))(uVar2);
      FUN_008b64f0(iVar3 + 0x24);
    }
  }
  return;
}



// ===== 0086dd30 FUN_0086dd30

void FUN_0086dd30(void)

{
  if (DAT_01959cc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc8)(1);
  }
  DAT_01959cc8 = (undefined4 *)0x0;
  return;
}



// ===== 00888ac0 FUN_00888ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00888ac0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x60)) && (iVar1 != 0)) &&
     (cVar2 = FUN_00488ca0(DAT_01279334), cVar2 != '\0')) {
    return (undefined4 *)(iVar1 + 0x1e0);
  }
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  return &DAT_01279af0;
}



// ===== 008894b0 FUN_008894b0

float10 FUN_008894b0(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = in_ECX[1];
  iVar8 = 0;
  if (3 < iVar7) {
    pfVar5 = (float *)(*in_ECX + 8);
    iVar6 = (iVar7 - 4U >> 2) + 1;
    iVar8 = iVar6 * 4;
    do {
      pfVar1 = pfVar5 + -2;
      pfVar2 = pfVar5 + -1;
      fVar4 = *pfVar5;
      pfVar3 = pfVar5 + 1;
      pfVar5 = pfVar5 + 4;
      iVar6 = iVar6 + -1;
      param_1 = *pfVar1 + param_1 + *pfVar2 + fVar4 + *pfVar3;
    } while (iVar6 != 0);
  }
  if (iVar8 < iVar7) {
    pfVar5 = (float *)(*in_ECX + iVar8 * 4);
    iVar7 = iVar7 - iVar8;
    do {
      param_1 = *pfVar5 + param_1;
      pfVar5 = pfVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return (float10)param_1;
}



// ===== 0088e3e0 FUN_0088e3e0

undefined4 FUN_0088e3e0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x3a4)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0088f0b0 FUN_0088f0b0

undefined4 FUN_0088f0b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0089a6e0 FUN_0089a6e0

void FUN_0089a6e0(void)

{
  if (DAT_01959d9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d9c)(1);
  }
  DAT_01959d9c = (undefined4 *)0x0;
  return;
}



// ===== 0089f330 FUN_0089f330

void FUN_0089f330(void)

{
  if (DAT_01959de4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959de4)(1);
  }
  DAT_01959de4 = (undefined4 *)0x0;
  return;
}



// ===== 008a21f0 FUN_008a21f0

void FUN_008a21f0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62b40;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_30 = param_3[1];
  local_2c = param_3[2];
  local_34 = *param_3;
  local_1c = param_3[6];
  local_24 = param_3[4];
  local_20 = param_3[5];
  local_18 = param_3[7];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    puVar1 = &uStack_44;
    if (0x7ffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
// ===== 008aea30 FUN_008aea30

void FUN_008aea30(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (param_3 == 1) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + param_2 * 4);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    *param_1 = *(undefined4 *)(iVar1 + 8);
    param_1[1] = uVar2;
    return;
  }
  if (param_3 == 2) {
    puVar3 = *(undefined4 **)(*(int *)(in_ECX + 0x10) + param_2 * 4);
    uVar2 = puVar3[1];
    *param_1 = *puVar3;
    param_1[1] = uVar2;
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + param_2 * 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  param_1[1] = uVar2;
  return;
}



// ===== 008afda0 FUN_008afda0

void FUN_008afda0(void)

{
  if (DAT_01959e04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e04)(1);
  }
  DAT_01959e04 = (undefined4 *)0x0;
  return;
}



// ===== 008c3a10 FUN_008c3a10

void FUN_008c3a10(undefined4 param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  float10 fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  code *pcVar19;
  undefined4 uStack_28;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6494b;
  local_c = ExceptionList;
  uVar3 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar9 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar9 = 0;
  }
  piVar10 = *(int **)(in_ECX + 0x94);
  if (piVar10 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_c;
  fVar12 = (float10)(**(code **)(*piVar10 + 0x2c))(DAT_01106d90 ^ (uint)(auStack_10 + -0x28));
  fVar1 = (float)fVar12;
  uStack_28 = -1.0;
  fVar13 = (float)piVar10[0xe];
  if ((fVar13 <= 0.0) || (fVar1 < fVar13)) {
    if (1.0 <= fVar1) {
      uStack_28 = fVar1 - 1.0;
    }
  }
  else {
    uStack_28 = fVar1 - fVar13;
  }
  iVar4 = FUN_0093f060();
  iVar11 = 0;
  if (iVar4 != 0) {
    iVar11 = FUN_0071eb40();
  }
  if (((0.14 <= fVar1) && (iVar11 != 0)) && (*(char *)(in_ECX + 0x100) != '\0')) {
    iVar4 = FUN_0077d080();
    uVar3 = *(uint *)(iVar4 + 0x36c) & 1;
    if (((uVar3 != 0) && ((piVar10[10] == 5 || (piVar10[10] == 0x42)))) ||
       ((uVar3 != 1 && ((piVar10[10] == 4 || (piVar10[10] == 0x41)))))) {
      *(undefined1 *)(in_ECX + 0x100) = 0;
      cVar2 = FUN_004afad0(&DAT_01277b08);
      if (cVar2 != '\0') {
        FUN_00887b10();
        iVar11 = FUN_006a4fd0();
        FUN_00887ae0();
        uVar5 = FUN_006a4fd0();
        cVar2 = FUN_007a96f0();
        if ((cVar2 == *(char *)(in_ECX + 0xf8)) && (iVar11 != 0)) {
          iVar6 = std::bad_alloc::ctor_dtor(0x100);
          uStack_4 = 0;
          if (iVar6 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
// ===== 008ccfd0 FUN_008ccfd0

void FUN_008ccfd0(void)

{
  if (DAT_01959e9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e9c)(1);
  }
  DAT_01959e9c = (undefined4 *)0x0;
  return;
}



// ===== 008daf00 FUN_008daf00

void FUN_008daf00(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  in_ECX[6] = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *in_ECX = DAT_012779a8;
  in_ECX[1] = DAT_012779ac;
  in_ECX[2] = DAT_012779b0;
  in_ECX[4] = param_1;
  if (param_2 == 0) {
    in_ECX[6] = 0;
    in_ECX[5] = param_3;
    return;
  }
  in_ECX[6] = *(undefined4 *)(param_2 + 4);
  in_ECX[5] = param_3;
  return;
}



// ===== 00916930 FUN_00916930

void FUN_00916930(int *param_1)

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



// ===== 00916bc0 FUN_00916bc0

void FUN_00916bc0(int param_1)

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



// ===== 00936eb0 FUN_00936eb0

void FUN_00936eb0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xec) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xec)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
     && (DAT_01279030 != 0)) {
    iVar2 = FUN_004e1d30(*(undefined4 *)(in_ECX + 0x15c),0);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0xec) = 0;
  }
  return;
}



// ===== 00945c90 FUN_00945c90

void FUN_00945c90(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 00959570 FUN_00959570

bool FUN_00959570(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0xcfc) == '\0';
}



// ===== 00974bf0 FUN_00974bf0

void FUN_00974bf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_009749c0(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// ===== 00976d30 FUN_00976d30

void FUN_00976d30(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 auStack_4 [4];
  
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
  if (((cVar2 != '\0') && (*(char *)(in_ECX + 0x38d) != '\0')) && (DAT_01106ab8 != 0)) {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),auStack_4);
    iVar1 = in_ECX + unaff_EBP * 0xc;
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x39c + unaff_EBP * 0xc),*(undefined4 *)(iVar1 + 0x3a0),
                 *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x100));
    Ordinal_5021(*(undefined4 *)(iVar1 + 0x5f4),*(undefined4 *)(iVar1 + 0x5f8),unaff_EDI + 1);
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),unaff_EBP + 1);
    Ordinal_5021(*(undefined4 *)(in_ECX + unaff_EDI * 0xc + 0x138),
                 *(undefined4 *)(in_ECX + 0x13c + unaff_EDI * 0xc),1);
    if (unaff_EDI == 0x2a) {
      FUN_006304d0(*(int *)(in_ECX + 0x120) + 0x100,1);
    }
  }
  return;
}



// ===== 00978aa0 FUN_00978aa0

void FUN_00978aa0(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00980b10 FUN_00980b10

void FUN_00980b10(float *param_1)

{
  short *in_ECX;
  
  *param_1 = (float)(int)*in_ECX / 32767.0;
  param_1[1] = (float)(int)in_ECX[1] / 32767.0;
  param_1[2] = (float)(int)in_ECX[2] / 32767.0;
  param_1[3] = (float)(int)in_ECX[3] / 32767.0;
  return;
}



// ===== 00980be0 FUN_00980be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00980be0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  in_ECX[8] = DAT_01268d10;
  in_ECX[9] = DAT_01268d14;
  in_ECX[10] = DAT_01268d18;
  in_ECX[0xb] = DAT_01268d1c;
  FUN_0097dfa0(in_ECX + 6,in_ECX + 8);
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  return;
}



// ===== 00982c30 FUN_00982c30

void FUN_00982c30(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    iVar1 = in_ECX + iVar2 * 0x24;
    if (*(char *)(in_ECX + 0x27f + iVar2 * 0x24) == '\0') {
      *(undefined4 *)(iVar1 + 0x29c) = 1;
      *(undefined1 *)(iVar1 + 0x27f) = 1;
      *(undefined4 *)(iVar1 + 0x290) = *param_2;
      *(undefined4 *)(iVar1 + 0x294) = param_2[1];
      *(undefined4 *)(iVar1 + 0x298) = param_2[2];
      *(undefined4 *)(iVar1 + 0x284) = *param_3;
      *(undefined4 *)(iVar1 + 0x288) = param_3[1];
      *(undefined4 *)(iVar1 + 0x28c) = param_3[2];
    }
    return;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x3dc + iVar2 * 0x24);
  iVar2 = 4;
  do {
    if (*(char *)((int)puVar3 + -0x19) == '\0') {
      puVar3[1] = 1;
      *(undefined1 *)((int)puVar3 + -0x19) = 1;
      puVar3[-2] = *param_2;
      puVar3[-1] = param_2[1];
      *puVar3 = param_2[2];
      puVar3[-5] = *param_3;
      puVar3[-4] = param_3[1];
      puVar3[-3] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 299) == '\0') {
      puVar3[0x52] = 1;
      *(undefined1 *)((int)puVar3 + 299) = 1;
      puVar3[0x4f] = *param_2;
      puVar3[0x50] = param_2[1];
      puVar3[0x51] = param_2[2];
      puVar3[0x4c] = *param_3;
      puVar3[0x4d] = param_3[1];
      puVar3[0x4e] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x26f) == '\0') {
      puVar3[0xa3] = 1;
      *(undefined1 *)((int)puVar3 + 0x26f) = 1;
      puVar3[0xa0] = *param_2;
      puVar3[0xa1] = param_2[1];
      puVar3[0xa2] = param_2[2];
      puVar3[0x9d] = *param_3;
      puVar3[0x9e] = param_3[1];
      puVar3[0x9f] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x3b3) == '\0') {
      puVar3[0xf4] = 1;
      *(undefined1 *)((int)puVar3 + 0x3b3) = 1;
      puVar3[0xf1] = *param_2;
      puVar3[0xf2] = param_2[1];
      puVar3[0xf3] = param_2[2];
      puVar3[0xee] = *param_3;
      puVar3[0xef] = param_3[1];
      puVar3[0xf0] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x4f7) == '\0') {
      puVar3[0x145] = 1;
      *(undefined1 *)((int)puVar3 + 0x4f7) = 1;
      puVar3[0x142] = *param_2;
      puVar3[0x143] = param_2[1];
      puVar3[0x144] = param_2[2];
      puVar3[0x13f] = *param_3;
      puVar3[0x140] = param_3[1];
      puVar3[0x141] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x63b) == '\0') {
      puVar3[0x196] = 1;
      *(undefined1 *)((int)puVar3 + 0x63b) = 1;
// ===== 0098da80 FUN_0098da80

int FUN_0098da80(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0x40001) {
    if (iVar1 == 0x40000) {
      return param_1[3] * 0x20 + 0x10;
    }
    if (iVar1 < 0x4001) {
      if (iVar1 == 0x4000) {
        return param_1[3] * 0xc + 0x10;
      }
      if (iVar1 < 0x201) {
        if (iVar1 == 0x200) {
          return 0x20;
        }
        if (iVar1 == 1) {
          return 0x50;
        }
        if (iVar1 == 8) {
          return *(ushort *)(param_1 + 5) + 0x16;
        }
      }
      else if (iVar1 == 0x800) {
        return *(ushort *)(param_1 + 4) + 0x12;
      }
    }
    else {
      if (iVar1 == 0x8000) {
        return param_1[2] * 0x1c + 0xc;
      }
      if (iVar1 == 0x10000) {
        return (uint)*(ushort *)(param_1 + 2) * 2 + 10;
      }
      if (iVar1 == 0x20000) {
        return (uint)*(ushort *)(param_1 + 3) * 2 + 0xe;
      }
    }
  }
  else if (iVar1 < 0x800001) {
    if (iVar1 == 0x800000) {
      return param_1[0x3a] * 8 + 0xec;
    }
    if (iVar1 < 0x200001) {
      if (iVar1 == 0x200000) {
        return (uint)*(ushort *)(param_1 + 3) * 0x28 + 0x14;
      }
      if (iVar1 == 0x80000) {
        return param_1[2] * 0xa0 + 0x10;
      }
      if (iVar1 == 0x100000) {
        return 0x34;
      }
    }
    else if (iVar1 == 0x400000) {
      return param_1[2] * 0x3c + 0xc;
    }
  }
  else {
    if (iVar1 == 0x1000000) {
      return param_1[2] * 0x44 + 0xc;
    }
    if (iVar1 == 0x2000000) {
      return *(ushort *)(param_1 + 0x13) + 0x4e;
    }
    if (iVar1 == 0x4000000) {
      return 0x14;
    }
  }
  return 0xf8;
}



// ===== 00992c90 FUN_00992c90

void FUN_00992c90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = *in_ECX;
  in_ECX[6] = 0;
  return;
}



// ===== 00999b30 FUN_00999b30

undefined4 FUN_00999b30(void)

{
  void *pvVar1;
  int in_ECX;
  
  FUN_00995ee0();
  FUN_00998ab0();
  FUN_00999980();
  pvVar1 = *(void **)(in_ECX + 0x104);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x108) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  FUN_00992ca0();
  FUN_00999640(in_ECX + 0x48);
  FUN_00998a40();
  return 1;
}



// ===== 0099b620 FUN_0099b620

undefined4 FUN_0099b620(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x14), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 0099d530 FUN_0099d530

void FUN_0099d530(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 0099f900 FUN_0099f900

undefined4 FUN_0099f900(int param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0xff;
  }
  *(int *)(in_ECX + 4) = param_1;
  lVar2 = AK::MemoryMgr::CreatePool((void *)0x0,param_1 * 0x78,0x3c,1,0);
  *(long *)(in_ECX + 0x20) = lVar2;
  if (lVar2 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar2,L"Transitions");
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,iVar1 * 4);
    *(void **)(in_ECX + 0xc) = pvVar3;
    *(void **)(in_ECX + 0x10) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    *(int *)(in_ECX + 8) = iVar1;
  }
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,iVar1 * 4);
    *(void **)(in_ECX + 0x18) = pvVar3;
    *(void **)(in_ECX + 0x1c) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    *(int *)(in_ECX + 0x14) = iVar1;
  }
  return 1;
}



// ===== 009a3a60 FUN_009a3a60

undefined4 FUN_009a3a60(int param_1,float param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  float *pfVar2;
  int in_ECX;
  undefined4 uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == param_1) {
      pfVar2 = (float *)FUN_009a3290(puVar1[2],param_2);
      if (pfVar2 == (float *)0x0) {
        pfVar2 = (float *)puVar1[3];
        param_2 = 0.0;
        if ((pfVar2 != (float *)0x0) && (puVar1[4] != 0)) {
          param_2 = (pfVar2[puVar1[4] * 3 + -3] + *pfVar2) * 0.5;
        }
      }
      else {
        param_2 = *pfVar2;
      }
      uVar3 = FUN_009a2070(param_2);
      LeaveCriticalSection(lpCriticalSection);
      return uVar3;
    }
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x8c + ((uint)(param_1 + (int)param_2) % 0x1f) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
LAB_009a3ac6:
      uVar3 = 0;
      if ((puVar1 != (undefined4 *)0x0) ||
         ((param_2 != 0.0 &&
          (puVar1 = (undefined4 *)FUN_009a33f0(param_1,0), puVar1 != (undefined4 *)0x0)))) {
        uVar3 = *puVar1;
      }
      LeaveCriticalSection(lpCriticalSection);
      return uVar3;
    }
    if ((puVar1[1] == param_1) && ((float)puVar1[2] == param_2)) {
      puVar1 = puVar1 + 3;
      goto LAB_009a3ac6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009a4630 FUN_009a4630

void FUN_009a4630(undefined1 param_1,undefined4 param_2)

{
  FUN_009a4230(param_2,&param_1);
  return;
}



// ===== 009a7320 FUN_009a7320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a7320(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000) != 0) &&
      (iVar1 = DAT_01106de8 * 0xc + 0x10, *(int *)(DAT_0195aee0 + 0x20) != 0)) &&
     (puVar3 = (undefined4 *)FUN_009926b0(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x4000;
    puVar3[1] = DAT_0195aeec;
    puVar3[3] = DAT_01106de8;
    puVar3[2] = (float)CONCAT44((param_2 - _DAT_0195af34) - (uint)(param_1 < DAT_0195af30),
                                param_1 - DAT_0195af30) / _DAT_0195aec0;
    if (DAT_01106ddc != (int *)0x0) {
      piVar4 = DAT_01106ddc;
      piVar5 = puVar3 + 4;
      do {
        piVar4[4] = piVar4[6];
        piVar4[5] = piVar4[7];
        piVar4[6] = 0;
        piVar4[7] = 0;
        *piVar5 = piVar4[2];
        piVar5[1] = (int)((float)*(longlong *)(piVar4 + 4) / _DAT_0195aec0);
        piVar5[2] = piVar4[10];
        piVar4 = (int *)*piVar4;
        piVar5 = piVar5 + 3;
      } while (piVar4 != (int *)0x0);
    }
    iVar2 = DAT_0195aee0;
    _DAT_0195af34 = param_2;
    DAT_0195af30 = param_1;
    FUN_00992850(puVar3,iVar1);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// ===== 009a9700 FUN_009a9700

void FUN_009a9700(PRTL_CRITICAL_SECTION_DEBUG param_1)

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



// ===== 009a9a40 FUN_009a9a40

undefined4 FUN_009a9a40(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    FUN_009a8b80();
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009b4de0 FUN_009b4de0

void FUN_009b4de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x48))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b64d0 FUN_009b64d0

undefined4 FUN_009b64d0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6720(param_1);
  FUN_009ba130(0xf,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b67a0 FUN_009b67a0

undefined4 FUN_009b67a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6950(param_1);
  FUN_009ba130(0x15,param_1,0,0);
  return uVar1;
}



// ===== 009b8590 FUN_009b8590

void FUN_009b8590(undefined4 param_1,float param_2,float param_3)

{
  char cVar1;
  int in_ECX;
  
  FUN_009b2cf0(param_1);
  cVar1 = FUN_009b9370(1);
  if (cVar1 != '\0') {
    FUN_009aa660(0.0 - (float)(int)*(short *)(in_ECX + 0x50) * 0.1,0,0);
  }
  *(undefined2 *)(in_ECX + 0x50) = 0;
  if (((param_2 != 0.0) || (param_3 != 0.0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = FUN_009b8210();
    if (cVar1 != '\0') {
      *(float *)(*(int *)(in_ECX + 0x80) + 4) = param_2;
      *(float *)(*(int *)(in_ECX + 0x80) + 8) = param_3;
    }
  }
  return;
}



// ===== 009b9510 FUN_009b9510

void FUN_009b9510(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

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
    if (*(int *)(param_1 + 0x14) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x14),0x80000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      local_14 = *(float *)(param_1 + 0x28);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)(int)*(short *)(in_ECX + 0x52) * 0.1;
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x28);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x80001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 1;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x14) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x28);
      *(float *)(param_1 + 0x28) = local_10;
      FUN_009aa6e0(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// ===== 009b9930 FUN_009b9930

int FUN_009b9930(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  int *piStack_4;
  
  (**(code **)(*in_ECX + 0x74))();
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    in_ECX[0x13] = 0;
    in_ECX[0x12] = -1;
    return 0x47;
  }
  if (param_2 != '\0') {
    return 0x1f;
  }
  piStack_4 = (int *)0x0;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
    in_ECX[0x13] = 0;
    if (iVar1 != 1) {
      in_ECX[0x13] = 0;
      in_ECX[0x12] = -1;
      (**(code **)(*in_ECX + 0x40))();
      return iVar1;
    }
  }
  if ((in_ECX[0x13] == 0) && (param_1 != -2)) {
    iVar1 = FUN_009cb750(&PTR_PTR_0110c808,param_1,&piStack_4);
    if ((iVar1 != 1) || (piStack_4 == (int *)0x0)) {
      return 2;
    }
    iVar1 = (**(code **)(*piStack_4 + 8))(&PTR_PTR_0110c808,param_3,param_4);
    if (iVar1 != 1) {
      (**(code **)(*piStack_4 + 0xc))(&PTR_PTR_0110c808);
      return iVar1;
    }
  }
  in_ECX[0x13] = (int)piStack_4;
  in_ECX[0x12] = param_1;
  (**(code **)(*in_ECX + 0x40))();
  return 1;
}



// ===== 009b9bb0 FUN_009b9bb0

undefined4 FUN_009b9bb0(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint unaff_retaddr;
  
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    FUN_0098df10(L"Bypassing a pre-rendered FX has no effect",&DAT_00f0d35c);
    return 1;
  }
  if (param_4 == '\0') {
    if (param_3 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 0xd0);
    }
    FUN_0098eb20(0x6a,in_ECX[3],uVar1);
  }
  iVar2 = (**(code **)(*in_ECX + 0x11c))(param_3);
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0x35) = (char)param_1;
  }
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  if (iVar2 == 0) {
    if (param_3 != 0) goto LAB_009b9c52;
    FUN_0098ed30(in_ECX[3],4 - (uint)((char)param_1 != '\0'),unaff_retaddr & 0xff);
  }
  else if (param_3 != 0) goto LAB_009b9c52;
  (**(code **)(*in_ECX + 0xf0))(param_1);
LAB_009b9c52:
  (**(code **)(*in_ECX + 0x44))(unaff_retaddr,param_1,param_3,0);
  return 1;
}



// ===== 009bbf80 FUN_009bbf80

void FUN_009bbf80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb4) == param_1) {
    (**(code **)**(undefined4 **)(in_ECX + 0xb8))(param_2,param_3,param_4);
    return;
  }
  if (*(int *)(in_ECX + 0xc4) == param_1) {
    (**(code **)**(undefined4 **)(in_ECX + 200))(param_2,param_3,param_4);
  }
  return;
}



// ===== 009bd7f0 FUN_009bd7f0

undefined4 FUN_009bd7f0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x46);
  EnterCriticalSection(lpCriticalSection);
  in_ECX[0x34] = in_ECX[0x34] + 1;
  if (*param_1 != 0) {
    FUN_009bcb00(0,0x4000000,*param_1,param_1[1],1);
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  if (in_ECX[0x2a] == 0) {
    uVar1 = (**(code **)(*in_ECX + 8))(0);
    LeaveCriticalSection(lpCriticalSection);
    return uVar1;
  }
  if (in_ECX[0x15] == 0) {
    uVar1 = (**(code **)(*in_ECX + 8))(1);
    LeaveCriticalSection(lpCriticalSection);
    return uVar1;
  }
  FUN_0099fa00(in_ECX[0x15],0x4000000,0xc2c0999a,0,0);
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 009bd8c0 FUN_009bd8c0

undefined4 FUN_009bd8c0(int *param_1,char param_2)

{
  int *in_ECX;
  
  if ((param_2 == '\0') && (1 < (uint)in_ECX[0x34])) {
    in_ECX[0x34] = in_ECX[0x34] - 1;
    return 1;
  }
  in_ECX[0x34] = 0;
  (**(code **)(*in_ECX + 0xc))();
  if (*param_1 != 0) {
    FUN_009bcb00(0,0x8000000,*param_1,param_1[1],0);
    return 1;
  }
  if (in_ECX[0x15] == 0) {
    *(undefined1 *)((int)in_ECX + 0xaf) = 0xff;
    FUN_009bc850();
    return 1;
  }
  FUN_0099fa00(in_ECX[0x15],0x8000000,0,0,0);
  return 1;
}



// ===== 009c06a0 FUN_009c06a0

void FUN_009c06a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 1;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c14e0 FUN_009c14e0

float10 FUN_009c14e0(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x10) <= param_1) {
    return (float10)*(float *)(*(int *)(in_ECX + 4) + -4 + *(int *)(in_ECX + 0x18) * 4);
  }
  fVar1 = *(float *)(in_ECX + 0x14);
  if ((NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
    fVar2 = (float10)FUN_009c12b0();
    return fVar2;
  }
  return (float10)**(float **)(in_ECX + 4);
}



// ===== 009c15c0 FUN_009c15c0

float10 FUN_009c15c0(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if (*in_ECX == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_009b4400();
  return fVar1;
}



// ===== 009c1c70 FUN_009c1c70

void FUN_009c1c70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  if (DAT_0195af50 != (int *)0x0) {
    local_3 = *(undefined1 *)(in_ECX + 0x40);
    local_8 = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
    local_18 = param_1;
    local_14 = in_ECX + 0x24;
    local_4 = 0;
    local_10 = param_2;
    local_c = FUN_009a9740(in_ECX + 0x30);
    (**(code **)(*DAT_0195af50 + 0x20))(&local_18);
  }
  return;
}



// ===== 009c2b20 FUN_009c2b20

undefined4 * FUN_009c2b20(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x30,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f648f0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c6720 FUN_009c6720

undefined4 FUN_009c6720(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xe) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6790 FUN_009c6790

undefined4 FUN_009c6790(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  fVar1 = (float10)FUN_009c7630(param_1);
  *(float *)(in_ECX + 0x14) = (float)(fVar1 * (float10)0.5);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6980 FUN_009c6980

undefined4 FUN_009c6980(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if ((*(char *)(in_ECX + 0x60) != param_1) && (*(char *)(in_ECX + 0x60) = param_1, param_1 == '\0')
     ) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x5c);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(float *)(in_ECX + 0x48) = -*(float *)(in_ECX + 0x58);
    *(float *)(in_ECX + 0x50) = -*(float *)(in_ECX + 0x5c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c7810 FUN_009c7810

void FUN_009c7810(float *param_1,float *param_2,float *param_3)

{
  *param_3 = param_2[6] * param_1[2] + param_1[1] * param_2[3] + *param_1 * *param_2;
  param_3[1] = param_2[1] * *param_1 + param_2[7] * param_1[2] + param_1[1] * param_2[4];
  param_3[2] = param_2[2] * *param_1 + param_2[8] * param_1[2] + param_1[1] * param_2[5];
  param_3[3] = param_1[5] * param_2[6] + param_1[3] * *param_2 + param_1[4] * param_2[3];
  param_3[4] = param_1[3] * param_2[1] + param_1[4] * param_2[4] + param_1[5] * param_2[7];
  param_3[5] = param_1[3] * param_2[2] + param_1[4] * param_2[5] + param_1[5] * param_2[8];
  param_3[6] = param_1[7] * param_2[3] + param_2[6] * param_1[8] + param_1[6] * *param_2;
  param_3[7] = param_2[1] * param_1[6] + param_2[4] * param_1[7] + param_2[7] * param_1[8];
  param_3[8] = param_2[2] * param_1[6] + param_2[5] * param_1[7] + param_2[8] * param_1[8];
  return;
}



// ===== 009c91b0 FUN_009c91b0

void FUN_009c91b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce920(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce920(param_2);
    }
  }
  return;
}



// ===== 009c9b60 FUN_009c9b60

undefined4 FUN_009c9b60(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (uint)(param_2 != '\0');
  local_14 = param_1;
  local_8 = 0;
  local_c = DAT_0195afe4;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009ca5f0 FUN_009ca5f0

int FUN_009ca5f0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_009ce4c0();
  if (iVar1 == 0x3f) {
    return 0x3f;
  }
  FUN_009c9600(param_2);
  if (iVar1 != 1) {
    FUN_009c8020(param_2);
    FUN_0098e790(0x3f7);
    return 2;
  }
  iVar1 = FUN_009ca2c0(param_1);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
    *(int *)(param_2 + 0x10) = DAT_0195afe0;
    DAT_0195afe0 = DAT_0195afe0 + 1;
    FUN_009c8310(param_2);
    iVar1 = (**(code **)(*(int *)(*param_3 + 0x14) + 0x18))(param_2 + 0x14);
    if (iVar1 == 1) {
      return 1;
    }
    FUN_009c8370();
  }
  FUN_009c8020(param_2);
  FUN_0098e790(0x3f7);
  return iVar1;
}



// ===== 009ccaf0 FUN_009ccaf0

undefined4 FUN_009ccaf0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *local_24;
  int local_20;
  
  if (*(int *)(in_ECX + 4) != 3) {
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
      FUN_009d3700();
      if (iVar1 != 0) {
        FUN_009ce590();
      }
      if (iVar2 != 0) {
        FUN_009ce590();
      }
      if (iVar3 != 0) {
        FUN_009ce590();
      }
      if (iVar4 != 0) {
        FUN_009ce590();
      }
    }
    local_24 = local_24 + 6;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    FUN_009ce590();
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  return 1;
}



// ===== 009cd480 FUN_009cd480

void FUN_009cd480(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d4890();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009cfd20 FUN_009cfd20

void FUN_009cfd20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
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
  undefined4 local_8;
  undefined4 local_4;
  
  local_34 = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf390(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_34,local_30,local_2c);
  FUN_009cf5a0(&param_1,&local_34,local_28,local_24);
  FUN_009cf5a0(&param_1,&local_34,local_20,local_1c);
  FUN_009cf5a0(&param_1,&local_34,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_34,local_10,local_c);
  FUN_009cf5a0(&param_1,&local_34,local_8,local_4);
  return;
}



// ===== 009d6160 FUN_009d6160

void FUN_009d6160(void)

{
  int in_ECX;
  undefined1 local_14 [2];
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  
  *(undefined2 *)(in_ECX + 0x20) = 1;
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
    uStack_10 = 0;
    (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(local_14 + -4);
  }
  return;
}



// ===== 009d7210 FUN_009d7210

void FUN_009d7210(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f655d8;
  if (in_ECX[9] != 0) {
    FUN_009d60d0();
  }
  FUN_009d8140();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009da2e0 FUN_009da2e0

undefined4 * FUN_009da2e0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009da0f0(1);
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



// ===== 009e2960 FUN_009e2960

void FUN_009e2960(void)

{
  return;
}



// ===== 009e4b60 FUN_009e4b60

void FUN_009e4b60(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x110 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0x150 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x90 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9 + param_2[1];
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = param_2[3] + fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = param_2[1] + fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
// ===== 00a3f380 FUN_00a3f380

void FUN_00a3f380(uint param_1)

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



// ===== 00a44390 FUN_00a44390

int FUN_00a44390(void)

{
  int in_ECX;
  
  FUN_00a436f0();
  return in_ECX + 4;
}



// ===== 00a4c7b0 FUN_00a4c7b0

void FUN_00a4c7b0(byte param_1)

{
  int in_ECX;
  undefined1 local_c [12];
  
  hkCrc32StreamWriter::ctor_dtor(0);
  while (in_ECX != 0) {
    FUN_00a4c660(local_c);
    if ((~param_1 & 1) == 0) {
      in_ECX = 0;
    }
    else {
      in_ECX = *(int *)(in_ECX + 4);
    }
  }
  FUN_00a513c0();
  return;
}



// ===== 00a4dad0 FUN_00a4dad0

void FUN_00a4dad0(undefined4 *param_1)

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
  _Dst = (void *)FUN_00a49c70((int)param_1 << 4,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0,(int)param_1 * 8);
  in_ECX[2] = (int)param_1 + -1;
  in_ECX[1] = 0;
  if (0 < iVar5) {
    param_1 = (undefined4 *)(iVar2 + iVar5 * 8);
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 4 + iVar4 * 8);
      if (*(int *)(iVar2 + iVar4 * 8) != 0 || iVar3 != 0) {
        FUN_00a4cef0(*(undefined4 *)(iVar2 + iVar4 * 8),iVar3,*param_1,param_1[1]);
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 2;
    } while (iVar4 < iVar5);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(iVar2,iVar5 * 0x10,0x15);
  }
  return;
}



// ===== 00a73450 FUN_00a73450

void FUN_00a73450(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = (code *)&LAB_00a73350;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0x11);
  local_14 = hkSymmetricAgent<hkBvTreeStreamAgent>::ctor_dtor;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x11,0x13);
  return;
}



// ===== 00a98b00 FUN_00a98b00

size_t FUN_00a98b00(undefined4 param_1,int *param_2,int param_3)

{
  size_t _Size;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  _Size = puVar1[1] * 4;
  iVar4 = param_2[1] + _Size;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    FUN_00a4dbe0(param_2,iVar2,1);
  }
  param_2[1] = iVar4;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar1,_Size);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_3;
  return _Size;
}



// ===== 00aa1870 FUN_00aa1870

void FUN_00aa1870(void)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *unaff_EBX;
  
  FUN_00bd9080(in_EAX,"className");
  piVar1 = (int *)FUN_00bd9130(0);
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    while (*piVar1 != 0) {
      iVar2 = FUN_00a4de70(*piVar1,iVar2);
      if (iVar2 == 0) {
        iVar2 = FUN_00a4e320(in_ECX[1]);
        (**(code **)(*unaff_EBX + 8))(iVar2);
        *piVar1 = iVar2;
        return;
      }
      iVar2 = in_ECX[2];
      in_ECX = in_ECX + 2;
      if (iVar2 == 0) {
        return;
      }
    }
  }
  return;
}



// ===== 00ab1470 FUN_00ab1470

void FUN_00ab1470(void)

{
  int in_ECX;
  
  FUN_00ad3210(*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00aba4d0 FUN_00aba4d0

void FUN_00aba4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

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



// ===== 00ad43a0 FUN_00ad43a0

undefined4
FUN_00ad43a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 *puVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *local_458;
  float *local_454;
  int *local_450;
  float *local_44c;
  float *local_448;
  int *local_444;
  float *local_440;
  float *local_43c;
  float *local_438;
  float *local_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  float *local_428;
  int *local_424;
  undefined1 *local_420;
  uint local_41c;
  uint local_418;
  undefined1 local_414 [1040];
  
  local_454 = (float *)(*(int *)(param_4 + 0x14) * 4 + 8);
  local_430 = 0;
  local_43c = (float *)0x0;
  local_44c = (float *)0x0;
  pvVar4 = TlsGetValue(DAT_0195b754);
  uVar15 = *(int *)((int)pvVar4 + 0x2c) - *(int *)((int)pvVar4 + 0x20);
  piVar5 = TlsGetValue(DAT_0195b754);
  local_434 = (float *)piVar5[8];
  uVar13 = uVar15 & 0xfffffff0;
  uVar8 = (int)local_434 + uVar13;
  if ((uint)piVar5[0xb] < uVar8) {
    local_434 = (float *)(**(code **)(*piVar5 + 0x14))(uVar13);
  }
  else {
    piVar5[8] = uVar8;
  }
  pfVar11 = (float *)((int)local_434 + (uVar15 - 0x10));
  local_450 = (int *)(param_6 * 0x80 + 0x90);
  pfVar9 = local_434;
LAB_00ad4430:
  pfVar6 = (float *)((int)pfVar9 + (int)local_450);
  local_458 = pfVar9;
  do {
    pfVar9 = (float *)((int)pfVar6 + *(int *)(param_4 + 0xc) + 0x10);
    pfVar14 = local_458;
    pfVar16 = pfVar9;
    local_448 = pfVar6;
    while( true ) {
      while( true ) {
        pfVar6 = local_454;
        local_440 = pfVar9;
        if ((float *)((int)pfVar9 + (int)local_454) <= pfVar11) {
          *(undefined1 *)pfVar14 = 1;
          *(undefined1 *)((int)pfVar14 + 1) = 1;
          pfVar14[0xf] = 0.0;
          pfVar14[0xe] = 0.0;
          pfVar14[0xd] = 0.0;
          iVar7 = 0;
          pfVar14[0xc] = 0.0;
          pfVar14[7] = 0.0;
// ===== 00add230 FUN_00add230

void FUN_00add230(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  piVar2 = *(int **)(param_1 + 0x68);
  piVar3 = in_ECX + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_00ac6af0(param_1 + 0x1a0,param_1 + 400);
  return;
}



// ===== 00aea4c0 FUN_00aea4c0

/* Source: e.inl */

void FUN_00aea4c0(int *param_1,byte *param_2,float *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int *in_ECX;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint auStack_514 [68];
  float afStack_404 [6];
  float afStack_3ec [12];
  int *piStack_3bc;
  float *pfStack_3b8;
  float *pfStack_3b4;
  float afStack_3a0 [2];
  uint local_398;
  float *local_394;
  int *local_390;
  uint local_38c;
  uint local_388;
  uint local_384;
  uint local_380;
  int *local_37c;
  int local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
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
  float local_304;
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
// ===== 00aefae0 FUN_00aefae0

/* Source: e.cpp */

void FUN_00aefae0(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  uint auStack_3cc [80];
  int *piStack_28c;
  byte *pbStack_288;
  char *pcStack_284;
  int local_26c;
  int local_260 [4];
  int local_250;
  int local_24c;
  int local_248;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined1 local_210 [524];
  
  if (DAT_01986180 == '\0') {
    pcStack_284 = (char *)0x4;
    pbStack_288 = (byte *)0xaefb03;
    DAT_01986180 = FUN_00c1cb60();
    if (DAT_01986180 == '\0') {
switchD_00aefb2c_caseD_0:
      return;
    }
  }
LAB_00aefb19:
  pbVar10 = param_2;
  bVar6 = *pbVar10;
  uVar7 = (uint)bVar6;
  piStack_28c = param_1;
  switch(uVar7) {
  case 0:
    goto switchD_00aefb2c_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_240 = (uint)pbVar10[1] + param_1[8] << (bVar6 & 0x1f);
    local_23c = (uint)pbVar10[2] + param_1[9] << (bVar6 & 0x1f);
    local_238 = (uint)pbVar10[3] + param_1[10] << (bVar6 & 0x1f);
    local_230 = param_1[0xc] + uVar7;
    bVar6 = 0x10 - (char)(param_1[0xc] + uVar7);
    local_250 = (in_ECX[8] >> (bVar6 & 0x1f)) - local_240;
    local_24c = (in_ECX[9] >> (bVar6 & 0x1f)) - local_23c;
    local_248 = (in_ECX[10] >> (bVar6 & 0x1f)) - local_238;
    local_260[0] = ((in_ECX[4] >> (bVar6 & 0x1f)) - local_240) + 1;
    local_260[1] = ((in_ECX[5] >> (bVar6 & 0x1f)) - local_23c) + 1;
    local_260[2] = ((in_ECX[6] >> (bVar6 & 0x1f)) - local_238) + 1;
    local_22c = param_1[0xd];
    local_234 = param_1[0xb];
    param_1 = local_260;
    param_2 = pbVar10 + 4;
    goto LAB_00aefb19;
  case 5:
    param_2 = pbVar10 + pbVar10[1] + 2;
    goto LAB_00aefb19;
  case 6:
    param_2 = pbVar10 + (uint)pbVar10[1] * 0x100 + pbVar10[2] + 3;
    goto LAB_00aefb19;
  case 7:
    param_2 = pbVar10 + (uint)CONCAT11(pbVar10[1],pbVar10[2]) * 0x100 + pbVar10[3] + 4;
// ===== 00af4bb0 FUN_00af4bb0

void FUN_00af4bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  code *local_34;
  code *local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_40 = &LAB_00af43f0;
  local_18 = FUN_00af4620;
  local_1c = FUN_00af4450;
  local_38 = &LAB_00af4370;
  local_34 = FUN_00af42b0;
  local_30 = FUN_00af42f0;
  local_2c = &LAB_00af4330;
  local_3c = &LAB_00af43c0;
  local_14 = 1;
  FUN_00a910c0(&local_40,param_2,param_3);
  return;
}



// ===== 00b32df0 FUN_00b32df0

void FUN_00b32df0(undefined4 *param_1)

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



// ===== 00b33e60 FUN_00b33e60

void FUN_00b33e60(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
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
  float *pfVar15;
  int *in_ECX;
  float *pfVar16;
  float *pfVar17;
  int *piVar18;
  float10 fVar19;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar1 = *in_ECX;
  in_ECX[2] = 0;
  pfVar15 = (float *)(param_2 * 0x10 + iVar1);
  fVar3 = *(float *)(param_2 * 0x10 + iVar1) - *(float *)(param_1 * 0x10 + iVar1);
  pfVar16 = (float *)(param_1 * 0x10 + iVar1);
  pfVar17 = (float *)(iVar1 + param_3 * 0x10);
  fVar4 = pfVar15[1] - pfVar16[1];
  fVar5 = pfVar15[2] - pfVar16[2];
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  fVar7 = (pfVar15[3] - pfVar16[3]) * (pfVar15[3] - pfVar16[3]) + fVar6;
  fVar8 = *pfVar17 - *pfVar15;
  fVar9 = pfVar17[1] - pfVar15[1];
  fVar10 = pfVar17[2] - pfVar15[2];
  fVar11 = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = (pfVar17[3] - pfVar15[3]) * (pfVar17[3] - pfVar15[3]) + fVar11;
  fVar13 = pfVar16[1] - pfVar17[1];
  fVar14 = (pfVar16[2] - pfVar17[2]) * (pfVar16[2] - pfVar17[2]) +
           fVar13 * fVar13 + (*pfVar16 - *pfVar17) * (*pfVar16 - *pfVar17) +
           (pfVar16[3] - pfVar17[3]) * (pfVar16[3] - pfVar17[3]);
  if (fVar6 == 0.0) {
    local_70 = 0.0;
  }
  else {
    fVar19 = (float10)_CIsqrt();
    local_70 = 1.0 / (float)fVar19;
  }
  fVar6 = 0.0;
  if (fVar11 != 0.0) {
    fVar19 = (float10)_CIsqrt();
    fVar6 = 1.0 / (float)fVar19;
  }
  fVar3 = fVar6 * fVar8 - local_70 * fVar3;
  fVar4 = fVar9 * fVar6 - fVar4 * local_70;
  fVar5 = fVar6 * fVar10 - local_70 * fVar5;
  if (1e-06 <= fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) {
    piVar18 = in_ECX + 1;
    local_48 = CONCAT22(1,(short)param_1);
    uStack_44 = CONCAT22(uStack_44._2_2_,2);
    local_60 = param_2 & 0xffff;
    local_5c = CONCAT22((short)((uint)fVar13 >> 0x10),5);
    local_68 = CONCAT22(3,(short)param_2);
    uStack_64 = CONCAT22(uStack_64._2_2_,4);
    local_70 = (float)CONCAT22(2,(short)param_3);
// ===== 00b66eb0 FUN_00b66eb0

void FUN_00b66eb0(int *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_4;
  
  local_4 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = *(int *)(*param_1 + local_4 * 4);
      uVar2 = *(uint *)(iVar1 + 0x14);
      if ((uVar2 == param_2) || (*(uint *)(iVar1 + 0x18) == param_2)) {
        uVar3 = *(uint *)(iVar1 + 0x18);
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00a4dc60(param_3,4);
        }
        *(uint *)(*param_3 + param_3[1] * 4) = uVar3 ^ uVar2 ^ param_2;
        param_3[1] = param_3[1] + 1;
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_00a4dc60(param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar1;
        param_4[1] = param_4[1] + 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_1[1]);
  }
  return;
}



// ===== 00b744d5 FUN_00b744d5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b744d5(undefined4 *param_1)

{
  if ((_DAT_01987594 & 1) == 0) {
    _DAT_01987594 = _DAT_01987594 | 1;
    _DAT_01987564 = 0;
    _DAT_01987568 = 4;
    _DAT_0198756c = 0;
    _DAT_01987570 = L"PressKey";
    _DAT_01987574 = 3;
    _DAT_01987578 = FUN_00b907cf();
    _DAT_0198757c = 0;
    _DAT_01987580 = 0;
    _DAT_01987584 = 0;
    _DAT_01987588 = 0;
    _DAT_0198758c = 0;
    _DAT_01987590 = L"PressKeyEditor";
  }
  *param_1 = 1;
  return &DAT_01987560;
}



// ===== 00b75dca FUN_00b75dca

int FUN_00b75dca(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar4 = param_2;
  switch(param_3) {
  case 1:
    if (*param_2 == 0) {
      return -0x7fcffff1;
    }
    FUN_00b85ce4(param_4,(char)*param_1 != '\0');
    uVar8 = 1;
    goto LAB_00b75f8e;
  case 2:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_00b85d00(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 3:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_00b85d1c(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 4:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_00b85d38(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 5:
    uVar3 = CONCAT11((char)*param_1,(char)(*param_1 >> 8));
    if (*param_2 <= (uint)uVar3) {
      return -0x7fcffff1;
    }
    puVar6 = param_1;
    if (uVar3 >> 1 != 0) {
      param_2 = (uint *)(uint)(uVar3 >> 1);
      puVar5 = param_1;
      do {
        param_2 = (uint *)((int)param_2 - 1);
        puVar6 = (uint *)((int)puVar5 + 2);
        *(ushort *)puVar5 =
             CONCAT11((char)*(undefined2 *)puVar6,(char)((ushort)*(undefined2 *)puVar6 >> 8));
        puVar5 = puVar6;
      } while (param_2 != (uint *)0x0);
    }
    *(undefined2 *)puVar6 = 0;
    iVar7 = FUN_00b85da5(param_4,param_1);
    if (iVar7 < 0) {
      return iVar7;
    }
    uVar8 = uVar3 + 2;
    goto LAB_00b75f8e;
  case 6:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_00b85d54(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
// ===== 00b765ef FUN_00b765ef

void FUN_00b765ef(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b8cc3b();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b770fb FUN_00b770fb

undefined4 FUN_00b770fb(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0xc) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b79ee7 FUN_00b79ee7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79ee7(undefined4 *param_1)

{
  if ((_DAT_01987d90 & 1) == 0) {
    _DAT_01987d90 = _DAT_01987d90 | 1;
    _DAT_0116586c = 0;
    _DAT_01165870 = 4;
    _DAT_01165874 = 0;
    _DAT_01165878 = L"ItemsText";
    _DAT_0116587c = 5;
    _DAT_01165880 = FUN_00b77dea();
    _DAT_01165884 = 0;
    _DAT_01165888 = 0;
    _DAT_0116588c = FUN_00b76fcb;
    _DAT_01165890 = 0;
    _DAT_01165894 = 0;
    _DAT_01165898 = L"ListItemsEditor";
    _DAT_0116589c = 0;
    _DAT_011658a0 = 1;
    _DAT_011658a4 = 8;
    _DAT_011658a8 = 0;
    _DAT_011658ac = L"ItemsImage";
    _DAT_011658b0 = 5;
    _DAT_011658b4 = FUN_00b77dea();
    _DAT_011658b8 = 0;
    _DAT_011658bc = 0;
    _DAT_011658c0 = FUN_00b7700f;
    _DAT_011658c4 = 0;
    _DAT_011658c8 = 0;
    _DAT_011658cc = L"ListItemsEditor";
    _DAT_011658d0 = 0;
    _DAT_011658d4 = 2;
    _DAT_011658d8 = 0xc;
    _DAT_011658dc = 0;
    _DAT_011658e0 = L"ItemsNavPath";
    _DAT_011658e4 = 5;
    _DAT_011658e8 = FUN_00b77dea();
    _DAT_01165900 = L"ListItemsEditor";
    _DAT_011658ec = 0;
    _DAT_011658f0 = 0;
    _DAT_011658f8 = 0;
    _DAT_011658fc = 0;
    _DAT_011658f4 = FUN_00b77053;
  }
  *param_1 = 3;
  return &DAT_01165868;
}



// ===== 00b7c060 FUN_00b7c060

int FUN_00b7c060(void)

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
  local_24[1] = L"XuiNavButton";
  local_24[2] = L"XuiButton";
  local_14 = &LAB_00b780a6;
  local_10 = &LAB_00b780df;
  local_24[3] = (wchar_t *)&LAB_00b780f3;
  local_c = FUN_00b79762(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871e0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7dfce FUN_00b7dfce

void FUN_00b7dfce(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b7e6c3 FUN_00b7e6c3

void FUN_00b7e6c3(uint *param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined1 local_30 [20];
  int *local_1c;
  float local_18;
  int local_14;
  int local_10;
  uint local_c;
  float local_8;
  
  puVar4 = param_1;
  uVar6 = param_1[7];
  if ((int)uVar6 < 1) {
    return;
  }
  local_8 = (float)(int)param_1[1] * 16.666666;
  fVar2 = (float)(int)param_1[2] * 16.666666;
  if ((float)(int)param_1[2] * 16.666666 < 0.0) {
    fVar2 = (float)(int)param_1[9] * 16.666666;
  }
  param_1 = (uint *)fVar2;
  local_c = puVar4[5];
  local_14 = 0;
  local_10 = 1;
  if ((-1 < (int)local_c) &&
     (fVar2 = (float)(int)local_c * 16.666666 - 0.1,
     (!NAN(fVar2) && !NAN(param_2)) && fVar2 < param_2 != (fVar2 == param_2))) {
    local_14 = 1;
  }
  if (param_2 <= (float)param_1 + 0.1) {
LAB_00b7e781:
    puVar4[0xc] = (uint)param_2;
  }
  else {
    if (puVar4[3] == 0) {
      local_10 = 0;
      param_2 = (float)param_1;
      goto LAB_00b7e781;
    }
    fVar2 = ((local_8 + param_2) - (float)param_1) - 16.666666;
    puVar4[0xc] = (uint)fVar2;
    if (fVar2 < local_8) {
      param_2 = local_8;
      goto LAB_00b7e781;
    }
  }
  iVar10 = uVar6 - 1;
  if (-1 < iVar10) {
    uVar6 = puVar4[8];
    piVar8 = (int *)(iVar10 * 0x1c + uVar6);
    iVar9 = iVar10;
    do {
      fVar2 = (float)*piVar8;
      if (*piVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (fVar2 * 16.666666 - 0.1 <= (float)puVar4[0xc]) {
        uVar1 = puVar4[7];
        param_2 = (float)(iVar9 + 1);
        if ((int)uVar1 <= iVar9 + 1) {
          param_2 = (float)iVar10;
        }
        if ((((-1 < iVar9) && (iVar9 < (int)uVar1)) && (-1 < (int)param_2)) &&
           ((int)param_2 < (int)uVar1)) {
          iVar10 = iVar9 * 0x1c;
          local_1c = (int *)(uVar6 + iVar10);
          if (param_2 == (float)iVar9) {
// ===== 00b7ed08 FUN_00b7ed08

void FUN_00b7ed08(float param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_c;
  float local_8;
  
  iVar7 = (int)param_1;
  if ((*(byte *)((int)param_1 + 4) & 1) == 0) {
    uVar2 = *(uint *)((int)param_1 + 0x38);
    if ((uVar2 & 1) != 0) {
      fVar3 = (float)(*(int *)((int)param_1 + 8) + *(int *)((int)param_1 + 0x3c)) * 16.666666;
      *(float *)((int)param_1 + 0x4c) = fVar3;
      uVar8 = FUN_00b7de8a(param_1,0,fVar3 - 0.2);
      param_2 = 0.0;
      *(undefined4 *)((int)param_1 + 0x40) = uVar8;
      *(uint *)((int)param_1 + 0x38) = uVar2 & 0xfffffffe;
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
    }
    local_c = (float)*(int *)((int)param_1 + 8) * 16.666666;
    local_8 = (float)*(int *)((int)param_1 + 0xc) * 16.666666;
    if (local_8 < 0.0) {
      local_8 = (float)*(int *)((int)param_1 + 0x34) * 16.666666;
    }
    if (ABS(local_8 - local_c) < 0.1) {
      param_2 = 0.0;
    }
    bVar5 = true;
    bVar6 = false;
    do {
      iVar10 = 0;
      if (*(int *)(iVar7 + 0x40) < 0) {
        uVar8 = FUN_00b7de8a(iVar7,0,*(undefined4 *)(iVar7 + 0x4c));
        *(undefined4 *)(iVar7 + 0x40) = uVar8;
      }
      param_1 = param_2;
      if (-1 < *(int *)(iVar7 + 0x40)) {
        iVar9 = *(int *)(*(int *)(iVar7 + 0x40) * 0x10 + 4 + *(int *)(iVar7 + 0x24));
        fVar3 = (float)iVar9;
        if (iVar9 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar3 = fVar3 * 16.666666;
        fVar1 = *(float *)(iVar7 + 0x4c);
        if (((!((NAN(fVar1) || NAN(fVar3)) || fVar1 < fVar3 == (fVar1 == fVar3))) &&
            ((float)iVar9 * 16.666666 < *(float *)(iVar7 + 0x4c) + param_2)) &&
           (param_1 = fVar3 - *(float *)(iVar7 + 0x4c), param_1 < 0.1)) {
          param_1 = 0.0;
        }
      }
      fVar3 = *(float *)(iVar7 + 0x4c) + param_1;
      *(float *)(iVar7 + 0x4c) = fVar3;
      fVar1 = local_8 - 0.1;
      if ((!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3)) {
        param_1 = param_1 - (fVar3 - local_8);
        if (param_1 < 0.1) {
          param_1 = 0.0;
        }
        *(float *)(iVar7 + 0x4c) = local_8;
      }
      iVar9 = 0;
      if (0 < *(int *)(iVar7 + 0x1c)) {
        do {
          FUN_00b7ec39(*(int *)(iVar7 + 0x20) + iVar10,param_1);
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x44;
        } while (iVar9 < *(int *)(iVar7 + 0x1c));
      }
      if ((bVar5) && ((*(byte *)(iVar7 + 4) & 2) != 0)) {
// ===== 00b7f4bf FUN_00b7f4bf

int FUN_00b7f4bf(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  size_t _Size;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  *param_1 = 0;
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  iVar1 = DAT_01988528;
  if (DAT_01988528 != 0) {
    _Size = DAT_01988528 * 0x14;
    _Dst = (void *)FUN_00427700(_Size);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,_Size);
      local_8 = 0;
      if (0 < DAT_01988528) {
        iVar4 = (int)_Dst + 8;
        do {
          iVar3 = local_8 * 4;
          iVar2 = FUN_00b75bf5(iVar4 + -8,**(undefined4 **)(DAT_01988524 + iVar3));
          if ((((iVar2 < 0) ||
               (iVar2 = FUN_00b75bf5(iVar4 + -4,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 4))
               , iVar2 < 0)) ||
              (iVar2 = FUN_00b75bf5(iVar4,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 8)),
              iVar2 < 0)) ||
             (iVar2 = FUN_00b75bf5(iVar4 + 8,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 0x10))
             , iVar2 < 0)) {
            FUN_00b7f354(_Dst,iVar1);
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
            return iVar2;
          }
          local_8 = local_8 + 1;
          *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(iVar3 + DAT_01988524) + 0xc);
          iVar4 = iVar4 + 0x14;
        } while (local_8 < DAT_01988528);
      }
      *param_1 = _Dst;
      *param_2 = iVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
      return 0;
    }
    iVar4 = -0x7ff8fff2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return iVar4;
}



// ===== 00b80073 FUN_00b80073

void FUN_00b80073(void)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b9a5ee(in_ECX);
  thunk_FUN_00b7e15d(in_ECX);
  return;
}



// ===== 00b80f6b FUN_00b80f6b

undefined4 FUN_00b80f6b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b7fabe(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b81416 FUN_00b81416

undefined4 FUN_00b81416(undefined4 param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = FUN_00b81065(param_2,&param_2);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_00b75ba6(param_1);
  } while (iVar1 != param_2);
  return 1;
}



// ===== 00b84784 FUN_00b84784

undefined4 FUN_00b84784(CModuleInfo *param_1)

{
  int iVar1;
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  *in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 4) == *(int *)(in_ECX + 8)) {
    if (*(int *)(in_ECX + 8) == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 4) * 2;
    }
    iVar1 = FUN_00427740(*(undefined4 *)in_ECX,iVar2 * 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)in_ECX = iVar1;
  }
  ATL::
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  ::InternalSetAtIndex(in_ECX,*(int *)(in_ECX + 4),param_1);
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return 1;
}



// ===== 00b87a2c FUN_00b87a2c

void FUN_00b87a2c(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b86ea2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b8895c FUN_00b8895c

void FUN_00b8895c(void)

{
  FUN_00b8845d(0x7d7);
  w_memset();
  return;
}



// ===== 00b8fdad FUN_00b8fdad

int FUN_00b8fdad(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00b88416(param_1);
      if (iVar2 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return -1;
}



// ===== 00b9011f FUN_00b9011f

int FUN_00b9011f(int *param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  ushort *puVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  ushort *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 local_50 [8];
  int local_48;
  undefined1 local_3c [8];
  int local_34;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  
  piVar7 = param_1;
  uVar4 = param_1[1];
  if (uVar4 < 0x7d4) {
    if (uVar4 == 0x7d3) {
      param_1[2] = 1;
      if (*(int *)param_1[4] == 0) {
        in_ECX[4] = in_ECX[4] & 0xfffffffe;
      }
      else {
        in_ECX[4] = in_ECX[4] | 1;
      }
      iVar6 = w_TlsGetValue();
      if (iVar6 != 0) {
        return 0;
      }
    }
    else {
      if (0x12 < uVar4) {
        if (uVar4 == 0x21) {
          puVar10 = (undefined4 *)param_1[4];
          param_1 = (int *)0x0;
          FUN_00b81065(*puVar10,&param_1);
          iVar6 = FUN_00b75ba6(*in_ECX);
          if (param_1 != (int *)iVar6) {
            return 0;
          }
          uVar5 = DAT_019871d4;
          uVar14 = FUN_00b75ba6(*puVar10);
          iVar6 = FUN_00b75b31(uVar14,uVar5);
          if (iVar6 == 0) {
            return 0;
          }
          piVar7[2] = 1;
          puVar10[1] = 1;
          return 0;
        }
        if (uVar4 != 0x24) {
          if (uVar4 == 0x28) {
            if ((*(byte *)param_1[4] & 0x10) == 0) {
              return 0;
            }
            FUN_00b80b61(*in_ECX);
            return 0;
          }
          if (uVar4 == 0x29) {
            if ((*(byte *)(in_ECX + 4) & 4) == 0) {
              FUN_00b8845d(9);
              uVar5 = extraout_ECX;
// ===== 00b925b9 FUN_00b925b9

void FUN_00b925b9(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  int local_8;
  
  iVar5 = in_ECX[0x22];
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b88f51(uVar1);
  in_ECX[0x22] = iVar2;
  if (iVar2 == 0) {
    in_ECX[0x20] = 0xffffffff;
    in_ECX[0x21] = 0xffffffff;
    in_ECX[0x1d] = 0xffffffff;
    iVar5 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        FUN_00b80c4e(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0xffffffff);
        FUN_00b88e70(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)in_ECX[0x1b]);
    }
    if (in_ECX[6] != 0) {
      FUN_00b89ba1(in_ECX[6],0);
    }
    iVar5 = in_ECX[7];
    if (iVar5 == 0) {
      return;
    }
    bVar7 = false;
  }
  else {
    if (iVar5 == 0) {
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8914d(uVar1,uVar8);
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b88ed4(uVar1,uVar8);
      return;
    }
    if (iVar2 <= (int)in_ECX[0x21]) {
      in_ECX[0x21] = 0xffffffff;
      in_ECX[0x1d] = 0xffffffff;
    }
    iVar2 = iVar2 - in_ECX[0x1b];
    iVar5 = FUN_00b8ca62();
    if ((iVar5 != 0) && (iVar2 % iVar5 != 0)) {
      iVar2 = iVar2 + (iVar5 - iVar2 % iVar5);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 < (int)in_ECX[0x20]) {
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8914d(uVar1,iVar2);
      return;
    }
    iVar5 = FUN_00b82d3a(*in_ECX);
    iVar2 = FUN_00b89365(*in_ECX);
    local_10 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        iVar4 = in_ECX[0x20] + local_10;
        iVar6 = local_10 * 4;
        if (iVar4 < (int)in_ECX[0x22]) {
          FUN_00b80c4e(*(undefined4 *)(iVar6 + in_ECX[0x1c]),iVar4);
          iVar3 = FUN_00b88e4b(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (iVar3 == 0) {
            FUN_00b88e70(*(undefined4 *)(iVar6 + in_ECX[0x1c]),1);
// ===== 00b94de0 FUN_00b94de0

undefined4 FUN_00b94de0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_00b891eb();
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
      uVar2 = FUN_00b91e33(param_1);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 3) {
      uVar2 = FUN_00b89730(param_1);
      return uVar2;
    }
    if (iVar1 == 6) {
      uVar2 = FUN_00b8919c(param_1);
      return uVar2;
    }
    if (iVar1 == 10) {
      iVar1 = FUN_00b80a16(*in_ECX);
      if (iVar1 != 0) {
        uVar2 = FUN_00b80a65(*in_ECX);
        thunk_FUN_00b8275b(0,uVar2);
      }
      FUN_00b8085c(*in_ECX);
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        FUN_00b7e5d7(iVar1);
      }
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        thunk_FUN_00b7f1a5(iVar1);
        FUN_00427720(iVar1);
      }
      FUN_00b890a9(1);
      while (in_ECX[6] != 0) {
        FUN_00b7bd38(*(undefined4 *)in_ECX[6]);
      }
    }
    else if (iVar1 == 0x11) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(uint **)(param_1 + 0x10) = (uint)(((byte)in_ECX[0x3b] & 1) == 1);
    }
    else if (iVar1 == 0x12) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (**(int **)(param_1 + 0x10) == 0) {
        in_ECX[0x3b] = in_ECX[0x3b] & 0xfffffffe;
      }
      else {
        in_ECX[0x3b] = in_ECX[0x3b] | 1;
      }
    }
  }
  return 0;
}



// ===== 00b97136 FUN_00b97136

void FUN_00b97136(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_00b97088();
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b9793b FUN_00b9793b

int FUN_00b9793b(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = in_ECX[2] + param_1 * 4;
  if ((uint)in_ECX[1] < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *in_ECX + in_ECX[2];
    in_ECX[2] = uVar1;
  }
  return iVar2;
}



// ===== 00b97979 FUN_00b97979

int FUN_00b97979(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0xc;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        FUN_00b973e2(param_1);
        param_1 = param_1 + 0xc;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b9a75f FUN_00b9a75f

void FUN_00b9a75f(byte *param_1,undefined4 *param_2)

{
  if ((*param_1 & 8) == 0) {
    FUN_00b975f4(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return;
}



// ===== 00b9de07 FUN_00b9de07

void FUN_00b9de07(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_8 [4];
  
  uVar3 = param_1 >> 1;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
  iVar1 = FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),local_8);
  iVar1 = iVar1 - *(int *)(in_ECX + 0x8c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  uVar2 = FUN_00b9b4b0(iVar1,param_1);
  FUN_00b9dc39(uVar2,uVar3 & 1);
  return;
}



// ===== 00ba022f FUN_00ba022f

LONG FUN_00ba022f(undefined4 *param_1)

{
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement(param_1 + 6);
  if (LVar2 == 0) {
    if (param_1[7] != 0) {
      FUN_00b9fd55(0);
      (**(code **)(*(int *)param_1[7] + 4))((int *)param_1[7]);
      param_1[7] = 0;
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      param_1[1] = 0;
    }
    *param_1 = &PTR_LAB_00ff2ac0;
    FUN_00427720(param_1);
    LVar2 = 0;
  }
  return LVar2;
}



// ===== 00ba230d FUN_00ba230d

undefined4 FUN_00ba230d(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = FUN_00ba1ea5(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b80808(0xff);
    if (*piVar2 == 0) {
      iVar1 = FUN_00b82d3a(*in_ECX);
      if (iVar1 == 0) {
        FUN_00b809bb(*in_ECX);
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (*piVar2 == 1) {
        FUN_00b85c1a(*in_ECX);
        in_ECX[0x13] = 1;
        FUN_00ba2262(piVar2);
      }
    }
  }
  return 0;
}



// ===== 00ba2387 FUN_00ba2387

void FUN_00ba2387(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// ===== 00ba35dc FUN_00ba35dc

undefined4
FUN_00ba35dc(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int in_ECX;
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  iVar1 = 0xd;
  do {
    FUN_00ba354b(&local_10,param_2,param_3,param_4,param_5,local_8);
    *param_1 = local_10;
    param_1[1] = local_c;
    if (local_10 < *(float *)(in_ECX + 0x28)) {
      *(float *)(in_ECX + 0x28) = local_10;
    }
    if (*(float *)(in_ECX + 0x30) < local_10) {
      *(float *)(in_ECX + 0x30) = local_10;
    }
    if (local_c < *(float *)(in_ECX + 0x2c)) {
      *(float *)(in_ECX + 0x2c) = local_c;
    }
    if (*(float *)(in_ECX + 0x34) < local_c) {
      *(float *)(in_ECX + 0x34) = local_c;
    }
    param_1 = param_1 + 2;
    iVar1 = iVar1 + -1;
    local_8 = local_8 + 0.07692308;
  } while (iVar1 != 0);
  return 0;
}



// ===== 00ba3a49 FUN_00ba3a49

int FUN_00ba3a49(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7fff0001;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,param_1,param_2);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba4df6 FUN_00ba4df6

void FUN_00ba4df6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff35ec;
  in_ECX[1] = 2;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  return;
}



// ===== 00ba5276 FUN_00ba5276

undefined4 FUN_00ba5276(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  puVar3 = (undefined4 *)(in_ECX + 0x44);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (0 < iVar1) {
    FUN_00ba3bf3();
  }
  return 0;
}



// ===== 00ba6083 FUN_00ba6083

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ba6083(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_4;
  *param_4 = 0;
  param_4 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_01988b98 + 0x1c))
                    (DAT_01988b98,param_1,1,1,-(uint)((_DAT_01988ba0 & 1) != 0) & 0x200,0x15,
                     (_DAT_01988ba0 & 1) == 0,&param_4,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba546a(DAT_01988b98,param_4,param_2,param_3);
    if (iVar2 < 0) {
      if (param_4 != (int *)0x0) {
        (**(code **)(*param_4 + 8))(param_4);
      }
    }
    else {
      *puVar1 = param_4;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba92f6 FUN_00ba92f6

short * FUN_00ba92f6(uint param_1,undefined4 *param_2,int *param_3)

{
  ushort *puVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  uint local_c;
  short *local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(in_ECX + 0x20);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = in_ECX;
  }
  local_10 = in_ECX;
  psVar3 = (short *)FUN_00ba7c60(param_1);
  local_8 = psVar3;
  if (psVar3 != (short *)0x0) {
    if ((*(int *)(psVar3 + 0xc) == 0) && ((char)psVar3[0xe] == '\0')) {
      iVar4 = FUN_00ba8ee1(psVar3);
      if (iVar4 < 0) {
        return (short *)0x0;
      }
    }
    else if ((*(int *)(psVar3 + 0x10) == 0) && ((char)psVar3[0xe] == '\x01')) {
      puVar1 = (ushort *)(psVar3 + 0x19);
      iVar4 = FUN_00ba75bf(in_ECX,param_1,puVar1,psVar3 + 0x1a,psVar3 + 0x16,psVar3 + 0x10,
                           psVar3 + 0x1c);
      if (iVar4 < 0) {
        FUN_00ba8920(param_1);
        local_8 = (short *)0x0;
        goto LAB_00ba9398;
      }
      psVar3[4] = 0;
      psVar3[5] = 0;
      psVar3[6] = 0;
      psVar3[7] = 0;
      *(float *)(psVar3 + 8) = (float)*puVar1;
      *(float *)(psVar3 + 10) = (float)(ushort)psVar3[0x1a];
      local_c = (uint)*puVar1;
      *(float *)(psVar3 + 2) = (float)local_c;
      psVar3[1] = *puVar1;
      psVar3[0x17] = 0;
      psVar3[0x18] = 0;
      iVar4 = (**(code **)(**(int **)(psVar3 + 0x10) + 0x44))(*(int **)(psVar3 + 0x10),0,local_30);
      if (iVar4 < 0) {
        FUN_00ba8920(param_1);
        psVar3 = (short *)0x0;
        local_8 = (short *)0x0;
      }
      else {
        *(float *)(psVar3 + 0x12) = local_18;
        *(float *)(psVar3 + 0x14) = local_14;
      }
    }
    if (psVar3 != (short *)0x0) {
      return psVar3;
    }
  }
LAB_00ba9398:
  sVar2 = (short)param_1;
  if (sVar2 == -2) {
    local_34 = 0.0;
    local_3c = 2.0;
// ===== 00bad09d FUN_00bad09d

void FUN_00bad09d(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400;
  return;
}



// ===== 00baf028 FUN_00baf028

void FUN_00baf028(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00bb1bcb(0,0,0);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}



// ===== 00bafc34 FUN_00bafc34

void FUN_00bafc34(int param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float fStack_210;
  int local_208 [22];
  undefined1 local_1b0 [168];
  int local_108 [64];
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_1b0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  iVar4 = FUN_00427700(8);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00baf13d(*(undefined4 *)(param_1 + 4));
  }
  in_ECX[9] = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    *piVar5 = 0;
    if (iVar4 == 0) {
      cVar2 = FUN_00baf161();
      if (cVar2 != '\0') {
        puVar1 = (undefined4 *)in_ECX[9];
        uVar6 = FUN_00bb223e(puVar1[1],local_108);
        *puVar1 = uVar6;
        iVar4 = 0;
        do {
          if (*(char *)((int)local_108 + iVar4) != '\0') goto LAB_00bafe36;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_00bafda9;
      iVar4 = FUN_00427700(8);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_00baf13d(*(undefined4 *)(param_1 + 8));
      }
      in_ECX[10] = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_00bafe36;
      iVar4 = *piVar5;
      *piVar5 = 0;
      if (iVar4 == 0) {
        cVar2 = FUN_00baf161();
        cVar3 = FUN_00baf161();
        if (cVar2 != cVar3) goto LAB_00bafd94;
        cVar2 = FUN_00baf161();
        if (cVar2 != '\0') {
          puVar1 = (undefined4 *)in_ECX[9];
          uVar6 = FUN_00bb220c(puVar1[1],local_208);
          *puVar1 = uVar6;
          iVar4 = *(int *)in_ECX[9];
          *(int *)in_ECX[9] = 0;
          if (iVar4 == 0) {
            puVar1 = (undefined4 *)in_ECX[10];
            uVar6 = FUN_00bb223e(puVar1[1],local_108);
            *puVar1 = uVar6;
// ===== 00bb0239 FUN_00bb0239

undefined4 FUN_00bb0239(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    uVar2 = 0xfffffffa;
  }
  else if (param_1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_00bb3c7c;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined1 **)(param_1 + 0x24) = &LAB_00bb3ca6;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
      if (param_2 < 0) {
        param_2 = -param_2;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
      }
      if (param_2 - 8U < 8) {
        *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
        uVar2 = FUN_00bb333b(param_1,~-(uint)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) != 0) &
                                     0xbb3b4f,1 << ((byte)param_2 & 0x1f));
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar2;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
          FUN_00bb01be(param_1);
          return 0;
        }
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = 0xfffffffe;
      }
      FUN_00bb01fd(param_1);
      return uVar2;
    }
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}



// ===== 00bb2b05 FUN_00bb2b05

int FUN_00bb2b05(int *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int *param_6
                )

{
  byte *pbVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  undefined4 uVar13;
  short local_c;
  short local_8;
  
  piVar8 = param_1;
  sVar10 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar12 = -0x7ffffffa;
  }
  else {
    iVar12 = FUN_00bb2518(param_2);
    if (iVar12 == 0) {
      puVar7 = (undefined1 *)param_1[0x11];
      if ((puVar7 == (undefined1 *)0x0) || (CONCAT11(*puVar7,puVar7[1]) == 0)) {
        local_c = 0;
        param_1._0_2_ = 0;
        local_8 = 0;
      }
      else {
        sVar10 = CONCAT11(puVar7[2],puVar7[3]);
        sVar9 = 0;
        uVar3 = puVar7[4];
        uVar4 = puVar7[5];
        uVar5 = puVar7[6];
        uVar6 = puVar7[7];
        sVar2 = CONCAT11(puVar7[8],puVar7[9]);
        if ((*(byte *)(*param_1 + 0x2ac) & 2) == 0) {
          uVar13 = FUN_00bb49d0(*param_1 + 0x130,param_2);
          sVar9 = FUN_00bb4ae6(*param_1 + 0x130,uVar13);
          sVar9 = sVar9 - sVar10;
        }
        pbVar1 = (byte *)(param_1 + 3);
        param_1._0_2_ = CONCAT11(uVar5,uVar6);
        if ((*pbVar1 & 1) != 0) {
          sVar10 = FUN_009899c0();
          param_1._0_2_ = FUN_009899c0();
        }
        if ((*(byte *)(piVar8 + 3) & 2) != 0) {
          ceil((double)((float)piVar8[5] + (float)piVar8[5]));
          sVar11 = FUN_009899c0();
          param_1._0_2_ = (short)param_1 + sVar11;
          ceil((double)((float)piVar8[6] + (float)piVar8[6]));
          sVar11 = FUN_009899c0();
          sVar2 = sVar2 + sVar11;
        }
        iVar12 = (int)*(short *)(*piVar8 + 0x294);
        floor((double)(((float)((int)sVar10 + (int)sVar9) * (float)piVar8[2]) / (float)iVar12));
        sVar10 = FUN_009899c0();
        floor((double)(((float)(int)CONCAT11(uVar3,uVar4) * (float)piVar8[2]) / (float)iVar12));
        local_c = FUN_009899c0();
        ceil((double)(((float)((int)(short)param_1 + (int)sVar9) * (float)piVar8[2]) / (float)iVar12
                     + 1.0));
        param_1._0_2_ = FUN_009899c0();
        ceil((double)(((float)(int)sVar2 * (float)piVar8[2]) /
                      (float)(int)*(short *)(*piVar8 + 0x294) + 1.0));
        local_8 = FUN_009899c0();
      }
      if (param_3 != (int *)0x0) {
        *param_3 = (int)sVar10;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = (int)local_c;
      }
// ===== 00bb3089 FUN_00bb3089

void FUN_00bb3089(undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_00bb239e(param_3,param_1), iVar1 < 0)) {
    return;
  }
  FUN_00bb2792(param_3,param_1,param_2,param_4);
  return;
}



// ===== 00bb3f0d FUN_00bb3f0d

int FUN_00bb3f0d(int *param_1,uint param_2)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  
  if ((uint)param_1[2] < param_2) {
    _Src = (void *)*param_1;
    if (_Src == (void *)param_1[4]) {
      *param_1 = 0;
    }
    if ((uint)param_1[3] < param_2) {
      param_1[3] = param_2;
    }
    iVar1 = param_1[1] + param_1[2] + param_1[3];
    param_1[3] = param_1[3] * 2;
    _Dst = (void *)FUN_00427740(*param_1,iVar1);
    if (_Dst == (void *)0x0) {
      iVar1 = param_1[1] + param_2;
      param_1[3] = (uint)param_1[3] >> 1;
      _Dst = (void *)FUN_00427740(*param_1,iVar1);
      if (_Dst == (void *)0x0) {
        *param_1 = (int)_Src;
        return 0;
      }
    }
    if (_Src == (void *)param_1[4]) {
      memcpy(_Dst,_Src,param_1[1]);
    }
    *param_1 = (int)_Dst;
    param_1[2] = iVar1 - param_1[1];
  }
  return param_1[1] + *param_1;
}



// ===== 00bb42de FUN_00bb42de

undefined4 *
FUN_00bb42de(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9)

{
  undefined4 uVar1;
  
  if (param_6 == param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  *param_1 = uVar1;
  if (param_7 == param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[1] = uVar1;
  if (param_8 == param_4) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[2] = uVar1;
  if (param_9 == param_5) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[3] = uVar1;
  return param_1;
}



// ===== 00bb4873 FUN_00bb4873

void FUN_00bb4873(float *param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 float param_6,float param_7)

{
  float fVar1;
  
  fVar1 = param_6 * param_2 + param_7 * param_3;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  return;
}



// ===== 00bb775a FUN_00bb775a

int FUN_00bb775a(int param_1,int *param_2,short *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 local_38 [32];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00bb980c(local_38,*param_2);
  iVar1 = FUN_00bb6f9d(&local_8);
  if (-1 < iVar1) {
    local_18 = (int)*param_3;
    local_14 = (int)param_3[1];
    local_10 = param_3[2] + local_18;
    iVar1 = (int)(short)(*(short *)(param_1 + 0x42) + 8 >> 4);
    local_c = param_3[3] + local_14;
    if (local_14 + iVar1 < 0) {
      local_14 = -iVar1;
    }
    else if (*(int *)(*param_2 + 0xc) < local_14 + iVar1) {
      local_14 = *(int *)(*param_2 + 0xc) - iVar1;
    }
    if (*(int *)(*param_2 + 0xc) < local_c + iVar1) {
      local_c = *(int *)(*param_2 + 0xc) - iVar1;
    }
    else if (local_c + iVar1 < 0) {
      local_c = -iVar1;
    }
    iVar1 = FUN_00bb7137();
    if (-1 < iVar1) {
      iVar1 = FUN_00bb6af3(param_4,param_1 + 0x20,1,&LAB_00bb7732,local_8);
      if (-1 < iVar1) {
        iVar1 = FUN_00bb75a1(*(undefined2 *)(param_1 + 0x42),param_5);
      }
    }
    FUN_00bb70b5();
  }
  FUN_00bb9700(local_38);
  return iVar1;
}



// ===== 00bc0aa0 FUN_00bc0aa0

void FUN_00bc0aa0(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005d6c50(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 00bcbee0 FUN_00bcbee0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00bcbee0(void)

{
  float fVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  uint uVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  undefined4 unaff_EDI;
  uint uVar8;
  int *piVar9;
  undefined2 in_FPUControlWord;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  uint uStack_30;
  uint auStack_2c [10];
  
  piVar12 = *(int **)((int)in_ECX + 4);
  lVar13 = CONCAT44(unaff_ESI,unaff_EDI);
  fVar1 = (float)(**(code **)(*piVar12 + 0x34))();
  piStack_68 = (int *)0x0;
  local_58 = fVar1;
  if (0 < (int)fVar1) {
    do {
      piVar9 = piStack_68;
      (**(code **)(**(int **)((int)in_ECX + 4) + 0x44))
                (*(int **)((int)in_ECX + 4),piStack_68,auStack_2c,piVar12,lVar13);
      if ((auStack_2c[0] == 0x15) || (auStack_2c[0] == 0x16)) {
        piVar11 = &iStack_6c;
        piVar10 = piVar9;
        (**(code **)(**(int **)((int)in_ECX + 4) + 0x48))(*(int **)((int)in_ECX + 4));
        (**(code **)(unaff_EBP + 0x34))(auStack_2c + 10,&fStack_60,0,0);
        uVar6 = 0;
        if (auStack_2c[0] != 0) {
          uVar8 = uStack_30;
          iVar5 = iStack_6c;
          do {
            uVar7 = 0;
            if (uVar8 != 0) {
              do {
                piVar9 = piVar12;
                uVar8 = *(uint *)(iVar5 + uVar7 * 4);
                local_58 = (float)(uVar8 >> 0x10 & 0xff) * 0.003921569;
                fStack_54 = (float)(uVar8 >> 8 & 0xff) * 0.003921569;
                fStack_50 = (float)(uVar8 & 0xff) * 0.003921569;
                fStack_4c = (float)(uVar8 >> 0x18) * 0.003921569;
                FUN_00bcb880(CONCAT44(fStack_54,local_58),CONCAT44(fStack_4c,fStack_50),&piStack_68)
                ;
                if ((float)piStack_68 < 1.0) {
                  if (0.0 < (float)piStack_68) {
                    piVar10 = (int *)CONCAT22(in_FPUControlWord,(short)piVar10);
                    lVar13 = (longlong)ROUND((float)piStack_68 * 255.0 + 0.5);
                    uVar8 = (uint)lVar13;
                  }
                  else {
                    uVar8 = 0;
                  }
                }
                else {
                  uVar8 = 0xff;
// ===== 00bcc9e0 FUN_00bcc9e0

int FUN_00bcc9e0(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined1 local_20 [32];
  
  if (in_ECX[1] == 0) {
    return -1;
  }
  uVar2 = 0;
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  iVar1 = FUN_00bcc880(uVar2);
  return iVar1 >> 3;
}



// ===== 00bd63b0 FUN_00bd63b0

void FUN_00bd63b0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 00bd9280 FUN_00bd9280

void FUN_00bd9280(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  return;
}



// ===== 00bdaea0 FUN_00bdaea0

void FUN_00bdaea0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (-1 < (int)in_ECX[2]) {
    piVar2 = (int *)*in_ECX;
    do {
      if (*piVar2 != -1) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 <= (int)in_ECX[2]);
  }
  return;
}



// ===== 00bea300 FUN_00bea300

void FUN_00bea300(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float10 fVar13;
  float10 fVar14;
  
  fVar1 = (float)param_1[0x1d];
  fVar5 = fVar1 * (float)param_1[0x10];
  fVar6 = (float)param_1[0x11] * fVar1;
  fVar7 = (float)param_1[0x12] * fVar1;
  fVar2 = (float)param_1[0x13];
  *param_2 = param_1[0xc];
  param_2[1] = param_1[0xd];
  param_2[2] = param_1[0xe];
  param_2[3] = param_1[0xf];
  param_2[4] = (int)fVar5;
  param_2[5] = (int)fVar6;
  param_2[6] = (int)fVar7;
  param_2[7] = (int)(fVar1 * fVar2);
  iVar3 = *param_1;
  iVar4 = param_1[1];
  fVar1 = (float)param_1[4] - *(float *)(iVar3 + 0x40);
  fVar2 = (float)param_1[5] - *(float *)(iVar3 + 0x44);
  fVar8 = (float)param_1[6] - *(float *)(iVar3 + 0x48);
  fVar9 = (float)param_1[8] - *(float *)(iVar4 + 0x40);
  fVar10 = (float)param_1[9] - *(float *)(iVar4 + 0x44);
  fVar11 = (float)param_1[10] - *(float *)(iVar4 + 0x48);
  fVar12 = fVar2 * (float)param_1[0xe] - fVar8 * (float)param_1[0xd];
  fVar8 = fVar8 * (float)param_1[0xc] - fVar1 * (float)param_1[0xe];
  fVar1 = fVar1 * (float)param_1[0xd] - (float)param_1[0xc] * fVar2;
  if (*(char *)(iVar3 + 1) == '\0') {
    param_2[8] = (int)(*(float *)(iVar3 + 0x70) * fVar1 +
                      fVar8 * *(float *)(iVar3 + 0x60) + fVar12 * *(float *)(iVar3 + 0x50));
    param_2[9] = (int)(*(float *)(iVar3 + 0x74) * fVar1 +
                      *(float *)(iVar3 + 100) * fVar8 + *(float *)(iVar3 + 0x54) * fVar12);
    fVar1 = *(float *)(iVar3 + 0x78) * fVar1 +
            fVar8 * *(float *)(iVar3 + 0x68) + *(float *)(iVar3 + 0x58) * fVar12;
  }
  else {
    param_2[8] = (int)fVar12;
    param_2[9] = (int)fVar8;
  }
  param_2[10] = (int)fVar1;
  param_2[0xb] = 0;
  iVar3 = param_1[1];
  fVar2 = fVar11 * fVar6 - fVar10 * fVar7;
  fVar7 = fVar9 * fVar7 - fVar5 * fVar11;
  fVar1 = fVar10 * fVar5 - fVar9 * fVar6;
  if (*(char *)(iVar3 + 1) == '\0') {
    param_2[0xc] = (int)(fVar2 * *(float *)(iVar3 + 0x50) + fVar7 * *(float *)(iVar3 + 0x60) +
                        fVar1 * *(float *)(iVar3 + 0x70));
    param_2[0xd] = (int)(*(float *)(iVar3 + 0x74) * fVar1 +
                        *(float *)(iVar3 + 100) * fVar7 + *(float *)(iVar3 + 0x54) * fVar2);
    fVar1 = fVar2 * *(float *)(iVar3 + 0x58) + *(float *)(iVar3 + 0x68) * fVar7 +
            *(float *)(iVar3 + 0x78) * fVar1;
  }
  else {
    param_2[0xc] = (int)fVar2;
    param_2[0xd] = (int)fVar7;
  }
  param_2[0xe] = (int)fVar1;
  param_2[0xf] = 0;
  iVar3 = *param_1;
  iVar4 = param_1[1];
  param_2[0xb] = (int)((float)param_1[0x1f] /
                      ((float)param_1[0x1d] * (float)param_1[0x1d] * *(float *)(iVar4 + 0x3c) +
                       *(float *)(iVar3 + 0x3c) + 1.1920929e-07 +
// ===== 00c07e90 FUN_00c07e90

void FUN_00c07e90(int param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  
  fVar9 = param_3[10] * *(float *)(param_1 + 0x40);
  fVar1 = *(float *)(param_1 + 8);
  fVar1 = param_3[10] * param_3[7] -
          ((param_3[5] * *(float *)(param_5 + 0x54) + *(float *)(param_4 + 0x54) * param_3[1]) *
           fVar9 + (param_3[5] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
                   param_3[1] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54))) * fVar1 +
           fVar9 * (param_3[4] * *(float *)(param_5 + 0x50) + *param_3 * *(float *)(param_4 + 0x50))
           + fVar1 * (param_3[4] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                     *param_3 * (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50))) +
          fVar9 * (param_3[6] * *(float *)(param_5 + 0x58) + *(float *)(param_4 + 0x58) * param_3[2]
                  ) +
          fVar1 * (param_3[6] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                  (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) * param_3[2]));
  fVar9 = fVar1 - param_3[8];
  if (0.0 < fVar9) {
    fVar9 = fVar9 * param_3[3];
    fVar1 = *(float *)(param_5 + 0x30);
    fVar2 = *(float *)(param_5 + 0x34);
    fVar3 = *(float *)(param_5 + 0x38);
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x20) + *param_3 * fVar9 * *(float *)(param_4 + 0x30);
    *(float *)(param_4 + 0x24) =
         *(float *)(param_4 + 0x24) + *(float *)(param_4 + 0x34) * fVar9 * fVar4;
    *(float *)(param_4 + 0x28) =
         *(float *)(param_4 + 0x38) * fVar9 * fVar5 + *(float *)(param_4 + 0x28);
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar1 * fVar9 * fVar6;
    *(float *)(param_5 + 0x24) = fVar7 * fVar2 * fVar9 + *(float *)(param_5 + 0x24);
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar8 * fVar3 * fVar9;
    *param_6 = fVar9 + *param_6;
    return;
  }
  fVar1 = fVar1 - param_3[9];
  if (fVar1 < 0.0) {
    fVar1 = fVar1 * param_3[3];
    fVar9 = *(float *)(param_5 + 0x30);
    fVar2 = *(float *)(param_5 + 0x34);
    fVar3 = *(float *)(param_5 + 0x38);
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x20) + *param_3 * fVar1 * *(float *)(param_4 + 0x30);
    *(float *)(param_4 + 0x24) =
         *(float *)(param_4 + 0x24) + *(float *)(param_4 + 0x34) * fVar1 * fVar4;
    *(float *)(param_4 + 0x28) =
         *(float *)(param_4 + 0x38) * fVar1 * fVar5 + *(float *)(param_4 + 0x28);
    *(float *)(param_5 + 0x20) = fVar6 * fVar9 * fVar1 + *(float *)(param_5 + 0x20);
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar7 * fVar2 * fVar1;
    *(float *)(param_5 + 0x28) = fVar8 * fVar3 * fVar1 + *(float *)(param_5 + 0x28);
    *param_6 = fVar1 + *param_6;
    return;
  }
  return;
}



// ===== 00c08fa0 FUN_00c08fa0

void FUN_00c08fa0(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = param_2[3] -
          (*(float *)(param_4 + 0x24) * param_2[9] + *(float *)(param_3 + 0x24) * param_2[5] +
           (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) * param_2[1] +
           *(float *)(param_4 + 0x20) * param_2[8] + *(float *)(param_3 + 0x20) * param_2[4] +
           *param_2 * (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) +
          *(float *)(param_4 + 0x28) * param_2[10] + *(float *)(param_3 + 0x28) * param_2[6] +
          param_2[2] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  fVar2 = param_2[0xf] -
          (*(float *)(param_4 + 0x24) * param_2[0x15] + *(float *)(param_3 + 0x24) * param_2[0x11] +
           param_2[0xd] * (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) +
           *(float *)(param_4 + 0x20) * param_2[0x14] + param_2[0x10] * *(float *)(param_3 + 0x20) +
           param_2[0xc] * (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) +
          *(float *)(param_4 + 0x28) * param_2[0x16] + *(float *)(param_3 + 0x28) * param_2[0x12] +
          param_2[0xe] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  fVar12 = fVar2 * param_2[0x18] + fVar1 * param_2[0xb];
  fVar13 = fVar1 * param_2[0x18] + param_2[0x17] * fVar2;
  if (fVar12 <= 0.0) {
    fVar2 = param_2[0x13] * fVar2;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      fVar1 = *(float *)(param_3 + 0x30);
      fVar12 = *(float *)(param_3 + 0x34);
      fVar13 = *(float *)(param_3 + 0x38);
      fVar11 = *(float *)(param_3 + 0x3c) * fVar2;
      fVar3 = *(float *)(param_4 + 0x30);
      fVar4 = *(float *)(param_4 + 0x34);
      fVar5 = *(float *)(param_4 + 0x38);
      fVar14 = *(float *)(param_4 + 0x3c) * fVar2;
      fVar6 = param_2[0xd];
      fVar7 = param_2[0xe];
      fVar8 = param_2[0xc];
      fVar9 = param_2[0xd];
      fVar10 = param_2[0xe];
      *(float *)(param_3 + 0x10) = fVar11 * param_2[0xc] + *(float *)(param_3 + 0x10);
      *(float *)(param_3 + 0x14) = fVar11 * fVar6 + *(float *)(param_3 + 0x14);
      *(float *)(param_3 + 0x18) = fVar11 * fVar7 + *(float *)(param_3 + 0x18);
      *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar14 * fVar8;
      *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar14 * fVar9;
      *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar14 * fVar10;
      fVar6 = param_2[0x11];
      fVar7 = param_2[0x12];
      fVar8 = param_2[0x14];
      fVar9 = param_2[0x15];
      fVar10 = param_2[0x16];
      *(float *)(param_3 + 0x20) = param_2[0x10] * fVar1 * fVar2 + *(float *)(param_3 + 0x20);
      *(float *)(param_3 + 0x24) = fVar6 * fVar12 * fVar2 + *(float *)(param_3 + 0x24);
      *(float *)(param_3 + 0x28) = fVar7 * fVar13 * fVar2 + *(float *)(param_3 + 0x28);
      *(float *)(param_4 + 0x20) = fVar8 * fVar3 * fVar2 + *(float *)(param_4 + 0x20);
      *(float *)(param_4 + 0x24) = fVar9 * fVar4 * fVar2 + *(float *)(param_4 + 0x24);
      *(float *)(param_4 + 0x28) = fVar10 * fVar5 * fVar2 + *(float *)(param_4 + 0x28);
      param_5[1] = fVar2 + param_5[1];
      return;
    }
  }
  else if (0.0 < fVar13) {
    fVar1 = *(float *)(param_3 + 0x30);
    fVar2 = *(float *)(param_3 + 0x34);
    fVar3 = *(float *)(param_3 + 0x38);
    fVar14 = *(float *)(param_3 + 0x3c) * fVar12;
    fVar4 = *(float *)(param_4 + 0x30);
    fVar5 = *(float *)(param_4 + 0x34);

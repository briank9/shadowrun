// ===== 00403720 FUN_00403720

void FUN_00403720(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  BOOL BVar7;
  tagWINDOWINFO local_3c;
  
  cVar6 = FUN_00474e10();
  iVar3 = DAT_01277b7c;
  if (cVar6 != '\0') {
    if (DAT_0193da70 == '\0') {
      DAT_010fced0 = DAT_010f2ab8;
      DAT_010fcecc = DAT_010f2ab4;
      if (DAT_010fcec8 == -1) {
        DAT_010fcec8 = DAT_010f2ab8;
        DAT_010fcec4 = DAT_010f2ab4;
      }
      local_3c.cbSize = 0x3c;
      BVar7 = GetWindowInfo(DAT_0193da68,&local_3c);
      if (BVar7 != 0) {
        DAT_0193da78 = local_3c.rcWindow.left;
        DAT_0193da7c = local_3c.rcWindow.top;
      }
      if (DAT_01277b7c != 0) {
        FUN_0070cfa0(0,0,DAT_010fcec4,DAT_010fcec8,1,DAT_010fcebe,DAT_010fcebf,0);
        return;
      }
    }
    else {
      DAT_010fcec8 = DAT_010f2ab8;
      DAT_010fcec4 = DAT_010f2ab4;
      if (DAT_010fced0 == -1) {
        DAT_010fced0 = 0x2d0;
        DAT_010fcecc = 0x500;
      }
      if (DAT_01277b7c != 0) {
        FUN_0070cfa0(DAT_0193da78,DAT_0193da7c,DAT_010fcecc,DAT_010fced0,0,DAT_010fcebe,DAT_010fcebf
                     ,0);
      }
      iVar5 = DAT_0193da7c;
      iVar4 = DAT_0193da78;
      iVar2 = DAT_010fced0;
      iVar1 = DAT_010fcecc;
      FUN_00403400(&DAT_0193da78,&DAT_0193da7c,&DAT_010fcecc,DAT_010fcebf);
      if ((iVar3 != 0) &&
         ((((iVar2 != DAT_010fced0 || (iVar1 != DAT_010fcecc)) || (iVar4 != DAT_0193da78)) ||
          (iVar5 != DAT_0193da7c)))) {
        FUN_0070cfa0(DAT_0193da78,DAT_0193da7c,DAT_010fcecc,DAT_010fced0,0,DAT_010fcebe,DAT_010fcebf
                     ,0);
      }
    }
  }
  return;
}



// ===== 004080c0 FUN_004080c0

undefined4 FUN_004080c0(void)

{
  return 1;
}



// ===== 00408120 FUN_00408120

undefined1 FUN_00408120(void)

{
  return 0;
}



// ===== 00414eb0 FUN_00414eb0

void FUN_00414eb0(int param_1)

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



// ===== 0041af00 FUN_0041af00

void FUN_0041af00(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x78) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x78) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 0041ce30 FUN_0041ce30

uint FUN_0041ce30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b93000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412c500041a2e0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f2c0 FUN_0041f2c0

void FUN_0041f2c0(void)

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



// ===== 00429980 FUN_00429980

void FUN_00429980(undefined4 *param_1)

{
  FUN_00429870();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 0042c4e0 FUN_0042c4e0

void FUN_0042c4e0(void)

{
  DAT_010ef760 = 1;
  return;
}



// ===== 0042e1e0 FUN_0042e1e0

void FUN_0042e1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00432300 FUN_00432300

void FUN_00432300(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004321e0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00432e30 FUN_00432e30

void FUN_00432e30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432dc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d400 FUN_0043d400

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



// ===== 0043e6d0 FUN_0043e6d0

uint FUN_0043e6d0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_0043e670(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 00455410 FUN_00455410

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



// ===== 00456360 FUN_00456360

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



// ===== 00468f60 FUN_00468f60

void FUN_00468f60(void)

{
  uchar *_Str;
  size_t sVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str = (uchar *)*in_ECX;
  sVar1 = _mbstrnlen((char *)_Str,0x7fffffff);
  _mbsupr_s(_Str,sVar1 + 1);
  return;
}



// ===== 00469260 FUN_00469260

void FUN_00469260(void)

{
  char *pcVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar1 = strchr((char *)*in_ECX,0x7b);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strrchr((char *)*in_ECX,0x5c);
  if (pcVar1 == (char *)0x0) {
    *(undefined1 *)*in_ECX = 0;
    return;
  }
  pcVar1[1] = '\0';
  return;
}



// ===== 00471220 FUN_00471220

void FUN_00471220(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  memcpy_s(*(void **)(in_ECX + 0x24),*(rsize_t *)(in_ECX + 0x28),*(void **)(param_1 + 0x24),
           *(rsize_t *)(in_ECX + 0x28));
  return;
}



// ===== 004899c0 FUN_004899c0

void FUN_004899c0(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStackY_b0 [128];
  int local_14;
  LPCRITICAL_SECTION p_Stack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f51e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (DAT_012764f0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
    if ((DAT_012764ec & 1) == 0) {
      DAT_012764ec = DAT_012764ec | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_012764f0 = &DAT_012764e4;
    FUN_00471d80();
  }
  iVar1 = *DAT_012764f0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_012764f0[1])) {
    FUN_00467360(*(undefined4 *)(in_ECX + 0x28));
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x1c);
    iVar1 = *DAT_012764f0;
    p_Stack_10 = *(LPCRITICAL_SECTION *)(in_ECX + 0x34);
    local_4 = 1;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= DAT_012764f0[1])) {
      iVar4 = FUN_00472250(0x67);
      if (iVar4 != 0) {
        w_strnlen(iVar4,&local_14);
        FUN_00471e30(iVar4,p_Stack_10);
        FUN_00471e30(iVar4,uVar2);
      }
    }
    FUN_004721c0(iVar4);
    if (local_14 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x34) + 0x144);
  p_Stack_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 2;
  FUN_004846b0(in_ECX,param_1);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0048f220 FUN_0048f220

undefined4 FUN_0048f220(undefined4 *param_1,undefined4 *param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  swprintf_s((wchar_t *)*param_1,0x21,L"%016I64X%016I64X",*param_2,param_2[1],param_2[2],param_2[3])
  ;
  return 1;
}



// ===== 0049e210 FUN_0049e210

void FUN_0049e210(void)

{
  int in_ECX;
  
  FUN_0049e1a0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004a17b0 FUN_004a17b0

void FUN_004a17b0(void)

{
  if (DAT_012779bc != (undefined4 *)0x0) {
    (**(code **)*DAT_012779bc)(1);
  }
  DAT_012779bc = (undefined4 *)0x0;
  return;
}



// ===== 004a38e0 FUN_004a38e0

void FUN_004a38e0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004af880 FUN_004af880

void FUN_004af880(void)

{
  return;
}



// ===== 004afad0 FUN_004afad0

undefined4 FUN_004afad0(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}



// ===== 004b79f0 FUN_004b79f0

void FUN_004b79f0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004b7500(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004cc4b0 FUN_004cc4b0

void FUN_004cc4b0(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_004cc4b0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004ce260 FUN_004ce260

void FUN_004ce260(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004d49a0 FUN_004d49a0

void FUN_004d49a0(void)

{
  int in_ECX;
  
  FUN_004d3c60(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004d99a0 FUN_004d99a0

void FUN_004d99a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 7);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[4];
  iVar1 = in_ECX[3];
  in_ECX[0xe] = 1;
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
  }
  else if (iVar2 < iVar1) {
    iVar2 = (in_ECX[2] - iVar1) + iVar2;
  }
  else {
    iVar2 = 0;
  }
  in_ECX[4] = iVar1;
  if (iVar2 < (int)(in_ECX[5] - in_ECX[6])) {
    ResetEvent((HANDLE)*in_ECX);
    in_ECX[6] = in_ECX[5] + -1;
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  SetEvent((HANDLE)*in_ECX);
  in_ECX[6] = in_ECX[5];
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 004e1420 FUN_004e1420

void FUN_004e1420(int param_1)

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



// ===== 004e16f0 FUN_004e16f0

void FUN_004e16f0(undefined4 *param_1,undefined4 *param_2)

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
LAB_004e1746:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004e174b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004e1746;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004e174b:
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
    FUN_004db3a0();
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



// ===== 004e44e0 FUN_004e44e0

void FUN_004e44e0(void)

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



// ===== 004e4cf0 FUN_004e4cf0

void FUN_004e4cf0(void)

{
  DeleteCriticalSection(DAT_01279034);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279034,DAT_011e86d8);
}



// ===== 004e9ca0 FUN_004e9ca0

void FUN_004e9ca0(void)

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



// ===== 00507d60 FUN_00507d60

int FUN_00507d60(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  pfVar9 = param_1;
  FUN_00506df0(0,local_c,local_4);
  local_4c = 0;
  iVar10 = 0;
  if (0 < param_2) {
    iVar12 = 0;
    iVar10 = 0;
    param_1 = (float *)0x0;
    local_48 = 0;
    local_50 = -0x24;
    local_44 = param_2;
    do {
      iVar15 = param_2;
      iVar14 = *(int *)(param_3 + 4);
      fVar1 = pfVar9[1];
      fVar2 = *pfVar9;
      fVar3 = pfVar9[2];
      fVar4 = pfVar9[3];
      cVar13 = *(float *)(iVar14 + 4 + local_48) * fVar1 + fVar2 * *(float *)(iVar14 + local_48) +
               *(float *)(iVar14 + 8 + local_48) * fVar3 + fVar4 < 0.0;
      bVar8 = *(float *)(iVar14 + 0x10 + local_48) * fVar1 +
              fVar2 * *(float *)(iVar14 + 0xc + local_48) +
              *(float *)(iVar14 + 0x14 + local_48) * fVar3 + fVar4 < 0.0;
      param_2._0_2_ = CONCAT11(bVar8,cVar13);
      if (bVar8) {
        cVar13 = cVar13 + '\x01';
      }
      fVar4 = *(float *)(iVar14 + 0x1c + local_48) * fVar1 +
              fVar2 * *(float *)(iVar14 + 0x18 + local_48) +
              *(float *)(iVar14 + 0x20 + local_48) * fVar3 + fVar4;
      param_2._3_1_ = SUB41(iVar15,3);
      param_2._0_3_ = CONCAT12(fVar4 < 0.0,(undefined2)param_2);
      if (fVar4 < 0.0) {
        cVar13 = cVar13 + '\x01';
      }
      if (cVar13 != '\x03') {
        if (cVar13 == '\0') {
          iVar14 = 3;
          iVar10 = local_48;
          do {
            FUN_005071e0(*(int *)(param_3 + 4) + iVar10);
            iVar10 = iVar10 + 0xc;
            iVar14 = iVar14 + -1;
// ===== 00509f30 FUN_00509f30

void FUN_00509f30(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0127923c);
  FUN_004f7950(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x120,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x122,2);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x124,2);
  }
  return;
}



// ===== 0052c520 FUN_0052c520

void FUN_0052c520(void)

{
  if (DAT_01279640 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279640)(1);
  }
  DAT_01279640 = (undefined4 *)0x0;
  return;
}



// ===== 0052f7d0 FUN_0052f7d0

wchar_t * FUN_0052f7d0(int param_1)

{
  if (param_1 < -0x7fea7f7f) {
    if (param_1 == -0x7fea7f80) {
      return L"The object has already been initialized. ";
    }
    if (param_1 < -0x7feaff6e) {
      if (param_1 == -0x7feaff6f) {
switchD_0052fbce_caseD_80158350:
        return L"The group ID is not recognized as a valid group ID for this game session. ";
      }
      if (param_1 < -0x7ff8fffd) {
        if (param_1 == -0x7ff8fffe) {
          return L"The requested object does not exist.";
        }
        if (param_1 < -0x7ffbfeef) {
          if (param_1 == -0x7ffbfef0) {
            return L"This object does not support aggregation.";
          }
          if (param_1 < -0x7fffbffe) {
            if (param_1 == -0x7fffbfff) {
              return 
              L"The function called is not supported at this time. This value is equal to the E_NOTIMPL standard COM return value."
              ;
            }
            if (param_1 == -0x7ffffff6) {
              return L"Data is not yet available.";
            }
          }
          else {
            if (param_1 == -0x7fffbffe) {
              return 
              L"The object does not support the specified interface. This value is equal to the E_NOINTERFACE standard COM return value."
              ;
            }
            if (param_1 == -0x7fffbffd) {
              return L"An invalid pointer, usually NULL, was passed as a parameter.";
            }
            if (param_1 == -0x7fffbffb) {
              return 
              L"An undetermined error occurred inside the DirectInput subsystem. This value is equal to the E_FAIL standard COM return value."
              ;
            }
          }
        }
        else {
          switch(param_1) {
          case -0x7ffbfeac:
            return 
            L"The device or device instance is not registered with DirectInput. This value is equal to the REGDB_E_CLASSNOTREG standard COM return value."
            ;
          case -0x7ffbfdff:
            return L"The device is full.";
          case -0x7ffbfdfe:
            return L"Not all the requested information fit into the buffer.";
          case -0x7ffbfdfd:
            return L"The effect is not downloaded.";
          case -0x7ffbfdfc:
            return L"The device cannot be reinitialized because effects are attached to it.";
          case -0x7ffbfdfb:
            return 
            L"The operation cannot be performed unless the device is acquired in DISCL_EXCLUSIVE mode."
            ;
          case -0x7ffbfdfa:
            return 
            L"The effect could not be downloaded because essential information is missing. For example, no axes have been associated with the effect, or no type-specific information has been supplied."
            ;
          case -0x7ffbfdf9:
            return 
            L"The device is not buffered. Set the DIPROP_BUFFERSIZE property to enable buffering.";
          case -0x7ffbfdf8:
            return 
            L"The parameters were updated in memory but were not downloaded to the device because the device does not support updating an effect while it is still playing."
            ;
          case -0x7ffbfdf7:
            return L"The operation could not be completed because the device is not plugged in.";
          case -0x7ffbfdf6:
            return L"More information was requested to be sent than can be sent to the device.";
// ===== 0053e250 FUN_0053e250

void FUN_0053e250(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 005553d0 FUN_005553d0

void FUN_005553d0(int param_1)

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



// ===== 005553f0 FUN_005553f0

void FUN_005553f0(int *param_1)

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



// ===== 00558710 FUN_00558710

int FUN_00558710(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = *(int *)(in_ECX + 0x24c);
  iVar6 = iVar3 + param_2;
  if (*(int *)(in_ECX + 0x250) < iVar6) {
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + param_2;
    return 0;
  }
  iVar1 = iVar6 + -1;
  if (iVar6 + -1 <= *(int *)(in_ECX + 0x18)) {
    iVar1 = *(int *)(in_ECX + 0x18);
  }
  *(int *)(in_ECX + 0x18) = iVar1;
  if (*(int *)(in_ECX + 0x250) < iVar6) {
    *(int *)(in_ECX + 0x250) = iVar6;
  }
  if (*(int *)(in_ECX + 600) < iVar6) {
    uVar7 = *(uint *)(in_ECX + 0x250);
    iVar1 = *(int *)(in_ECX + 0x24c);
    if (uVar7 != *(uint *)(in_ECX + 600)) {
      if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar7 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar7 * 0xc),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x254) != 0) {
        iVar6 = *(int *)(in_ECX + 600);
        if (iVar1 < *(int *)(in_ECX + 600)) {
          iVar6 = iVar1;
        }
        if (iVar6 != 0) {
          iVar3 = iVar6 * 0xc;
          do {
            iVar1 = *(int *)(in_ECX + 0x254);
            iVar4 = iVar3 + -0xc;
            *(undefined8 *)(iVar4 + iVar2) = *(undefined8 *)(iVar1 + iVar4);
            iVar6 = iVar6 + -1;
            *(undefined4 *)(iVar3 + -4 + iVar2) = *(undefined4 *)(iVar1 + iVar4 + 8);
            iVar3 = iVar4;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x254) = iVar2;
      *(uint *)(in_ECX + 600) = uVar7;
    }
  }
  *(int *)(in_ECX + 0x24c) = iVar6;
  iVar6 = *(int *)(in_ECX + 0x254) + iVar3 * 0xc;
  uVar7 = 0;
  if (0 < param_2) {
    uVar5 = 0;
    do {
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar6 + 4 + uVar5 * 0xc) = param_1;
      uVar5 = uVar7 & 0xffff;
    } while ((int)uVar5 < param_2);
  }
  return iVar6;
}



// ===== 00562860 FUN_00562860

void FUN_00562860(void)

{
                    /* WARNING: Could not recover jumptable at 0x0056286e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0127967c + 0xac))();
  return;
}



// ===== 00566950 FUN_00566950

void FUN_00566950(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = 2.0 / (float)param_1;
  fVar3 = 2.0 / (float)param_2;
  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      fVar8 = *(float *)(in_ECX + 0x138);
      fVar9 = *(float *)(in_ECX + 0x13c);
    }
    else {
      fVar8 = 0.0015625;
      fVar9 = 0.0027777778;
    }
    iVar4 = iVar6 * 0x20;
    *(float *)(*(int *)(in_ECX + 0x130) + iVar4) =
         (*(float *)(*(int *)(in_ECX + 0x130) + iVar4) / fVar9) * fVar3;
    *(float *)(iVar4 + 0xc + *(int *)(in_ECX + 0x130)) =
         (*(float *)(iVar4 + 0xc + *(int *)(in_ECX + 0x130)) / fVar9) * fVar3;
    uVar7 = 0;
    if (*(int *)(iVar4 + 0x18 + *(int *)(in_ECX + 0x130)) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x130));
        *(float *)(iVar1 + 0x18 + iVar5) = (*(float *)(iVar1 + 0x18 + iVar5) / fVar8) * fVar2;
        iVar1 = *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x130));
        *(float *)(iVar1 + 0x10 + iVar5) = (*(float *)(iVar1 + 0x10 + iVar5) / fVar8) * fVar2;
        iVar1 = *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x130));
        *(float *)(iVar1 + 0x14 + iVar5) = (*(float *)(iVar1 + 0x14 + iVar5) / fVar8) * fVar2;
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (uVar7 < *(uint *)(iVar4 + 0x18 + *(int *)(in_ECX + 0x130)));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 1);
  *(float *)(in_ECX + 0x138) = fVar2;
  *(float *)(in_ECX + 0x13c) = fVar3;
  return;
}



// ===== 0056d150 FUN_0056d150

void FUN_0056d150(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0056c9e0(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 00576580 FUN_00576580

undefined4 * FUN_00576580(void)

{
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  return &DAT_01279bc0;
}



// ===== 0057b680 FUN_0057b680

void FUN_0057b680(int *param_1)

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



// ===== 0057b720 FUN_0057b720

void FUN_0057b720(int param_1)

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



// ===== 005958e0 FUN_005958e0

void FUN_005958e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_a2 [6];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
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
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3b5fc;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  FUN_00609fd0(&local_90,&local_9c,DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  param_1 = param_1 * 0x5c;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_34 = 0;
  local_60 = 0x3f800000;
  local_4c = 0x3f800000;
  local_38 = 0x3f800000;
  local_30 = local_90;
  local_6c = (*(float *)(param_1 + 0x50 + in_ECX) * 0.5 - *(float *)(param_1 + 0x4c + in_ECX)) -
             *(float *)(param_1 + in_ECX + 0x40) * 0.5;
  local_2c = local_8c;
  local_28 = local_88;
  local_7c = -0.0 - local_6c;
  local_24 = local_84;
  TlsGetValue(DAT_0195b754);
  iVar1 = FUN_00a49c70(0x40,0x25);
// ===== 0059be20 FUN_0059be20

void FUN_0059be20(void)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_005a31a0();
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 0059c700 FUN_0059c700

undefined4 FUN_0059c700(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(400,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01279c64);
  return uVar2;
}



// ===== 0059e360 FUN_0059e360

void FUN_0059e360(void)

{
  FUN_0059d980();
  return;
}



// ===== 005a5280 FUN_005a5280

uint FUN_005a5280(float *param_1,undefined4 *param_2)

{
  float fVar1;
  char cVar2;
  float *in_EAX;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = 0;
  iVar5 = -1;
  local_10 = 9999.0;
  if (0 < *(int *)(in_ECX + 0x1f8)) {
    iVar7 = 0;
    do {
      local_c = *(float *)(*(int *)(in_ECX + 500) + iVar7);
      iVar3 = *(int *)(in_ECX + 500) + iVar7;
      local_8 = *(float *)(iVar3 + 4);
      local_4 = *(float *)(iVar3 + 8);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      if (((local_c != DAT_01279cdc) || (local_8 != DAT_01279ce0)) ||
         (in_EAX = (float *)((uint)CONCAT21((short)((uint)iVar3 >> 0x10),
                                            (local_4 == DAT_01279ce4) << 6 |
                                            (NAN(local_4) || NAN(DAT_01279ce4)) << 2 | 2U |
                                            local_4 < DAT_01279ce4) << 8), local_4 != DAT_01279ce4))
      {
        cVar2 = FUN_00595c60(param_1,&local_c,0,0);
        if (cVar2 == '\0') {
          fVar1 = SQRT((local_8 - param_1[1]) * (local_8 - param_1[1]) +
                       (local_c - *param_1) * (local_c - *param_1) +
                       (local_4 - param_1[2]) * (local_4 - param_1[2]));
          in_EAX = param_1;
          if (fVar1 < local_10) {
            iVar5 = iVar4;
            local_10 = fVar1;
          }
        }
        else {
          if ((DAT_01279ce8 & 1) == 0) {
            DAT_01279ce8 = DAT_01279ce8 | 1;
            DAT_01279cdc = 3.4028235e+38;
            DAT_01279ce0 = 3.4028235e+38;
            DAT_01279ce4 = 3.4028235e+38;
          }
          in_EAX = (float *)(*(int *)(in_ECX + 500) + iVar7);
          *in_EAX = DAT_01279cdc;
          in_EAX[1] = DAT_01279ce0;
          in_EAX[2] = DAT_01279ce4;
        }
      }
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar4 < *(int *)(in_ECX + 0x1f8));
    if (iVar5 != -1) {
      iVar5 = iVar5 * 0xc;
      iVar4 = *(int *)(in_ECX + 500) + iVar5;
      *param_2 = *(undefined4 *)(*(int *)(in_ECX + 500) + iVar5);
      param_2[1] = *(undefined4 *)(iVar4 + 4);
      param_2[2] = *(undefined4 *)(iVar4 + 8);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      pfVar6 = (float *)(*(int *)(in_ECX + 500) + iVar5);
// ===== 005a6060 FUN_005a6060

void FUN_005a6060(void)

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



// ===== 005be6d0 FUN_005be6d0

undefined4 * FUN_005be6d0(void)

{
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  return &DAT_01279d90;
}



// ===== 005c15b0 FUN_005c15b0

void FUN_005c15b0(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 005d2640 FUN_005d2640

void FUN_005d2640(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eb87;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005fbc90(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  local_4 = 0;
  FUN_005fbc90();
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  puVar2 = in_ECX + 0x92;
  iVar1 = 0x13;
  do {
    FUN_005e6e40();
    puVar2[8] = 0;
    puVar2 = puVar2 + 9;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x148));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
  in_ECX[0x68] = 2;
  in_ECX[0x69] = 2;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x155] = 0;
  *(undefined1 *)((int)in_ECX + 0x559) = 0;
  *(undefined8 *)(in_ECX + 0x146) = 0;
  *(undefined1 *)(in_ECX + 0x156) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 005d6060 FUN_005d6060

void FUN_005d6060(void)

{
  undefined4 uVar1;
  uint in_ECX;
  int iVar2;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar2) {
    local_4 = in_ECX & 0xffffff00;
    uVar1 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 0xa4c),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xa50) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  iVar2 = *(int *)(in_ECX + 0x24c);
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x250)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x250));
  }
  iVar2 = *(int *)(in_ECX + 0x3fc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 600) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x400)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x400));
  }
  iVar2 = *(int *)(in_ECX + 0x97c);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x408) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x980)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x980));
  }
  iVar2 = *(int *)(in_ECX + 0x5e4);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x988) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x5e8)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x5e8));
  }
  iVar2 = *(int *)(in_ECX + 0x7cc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x5f0) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 2000)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 2000));
  }
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x7d8) + *(float *)(in_ECX + 0xa64);
  FUN_00607640();
  FUN_006058e0();
  FUN_006058e0();
  FUN_00607640();
  return;
}



// ===== 005d9170 FUN_005d9170

int FUN_005d9170(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x14) <= param_1) || (param_1 < 0)) {
    return -1;
  }
  if ((param_2 < *(int *)(in_ECX + 0x18)) && (-1 < param_2)) {
    if ((param_3 < *(int *)(in_ECX + 0x1c)) && (-1 < param_3)) {
      return (*(int *)(in_ECX + 0x1c) * param_2 + param_3) * *(int *)(in_ECX + 0x14) + param_1;
    }
  }
  return -1;
}



// ===== 005e0b70 FUN_005e0b70

void FUN_005e0b70(int param_1,uint param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != in_ECX[1]) {
    pvVar1 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x160);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_01279c10);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x160,param_2,FUN_005ec0c0,
                   Concurrency::details::SubAllocator::~SubAllocator);
        *in_ECX = puVar2 + 1;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      FUN_005ec190(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x160;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// ===== 005f7320 FUN_005f7320

void FUN_005f7320(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005f7160(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005f76e0 FUN_005f76e0

void FUN_005f76e0(uint param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if ((param_1 & uVar1) == 0) {
    if ((int)uVar1 < (int)param_1) {
      if (param_2 == 0) {
        *(undefined2 *)(in_ECX + 0x14) = 0;
        *(uint *)(in_ECX + 0x10) = uVar1 | param_1;
        return;
      }
      *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_2 + 0x16c);
    }
    *(uint *)(in_ECX + 0x10) = uVar1 | param_1;
  }
  return;
}



// ===== 005f8db0 FUN_005f8db0

void FUN_005f8db0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279040;
  *(undefined4 *)(in_ECX + 100) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279048;
  return;
}



// ===== 00604530 FUN_00604530

/* WARNING: Removing unreachable block (ram,0x00604593) */
/* WARNING: Removing unreachable block (ram,0x006045fc) */

undefined4 FUN_00604530(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_c [2];
  int local_4;
  
  piVar4 = (int *)(in_ECX + 0x38);
  local_c[0] = 4;
  do {
    piVar1 = (int *)*piVar4;
    iVar5 = *piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar4 + 4) = *piVar4;
    piVar4[1] = 0;
    if (iVar5 != *piVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar5,DAT_011e86d8);
    }
    local_4 = *piVar4;
    if (piVar4[3] != piVar4[4]) {
      piVar4[4] = piVar4[3];
    }
    FUN_00603520(piVar4[3],9,&local_4);
    iVar5 = param_2;
    piVar4[6] = 1;
    piVar4[7] = 1;
    piVar4 = piVar4 + 10;
    local_c[0] = local_c[0] + -1;
  } while (local_c[0] != 0);
  if (*(int *)(in_ECX + 0xd4) != *(int *)(in_ECX + 0xd8)) {
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
  }
  *(int *)(in_ECX + 8) = param_1;
  *(int *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_1 != param_2) {
    std::bad_alloc::ctor_dtor(param_1,0,0);
    iVar5 = 4;
    do {
      FUN_00603b50(local_c,&param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar3 = FUN_006041e0();
    return uVar3;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    FUN_005926c0(*(undefined4 *)(in_ECX + 0xd8),1,&param_1);
  }
  else {
    piVar4 = *(int **)(in_ECX + 0xd8);
    *piVar4 = param_1;
    *(int **)(in_ECX + 0xd8) = piVar4 + 1;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    FUN_005926c0(*(undefined4 *)(in_ECX + 0xd8),1,&param_2);
    return 1;
  }
  piVar4 = *(int **)(in_ECX + 0xd8);
  *piVar4 = iVar5;
  *(int **)(in_ECX + 0xd8) = piVar4 + 1;
  return 1;
}
// ===== 0060f420 FUN_0060f420

undefined1
FUN_0060f420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,int param_7,undefined4 *param_8,
            undefined4 *param_9)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined1 auStack_122 [9];
  undefined1 local_119;
  undefined1 local_118 [8];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4041b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00609fd0(local_100,param_3,DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  FUN_00609fd0(local_110,param_4);
  Havok::ClosestHitCollector::ctor_dtor(param_1,param_2,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar1 == '\0') {
    uVar5 = 0;
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *param_4;
      param_5[1] = param_4[1];
      param_5[2] = param_4[2];
    }
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = 0xffffffff;
    }
  }
  else {
    uVar5 = 1;
    if (param_5 != (undefined4 *)0x0) {
      Havok::RayCaster::vf03(param_5);
    }
    if (param_7 != 0) {
      FUN_0060bca0(param_7);
    }
    if (param_6 != (undefined4 *)0x0) {
      uVar2 = FUN_0060bdf0();
      *param_6 = uVar2;
    }
    if (param_8 != (undefined4 *)0x0) {
      FUN_0060be00();
      pcVar3 = (char *)FUN_0060c780(&local_119,2);
      if (*pcVar3 == '\0') {
        *param_8 = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)FUN_0060c720(local_118,2);
        *param_8 = *puVar4;
      }
    }
    if (param_9 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0060d130(local_118);
      *param_9 = *puVar4;
    }
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return uVar5;
}


// ===== 00619cf0 FUN_00619cf0

void FUN_00619cf0(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 0061df40 FUN_0061df40

void FUN_0061df40(int param_1,int param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (((uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 6 |
           *(uint *)(*(int *)(in_ECX + 0x104) + param_2 * 4)) << 5 |
          *(uint *)(*(int *)(in_ECX + 0xfc) + param_2 * 4)) << 5 | *(uint *)(in_ECX + 0x110);
  if (((*(char *)(param_1 + 0xa8) == '\x06') || (*(short *)(param_1 + 0x2a) != 4)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    FUN_00ab2c00(1,1,0);
    *(undefined2 *)(param_1 + 0x2a) = 4;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_00aa6d70(param_1,0,1);
    }
  }
  return;
}



// ===== 006226b0 FUN_006226b0

void FUN_006226b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_242 [2];
  int local_240;
  int local_23c;
  int local_238;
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
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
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
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
// ===== 00631930 FUN_00631930

void FUN_00631930(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_44 [3];
  bool local_41;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  char local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  uint local_4;
  
  pcVar7 = rand_exref;
  local_4 = DAT_01106d90 ^ (uint)auStack_44;
  local_30 = param_1;
  uVar2 = rand();
  local_20 = *(uint *)(param_1 + 0x18);
  local_38 = 0;
  local_3c = uVar2 % 100 + 1;
  local_34 = *(uint *)(param_1 + 0x14);
  if (local_3c == 0) {
LAB_00631d2b:
    __security_check_cookie(local_4 ^ (uint)auStack_44);
    return;
  }
  do {
    local_2c = *(undefined4 *)(param_1 + 0x14);
    iVar3 = (*pcVar7)();
    uVar4 = (*pcVar7)();
    uVar5 = (*pcVar7)();
    uVar6 = (*pcVar7)();
    uVar2 = rand();
    local_41 = false;
    local_40 = rand();
    local_40 = local_40 % 0xb;
    switch(local_40) {
    case 0:
      uVar2 = 0x40;
      break;
    case 2:
      uVar2 = 0x20;
      break;
    case 3:
      uVar2 = uVar2 & 0x1f;
      goto LAB_00631a39;
    case 4:
      uVar2 = 0x10;
      break;
    case 5:
      uVar2 = uVar2 & 0xf;
      goto LAB_00631a39;
    case 6:
      uVar2 = 8;
      break;
    case 7:
// ===== 006342e0 FUN_006342e0

void FUN_006342e0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41aaa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x38c) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        FUN_00633d00("Migrated Xbox Session",in_ECX + 0x428);
        FUN_0063a8c0(in_ECX + 0x27c);
        FUN_00453150(in_ECX + 0x428,in_ECX + 0x454);
        FUN_00453890(in_ECX + 0x430);
        FUN_0063acb0(in_ECX + 0x27c);
        puVar4 = DAT_0153b640;
        if (*(char *)(in_ECX + 0xcd) == '\0') {
          *(undefined1 *)(in_ECX + 0x208) = 0;
          puVar4 = DAT_0153b62c;
          if (DAT_0153b62c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153b62c == (undefined *)0x0) {
              if ((DAT_0153b63c & 2) == 0) {
                DAT_0153b63c = DAT_0153b63c | 2;
                local_4 = 1;
                FUN_00633920(1,"GameSession");
                local_4 = 0xffffffff;
              }
              DAT_0153b62c = &DAT_0153b620;
            }
            puVar4 = DAT_0153b62c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            FUN_006337a0(puVar4,"migration of the game session to another sever succeeded");
          }
        }
        else {
          bVar5 = DAT_0153b640 == (undefined *)0x0;
          *(undefined1 *)(in_ECX + 0x208) = 1;
          if (bVar5) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153b640 == (undefined *)0x0) {
              if ((DAT_0153b63c & 1) == 0) {
                DAT_0153b63c = DAT_0153b63c | 1;
                local_4 = 0;
                FUN_00633920(1,"GameSession");
                local_4 = 0xffffffff;
              }
              DAT_0153b640 = &DAT_0153b630;
            }
            puVar4 = DAT_0153b640;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            FUN_006337a0(puVar4,"we are now the server of the game session");
          }
          if (*(char *)(in_ECX + 0xcb) != '\0') {
            FUN_00668dd0(in_ECX + 0x2c0);
// ===== 00635e70 FUN_00635e70

void FUN_00635e70(void)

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



// ===== 00639840 FUN_00639840

void FUN_00639840(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  w_CryptGenRandom(8,in_ECX + 2);
  in_ECX[1] = 1;
  return;
}



// ===== 00640c70 FUN_00640c70

void FUN_00640c70(void)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  
  iVar1 = FUN_00632250();
  pcVar2 = "game";
  if (*(int *)(*(int *)(in_ECX + 0x6fc) + 4) != 0) {
    pcVar2 = "party";
  }
  FUN_0065ed60(in_ECX + 0x6f4,"DYC#%s#%s",pcVar2,*(undefined4 *)(iVar1 + 4));
  return;
}



// ===== 006579c0 FUN_006579c0

undefined4 FUN_006579c0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0xbc) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
  }
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  if (*(int *)(in_ECX + 0xb4) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xb4),0x7f);
  }
  piVar1 = *(int **)(in_ECX + 0x90);
  if ((*(int *)(in_ECX + 0x20) != 0) && (piVar1 != (int *)0x0)) {
    piVar4 = *(int **)(in_ECX + 0xc);
    if (piVar4 != (int *)(in_ECX + 0x14)) {
      do {
        iVar2 = *piVar4;
        piVar4 = (int *)piVar4[1];
        iVar3 = (**(code **)(*piVar1 + 0x30))(iVar2);
        if ((iVar3 == 0) && (iVar2 != 0)) {
          FUN_00656d60(iVar2 + 0x1f0);
        }
      } while (piVar4 != (int *)(in_ECX + 0x14));
    }
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 3;
  return 1;
}



// ===== 00671ea0 FUN_00671ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00671ea0(void)

{
  double dVar1;
  int iVar2;
  int in_ECX;
  ushort in_FPUControlWord;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x14) = iVar2 + 1;
  if (iVar2 == 0) {
    local_10.s.LowPart._0_2_ = in_FPUControlWord | 0x300;
    DAT_0193da38 = local_10.s.LowPart._0_2_;
    local_10.s.LowPart = in_FPUControlWord | 0x300;
    QueryPerformanceCounter(&local_10);
    local_8.s.HighPart = local_10.s.HighPart;
    local_8.s.LowPart = local_10.s.LowPart;
    local_10.s.LowPart = DAT_0193da38 | 0x300;
    local_8.QuadPart = (double)(longlong)local_8.s * _DAT_0193da40;
    dVar1 = *(double *)(in_ECX + 0x18);
    *(double *)(in_ECX + 0x18) = dVar1 - local_8.QuadPart;
    iVar2 = *(int *)(in_ECX + 0x10);
    *(double *)(in_ECX + 0x20) = local_8.QuadPart - dVar1;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      FUN_00487be0((double *)(in_ECX + 0x20));
    }
  }
  return;
}



// ===== 00674e80 FUN_00674e80

void FUN_00674e80(char param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  *(char *)(in_ECX + 8) = param_1;
  if (param_1 != '\0') {
    uStack_60 = 3;
    puVar1 = (uint *)(in_ECX + 0x6c);
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))
                      (*(int **)(in_ECX + 0x18),&LAB_00674e60,puVar1);
    if (-1 < iVar3) {
      if (2 < *puVar1) {
        *puVar1 = 2;
      }
      uStack_60 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      memset(&uStack_48,0,0x38);
      uStack_2c = *puVar1;
      piVar2 = (int *)(in_ECX + 0x5c);
      puStack_28 = &uStack_60;
      iStack_24 = (int)register0x00000010 + -0x58;
      puStack_18 = &uStack_50;
      uStack_48 = 0x38;
      uStack_44 = 0x12;
      uStack_40 = 0xffffffff;
      uStack_3c = 0;
      uStack_38 = 10000;
      uStack_34 = 0xffffffff;
      uStack_30 = 0;
      uStack_20 = 0;
      uStack_1c = 8;
      uStack_14 = 0;
      if ((*piVar2 == 0) &&
         (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x48))
                            (*(int **)(in_ECX + 0x18),&DAT_00fef9ac,&uStack_48,piVar2,0), -1 < iVar3
         )) {
        (**(code **)(*(int *)*piVar2 + 0x1c))((int *)*piVar2,0xffffffff,0);
      }
      if ((*(int *)(in_ECX + 0x60) == 0) &&
         (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x48))
                            (*(int **)(in_ECX + 0x18),&DAT_00fef9ac,&uStack_48,
                             (undefined4 *)(in_ECX + 0x60),0), -1 < iVar3)) {
        piVar2 = *(int **)(in_ECX + 0x60);
        (**(code **)(*piVar2 + 0x1c))(piVar2,0xffffffff,0);
      }
    }
  }
  return;
}



// ===== 006788e0 FUN_006788e0

undefined4 FUN_006788e0(void)

{
  uint uVar1;
  int *in_ECX;
  
  (**(code **)(*(int *)in_ECX[0x1c] + 4))();
  (**(code **)(*in_ECX + 0x98))(0,*(undefined4 *)(in_ECX[0x1c] + 4),(char)in_ECX[0x1d]);
  switch(in_ECX[0x1f]) {
  case 1:
    uVar1 = (uint)*(ushort *)(in_ECX + 0x1e);
    break;
  case 2:
    uVar1 = (uint)(*(ushort *)(in_ECX + 0x1e) >> 1);
    break;
  case 3:
    uVar1 = *(ushort *)(in_ECX + 0x1e) - 1;
    break;
  case 4:
    uVar1 = *(ushort *)(in_ECX + 0x1e) / 3;
    break;
  case 5:
  case 6:
    uVar1 = *(ushort *)(in_ECX + 0x1e) - 2;
    break;
  default:
    uVar1 = 0;
  }
  (**(code **)(*in_ECX + 0x9c))(in_ECX[0x1f],*(undefined2 *)((int)in_ECX + 0x76),uVar1);
  return 0;
}



// ===== 0067aba0 FUN_0067aba0

void FUN_0067aba0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x149);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x149);
  }
  return;
}



// ===== 00682800 FUN_00682800

void FUN_00682800(void)

{
  return;
}



// ===== 00682820 FUN_00682820

void FUN_00682820(void)

{
  return;
}



// ===== 00686ba0 FUN_00686ba0

void FUN_00686ba0(undefined4 *param_1)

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
  puStack_8 = &LAB_00e47a7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
    if (iVar1 == 0) {
      FUN_00635a30(auStack_e + -10);
      ExceptionList = unaff_ESI;
      return;
    }
    Netlib::UserIdentifier::ctor_dtor(local_4,1);
    FUN_00635a30(auStack_e + -10);
    ExceptionList = unaff_ESI;
    return;
  }
  piVar2 = DAT_0193e3d0;
  if (DAT_0193e3d0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0193e3d0 == (int *)0x0) {
      if ((DAT_0193e3cc & 1) == 0) {
        DAT_0193e3cc = DAT_0193e3cc | 1;
        local_4 = 0;
        FUN_00473140(3,"MirroredSession");
        local_4 = 0xffffffff;
      }
      DAT_0193e3d0 = &DAT_0193e3c0;
    }
    piVar2 = DAT_0193e3d0;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_00472900(piVar2,"RemovePlayer [%s] when JoinLeaveProcess is not running",param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// ===== 006897f0 FUN_006897f0

void FUN_006897f0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = FUN_00689430(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x79) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x79);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x79);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x79);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x79);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// ===== 0068af70 FUN_0068af70

void FUN_0068af70(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a2e0(0,0x80000000);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068b030 FUN_0068b030

void FUN_0068b030(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a2e0(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068d440 FUN_0068d440

void FUN_0068d440(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00690bd0 FUN_00690bd0

undefined4 FUN_00690bd0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  bool bVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  uStack_4 = 0;
  iVar3 = FUN_0063d950();
  iVar2 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar2 == iVar3 + 0x60) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return 0;
    }
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar2 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
    iVar2 = *(int *)(iVar2 + 0x54);
    puVar9 = (ushort *)(iVar4 + 0xf4);
    puVar7 = param_1;
    do {
      uVar1 = *puVar7;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_00690c6a:
        iVar8 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00690c6f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar7[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_00690c6a;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar8 = 0;
LAB_00690c6f:
    if (iVar8 == 0) {
      if (iVar4 == -0x58) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(iVar4 + 0xa0);
      }
      if ((*(int *)(in_ECX + 0x10e8) == *piVar5) && (*(int *)(in_ECX + 0x10ec) == piVar5[1])) {
        uStack_4 = 0xffffffff;
        FUN_00631560();
        uVar6 = 1;
      }
      else {
        uStack_4 = 0xffffffff;
        FUN_00631560();
        uVar6 = 0;
      }
      ExceptionList = local_c;
      return uVar6;
    }
  } while( true );
}

// ===== 006a2150 FUN_006a2150

undefined4 * FUN_006a2150(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar3 + 0x79);
  puVar2 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (param_1 == 0) {
      puVar6 = (uint *)0x0;
    }
    else {
      puVar6 = (uint *)(param_1 + 0x48);
    }
    if (puVar3 == (undefined4 *)0xfffffff0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar3 + 0x16;
    }
    if ((puVar6[1] < puVar5[1]) || ((puVar6[1] <= puVar5[1] && (*puVar6 <= *puVar5)))) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[2];
      puVar3 = puVar2;
    }
    puVar2 = puVar3;
    puVar3 = puVar4;
    cVar1 = *(char *)((int)puVar4 + 0x79);
  }
  return puVar2;
}



// ===== 006b3660 FUN_006b3660

void FUN_006b3660(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  *(undefined4 *)(in_ECX + 4) = uVar2;
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x1c) = uVar2;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  local_4 = CONCAT31(local_4._1_3_,4);
  if (0x200 < *(int *)(in_ECX + 0x34)) {
    *(undefined4 *)(in_ECX + 0x34) = 0x200;
  }
  if (*(int *)(in_ECX + 0x40) < 0x201) {
LAB_006b3748:
    *(undefined4 *)(in_ECX + 0x38) = 0x200;
    *(undefined8 *)(in_ECX + 0x28) = 0;
    ExceptionList = local_c;
    return;
  }
  iVar3 = std::bad_alloc::ctor_dtor(0x800,&DAT_01941a14);
  if (*(int *)(in_ECX + 0x3c) == 0) {
    *(int *)(in_ECX + 0x3c) = iVar3;
    *(undefined4 *)(in_ECX + 0x40) = 0x200;
    goto LAB_006b3748;
  }
  iVar4 = *(int *)(in_ECX + 0x40);
  if (iVar4 < 0x201) {
    if (iVar4 == 0) goto LAB_006b3733;
  }
  else {
    iVar4 = 0x200;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + -4 + iVar1);
  } while (iVar4 != 0);
LAB_006b3733:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x3c),DAT_011e86d8);
}



// ===== 006e0470 FUN_006e0470

void FUN_006e0470(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 param_6)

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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float *pfVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  
  uVar27 = *(uint *)(param_3 + 0xf8) & 0xffff;
  iVar28 = (&DAT_011e8cf0)[uVar27 * 2];
  if ((&DAT_011e8cf4)[uVar27 * 2] != *(int *)(param_3 + 0xf8)) {
    iVar28 = 0;
  }
  uVar27 = *(uint *)(iVar28 + 0x80) & 0xffff;
  piVar29 = (int *)(&DAT_011e8cf0)[uVar27 * 2];
  if ((&DAT_011e8cf4)[uVar27 * 2] != *(int *)(iVar28 + 0x80)) {
    piVar29 = (int *)0x0;
  }
  (**(code **)(*piVar29 + 0x3c))(param_1,param_2,param_3,param_4,param_6);
  pfVar26 = (float *)*param_5;
  fVar1 = *pfVar26;
  fVar2 = *(float *)(param_3 + 0x1a0);
  fVar3 = pfVar26[3];
  fVar4 = *(float *)(param_3 + 0x1a4);
  fVar5 = *(float *)(param_3 + 0x1a8);
  fVar6 = *(float *)(param_3 + 0x1ac);
  fVar7 = *(float *)(param_3 + 0x1b0);
  fVar8 = *(float *)(param_3 + 0x1b4);
  fVar9 = pfVar26[6];
  fVar10 = *(float *)(param_3 + 0x1c0);
  fVar11 = *(float *)(param_3 + 0x1b8);
  fVar12 = *(float *)(param_3 + 0x1bc);
  fVar13 = pfVar26[6];
  fVar14 = pfVar26[1];
  fVar15 = pfVar26[4];
  fVar16 = *(float *)(param_3 + 0x1ac);
  fVar17 = *(float *)(param_3 + 0x1b0);
  fVar18 = pfVar26[7];
  fVar19 = *(float *)(param_3 + 0x1b4);
  fVar20 = pfVar26[1];
  fVar21 = pfVar26[4];
  fVar22 = pfVar26[7];
  fVar23 = pfVar26[8];
  fVar24 = pfVar26[2];
  fVar25 = pfVar26[5];
  *(ulonglong *)(param_4 + 0x10) =
       CONCAT44(fVar14 * fVar2 + fVar15 * fVar4 + pfVar26[7] * fVar5,
                fVar1 * fVar2 + fVar3 * fVar4 + pfVar26[6] * fVar5);
  *(ulonglong *)(param_4 + 0x18) =
       CONCAT44(fVar6 * fVar1 + fVar7 * fVar3 + fVar8 * fVar9,
                fVar24 * fVar2 + fVar25 * fVar4 + fVar23 * fVar5);
  *(ulonglong *)(param_4 + 0x20) =
       CONCAT44(fVar24 * fVar16 + fVar25 * fVar17 + fVar23 * fVar19,
// ===== 006e9250 FUN_006e9250

void FUN_006e9250(void)

{
  if (DAT_019427b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b8)(1);
  }
  DAT_019427b8 = (undefined4 *)0x0;
  return;
}



// ===== 006fbf20 FUN_006fbf20

void FUN_006fbf20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x25) == '\0') {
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



// ===== 006fdad0 FUN_006fdad0

void FUN_006fdad0(int param_1)

{
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_006fdad0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 007097a0 FUN_007097a0

void FUN_007097a0(void)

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



// ===== 007245b0 FUN_007245b0

void FUN_007245b0(int param_1)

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



// ===== 00738ec0 FUN_00738ec0

void FUN_00738ec0(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x800a;
  *(undefined4 *)(in_ECX + 0xa0 + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 1;
  *(short *)(in_ECX + 0x98) = *(short *)(in_ECX + 0x98) + 1;
  *(undefined4 *)(in_ECX + 0x9c + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 0x800b;
  *(undefined4 *)(in_ECX + 0xa0 + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 0;
  *(short *)(in_ECX + 0x98) = *(short *)(in_ECX + 0x98) + 1;
  return;
}



// ===== 00745e50 FUN_00745e50

void FUN_00745e50(int param_1,ushort *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  LONG LVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  bool bVar10;
  undefined4 local_2c;
  int local_24;
  wchar_t *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50bf8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  param_2[0xfd22] = 0;
  param_2[0xfd23] = 0;
  if (*(int *)(param_1 + 4) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  local_1c = 0;
  if (0 < local_18) {
    do {
      iVar1 = local_1c * 4;
      iVar6 = *(int *)(*(int *)(param_1 + 4) + iVar1);
      if ((*(char *)(*(int *)(iVar6 + 0x18) + 0x41) == '\0') &&
         (*(char *)(*(int *)(iVar6 + 0x18) + 0x40) != '\0')) {
        uVar4 = FUN_004ea990(uVar3);
        FUN_00467320(uVar4);
        local_4 = 0;
        local_14 = 0;
        if (0 < *(int *)(param_2 + 0xfd22)) {
          do {
            uVar4 = FUN_004ea990(uVar3);
            FUN_00467320(uVar4);
            if (param_2 == (ushort *)0x0) {
              if (local_2c == (ushort *)0x0) {
LAB_00746180:
                local_4 = 0xffffffff;
                if ((param_2 != (ushort *)0x0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(param_2 + -2)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(param_2 + -2,DAT_011e86d8);
                }
                goto LAB_007461b1;
              }
LAB_00745f8c:
              LVar7 = InterlockedDecrement((LONG *)(local_2c + -2));
              if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(local_2c + -2,DAT_011e86d8);
              }
            }
            else if (local_2c != (ushort *)0x0) {
              puVar5 = param_2;
              puVar9 = local_2c;
              do {
                uVar2 = *puVar5;
                bVar10 = uVar2 < *puVar9;
                if (uVar2 != *puVar9) {
LAB_00745f7a:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
// ===== 0074d0a0 FUN_0074d0a0

void FUN_0074d0a0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00753200 FUN_00753200

void FUN_00753200(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack_4;
  
  piStack_4 = in_ECX;
  iVar2 = (**(code **)(*in_ECX + 0xd0))();
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      uVar3 = FUN_004e70e0(iVar7);
      FUN_007531b0(uVar3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  if (((((DAT_0193e588 != 7) || (cVar1 = FUN_00682d00(), cVar1 == '\0')) ||
       (3 < *(uint *)(DAT_01279fd8 + 0x2d0))) ||
      ((piStack_4 = *(int **)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[(int)piStack_4] == 0 ||
       (iVar7 = FUN_00737990(&piStack_4), *(char *)(iVar7 + 0x104) != '\0')))) &&
     (iVar7 = FUN_004e7200(), iVar7 != 0)) {
    iVar7 = *(int *)(iVar7 + 0x54);
    iVar6 = 0;
    if (0 < iVar2) {
      while (iVar4 = FUN_004e70e0(iVar6), iVar7 <= *(int *)(iVar4 + 0x54)) {
        iVar6 = iVar6 + 1;
        if (iVar2 <= iVar6) {
          return;
        }
      }
      iVar2 = *(int *)(iVar4 + 0x54);
      iVar6 = in_ECX[0xcb];
      iVar4 = FUN_004808c0();
      iVar8 = 0;
      if (0 < iVar4) {
        do {
          iVar5 = FUN_00480a20(iVar8);
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0x244) = *(int *)(iVar5 + 0x244) + (iVar7 - iVar2) * iVar6;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
      }
    }
  }
  return;
}



// ===== 0075b0b0 FUN_0075b0b0

int FUN_0075b0b0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = 0;
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while (piVar2 != (int *)0x0) {
    FUN_00480d20();
    if ((*(char *)((int)piVar2 + 0x21a) == '\0') &&
       (cVar1 = (**(code **)(*piVar2 + 0x80))(), cVar1 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    piVar2 = (int *)FUN_00480de0();
  }
  return iVar3;
}



// ===== 00761290 FUN_00761290

void FUN_00761290(void)

{
  if (DAT_0195414c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195414c)(1);
  }
  DAT_0195414c = (undefined4 *)0x0;
  return;
}



// ===== 00767560 FUN_00767560

void FUN_00767560(void)

{
  if (DAT_0195417c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195417c)(1);
  }
  DAT_0195417c = (undefined4 *)0x0;
  return;
}



// ===== 007700b0 FUN_007700b0

undefined4 FUN_007700b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x340);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x5e));
}



// ===== 007729f0 FUN_007729f0

undefined4 FUN_007729f0(char param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  int in_ECX;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pfVar2 = param_2;
  if (((*(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330) < 1.0) ||
      (iVar1 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar1 + 0x1e3) != '\0')) ||
     (*(char *)(iVar1 + 0x1e5) != '\0')) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x38c) != 0) {
    return 0;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if ((((*param_2 != DAT_01279cdc) || (param_2[1] != DAT_01279ce0)) || (param_2[2] != DAT_01279ce4))
     && ((iVar1 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar1 + 0x173) == '\0' &&
         (*(char *)(iVar1 + 0x180) == '\0')))) {
    param_2 = (float *)*param_2;
    FUN_00598270(iVar1 + 0x100);
    local_24 = (float)param_2 - *(float *)(iVar1 + 0x94);
    local_20 = pfVar2[1] - *(float *)(iVar1 + 0x98);
    local_1c = pfVar2[2] - *(float *)(iVar1 + 0x9c);
    FUN_00598270(&local_24);
    if ((local_10 < 3.0) && (*(char *)(iVar1 + 0x17c) == '\0')) {
      return 0;
    }
    if (local_14 != 0.0) {
      param_2 = (float *)local_8;
      local_28 = local_14;
      cVar3 = FUN_00bc21c0(&local_28,&param_2,0x3f060a92);
      if (cVar3 == '\0') {
        return 0;
      }
    }
    if (local_18 != 0.0) {
      param_2 = (float *)local_c;
      local_28 = local_18;
      cVar3 = FUN_00bc21c0(&local_28,&param_2,0x3f490fdb);
      if (cVar3 == '\0') {
        return 0;
      }
    }
  }
  if ((param_1 == '\0') &&
     (*(double *)(in_ECX + 0x30) <= *(double *)(in_ECX + 0x380) &&
      *(double *)(in_ECX + 0x380) != *(double *)(in_ECX + 0x30))) {
    return 0;
  }
  return 1;
}



// ===== 0077cec0 FUN_0077cec0

void FUN_0077cec0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x33c) == param_1) {
    FUN_00721990(in_ECX,0,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x34c) == param_1) {
    FUN_00721990(in_ECX,1,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x35c) == param_1) {
    FUN_00721990(in_ECX,2,0xffffffff,0xffffffff,0xffffffff);
  }
  return;
}



// ===== 0077d040 FUN_0077d040

undefined4 FUN_0077d040(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2f0) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x2f0) + -10 + param_1));
}



// ===== 0077e180 FUN_0077e180

undefined4 FUN_0077e180(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  cVar2 = (**(code **)(*piVar1 + 0x268))();
  local_8 = CONCAT31((int3)((uint)piVar1 >> 8),'\x01' - cVar2);
  cVar2 = FUN_009403f0(local_8);
  if (cVar2 != '\0') {
    FUN_0093f0a0(local_8);
    iVar4 = FUN_0071eb40();
    if (iVar4 != 0) {
      iVar4 = FUN_0077d080();
      return *(undefined4 *)(iVar4 + 0x438);
    }
  }
  return 0xffffffff;
}



// ===== 0077ed20 FUN_0077ed20

void FUN_0077ed20(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX[0xbc] + -10 + param_1) = 1;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5c10(param_1,param_2);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// ===== 00789430 FUN_00789430

void FUN_00789430(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *(int *)(in_ECX + 8) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0xc) = iVar2;
  if ((iVar1 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  return;
}



// ===== 0078eaa0 FUN_0078eaa0

void FUN_0078eaa0(void)

{
  int in_ECX;
  
  FUN_0078d330(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00797e60 FUN_00797e60

void FUN_00797e60(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0079f110 FUN_0079f110

void FUN_0079f110(void)

{
  if (DAT_01957938 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957938)(1);
  }
  DAT_01957938 = (undefined4 *)0x0;
  return;
}



// ===== 0079f460 FUN_0079f460

void FUN_0079f460(void)

{
  if (DAT_0195793c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195793c)(1);
  }
  DAT_0195793c = (undefined4 *)0x0;
  return;
}



// ===== 007a43d0 FUN_007a43d0

void FUN_007a43d0(int param_1)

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
                    (-(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x20),&DAT_011e86e0);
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
    puVar4 = (undefined4 *)(uVar6 * 0x20 + 0x18 + iVar2);
    do {
      puVar5 = puVar4 + -8;
      puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-0x18 - iVar2));
      uVar6 = uVar6 - 1;
      puVar4[-0xe] = *puVar3;
      puVar4[-0xd] = puVar3[1];
      puVar4[-10] = puVar3[4];
      puVar4[-9] = puVar3[5];
      *puVar5 = puVar3[6];
      puVar4[-7] = puVar3[7];
      puVar4 = puVar5;
    } while (uVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 007c00a0 FUN_007c00a0

void FUN_007c00a0(void)

{
  double dVar1;
  double *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00671f90();
  dVar1 = (double)fVar2;
  if (((float10)in_ECX[1] <= fVar2) && (*(int *)(in_ECX + 2) == 2)) {
    in_ECX[1] = dVar1 + 3600.0;
    *(undefined4 *)(in_ECX + 2) = 0;
    FUN_007bfe30();
  }
  if ((*in_ECX <= dVar1) && (*(int *)(in_ECX + 2) != 2)) {
    *in_ECX = dVar1 + 1.0;
    FUN_007bfe30();
    return;
  }
  return;
}



// ===== 007c3a50 FUN_007c3a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_007c3a50(void)

{
  if ((_DAT_01957a50 & 1) == 0) {
    _DAT_01957a50 = _DAT_01957a50 | 1;
    DAT_01957a40 = 0x3f800000;
    DAT_01957a44 = 0x3f800000;
    DAT_01957a48 = 0;
    DAT_01957a4c = 0x3f800000;
  }
  return &DAT_01957a40;
}



// ===== 007da9e0 FUN_007da9e0

void FUN_007da9e0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_007da9b0(uVar2,param_2,&param_3);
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
// ===== 007eabc0 FUN_007eabc0

void FUN_007eabc0(int param_1)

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



// ===== 007efb20 FUN_007efb20

void FUN_007efb20(void)

{
  int in_ECX;
  
  FUN_007ef560(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007f5fa0 FUN_007f5fa0

void FUN_007f5fa0(void)

{
  if (DAT_0195951c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195951c)(1);
  }
  DAT_0195951c = (undefined4 *)0x0;
  return;
}



// ===== 007f6010 FUN_007f6010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_007f6010(void)

{
  if ((_DAT_0195952c & 1) == 0) {
    _DAT_0195952c = _DAT_0195952c | 1;
    DAT_01959520 = 0x3f800000;
    DAT_01959524 = 0;
    DAT_01959528 = 0;
  }
  return &DAT_01959520;
}



// ===== 00816100 FUN_00816100

void FUN_00816100(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auStack_e2 [14];
  int local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [12];
  undefined1 local_80 [48];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5bba6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  uVar5 = *(uint *)(in_ECX + 0x44) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_d4 = (&DAT_011e8cf4)[uVar5 * 2];
  if ((local_d4 == *(int *)(in_ECX + 0x44)) && (piVar7 != (int *)0x0)) {
    puVar13 = local_80;
    iVar1 = (**(code **)(*piVar7 + 0x8c))(puVar13);
    uStack_c8 = *(undefined4 *)(iVar1 + 0x24);
    uStack_c4 = *(undefined4 *)(iVar1 + 0x28);
    uStack_c0 = *(undefined4 *)(iVar1 + 0x2c);
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    puStack_18 = (undefined1 *)0x0;
    uVar2 = FUN_0058ceb0(&uStack_c8,0x3f800000,0);
    puVar12 = auStack_bc;
    (**(code **)(*piVar6 + 0x26c))(puVar12);
    (**(code **)(*piVar6 + 0x1cc))();
    uVar11 = 0;
    uVar10 = 0;
    uVar3 = (**(code **)(*piVar6 + 0x210))(&uStack_90,&uStack_c0,0x3fc00000,0,uVar2,0);
    uVar9 = 10;
    puVar8 = &uStack_c4;
    piVar7 = piVar7 + 9;
    FUN_005bdcd0(piVar7,puVar8,10,uVar3);
    FUN_005f0140(piVar7,puVar8,uVar9,uVar3,uVar10,uVar2,uVar11,puVar12,puVar13);
// ===== 00829910 FUN_00829910

int * FUN_00829910(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_00829650(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0082b380 FUN_0082b380

undefined4 FUN_0082b380(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_0082b220(local_c,param_1);
  if ((*piVar1 != 0) && (piVar1[1] != *(int *)(*piVar1 + 4))) {
    iVar2 = FUN_00410520();
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 0084a920 FUN_0084a920

int FUN_0084a920(int param_1,int param_2,undefined4 param_3)

{
  FUN_0084a2c0(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// ===== 00856b70 FUN_00856b70

void FUN_00856b70(void)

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



// ===== 0085baa0 FUN_0085baa0

void FUN_0085baa0(void)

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



// ===== 00866430 FUN_00866430

void FUN_00866430(void)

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



// ===== 00866d50 FUN_00866d50

void FUN_00866d50(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar2 * 2];
  local_c = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_c != *(int *)(in_ECX + 0x38)) {
    local_10 = 0;
  }
  piVar4 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar4 == *(int **)(in_ECX + 0xdc)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar4[2];
    local_8 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    local_4 = (&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2];
    if (local_4 == *puVar1) {
      iVar3 = local_8;
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 == param_1) break;
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)*(int *)(in_ECX + 0xdc)) {
      return;
    }
  }
  local_14 = puVar1;
  FUN_00866b70(&local_14);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(puVar1,DAT_011e86d8);
}



// ===== 0086a570 FUN_0086a570

void FUN_0086a570(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0087dde0 FUN_0087dde0

void FUN_0087dde0(void)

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



// ===== 00887120 FUN_00887120

void FUN_00887120(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00887a80 FUN_00887a80

undefined4 FUN_00887a80(void)

{
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0x524) == 0.0) && (*(char *)(in_ECX + 0x42e) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00888130 FUN_00888130

void FUN_00888130(int *param_1)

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



// ===== 0088cf00 FUN_0088cf00

void FUN_0088cf00(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  
  if ((*(char *)(in_ECX + 0x42e) != '\0') || (*(float *)(in_ECX + 0x524) != 0.0)) {
    uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
    iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
    if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
      iVar2 = 0;
    }
    if (*(char *)(in_ECX + 0x42e) == '\0') {
      fVar3 = (*(float *)(iVar2 + 0x500) - *(float *)(in_ECX + 0x524)) / *(float *)(iVar2 + 0x500);
    }
    else {
      fVar3 = 1.0;
    }
    *(undefined4 *)(in_ECX + 0x524) = 0;
    *(undefined1 *)(in_ECX + 0x42e) = 0;
    *(float *)(in_ECX + 0x528) = *(float *)(iVar2 + 0x504) * fVar3;
    FUN_007fb8d0(0);
    FUN_007fb8d0(0);
  }
  return;
}



// ===== 0088e2b0 FUN_0088e2b0

undefined4 FUN_0088e2b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x4c8);
  }
  return uRam000004c8;
}



// ===== 008a0060 FUN_008a0060

void FUN_008a0060(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  return;
}



// ===== 008a03a0 FUN_008a03a0

void FUN_008a03a0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[4] = param_3[4];
        param_1[5] = param_3[5];
        param_1[6] = param_3[6];
        param_1[7] = param_3[7];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 8;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008a1580 FUN_008a1580

void FUN_008a1580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0089f730(param_1,param_2,param_3);
  return;
}



// ===== 008a4c70 FUN_008a4c70

void FUN_008a4c70(void)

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



// ===== 008b0200 FUN_008b0200

undefined4 * FUN_008b0200(undefined4 *param_1)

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
LAB_008b0246:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_008b024b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008b0246;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_008b024b:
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



// ===== 008b21d0 FUN_008b21d0

undefined4 * FUN_008b21d0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_008b00a0();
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
      FUN_008b0280();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_008b234b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_008b234b:
  puVar4 = (undefined4 *)FUN_008b2090(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 008b41c0 FUN_008b41c0

void FUN_008b41c0(void)

{
  if (DAT_01959e10 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e10)(1);
  }
  DAT_01959e10 = (undefined4 *)0x0;
  return;
}



// ===== 008bc630 FUN_008bc630

void FUN_008bc630(undefined4 param_1,undefined4 param_2)

{
  FUN_008bc470(param_1,param_2);
  return;
}



// ===== 008d0830 FUN_008d0830

void FUN_008d0830(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  void *unaff_ESI;
  undefined4 uVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e652d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x447) != '\0') {
    iVar2 = FUN_0071ebf0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    if ((*(int *)(iVar2 + 0x68) == DAT_01277b08) && (*(int *)(iVar2 + 0x6c) == DAT_01277b0c)) {
      *(undefined1 *)(in_ECX + 0x447) = 0;
    }
    else {
      piVar3 = (int *)FUN_005bb620();
      if (piVar3 != (int *)0x0) {
        FUN_00bbb660();
        local_4 = 0;
        iVar4 = FUN_0071ea70();
        if ((iVar4 == 0) || (*(char *)(in_ECX + 0x3ea) != '\0')) {
          FUN_00618ae0();
          FUN_00619cb0();
          if (*(char *)(in_ECX + 0x3ea) == '\0') {
            uVar1 = *(undefined2 *)(in_ECX + 4);
            uVar6 = 0xe;
          }
          else {
            if ((*(float *)(in_ECX + 0x41c) <= 0.6) || (*(char *)(iVar2 + 0x404) != '\0')) {
              (**(code **)(*piVar3 + 0x40))(DAT_012790c4,0x18,*(undefined2 *)(in_ECX + 0x450));
              goto LAB_008d0979;
            }
            uVar1 = *(undefined2 *)(in_ECX + 4);
            uVar6 = 0x18;
          }
          (**(code **)(*piVar3 + 0x40))(DAT_012790c4,uVar6,uVar1);
        }
        else {
          uVar5 = 0;
          iVar2 = FUN_005bb620();
          if (iVar2 != 0) {
            uVar5 = (uint)*(ushort *)(iVar2 + 0x10);
          }
          FUN_00619c70();
          FUN_00618b20();
          (**(code **)(*piVar3 + 0x40))(DAT_012790c4,0x1f,uVar5);
          *(uint *)(in_ECX + 0x450) = uVar5;
        }
LAB_008d0979:
        *(undefined1 *)(in_ECX + 0x447) = 0;
        FUN_00bbb6a0();
        ExceptionList = unaff_ESI;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 008dc5d0 FUN_008dc5d0

void FUN_008dc5d0(uint param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    *(uint *)(in_ECX + 0x298) =
         ~*(uint *)(in_ECX + 0x284) & param_1 | ~param_1 & *(uint *)(in_ECX + 0x284);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),param_1);
  return;
}



// ===== 008eb330 FUN_008eb330

undefined4 FUN_008eb330(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008f2c50 FUN_008f2c50

void FUN_008f2c50(void)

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



// ===== 00918c50 FUN_00918c50

void FUN_00918c50(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00917490(piVar6[1]);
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



// ===== 009242b0 FUN_009242b0

int FUN_009242b0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      FUN_00922b40(param_1);
    }
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 00931520 FUN_00931520

void FUN_00931520(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00926590(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00924780(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 00936bb0 FUN_00936bb0

void FUN_00936bb0(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    FUN_004e1d30(*(undefined4 *)(in_ECX + 0x17c),0);
  }
  return;
}



// ===== 0093adb0 FUN_0093adb0

void FUN_0093adb0(void)

{
  int in_ECX;
  
  FUN_0093a780();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0097c4a0 FUN_0097c4a0

void FUN_0097c4a0(int *param_1,float param_2,float param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x28] = 0;
  if (0.0001 < ABS(param_2)) {
    in_ECX[0xb] = 1.0 / param_2;
  }
  if (0.0001 < ABS(param_3)) {
    in_ECX[0xc] = 1.0 / param_3;
  }
  in_ECX[0xd] = *param_4;
  in_ECX[0xe] = param_4[1];
  in_ECX[0xf] = param_4[2];
  in_ECX[0x10] = *param_5;
  in_ECX[0x11] = param_5[1];
  in_ECX[0x12] = param_5[2];
  in_ECX[0x13] = *param_6;
  in_ECX[0x14] = param_6[1];
  in_ECX[0x15] = param_6[2];
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_0097c240();
  return;
}



// ===== 00989edc FUN_00989edc

void FUN_00989edc(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_01050348;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_01050448);
  return;
}



// ===== 009934f0 FUN_009934f0

int FUN_009934f0(uint param_1,ushort *param_2)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  uint *in_ECX;
  int *piVar5;
  int *piVar6;
  
  if (in_ECX[param_1 % *in_ECX + 1] == 0xffffffff) {
    return -1;
  }
  piVar6 = (int *)((int)in_ECX + in_ECX[param_1 % *in_ECX + 1] + *in_ECX * 4 + 4);
  do {
    piVar1 = piVar6 + 1;
    puVar3 = param_2;
    piVar5 = piVar1;
    if (*param_2 != 0) {
      uVar4 = *param_2;
      do {
        if ((uint)uVar4 != (int)(char)*piVar5) break;
        uVar4 = puVar3[1];
        puVar3 = puVar3 + 1;
        piVar5 = (int *)((int)piVar5 + 1);
      } while (uVar4 != 0);
    }
    if ((uint)*puVar3 == (int)(char)*piVar5) {
      return *piVar6;
    }
    piVar5 = piVar1;
    do {
      iVar2 = *piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)iVar2 != '\0');
    piVar6 = (int *)((char *)((int)piVar5 + (1 - (int)((int)piVar6 + 5))) + (int)piVar1);
    if (*piVar6 == -1) {
      return -1;
    }
  } while( true );
}



// ===== 009944f0 FUN_009944f0

undefined4 FUN_009944f0(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 4);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    while (piVar3[1] != param_1) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      piVar3 = piVar1;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
    }
    if ((int *)piVar3[3] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[3] + 0xc))(&PTR_PTR_0110c808);
    }
    if (piVar3 == *(int **)(in_ECX + 4)) {
      *(int *)(in_ECX + 4) = *piVar3;
    }
    else {
      *piVar2 = *piVar3;
    }
    if (piVar3 == *(int **)(in_ECX + 8)) {
      *(int **)(in_ECX + 8) = piVar2;
    }
    if ((piVar3 < *(int **)(in_ECX + 0x1c)) ||
       (*(int **)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 6 <= piVar3)) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),piVar3);
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
      return 1;
    }
    *piVar3 = *(int *)(in_ECX + 0xc);
    *(int **)(in_ECX + 0xc) = piVar3;
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  }
  return 1;
}



// ===== 00995a70 FUN_00995a70

undefined4 FUN_00995a70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_00995910(param_1[6]);
  if (iVar1 != 0) {
    iVar2 = FUN_009948d0(8,0xffffffff,DAT_01106dd4);
    if (iVar2 == 1) {
      *(undefined4 *)(iVar1 + 0x20) = 1;
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(*param_1 + 0xc);
      *(int *)(iVar1 + 0x28) = param_1[1];
      *(int *)(iVar1 + 0x30) = param_1[2];
      *(int *)(iVar1 + 0x34) = param_1[3];
      *(int *)(iVar1 + 0x38) = param_1[4];
      *(int *)(iVar1 + 0x3c) = param_1[5];
      *(undefined4 *)(iVar1 + 0x40) = param_2;
      *(undefined4 *)(iVar1 + 0x44) = param_3;
      *(undefined4 *)(iVar1 + 0x48) = param_4;
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    FUN_00995990(param_1[6]);
  }
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// ===== 00995d00 FUN_00995d00

undefined4 FUN_00995d00(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00995a10();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0x18 <= puVar2)) {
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



// ===== 00999980 FUN_00999980

undefined4 FUN_00999980(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x104);
  if (iVar4 != *(int *)(in_ECX + 0x108)) {
    do {
      FUN_00997600();
      FUN_00997590();
      puVar1 = *(undefined4 **)(iVar4 + 4);
      LVar3 = InterlockedDecrement(puVar1 + 0x14);
      if (LVar3 < 1) {
        FUN_00998bd0(1);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(in_ECX + 0x108));
  }
  pvVar2 = *(void **)(in_ECX + 0x104);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x108) = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  return 1;
}



// ===== 00999ea0 FUN_00999ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00999ea0(uint *param_1,uint *param_2)

{
  return (float10)CONCAT44((param_1[1] - param_2[1]) - (uint)(*param_1 < *param_2),
                           *param_1 - *param_2) / (float10)_DAT_0195aec0;
}



// ===== 0099b810 FUN_0099b810

undefined4
FUN_0099b810(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_EBP;
  int unaff_retaddr;
  
  uVar1 = FUN_0099a660(param_3);
  uVar5 = param_3;
  cVar2 = (**(code **)(*param_1 + 100))(uVar1,param_3,1,0,0);
  if (cVar2 == '\0') {
    FUN_0098df10(L"Sound did not start: ",L"Priority was too low.");
  }
  else {
    iVar3 = FUN_009c7590(0x1a0,DAT_01106dd8);
    if ((iVar3 != 0) &&
       (puVar4 = (undefined4 *)
                 FUN_009be500(param_1,unaff_EBP,param_3,unaff_retaddr,uVar1,param_2,param_5,param_6,
                              uVar1), puVar4 != (undefined4 *)0x0)) {
      iVar3 = FUN_009be2d0(*(undefined4 *)(unaff_retaddr + 8));
      if (iVar3 == 1) {
        puVar4[0x35] = param_4;
        uVar5 = FUN_0099b1e0(puVar4,2,param_3);
        return uVar5;
      }
      (**(code **)*puVar4)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_3,1,0);
  return uVar5;
}



// ===== 009a84b0 FUN_009a84b0

void FUN_009a84b0(byte param_1)

{
  FUN_009a8140();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009ab240 FUN_009ab240

void FUN_009ab240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_009a9ff0(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 009af3e0 FUN_009af3e0

undefined4 FUN_009af3e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x70), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 009b4f80 FUN_009b4f80

void FUN_009b4f80(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[1] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 6 <= piVar3)) {
      AK::MemoryMgr::Free(in_ECX[7],piVar3);
      in_ECX[3] = in_ECX[3] + -1;
      return;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009b57c0 FUN_009b57c0

int FUN_009b57c0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint uStack_14;
  undefined3 uStack_7;
  undefined4 *puStack_4;
  
  piVar3 = (int *)((int)param_1 + 4);
  param_1 = (uint *)((int)param_1 + 8);
  param_2 = param_2 + -8;
  if ((*piVar3 != 0) && (piVar3 = (int *)FUN_0098ca80(*piVar3), piVar3 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar3 + 0x58))(in_ECX[3]);
    (**(code **)(*piVar3 + 8))();
    if (iVar4 != 1) goto LAB_009b59f5;
  }
  (**(code **)(*in_ECX + 0x10c))(&param_1,&param_2);
  (**(code **)(*in_ECX + 0xb0))(*puStack_4);
  piVar3 = (int *)param_1;
  iVar4 = *param_1;
  param_2 = param_2 + -4;
  puVar7 = param_1 + 1;
  param_1 = puVar7;
  uVar11 = __allmul(iVar4,iVar4 >> 0x1f,48000,0);
  iVar4 = __alldiv(uVar11,1000,0);
  in_ECX[0x1c] = iVar4;
  uVar1 = *puVar7;
  param_1 = (uint *)(piVar3 + 2);
  param_2 = param_2 + -4;
  uStack_14 = 0;
  if (uVar1 != 0) {
    do {
      uVar6 = *param_1;
      puVar7 = param_1 + 1;
      puVar8 = param_1 + 2;
      puVar9 = param_1 + 3;
      puVar10 = param_1 + 4;
      param_1 = (uint *)((int)param_1 + 0x11);
      param_2 = param_2 + -0x11;
      iVar4 = FUN_009b56b0(uVar6,*puVar7,*puVar8,*puVar9,(char)*puVar10);
      if (iVar4 != 1) goto LAB_009b59f5;
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < uVar1);
  }
  iVar4 = (**(code **)(*in_ECX + 0x110))(&param_1,&param_2,0);
  if ((iVar4 == 1) && (iVar4 = FUN_009ba9a0(&param_1,&param_2), iVar4 == 1)) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = *param_1;
        puVar7 = param_1 + 1;
        puVar8 = param_1 + 2;
        param_1 = (uint *)((int)param_1 + 9);
        param_2 = param_2 + -9;
        if ((char)*puVar7 == '\0') {
          iVar4 = (**(code **)(*in_ECX + 0xd4))(uVar2);
        }
        else {
          uStack_7 = (undefined3)(*puVar7 >> 8);
          iVar4 = (**(code **)(*in_ECX + 0xd8))(CONCAT13((char)*puVar8,uStack_7));
        }
      } while ((iVar4 == 1) && (uVar6 = uVar6 + 1, uVar6 < uVar1));
    }
  }
LAB_009b59f5:
// ===== 009b6e30 FUN_009b6e30

int FUN_009b6e30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x7c);
  while( true ) {
    if (iVar1 != 0) {
      return in_ECX + 0x8c;
    }
    in_ECX = *(int *)(in_ECX + 0x10);
    if (in_ECX == 0) break;
    iVar1 = *(int *)(in_ECX + 0x7c);
  }
  return 0;
}



// ===== 009bbc10 FUN_009bbc10

undefined4 FUN_009bbc10(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0x34) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + 8);
  }
  return uVar1;
}



// ===== 009bbc70 FUN_009bbc70

undefined4 FUN_009bbc70(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_10 [16];
  
  iVar4 = *(int *)(in_ECX + 100);
  if (((int *)(iVar4 + 4) != (int *)0x0) && (((byte)*(undefined4 *)(iVar4 + 0x1c) & 0x1f) == 2)) {
    piVar1 = *(int **)(iVar4 + 4);
    if (piVar1 == (int *)0x0) {
      FUN_0098e790(0x3ef);
      return 2;
    }
    iVar2 = (**(code **)(*piVar1 + 4))(&PTR_PTR_0110c808);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(iVar4 + 0xc);
      *(int *)(in_ECX + 200) = iVar2;
      FUN_0099bf60(piVar1,iVar2);
    }
  }
  uVar3 = (**(code **)(**(int **)(in_ECX + 0x60) + 0xf4))(local_10,*(undefined4 *)(in_ECX + 0x80));
  if (unaff_ESI != -1) {
    iVar4 = (**(code **)(*unaff_EBX + 4))(&PTR_PTR_0110c808);
    if ((unaff_ESI != 0) && (iVar4 != 0)) {
      *(int **)(in_ECX + 0xbc) = unaff_EBX;
      *(undefined4 *)(in_ECX + 0xb4) = unaff_EDI;
      *(int *)(in_ECX + 0xb8) = iVar4;
      *(undefined1 *)(in_ECX + 0xc0) = local_10[0];
      uVar3 = FUN_0099bf60(unaff_ESI,iVar4);
    }
  }
  return uVar3;
}



// ===== 009bd970 FUN_009bd970

void FUN_009bd970(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x130);
  EnterCriticalSection(lpCriticalSection);
  switch(*param_1) {
  case 0:
    *(float *)(in_ECX + 0x68) = (float)param_1[4] + *(float *)(in_ECX + 0x68);
    FUN_009bc850();
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 1:
    *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + param_1[4];
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 2:
    *(float *)(in_ECX + 0x7c) = (float)param_1[4] + *(float *)(in_ECX + 0x7c);
    break;
  case 3:
    *(float *)(in_ECX + 0x70) = (float)param_1[4] + *(float *)(in_ECX + 0x70);
    FUN_009bc850();
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 009bf2b0 FUN_009bf2b0

void FUN_009bf2b0(int param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  
  param_1 = param_1 - *(int *)(in_ECX + 0x48);
  iVar2 = *(int *)(in_ECX + 0x34) + param_1;
  fVar1 = (float)iVar2;
  *(int *)(in_ECX + 0x34) = iVar2;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + param_1;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  *(float *)(in_ECX + 0x44) = -(fVar1 * *(float *)(in_ECX + 0x40));
  return;
}



// ===== 009c6c20 FUN_009c6c20

undefined4 FUN_009c6c20(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009cf080 FUN_009cf080

int FUN_009cf080(undefined4 *param_1)

{
  ushort uVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  int *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = (-(uint)(*(int *)(in_ECX + 4) != 1) & 0xffffffe4) + 0x2d;
  if ((*(int **)(in_ECX + 0x48) != (int *)0x0) && (*(int *)(in_ECX + 4) == 1)) {
    if (*(char *)(in_ECX + 0x67) == '\0') {
      uVar1 = *(ushort *)(in_ECX + 0x2a);
      local_24 = (uint)uVar1;
      local_28 = (uint)*(ushort *)(in_ECX + 0x2c);
      switch(*(undefined2 *)(in_ECX + 0x28)) {
      case 1:
        local_20 = *(int *)(in_ECX + 0x24);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        break;
      case 2:
        local_20 = *(int *)(in_ECX + 0x24);
        local_1c = local_20 + local_28 * 4;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        break;
      case 6:
        local_20 = *(int *)(in_ECX + 0x24);
        local_1c = local_20 + local_28 * 4;
        local_18 = local_1c + local_28 * 4;
        local_14 = local_18 + local_28 * 4;
        local_10 = local_14 + local_28 * 4;
        local_c = local_10 + local_28 * 4;
        local_8 = 0;
        local_4 = 0;
        break;
      case 8:
        local_20 = *(int *)(in_ECX + 0x24);
        local_1c = local_20 + local_28 * 4;
        local_18 = local_1c + local_28 * 4;
        local_14 = local_18 + local_28 * 4;
        local_10 = local_14 + local_28 * 4;
        local_c = local_10 + local_28 * 4;
        local_8 = local_c + local_28 * 4;
        local_4 = local_8 + local_28 * 4;
      }
      local_2c = &local_20;
      FUN_009ced30(*(undefined4 *)(in_ECX + 0x60));
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))(&local_2c,0,uVar1 == 0);
      FUN_009ceae0(*(undefined4 *)(in_ECX + 0x60));
      *(ushort *)(in_ECX + 0x2a) = (ushort)local_24;
      if ((uVar1 == 0) && ((ushort)local_24 < *(ushort *)(in_ECX + 0x2c))) {
        FUN_009ce730(in_ECX + 0x24);
        *(undefined2 *)(in_ECX + 0x2a) = *(undefined2 *)(in_ECX + 0x2c);
// ===== 009d1fc0 FUN_009d1fc0

void FUN_009d1fc0(void)

{
  uint uVar1;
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
  int in_EAX;
  float *pfVar14;
  int in_ECX;
  undefined8 *puVar15;
  int iVar16;
  uint unaff_ESI;
  undefined8 uVar17;
  
  uVar1 = unaff_ESI + in_EAX * 4;
  if (unaff_ESI < uVar1) {
    puVar15 = (undefined8 *)(in_ECX + 0x10);
    pfVar14 = (float *)(unaff_ESI + 0x20);
    iVar16 = ((uVar1 - unaff_ESI) - 1 >> 6) + 1;
    do {
      fVar2 = pfVar14[-4];
      fVar3 = pfVar14[-3];
      fVar4 = pfVar14[-2];
      fVar5 = pfVar14[-1];
      fVar6 = *pfVar14;
      fVar7 = pfVar14[1];
      fVar8 = pfVar14[2];
      fVar9 = pfVar14[3];
      fVar10 = pfVar14[4];
      fVar11 = pfVar14[5];
      fVar12 = pfVar14[6];
      fVar13 = pfVar14[7];
      uVar17 = packssdw(CONCAT44(ROUND(pfVar14[-7] * 32767.0),ROUND(pfVar14[-8] * 32767.0)),
                        CONCAT44(ROUND(pfVar14[-5] * 32767.0),ROUND(pfVar14[-6] * 32767.0)));
      puVar15[-2] = uVar17;
      uVar17 = packssdw(CONCAT44(ROUND(fVar3 * 32767.0),ROUND(fVar2 * 32767.0)),
                        CONCAT44(ROUND(fVar5 * 32767.0),ROUND(fVar4 * 32767.0)));
      puVar15[-1] = uVar17;
      uVar17 = packssdw(CONCAT44(ROUND(fVar7 * 32767.0),ROUND(fVar6 * 32767.0)),
                        CONCAT44(ROUND(fVar9 * 32767.0),ROUND(fVar8 * 32767.0)));
      *puVar15 = uVar17;
      uVar17 = packssdw(CONCAT44(ROUND(fVar11 * 32767.0),ROUND(fVar10 * 32767.0)),
                        CONCAT44(ROUND(fVar13 * 32767.0),ROUND(fVar12 * 32767.0)));
      puVar15[1] = uVar17;
      pfVar14 = pfVar14 + 0x10;
      puVar15 = puVar15 + 4;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  return;
}



// ===== 009d2ec0 FUN_009d2ec0

void FUN_009d2ec0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  FUN_009d50a0(*(uint *)(param_2 + 4) & 0xf,param_3);
  return;
}



// ===== 009d5360 FUN_009d5360

void FUN_009d5360(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_FUN_00f65550;
  in_ECX[1] = &PTR_LAB_00f6554c;
  in_ECX[2] = param_1;
  return;
}



// ===== 009d8e70 FUN_009d8e70

int * FUN_009d8e70(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *extraout_ECX;
  int *piVar4;
  int iVar5;
  int *unaff_EBX;
  
  piVar1 = (int *)(unaff_EBX[6] + *unaff_EBX * 8);
  piVar4 = (int *)unaff_EBX[7];
  if (piVar4 < piVar1) {
    iVar5 = *piVar4;
    if (0 < iVar5) {
      FUN_009d8d90();
      piVar4 = extraout_ECX;
    }
  }
  else {
    iVar5 = 0;
  }
  if (param_1 <= iVar5) {
LAB_009d8ed4:
    *param_2 = ((int)piVar4 - unaff_EBX[6] >> 3) * unaff_EBX[2] + unaff_EBX[4];
    unaff_EBX[7] = (int)(piVar4 + param_1 * 2);
    return piVar4;
  }
  piVar4 = (int *)unaff_EBX[6];
  do {
    iVar5 = *piVar4;
    if (iVar5 < 1) {
      iVar5 = -iVar5;
    }
    else {
      for (; (piVar3 = piVar4 + iVar5 * 2, piVar3 < piVar1 && (iVar2 = *piVar3, 0 < iVar2));
          iVar5 = iVar5 + iVar2) {
        *piVar3 = 0;
        *piVar4 = *piVar4 + iVar2;
      }
      if (param_1 <= iVar5) goto LAB_009d8ed4;
    }
    piVar4 = piVar4 + iVar5 * 2;
    if (piVar1 <= piVar4) {
      return (int *)0x0;
    }
  } while( true );
}



// ===== 009da4c0 FUN_009da4c0

int FUN_009da4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HANDLE pvVar2;
  int in_ECX;
  
  iVar1 = FUN_009dafb0(param_1,param_2,param_3);
  if (iVar1 == 1) {
    pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    *(HANDLE *)(in_ECX + 0x40) = pvVar2;
    iVar1 = (pvVar2 == (HANDLE)0x0) + 1;
  }
  return iVar1;
}



// ===== 00a3f740 FUN_00a3f740

void FUN_00a3f740(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar3 < param_1[1]) {
    if (-1 < in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar3 * 0x70,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(param_1[1] * 0x70,0x15);
    *in_ECX = iVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar1 = param_1[1];
  iVar4 = *in_ECX;
  in_ECX[1] = iVar1;
  if (0 < iVar1) {
    iVar2 = *param_1 - iVar4;
    do {
      FUN_00a3edf0(iVar2 + iVar4);
      iVar4 = iVar4 + 0x70;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// ===== 00a487d0 FUN_00a487d0

void FUN_00a487d0(int param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int local_6c;
  
  if (0 < param_1) {
    pfVar1 = param_2 + 4;
    local_6c = param_1;
    pfVar8 = (float *)(param_4 + 0x24);
    pfVar9 = (float *)(param_3 + 8);
    do {
      fVar2 = param_2[7];
      fVar6 = fVar2 * fVar2;
      fVar7 = param_2[6] * *pfVar9 + *pfVar1 * pfVar9[-2] + param_2[5] * pfVar9[-1];
      fVar5 = (param_2[5] * *pfVar9 - param_2[6] * pfVar9[-1]) * fVar2 +
              pfVar9[-2] * (fVar6 + -0.5) + fVar7 * *pfVar1;
      fVar4 = (param_2[6] * pfVar9[-2] - *pfVar9 * *pfVar1) * fVar2 +
              param_2[5] * fVar7 + pfVar9[-1] * (fVar6 + -0.5);
      fVar3 = (*pfVar1 * pfVar9[-1] - param_2[5] * pfVar9[-2]) * fVar2 +
              param_2[6] * fVar7 + *pfVar9 * (fVar6 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar7 * param_2[7] + pfVar9[1] * (fVar6 + -0.5);
      pfVar8[-9] = *param_2 + fVar5 + fVar5;
      pfVar8[-8] = param_2[1] + fVar4 + fVar4;
      pfVar8[-7] = param_2[2] + fVar3 + fVar3;
      pfVar8[-6] = fVar2 + fVar2 + param_2[3];
      FUN_0061bff0(pfVar1,pfVar9 + 2);
      local_6c = local_6c + -1;
      pfVar8[-1] = pfVar9[6] * param_2[8];
      *pfVar8 = *(float *)((param_3 - param_4) + -0x30 + (int)(pfVar8 + 0xc)) * param_2[9];
      pfVar8[1] = pfVar9[8] * param_2[10];
      pfVar8[2] = param_2[0xb] * pfVar9[9];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar9 + 0xc;
    } while (local_6c != 0);
  }
  return;
}



// ===== 00a51210 FUN_00a51210

void FUN_00a51210(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  
  hkOArchive::ctor_dtor(param_1,(uint)in_ECX & 0xffffff00);
  uVar1 = *in_ECX;
  uVar4 = FUN_00a4e000(uVar1);
  hkSubStreamWriter::vf03_dup(uVar1,uVar4);
  iVar2 = in_ECX[2];
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = in_ECX[1];
      uVar1 = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
      uVar4 = FUN_00a4e000(uVar1);
      hkSubStreamWriter::vf03_dup(uVar1,uVar4);
      FUN_00a50e10(*(undefined4 *)(iVar3 + iVar5 * 8));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  FUN_00a50e10(iVar2);
  hkBaseObject::ctor_dtor();
  return;
}



// ===== 00a924e0 FUN_00a924e0

void FUN_00a924e0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a92490;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,0x10);
  local_14 = &LAB_00a92450;
  local_10 = Havok::hk_00a92050;
  local_c = Havok::hk_00a91a60;
  local_8 = Havok::hk_00a91d50;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x10,0xffffffff);
  return;
}



// ===== 00aa1260 FUN_00aa1260

void FUN_00aa1260(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  FUN_00b4d3a0(param_1,"parentWorld",param_2,"boneFromAttachment");
  FUN_00bd9080(param_1,"boneIndex");
  FUN_00bd9080(param_2,"boneIndex");
  puVar1 = (undefined2 *)FUN_00bd9160(0);
  puVar2 = (undefined2 *)FUN_00bd9170(0);
  *puVar2 = *puVar1;
  return;
}



// ===== 00ac9240 FUN_00ac9240

void FUN_00ac9240(void)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  LPVOID pvVar8;
  int *in_ECX;
  int *piVar9;
  int *piVar10;
  undefined1 uStack_76;
  undefined1 uStack_75;
  int *local_74;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  int local_58;
  int local_54;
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
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar7 = in_ECX[5];
  local_74 = in_ECX;
  if (iVar7 != 0) {
    if (1 < iVar7) {
      FUN_00aca010(in_ECX[4],0,iVar7 + -1,&LAB_00ac8c80);
    }
    FUN_00ac9df0(0,in_ECX[4],in_ECX[5]);
    in_ECX[5] = 0;
  }
  local_5c = *in_ECX;
  local_54 = in_ECX[2];
  local_58 = in_ECX[1];
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  *(int *)(in_ECX[3] + 0x90) = *(int *)(in_ECX[3] + 0x90) + 1;
  local_70 = 0;
  if (0 < local_58) {
    piVar9 = local_74;
    do {
      puVar1 = (undefined1 *)(local_5c + local_70 * 0x14);
      switch(*puVar1) {
      case 1:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == 0) {
          FUN_00aa47b0(*(int *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8));
        }
        FUN_00ac8c60();
        break;
      case 2:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          FUN_00aa48d0(&uStack_76,*(int *)(puVar1 + 4));
        }
        FUN_00ac8c60();
        break;
      case 3:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          FUN_00ace830(piVar9[3],*(int *)(puVar1 + 4));
// ===== 00ae0260 FUN_00ae0260

undefined4 FUN_00ae0260(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x19) = 1;
  return uVar2;
}



// ===== 00ae5790 FUN_00ae5790

void FUN_00ae5790(float *param_1,float param_2)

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
  float *in_ECX;
  float *in_EDX;
  float *unaff_ESI;
  float10 fVar16;
  
  fVar4 = *in_EDX - *param_1;
  fVar5 = in_EDX[1] - param_1[1];
  fVar6 = in_EDX[2] - param_1[2];
  fVar7 = *in_ECX - *param_1;
  fVar8 = in_ECX[1] - param_1[1];
  fVar9 = in_ECX[2] - param_1[2];
  fVar14 = fVar5 * fVar9 - fVar6 * fVar8;
  fVar13 = fVar6 * fVar7 - fVar4 * fVar9;
  fVar11 = fVar8 * fVar4 - fVar5 * fVar7;
  fVar10 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar1 = param_1[1];
  fVar12 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar15 = 0.5 / (fVar14 * fVar14 + fVar13 * fVar13 + fVar11 * fVar11);
  *unaff_ESI = fVar15 * (fVar12 * (fVar11 * fVar8 - fVar13 * fVar9) +
                        fVar10 * (fVar13 * fVar6 - fVar11 * fVar5) + 0.0) + *param_1;
  unaff_ESI[1] = ((fVar14 * fVar9 - fVar11 * fVar7) * fVar12 +
                 (fVar11 * fVar4 - fVar6 * fVar14) * fVar10 + 0.0) * fVar15 + fVar1;
  unaff_ESI[2] = ((fVar13 * fVar7 - fVar14 * fVar8) * fVar12 +
                 (fVar5 * fVar14 - fVar13 * fVar4) * fVar10 + 0.0) * fVar15 + fVar2;
  unaff_ESI[3] = fVar3 + fVar15 * (fVar12 * 0.0 + fVar10 * 0.0 + 0.0);
  fVar16 = (float10)_CIsqrt();
  unaff_ESI[3] = (float)fVar16 + param_2;
  return;
}



// ===== 00af0870 FUN_00af0870

/* Source: e.cpp */

void FUN_00af0870(float *param_1,byte *param_2,float *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char *pcVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  byte *pbVar11;
  uint auStack_434 [76];
  int *piStack_304;
  int **ppiStack_300;
  byte *pbStack_2fc;
  float *pfStack_2f8;
  float *pfStack_2f4;
  undefined4 local_2d8;
  float local_2d4;
  float local_2d0;
  undefined4 local_2cc;
  float local_2c8;
  float local_2c0;
  int local_2bc;
  uint local_2b8;
  uint local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  int local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  int *local_288;
  float local_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  byte local_210 [524];
  
  if (DAT_01986181 == '\0') {
    pfStack_2f4 = (float *)0x4;
    pfStack_2f8 = (float *)0xaf0891;
    DAT_01986181 = FUN_00c1cb60();
    if (DAT_01986181 == '\0') {
switchD_00af08d6_caseD_0:
      return;
    }
  }
LAB_00af08bb:
// ===== 00af2f90 FUN_00af2f90

int FUN_00af2f90(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_00a94ce0();
  }
  return param_3 + 0x40;
}



// ===== 00b264d0 FUN_00b264d0

void FUN_00b264d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  do {
    uVar2 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar6 = param_2;
    do {
      uVar5 = (ushort)uVar2;
      uVar1 = *(ushort *)(param_1 + iVar6 * 4);
      while (uVar1 < uVar5) {
        iVar6 = iVar6 + 1;
        uVar1 = *(ushort *)(param_1 + iVar6 * 4);
      }
      uVar1 = *(ushort *)(param_1 + iVar4 * 4);
      while (uVar5 < uVar1) {
        iVar4 = iVar4 + -1;
        uVar1 = *(ushort *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar6) break;
      if (iVar4 != iVar6) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00b264d0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}



// ===== 00b2ad60 FUN_00b2ad60

void FUN_00b2ad60(int *param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  int local_7c;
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
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  iVar8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_7c = 0;
  local_1c = 0;
  local_14 = 0;
  local_40 = *param_2;
  local_2c = param_2[1];
  local_18 = param_2[2];
  if (0 < param_1[1]) {
    do {
      uVar2 = *(undefined4 *)(*param_1 + iVar8);
      iVar5 = *param_1 + iVar8;
      uVar3 = *(undefined4 *)(iVar5 + 4);
      uVar4 = *(undefined4 *)(iVar5 + 8);
      FUN_00b41fa0(&local_40);
      puVar6 = (undefined4 *)(*param_1 + iVar8);
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = 0;
      pfVar1 = (float *)(*param_1 + iVar8);
      pfVar7 = (float *)(*param_1 + iVar8);
      iVar8 = iVar8 + 0x10;
      *pfVar7 = *pfVar1 + *param_3;
      pfVar7[1] = pfVar7[1] + param_3[1];
      pfVar7[2] = pfVar7[2] + param_3[2];
      pfVar7[3] = pfVar7[3] + param_3[3];
      local_7c = local_7c + 1;
    } while (local_7c < param_1[1]);
  }
  return;
}



// ===== 00b2bcf0 FUN_00b2bcf0

void FUN_00b2bcf0(float param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float *local_3c;
  float *local_38;
  
  pfVar5 = (float *)*param_2;
  iVar10 = param_2[1] - 1;
  local_38 = pfVar5;
  if (iVar10 < 0) {
LAB_00b2bf88:
    uVar9 = (int)((int)local_38 - *param_2) >> 4;
    *param_3 = uVar9;
    if ((int)(param_2[2] & 0x3fffffff) < (int)uVar9) {
      uVar4 = (param_2[2] & 0x3fffffff) * 2;
      if ((int)uVar4 <= (int)uVar9) {
        uVar4 = uVar9;
      }
      FUN_00a4dbe0(param_2,uVar4,0x10);
    }
    param_2[1] = uVar9;
    return;
  }
  local_3c = pfVar5 + -4;
LAB_00b2bd24:
  if ((float *)*param_2 <= local_3c) {
    pfVar7 = local_3c;
    do {
      if (*pfVar7 < *pfVar5 - 0.01) break;
      fVar1 = *pfVar7 - *pfVar5;
      if ((pfVar7[2] - pfVar5[2]) * (pfVar7[2] - pfVar5[2]) +
          fVar1 * fVar1 + (pfVar7[1] - pfVar5[1]) * (pfVar7[1] - pfVar5[1]) < param_1) {
        iVar6 = iVar10 + -1;
        if (iVar10 < 4) goto LAB_00b2bf07;
        fVar1 = *pfVar7;
        fVar2 = pfVar7[1];
        fVar3 = pfVar7[2];
        goto LAB_00b2bdb6;
      }
      pfVar7 = pfVar7 + -4;
    } while ((float *)*param_2 <= pfVar7);
  }
  local_3c = local_3c + 4;
  *local_38 = *pfVar5;
  local_38[1] = pfVar5[1];
  local_38[2] = pfVar5[2];
  local_38[3] = pfVar5[3];
  local_38 = local_38 + 4;
  goto LAB_00b2bf78;
  while( true ) {
    if (param_1 <=
        (fVar3 - pfVar5[10]) * (fVar3 - pfVar5[10]) +
        (fVar1 - pfVar5[8]) * (fVar1 - pfVar5[8]) + (fVar2 - pfVar5[9]) * (fVar2 - pfVar5[9])) {
      iVar10 = iVar10 + -1;
      pfVar5 = pfVar5 + 4;
      goto LAB_00b2bf78;
    }
    if (param_1 <=
        (fVar3 - pfVar5[0xe]) * (fVar3 - pfVar5[0xe]) +
        (fVar1 - pfVar5[0xc]) * (fVar1 - pfVar5[0xc]) +
        (fVar2 - pfVar5[0xd]) * (fVar2 - pfVar5[0xd])) {
      iVar10 = iVar10 + -2;
      pfVar5 = pfVar5 + 8;
      goto LAB_00b2bf78;
    }
    if (param_1 <=
        (fVar3 - pfVar5[0x12]) * (fVar3 - pfVar5[0x12]) +
        (fVar1 - pfVar5[0x10]) * (fVar1 - pfVar5[0x10]) +
        (fVar2 - pfVar5[0x11]) * (fVar2 - pfVar5[0x11])) {
// ===== 00b30560 FUN_00b30560

void FUN_00b30560(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [128];
  
  fVar2 = *(float *)(param_1 + 0xc);
  uVar4 = *param_2;
  if ((1 < param_7[1]) &&
     (iVar6 = *param_7, *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4) < fVar2)) {
    local_20c = local_200;
    local_208 = 0;
    local_204 = 0x80000040;
    fVar3 = *(float *)(iVar6 + 4);
    iVar6 = 0;
    if (0 < param_7[1]) {
      do {
        puVar1 = (undefined4 *)(*param_7 + iVar6 * 8);
        if (fVar2 < *(float *)(*param_7 + 4 + iVar6 * 8) - fVar3) break;
        if (local_208 == (local_204 & 0x3fffffff)) {
          FUN_00a4dc60(&local_20c,8);
        }
        local_20c[local_208 * 2] = *puVar1;
        local_20c[local_208 * 2 + 1] = puVar1[1];
        local_208 = local_208 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_7[1]);
    }
    FUN_00b2c3e0(uVar4,param_1,fVar3,param_3,param_4,param_5,param_6,&local_20c);
    puVar1 = (undefined4 *)*param_7;
    *puVar1 = *local_20c;
    puVar1[1] = local_20c[1];
    *(float *)(*param_7 + 4) = fVar3;
    if ((param_7[2] & 0x3fffffffU) == 0) {
      FUN_00a4dbe0(param_7,1,8);
    }
    uVar5 = local_204;
    param_7[1] = 1;
    if (-1 < (int)local_204) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(local_20c,uVar5 * 8,0x15);
    }
  }
  return;
}



// ===== 00b33400 FUN_00b33400

void FUN_00b33400(void)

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



// ===== 00b3efd0 FUN_00b3efd0

float10 FUN_00b3efd0(void)

{
  float fVar1;
  int iVar2;
  float local_3c;
  float local_38;
  
  iVar2 = 0x17;
  local_38 = 10.0;
  local_3c = 11.0;
  do {
    fVar1 = (local_3c + local_38) * 0.5;
    if ((uint)(int)ROUND(fVar1 + 0.0) < 0xb) {
      local_38 = fVar1;
    }
    else {
      local_3c = fVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (float10)((local_3c + local_38) * 0.5 - 11.0);
}



// ===== 00b4cfb0 FUN_00b4cfb0

void FUN_00b4cfb0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b511d0 FUN_00b511d0

/* Source: r.cpp */

void FUN_00b511d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int in_ECX;
  uint in_EDX;
  undefined1 local_200 [512];
  
  switch(in_EAX) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    goto switchD_00b511e5_caseD_1;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    in_ECX = in_ECX * (in_EDX >> 2);
    in_EDX = 4;
switchD_00b511e5_caseD_1:
    FUN_00a50ad0(param_2,in_EDX,in_ECX);
    return;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    FUN_00a4a3f0("Unknown class member found during write of plain data array.");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x747e1e03,local_200,".\\copier\\hkObjectCopier.cpp",0xfb);
    hkBaseObject::ctor_dtor();
    return;
  }
}



// ===== 00b52910 FUN_00b52910

void FUN_00b52910(uint param_1)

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
  uVar4 = param_1 + 0x10 & 0xfffffff0;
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



// ===== 00b5dea0 FUN_00b5dea0

void FUN_00b5dea0(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    FUN_00a4dbe0();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 00b66aa0 FUN_00b66aa0

/* Source: l.cpp */

undefined4 * FUN_00b66aa0(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *local_264;
  int *local_260;
  int *local_25c;
  int local_258;
  int *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [16];
  undefined1 local_210 [524];
  
  TlsGetValue(DAT_0195b754);
  iVar6 = FUN_00a49c70(0x40,0x2a);
  *(undefined2 *)(iVar6 + 4) = 0x40;
  puVar7 = (undefined4 *)hkPoweredChainData::ctor_dtor();
  TlsGetValue(DAT_0195b754);
  iVar6 = FUN_00a49c70(0x3c,0x2a);
  *(undefined2 *)(iVar6 + 4) = 0x3c;
  puVar8 = (undefined4 *)hkConstraintChainInstanceAction::ctor_dtor(puVar7);
  iVar6 = *(int *)*param_1;
  iVar9 = *(int *)(iVar6 + 0x14);
  if ((1 < param_1[1]) &&
     ((iVar1 = ((int *)*param_1)[1], iVar9 == *(int *)(iVar1 + 0x14) ||
      (iVar9 == *(int *)(iVar1 + 0x18))))) {
    iVar9 = *(int *)(iVar6 + 0x18);
  }
  FUN_00abe080(iVar9);
  local_258 = 0;
  if (0 < param_1[1]) {
    do {
      iVar6 = FUN_00b64fc0(*(undefined4 *)(*param_1 + local_258 * 4),&local_240,&local_230);
      uVar5 = local_234;
      uVar4 = local_238;
      uVar3 = local_23c;
      uVar2 = local_240;
      if (iVar6 == 1) {
        hkErrStream::ctor_dtor(local_210,0x200);
        FUN_00a4a3f0("Not supported types of constraints used to build a chain!");
        (**(code **)(*DAT_0195b8f4 + 8))
                  (1,0xabbad88d,local_210,
                   "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp"
                   ,0xb7);
        hkBaseObject::ctor_dtor();
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)(1);
        }
        if ((*(short *)(puVar8 + 1) != 0) &&
           (*(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + -1,
           *(short *)((int)puVar8 + 6) == 0)) {
          (**(code **)*puVar8)(1);
        }
        return (undefined4 *)0x0;
      }
      local_254 = (int *)(local_258 * 4 + *param_1);
// ===== 00b67bd0 FUN_00b67bd0

void FUN_00b67bd0(void)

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



// ===== 00b762c7 FUN_00b762c7

void FUN_00b762c7(void)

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



// ===== 00b7f354 FUN_00b7f354

void FUN_00b7f354(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      FUN_00427720(puVar1[-2]);
      FUN_00427720(puVar1[-1]);
      FUN_00427720(*puVar1);
      FUN_00427720(puVar1[2]);
      puVar1 = puVar1 + 5;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    FUN_00427720(param_1);
  }
  return;
}



// ===== 00b81017 FUN_00b81017

undefined4 FUN_00b81017(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b91ec1(param_2);
  }
  return uVar2;
}



// ===== 00b84cee FUN_00b84cee

void FUN_00b84cee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b84c52(param_1,param_2,param_3,0);
  return;
}



// ===== 00b84e07 FUN_00b84e07

undefined4 FUN_00b84e07(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 == 0) {
LAB_00b84e2b:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b84e2b;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 8 + 8);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b84e87;
      }
    }
    else {
LAB_00b84e87:
      FUN_00b8442b(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    FUN_00b751b5();
  }
  return uVar2;
}



// ===== 00b8d88f FUN_00b8d88f

undefined4 FUN_00b8d88f(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    FUN_00b8d864(param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x84),in_ECX + 0xc);
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return 0;
}



// ===== 00b999bf FUN_00b999bf

undefined4 FUN_00b999bf(ushort *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  
  iVar3 = 0;
  iVar6 = *in_ECX + -1;
  if (-1 < iVar6) {
    do {
      iVar2 = (iVar6 - iVar3) / 2 + iVar3;
      puVar4 = (ushort *)**(undefined4 **)(in_ECX[2] + iVar2 * 4);
      puVar7 = param_1;
      do {
        uVar1 = *puVar7;
        bVar8 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00b99a24:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b99a29;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar8 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00b99a24;
        puVar7 = puVar7 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00b99a29:
      if (iVar5 == 0) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return *(undefined4 *)(*(int *)(in_ECX[2] + iVar2 * 4) + 4);
      }
      if (iVar5 < 0) {
        iVar6 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= iVar6);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  return 0;
}



// ===== 00b99be6 FUN_00b99be6

void FUN_00b99be6(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b99ba1(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b9b222 FUN_00b9b222

undefined4 FUN_00b9b222(int param_1,short *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int local_10;
  int local_c;
  short *local_8;
  
  *(int *)(in_ECX + 0xc) = param_1;
  psVar2 = (short *)FUN_00427700(param_3 * 2 + 2);
  *(short **)(in_ECX + 0x10) = psVar2;
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    sVar1 = *param_2;
    local_c = 0;
    local_10 = 0;
    while ((sVar1 != 0 && (local_10 < param_3))) {
      sVar1 = param_2[local_10];
      local_8 = psVar2;
      if ((sVar1 != 0xd) &&
         (((sVar1 == 10 || (*(int *)(param_1 + 0x7c) == 0)) ||
          (iVar4 = FUN_00b88004(sVar1), iVar4 != 0)))) {
        local_8 = psVar2 + 1;
        local_c = local_c + 1;
        *psVar2 = sVar1;
      }
      local_10 = local_10 + 1;
      sVar1 = param_2[local_10];
      psVar2 = local_8;
    }
    *(undefined2 *)(*(int *)(in_ECX + 0x10) + local_c * 2) = 0;
    *(int *)(in_ECX + 0x14) = local_c;
    iVar4 = *(int *)(in_ECX + 0xc);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar4 + 0x9c);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar4 + 0xa0);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar4 + 0x98);
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00b9da6f FUN_00b9da6f

void FUN_00b9da6f(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  bool bVar4;
  int local_8;
  
  piVar1 = in_ECX + 0xc;
  piVar2 = in_ECX + 0x10;
  in_ECX[0xb] = 0;
  *piVar1 = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *piVar2 = 0;
  in_ECX[0x11] = 0;
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 != 0) {
    FUN_00b813d2(local_8,L"Caret",in_ECX + 0xb);
    FUN_00b813d2(local_8,L"Text",piVar2);
    FUN_00b813d2(local_8,L"ScrollUp",piVar1);
    FUN_00b813d2(local_8,L"ScrollDown",in_ECX + 0xd);
    FUN_00b813d2(local_8,L"ScrollLeft",in_ECX + 0xe);
    FUN_00b813d2(local_8,L"ScrollRight",in_ECX + 0xf);
  }
  if (*piVar2 != 0) {
    FUN_00b9be07();
    iVar3 = FUN_00b80c96(*piVar2);
    in_ECX[0x12] = iVar3;
    if (iVar3 != 0) {
      FUN_00ba82bb(iVar3,in_ECX + 0x13);
    }
    iVar3 = FUN_00b75b31(*piVar2,DAT_01988678);
    if (iVar3 != 0) {
      FUN_00b75505(iVar3,in_ECX + 0x11);
    }
  }
  bVar4 = ((byte)in_ECX[10] & 2) == 2;
  if (*piVar1 != 0) {
    FUN_00b9ae97(*piVar1,bVar4);
  }
  if (in_ECX[0xd] != 0) {
    FUN_00b9ae97(in_ECX[0xd],bVar4);
  }
  if (in_ECX[0xe] != 0) {
    FUN_00b9ae97(in_ECX[0xe],!bVar4);
  }
  if (in_ECX[0xf] != 0) {
    FUN_00b9ae97(in_ECX[0xf],!bVar4);
  }
  FUN_00b9cdc4();
  FUN_00b9b623(1);
  return;
}



// ===== 00b9f543 FUN_00b9f543

LRESULT FUN_00b9f543(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  undefined4 uVar1;
  LRESULT LVar2;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00b85b7a(*in_ECX);
  in_ECX[0x41] = uVar1;
  if (param_2 < 0x10f) {
    if (param_2 == 0x10e) {
      FUN_00b9d26a();
    }
    else if (param_2 == 6) {
      if (param_3 == 0) {
        FUN_00b9c1f1();
      }
    }
    else if (param_2 == 0x51) {
      DefWindowProcW(param_1,0x51,param_3,param_4);
      FUN_00b9c020(param_1);
    }
    else {
      if (param_2 == 0x86) {
        if (param_3 == 0) {
          FUN_00b9c1f1();
        }
        return 1;
      }
      if (param_2 == 0x10d) {
        FUN_00b9e39c(param_1,0x10d,param_3,param_4);
      }
    }
  }
  else if (param_2 == 0x10f) {
    FUN_00b9f27b(param_1,0x10f,param_3,param_4);
  }
  else {
    if (param_2 == 0x281) {
      LVar2 = DefWindowProcW(param_1,0x281,param_3,0);
      return LVar2;
    }
    if (param_2 == 0x282) {
      FUN_00b9ed97(param_1,0x282,param_3,param_4);
    }
  }
  return 0;
}



// ===== 00ba033d FUN_00ba033d

void FUN_00ba033d(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00ba1b5a FUN_00ba1b5a

void FUN_00ba1b5a(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00ba1a86(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00ba1b7f FUN_00ba1b7f

void FUN_00ba1b7f(void)

{
  FUN_00ba1a86(0x7da);
  w_memset();
  return;
}



// ===== 00ba5f43 FUN_00ba5f43

undefined4 FUN_00ba5f43(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00427700(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_00ff35d0;
    puVar1[1] = 1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar1[3] = param_1;
    uVar2 = FUN_00ba3246();
    puVar1[2] = uVar2;
    *param_2 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00ba664e FUN_00ba664e

int FUN_00ba664e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar2 = FUN_00ba3246();
  in_ECX[2] = iVar2;
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
  piVar1 = in_ECX + 4;
  iVar2 = (**(code **)(*piVar3 + 4))(piVar3,param_2,param_3,piVar1);
  piVar3 = in_ECX + 3;
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_00ba6083(0x80,param_2,param_3,piVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
    iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,param_2,param_3,*piVar1,piVar3);
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    FUN_00ba4a80(*piVar3,piVar1,0);
  }
  return 0;
}



// ===== 00ba7467 FUN_00ba7467

void FUN_00ba7467(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00ba42d8();
  if (iVar1 == 0) {
    iVar1 = DAT_01988be0;
  }
  *(int *)(in_ECX + 0x58) = iVar1;
  return;
}



// ===== 00ba9193 FUN_00ba9193

void FUN_00ba9193(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba866e();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00bb239e FUN_00bb239e

undefined4 FUN_00bb239e(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  short local_10;
  
  piVar2 = param_1;
  iVar1 = *param_1;
  local_10 = 0;
  FUN_00bb3fb5(&param_1,4,param_1 + 2,1);
  iVar5 = (int)*(short *)(iVar1 + 0x294) << 4;
  piVar7 = &DAT_00ff4350;
  piVar8 = piVar2 + 8;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  piVar2[8] = (*(int *)(param_2 + 4) * (int)param_1) / iVar5;
  piVar2[0xb] = (*(int *)(param_2 + 0x10) * (int)param_1) / iVar5;
  piVar2[0xe] = 2;
  if ((*(byte *)(piVar2 + 3) & 2) != 0) {
    local_10 = FUN_009899c0();
  }
  if ((*(byte *)(piVar2 + 3) & 1) == 0) {
    sVar4 = 0;
    sVar3 = 0;
  }
  else {
    param_2 = (int)*(short *)(iVar1 + 0x2a6);
    sVar3 = FUN_009899c0();
    param_2 = (int)*(short *)(iVar1 + 0x2a8);
    sVar4 = FUN_009899c0();
  }
  *(short *)(piVar2 + 0xf) =
       (short)(((int)*(short *)(iVar1 + 0x2a2) + (int)sVar3) * piVar2[8] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x3e) =
       (short)(((int)*(short *)(iVar1 + 0x2a4) + (int)sVar4) * piVar2[8] + 0x800 >> 0xc);
  *(short *)(piVar2 + 0x10) =
       (short)(((int)*(short *)(iVar1 + 0x29c) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x42) =
       (short)(((int)*(short *)(iVar1 + 0x298) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  piVar2[7] = 1;
  return 0;
}



// ===== 00bb420a FUN_00bb420a

void FUN_00bb420a(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      FUN_00b8694b(param_1[1]);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



// ===== 00bb4ab2 FUN_00bb4ab2

undefined4 FUN_00bb4ab2(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00bb49d0(param_1,param_2);
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= iVar2) {
    iVar2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + iVar2 * 4);
  return CONCAT22((short)((uint)puVar1 >> 0x10),CONCAT11(*puVar1,puVar1[1]));
}



// ===== 00bb4b13 FUN_00bb4b13

int FUN_00bb4b13(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (0 < param_3) {
    do {
      uVar7 = (int)(short)((ushort)*(byte *)(local_c * 2 + param_2) << 8) |
              (uint)*(byte *)(local_c * 2 + 1 + param_2);
      local_14 = uVar7;
      local_8 = iVar5;
      FUN_00bb663e(param_4);
      local_1c = *(undefined4 *)(param_1 + iVar5 * 8);
      local_18 = *(uint *)(param_1 + 4 + iVar5 * 8);
      iVar6 = iVar5 + 1;
      iVar5 = uVar7 + 1;
      if (iVar6 <= iVar5) {
        do {
          iVar5 = iVar6 + 1;
          if ((int)uVar7 < iVar6) {
            iVar6 = local_8;
          }
          psVar1 = (short *)(param_1 + iVar6 * 8);
          sVar2 = (short)local_1c;
          sVar3 = local_1c._2_2_;
          local_10 = iVar5;
          if (((local_18 & 1) == 0) || ((*(byte *)(psVar1 + 2) & 1) == 0)) {
            local_20 = local_18;
            if ((int)uVar7 < iVar5) {
              iVar5 = local_8;
            }
            local_1c = *(undefined4 *)(param_1 + iVar5 * 8);
            local_18 = *(uint *)(param_1 + 4 + iVar5 * 8);
            if ((local_18 & 1) == 0) {
              sVar4 = (short)local_1c;
              local_1c._2_2_ = (short)((uint)local_1c >> 0x10);
              local_1c = CONCAT22((short)(psVar1[1] + 1 + (int)local_1c._2_2_ >> 1),
                                  (short)(*psVar1 + 1 + (int)sVar4 >> 1));
            }
            local_44 = (int)sVar2;
            local_40 = (int)sVar3;
            local_3c = ((*psVar1 - local_44) * 2) / 3 + local_44;
            local_2c = (int)(short)local_1c;
            local_38 = ((psVar1[1] - local_40) * 2) / 3 + local_40;
            local_34 = (local_2c - *psVar1) / 3 + (int)*psVar1;
            local_28 = (int)local_1c._2_2_;
            local_30 = (local_28 - psVar1[1]) / 3 + (int)psVar1[1];
            iVar5 = FUN_00bb6ad9(param_4,&local_44,4);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar6 = local_10;
            uVar7 = local_14;
          }
          else {
            local_44 = (int)(short)local_1c;
// ===== 00bba899 FUN_00bba899

void FUN_00bba899(int param_1)

{
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00ff6290;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_00ff62a4;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(undefined **)(param_1 + 0xb30) = &DAT_00ff62b8;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  FUN_00bb983c();
  return;
}



// ===== 00bbb6e0 FUN_00bbb6e0

void FUN_00bbb6e0(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  ResetEvent((HANDLE)in_ECX[1].LockCount);
  InterlockedExchangeAdd(&in_ECX[1].RecursionCount,0xffff);
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  do {
    LVar1 = in_ECX[1].RecursionCount;
  } while ((char)((uint)LVar1 >> 8) != (char)LVar1);
  return;
}



// ===== 00bc1270 FUN_00bc1270

undefined4 * FUN_00bc1270(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00bcd490 FUN_00bcd490

void FUN_00bcd490(void)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_1c [28];
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,0,local_1c);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xf0))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bd7c50 FUN_00bd7c50

void FUN_00bd7c50(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined4 local_68;
  int local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [8];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cd80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_60 = in_ECX;
  local_1c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_4c + -0x2c));
  *(undefined1 *)(local_1c + 0x15) = 1;
  *(int *)(local_1c + 4) = local_1c;
  *(int *)local_1c = local_1c;
  *(int *)(local_1c + 8) = local_1c;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_30 = (undefined4 *)std::bad_alloc::ctor_dtor();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_4._0_1_ = 1;
  puVar5 = param_3;
  if (param_3 == (undefined1 *)0x0) {
    puVar5 = local_20;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = local_34;
  }
  local_64 = 0;
  if (*(int *)(in_ECX + 0x10) < 1) {
LAB_00bd7e58:
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00895a50(local_44,*local_30,local_30);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_30,DAT_011e86d8);
  }
  param_3 = (undefined1 *)0x0;
  do {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8 + (int)param_3);
    local_54 = *(uint *)(*(int *)(in_ECX + 0xc) + (int)param_3 + 0xc);
    local_68 = uVar1;
    iVar2 = FUN_00611d40(uVar1);
// ===== 00bdb9f0 FUN_00bdb9f0

void FUN_00bdb9f0(int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iStack_44;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "TtRayCstGrpSim";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  if (param_2[4] <= *param_2) {
    local_30 = param_2[4];
  }
  else {
    local_30 = *param_2;
  }
  if (param_2[5] <= param_2[1]) {
    local_2c = param_2[5];
  }
  else {
    local_2c = param_2[1];
  }
  if (param_2[6] <= param_2[2]) {
    local_28 = param_2[6];
  }
  else {
    local_28 = param_2[2];
  }
  if (param_2[7] <= param_2[3]) {
    local_24 = param_2[7];
  }
  else {
    local_24 = param_2[3];
  }
  if (*param_2 <= param_2[4]) {
    local_20 = param_2[4];
  }
  else {
    local_20 = *param_2;
  }
  if (param_2[1] <= param_2[5]) {
    local_1c = param_2[5];
  }
  else {
    local_1c = param_2[1];
  }
  if (param_2[2] <= param_2[6]) {
    local_18 = param_2[6];
  }
  else {
    local_18 = param_2[2];
  }
  if (param_2[3] <= param_2[7]) {
    local_14 = param_2[7];
  }
  else {
    local_14 = param_2[3];
  }
// ===== 00bdbeb0 FUN_00bdbeb0

void FUN_00bdbeb0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int in_ECX;
  int iVar3;
  
  piVar1 = param_3;
  iVar3 = param_2 + -1;
  if (-1 < iVar3) {
    do {
      pcVar2 = (char *)(**(code **)(*piVar1 + 4))
                                 (&param_2,(int)*(char *)(*param_1 + 5) + *param_1,
                                  (int)*(char *)(param_1[1] + 5) + param_1[1]);
      if (*pcVar2 != '\0') {
        (**(code **)(**(int **)(in_ECX + ((int)*(char *)(param_1[1] + 4) +
                                         *(char *)(*param_1 + 4) * 8) * 4) + 8))(param_1);
      }
      param_1 = param_1 + 2;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}



// ===== 00bed3c0 FUN_00bed3c0

void FUN_00bed3c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float *pfVar2;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  iVar1 = 0;
  param_2[5] = 0;
  local_34 = 0;
  param_2[4] = 0;
  if (0 < *(int *)(param_1 + 4)) {
    local_3c = 0;
    do {
      local_38 = param_2 + 8;
      pfVar2 = (float *)(*(int *)(param_1 + 0x2c) + local_3c);
      FUN_00c21ce0(&local_30,*(int *)(param_1 + 0x20) + iVar1,param_2);
      local_30 = *pfVar2 - local_30;
      local_2c = pfVar2[1] - local_2c;
      local_28 = pfVar2[2] - local_28;
      local_24 = pfVar2[3] - local_24;
      local_20 = pfVar2[4] - local_20;
      local_1c = pfVar2[5] - local_1c;
      local_18 = pfVar2[6] - local_18;
      local_14 = pfVar2[7] - local_14;
      FUN_00c21ce0(local_38,iVar1 + 0xc0 + *(int *)(param_1 + 0x20),&local_30);
      local_3c = local_3c + 0x20;
      local_34 = local_34 + 1;
      iVar1 = iVar1 + 0x3c0;
      param_2 = local_38;
    } while (local_34 < *(int *)(param_1 + 4));
  }
  return;
}



// ===== 00c08ac0 FUN_00c08ac0

void FUN_00c08ac0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar12 = param_3[3] -
           (*(float *)(param_5 + 0x24) * param_3[9] + *(float *)(param_4 + 0x24) * param_3[5] +
            (*(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14)) * param_3[1] +
            *(float *)(param_5 + 0x20) * param_3[8] + param_3[4] * *(float *)(param_4 + 0x20) +
            *param_3 * (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) +
           *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
           param_3[2] * (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)));
  if (0.0 <= fVar12) {
    fVar12 = fVar12 * param_3[7];
    fVar1 = *(float *)(param_4 + 0x30);
    fVar2 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x38);
    fVar13 = *(float *)(param_4 + 0x3c) * fVar12;
    fVar4 = *(float *)(param_5 + 0x30);
    fVar5 = *(float *)(param_5 + 0x34);
    fVar6 = *(float *)(param_5 + 0x38);
    fVar14 = *(float *)(param_5 + 0x3c) * fVar12;
    fVar7 = param_3[1];
    fVar8 = param_3[2];
    fVar9 = *param_3;
    fVar10 = param_3[1];
    fVar11 = param_3[2];
    *(float *)(param_4 + 0x10) = fVar13 * *param_3 + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar13 * fVar7;
    *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar13 * fVar8;
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar9;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar10;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar11;
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    fVar9 = param_3[8];
    fVar10 = param_3[9];
    fVar11 = param_3[10];
    *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar12 * fVar1;
    *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * fVar12;
    *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
    *(float *)(param_5 + 0x20) = fVar9 * fVar4 * fVar12 + *(float *)(param_5 + 0x20);
    *(float *)(param_5 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_5 + 0x24);
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * fVar12;
    *param_6 = fVar12 + *param_6;
    return;
  }
  return;
}



// ===== 00c1cb60 FUN_00c1cb60

/* WARNING: Removing unreachable block (ram,0x00c1cd01) */
/* WARNING: Removing unreachable block (ram,0x00c1cd18) */
/* WARNING: Removing unreachable block (ram,0x00c1cd22) */
/* WARNING: Removing unreachable block (ram,0x00c1cd31) */

undefined4 FUN_00c1cb60(int param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int local_104;
  char local_100 [256];
  
  local_104 = 0;
  do {
    uVar1 = (&DAT_00ff6ca4)[local_104];
    cVar2 = 'C';
    pcVar3 = "CLIENT.PhAn.FASA_Shadowrun_HavokComplete";
    do {
      pcVar6 = pcVar3;
      if (cVar2 == '\0') goto LAB_00c1cd95;
      cVar2 = pcVar6[1];
      pcVar3 = pcVar6 + 1;
    } while (cVar2 != '.');
    pcVar3 = strstr(pcVar6 + 1,"Prime");
    if ((pcVar3 != (char *)0x0) && (param_1 != 0)) {
      local_100[0] = '\0';
      pcVar3 = "The following component is not enabled in Havok Prime:\n\n\t\t";
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar3 = local_100;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if (pcVar4 + -0xff6e5c < (char *)(0xfe - ((int)pcVar3 - (int)(local_100 + 1)))) {
        pcVar4 = "The following component is not enabled in Havok Prime:\n\n\t\t";
        do {
          pcVar3 = pcVar4;
          pcVar4 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
        pcVar3 = pcVar3 + -0xff6e5c;
      }
      else {
        pcVar3 = local_100;
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        pcVar3 = (char *)(0xfe - ((int)pcVar3 - (int)(local_100 + 1)));
      }
      strncat(local_100,"The following component is not enabled in Havok Prime:\n\n\t\t",
              (size_t)pcVar3);
      pcVar3 = "The following component is not enabled in Havok Prime:\n\n\t\t";
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar3 = local_100;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if (pcVar4 + -0xff6e5c < (char *)(0xfe - ((int)pcVar3 - (int)(local_100 + 1)))) {
        pcVar4 = "The following component is not enabled in Havok Prime:\n\n\t\t";
        do {
          pcVar3 = pcVar4;
          pcVar4 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
        pcVar3 = pcVar3 + -0xff6e5c;
      }
      else {
        pcVar3 = local_100;
// ===== 00c1e230 FUN_00c1e230

void FUN_00c1e230(int param_1,float *param_2,int param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  float *in_ECX;
  
  fVar2 = in_EAX[1] * param_2[2] - in_EAX[2] * param_2[1];
  fVar3 = *param_2 * in_EAX[2] - *in_EAX * param_2[2];
  fVar4 = *in_EAX * param_2[1] - *param_2 * in_EAX[1];
  fVar5 = fVar4 * in_ECX[2] + fVar2 * *in_ECX + fVar3 * in_ECX[1];
  if (1.1920929e-07 <= ABS(fVar5)) {
    fVar6 = in_ECX[6] * in_ECX[2] + *in_ECX * in_ECX[4] + in_ECX[5] * in_ECX[1];
    fVar7 = in_EAX[6] * in_EAX[2] + *in_EAX * in_EAX[4] + in_EAX[5] * in_EAX[1];
    fVar8 = param_2[6] * param_2[2] + *param_2 * param_2[4] + param_2[5] * param_2[1];
    fVar5 = 1.0 / fVar5;
    fVar2 = fVar5 * (fVar7 * (in_ECX[2] * param_2[1] - in_ECX[1] * param_2[2]) + fVar6 * fVar2 +
                    fVar8 * (in_ECX[1] * in_EAX[2] - in_ECX[2] * in_EAX[1]));
    fVar3 = ((*in_EAX * in_ECX[2] - *in_ECX * in_EAX[2]) * fVar8 +
            (*in_ECX * param_2[2] - *param_2 * in_ECX[2]) * fVar7 + fVar6 * fVar3) * fVar5;
    fVar4 = (fVar8 * (*in_ECX * in_EAX[1] - *in_EAX * in_ECX[1]) +
            fVar6 * fVar4 + (in_ECX[1] * *param_2 - *in_ECX * param_2[1]) * fVar7) * fVar5;
    iVar1 = *(int *)(param_1 + 0x38);
    if ((ABS(fVar4) <= *(float *)(iVar1 + 0x28) && ABS(fVar3) <= *(float *)(iVar1 + 0x24)) &&
        ABS(fVar2) <= *(float *)(iVar1 + 0x20)) {
      *param_5 = fVar2;
      param_5[1] = fVar3;
      param_5[2] = fVar4;
      param_5[3] = fVar5 * 0.0;
      return;
    }
  }
  if (param_3 != 0) {
    FUN_00c1d630(param_1);
    in_ECX = *(float **)(param_1 + 4);
    in_EAX = *(float **)(param_1 + 0x10);
    param_2 = *(float **)(param_1 + 0x1c);
  }
  *(undefined4 *)
   (((int)in_ECX - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 1;
  *(undefined4 *)
   (((int)in_EAX - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 1;
  *(undefined4 *)
   (((int)param_2 - *(int *)(*(int *)(param_1 + 0x38) + 0x48) >> 6) * 0x10 + 0xc +
   *(int *)(*(int *)(param_1 + 0x3c) + 0x24)) = 1;
  iVar1 = *(int *)(param_1 + 0x30);
  FUN_00c1dc60(param_1,in_ECX,in_EAX,param_4);
  if (iVar1 == *(int *)(param_1 + 0x30)) {
    FUN_00c1dc60(param_1,in_ECX,param_2,param_5);
  }
  if (iVar1 == *(int *)(param_1 + 0x30)) {
    FUN_00c1dc60(param_1,in_EAX,param_2,param_5);
    return;
  }
  return;
}



// ===== 00c1edb0 FUN_00c1edb0

float10 FUN_00c1edb0(int param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  return (float10)(fVar1 * param_2[1] * in_ECX[1] +
                   *(float *)(param_1 + 0x34) * param_2[5] * in_ECX[5] +
                   fVar1 * *param_2 * *in_ECX + *(float *)(param_1 + 0x30) * param_2[4] * in_ECX[4]
                  + fVar1 * param_2[2] * in_ECX[2] +
                    *(float *)(param_1 + 0x38) * param_2[6] * in_ECX[6]);
}



// ===== 00c1ee80 FUN_00c1ee80

float10 FUN_00c1ee80(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  return (float10)(fVar2 * *param_3 * *param_4 + *param_3 * *param_4 * fVar1 +
                   *(float *)(param_2 + 0x30) * param_3[8] * param_4[8] +
                   *(float *)(param_1 + 0x30) * param_3[4] * param_4[4] +
                   param_3[1] * param_4[1] * fVar2 + param_3[1] * param_4[1] * fVar1 +
                   *(float *)(param_2 + 0x34) * param_3[9] * param_4[9] +
                   *(float *)(param_1 + 0x34) * param_4[5] * param_3[5] +
                  fVar2 * param_3[2] * param_4[2] + param_3[2] * param_4[2] * fVar1 +
                  *(float *)(param_1 + 0x38) * param_4[6] * param_3[6] +
                  *(float *)(param_2 + 0x38) * param_3[10] * param_4[10]);
}



// ===== 00c22700 FUN_00c22700

void FUN_00c22700(int param_1,int param_2)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int local_4c;
  int local_48;
  int local_44;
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
  
  local_4c = param_1;
  pfVar3 = (float *)(in_ECX + 0x18);
  local_44 = 2;
  do {
    local_48 = 2;
    iVar2 = param_2;
    pfVar4 = pfVar3;
    do {
      FUN_00b41c70(&local_40,local_4c,iVar2);
      pfVar1 = pfVar4 + -6;
      FUN_00b41c70(pfVar1,local_4c + 0x30,iVar2 + 0x60);
      iVar2 = iVar2 + 0x30;
      pfVar3 = pfVar4 + 0xc;
      local_48 = local_48 + -1;
      *pfVar1 = *pfVar1 + local_40;
      pfVar4[-5] = local_3c + pfVar4[-5];
      pfVar4[-4] = pfVar4[-4] + local_38;
      pfVar4[-3] = pfVar4[-3] + local_34;
      pfVar4[-2] = pfVar4[-2] + local_30;
      pfVar4[-1] = pfVar4[-1] + local_2c;
      *pfVar4 = *pfVar4 + local_28;
      pfVar4[1] = local_24 + pfVar4[1];
      pfVar4[2] = local_20 + pfVar4[2];
      pfVar4[3] = local_1c + pfVar4[3];
      pfVar4[4] = pfVar4[4] + local_18;
      pfVar4[5] = pfVar4[5] + local_14;
      pfVar4 = pfVar3;
    } while (local_48 != 0);
    local_4c = local_4c + 0x60;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}



// ===== 00e85690 FUN_00e85690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e85690(void)

{
  _DAT_01277bc0 = 0x4ca2f0;
  _DAT_01277bc8 = 0;
  _DAT_01277bd0 = 0x4ca300;
  _DAT_01277bd8 = 0;
  _DAT_01277be0 = 0x4ca310;
  _DAT_01277be8 = 0;
  _DAT_01277bf0 = 0x4ca320;
  _DAT_01277bf8 = 0;
  return;
}




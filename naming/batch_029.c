// ===== 00405aa0 FUN_00405aa0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405aa0(int param_1,char *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  char *pcVar6;
  HANDLE pvVar7;
  size_t sVar8;
  void *pvVar9;
  DWORD DVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  LONG LVar14;
  LPVOID lpTlsValue;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  undefined1 uVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint *puVar23;
  float10 fVar24;
  undefined8 uVar25;
  UINT UVar26;
  undefined1 auStack_bbd4 [3];
  char cStack_bbd1;
  int iStack_bbd0;
  char cStack_bbc9;
  int local_bbc8;
  undefined8 local_bbc0;
  undefined4 uStack_bbb8;
  int *piStack_bbb4;
  undefined8 uStack_bbb0;
  undefined4 *puStack_bba8;
  int local_bba0;
  int *piStack_bb9c;
  int *piStack_bb98;
  int *piStack_bb94;
  undefined4 uStack_bb90;
  undefined4 uStack_bb8c;
  undefined1 auStack_bb88 [8];
  int iStack_bb80;
  int iStack_bb78;
  HANDLE pvStack_bb74;
  HANDLE pvStack_bb70;
  HANDLE pvStack_bb6c;
  undefined1 uStack_bb67;
  HANDLE pvStack_bb64;
  undefined1 uStack_bb5f;
  int *piStack_bb5c;
  undefined4 uStack_bb58;
  undefined1 auStack_bb4c [3];
  undefined1 uStack_bb49;
  undefined1 uStack_bb48;
  undefined1 uStack_bb47;
  undefined1 uStack_bb46;
  undefined1 uStack_bb45;
  undefined1 uStack_bb44;
  int iStack_bb40;
  undefined4 uStack_bb3c;
  undefined1 *puStack_bb38;
  char *pcStack_bb34;
  char *pcStack_bb30;
  undefined4 uStack_bb2c;
  undefined4 uStack_bb28;
  undefined4 uStack_bb24;
  undefined4 uStack_bb20;
  undefined4 uStack_bb1c;
  undefined4 uStack_bb18;
  undefined4 uStack_bb14;
// ===== 00407f70 FUN_00407f70

undefined4 FUN_00407f70(void)

{
  return 1;
}



// ===== 00408130 FUN_00408130

undefined1 FUN_00408130(void)

{
  return 0;
}



// ===== 00411380 FUN_00411380

void FUN_00411380(int *param_1)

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



// ===== 00414be0 FUN_00414be0

void FUN_00414be0(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    uVar2 = *(int *)(in_ECX + 0x10) + -1 + *(int *)(in_ECX + 0xc);
    if (*(uint *)(in_ECX + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(in_ECX + 8);
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar2 * 4) + 4))(0);
    piVar1 = (int *)(in_ECX + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}



// ===== 0041a810 FUN_0041a810

uint FUN_0041a810(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0bc7400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40b20000416800);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f170 FUN_0041f170

void FUN_0041f170(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0042e130 FUN_0042e130

void FUN_0042e130(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fee0 FUN_0042fee0

void FUN_0042fee0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0042fd10(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00435200 FUN_00435200

void FUN_00435200(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00436170 FUN_00436170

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



// ===== 0043b2b0 FUN_0043b2b0

void FUN_0043b2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0043a310(param_1,param_2,param_3);
  return;
}



// ===== 0043ca60 FUN_0043ca60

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



// ===== 0043ee30 FUN_0043ee30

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



// ===== 00440fb0 FUN_00440fb0

void FUN_00440fb0(void)

{
  FUN_00440f50();
  w_memset();
  return;
}



// ===== 00440fd0 FUN_00440fd0

void FUN_00440fd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00441510 FUN_00441510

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



// ===== 004456c0 FUN_004456c0

void FUN_004456c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00445580(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00449040 FUN_00449040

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
// ===== 00449a10 FUN_00449a10

void FUN_00449a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00448860(param_1,param_2,param_3);
  return;
}



// ===== 0044eaa0 FUN_0044eaa0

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



// ===== 00450db0 FUN_00450db0

void FUN_00450db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004532e0 FUN_004532e0

void FUN_004532e0(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  return;
}



// ===== 004533d0 FUN_004533d0

void FUN_004533d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00454520 FUN_00454520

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



// ===== 00458980 FUN_00458980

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
// ===== 0045a200 FUN_0045a200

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



// ===== 0045d5b0 FUN_0045d5b0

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



// ===== 0045dc40 FUN_0045dc40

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



// ===== 0045e330 FUN_0045e330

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



// ===== 00463220 FUN_00463220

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



// ===== 004632c0 FUN_004632c0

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



// ===== 00469990 FUN_00469990

undefined4 * FUN_00469990(undefined4 *param_1,int param_2,wchar_t *param_3)

{
  size_t sVar1;
  wchar_t *pwVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int iVar4;
  wchar_t *_Delim;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d528;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  local_10 = (wchar_t *)0x0;
  pwVar2 = (wchar_t *)*in_ECX;
  if (pwVar2 == (wchar_t *)0x0) {
    *param_1 = 0;
  }
  else {
    _Delim = L" \t,";
    if (param_3 != (wchar_t *)0x0) {
      _Delim = param_3;
    }
    sVar1 = wcsnlen(pwVar2,0x7fffffff);
    std::bad_alloc::ctor_dtor(pwVar2,sVar1 + 1);
    local_4 = 0;
    pwVar2 = wcstok_s(param_3,_Delim,&local_10);
    if (0 < param_2) {
      do {
        pwVar2 = wcstok_s((wchar_t *)0x0,_Delim,&local_10);
        if (pwVar2 == (wchar_t *)0x0) goto LAB_00469a3c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    if (pwVar2 == (wchar_t *)0x0) {
LAB_00469a3c:
      *param_1 = 0;
    }
    else {
      sVar1 = wcsnlen(pwVar2,0x7fffffff);
      std::bad_alloc::ctor_dtor(pwVar2,sVar1 + 1);
    }
    if (param_3 != (wchar_t *)0x0) {
      LVar3 = InterlockedDecrement((LONG *)(param_3 + -2));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -2,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0046e150 FUN_0046e150

void FUN_0046e150(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStackY_a4 [128];
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*in_ECX + 8))(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar3 = param_1[4];
    iVar4 = param_1[3];
    (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
    (**(code **)(*param_1 + 0x1c))(auStackY_a4 + 0x9c,4);
    (**(code **)(*param_1 + 0xc))(iVar3 - iVar4);
  }
  return;
}



// ===== 00470b00 FUN_00470b00

void FUN_00470b00(int *param_1,undefined4 *param_2)

{
  LONG LVar1;
  undefined1 *in_ECX;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2da98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_4 = 0;
  w_CoCreateGuid(DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  local_14 = *param_1;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
  }
  local_10 = *(undefined4 *)(in_ECX + 0x14);
  *param_2 = local_24;
  param_2[1] = local_20;
  param_2[2] = local_1c;
  param_2[3] = local_18;
  puVar2 = &local_24;
  FUN_004708e0(puVar2);
  FUN_0046ed10(puVar2);
  *in_ECX = 1;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00471e30 FUN_00471e30

void FUN_00471e30(int *param_1,undefined1 param_2)

{
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  return;
}



// ===== 00475a70 FUN_00475a70

void FUN_00475a70(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  FUN_004756d0();
  DeleteCriticalSection(in_ECX);
  return;
}



// ===== 00476c60 FUN_00476c60

void FUN_00476c60(void)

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



// ===== 00480840 FUN_00480840

uint FUN_00480840(uint param_1)

{
  undefined4 *puVar1;
  uint in_EAX;
  int in_ECX;
  
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 4)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = (&DAT_011e8cf0)[(puVar1[2] & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(puVar1[2] & 0xffff) * 2] != puVar1[2]) {
      in_EAX = 0;
    }
    if (in_EAX == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// ===== 00484fd0 FUN_00484fd0

void FUN_00484fd0(int param_1,int *param_2)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)(*param_2 + 8) = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x10000;
  local_4 = 0;
  FUN_0047bce0(in_ECX,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  ExceptionList = local_c;
  return;
}



// ===== 004892c0 FUN_004892c0

void FUN_004892c0(void)

{
  return;
}



// ===== 0048c0b0 FUN_0048c0b0

void FUN_0048c0b0(int param_1)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  
  iVar4 = param_1;
  if (in_ECX[1] <= param_1) {
    in_ECX[1] = param_1;
    return;
  }
  while( true ) {
    piVar1 = (int *)(*in_ECX + iVar4 * 4);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) break;
    iVar4 = iVar4 + 1;
    if (in_ECX[1] <= iVar4) {
      in_ECX[1] = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*piVar1 + -4,DAT_011e86d8);
}



// ===== 00496400 FUN_00496400

void FUN_00496400(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e306c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467db0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00498d10 FUN_00498d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00498d10(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(in_ECX + 0x14);
  if (local_4 != 0) {
    if (0 < local_4) {
      local_8 = 0;
      do {
        puVar4 = (uint *)(*(int *)(in_ECX + 0x10) + local_8);
        uVar2 = *puVar4;
        while ((uVar2 & 0x3fff) != 0) {
          uVar2 = uVar2 & 0x3fff;
          do {
            if ((int)uVar2 < 1) break;
            uVar3 = *puVar4 - 1 & 0x3fff;
            *puVar4 = *puVar4 - 1;
            if (uVar3 == 0) {
              uVar2 = *puVar4;
              *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
              VirtualFree((LPVOID)(*puVar4 & 0xffff0000),0x50000,0x4000);
              _DAT_01277930 = _DAT_01277930 + -0x50000;
              *puVar4 = uVar2 & 0xffff3fff;
              break;
            }
            uVar2 = uVar2 - 1;
          } while (uVar3 != 0);
          if ((*puVar4 & 0x3fff) == 0) break;
          LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
          Sleep(1);
          EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
          uVar2 = *puVar4;
        }
        local_8 = local_8 + 0x28;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    iVar5 = 0;
    iVar1 = *(int *)(in_ECX + 0x1c);
    if (0 < iVar1) {
      do {
        VirtualFree(*(LPVOID *)(*(int *)(in_ECX + 0x18) + iVar5 * 4),0,0x8000);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
  }
  CloseHandle(*(HANDLE *)(in_ECX + 0x24));
  *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  return;
}



// ===== 0049d780 FUN_0049d780

void FUN_0049d780(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_0127795c;
  if (DAT_0127795c != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(DAT_0127795c + 0xc));
    puVar1 = *(undefined4 **)(iVar2 + 4);
    FUN_0049c410(local_4,*puVar1,puVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(iVar2 + 4),DAT_011e86d8);
  }
  DAT_0127795c = 0;
  DAT_01277958 = 0;
  if (DAT_01277960 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277960)(1);
  }
  DAT_01277960 = (undefined4 *)0x0;
  return;
}



// ===== 004b2aa0 FUN_004b2aa0

undefined4 FUN_004b2aa0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004b80d0 FUN_004b80d0

void FUN_004b80d0(int *param_1,int *param_2)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 auStackY_ac [128];
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32580;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  iStack_10 = *piVar3;
  if (iStack_10 != 0) {
    InterlockedIncrement((LONG *)(iStack_10 + -4));
  }
  piVar3 = param_2;
  uStack_4 = 0;
  piVar4 = (int *)(**(code **)(*param_2 + 0x20))();
  iVar1 = *piVar4;
  param_2 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  uStack_4._0_1_ = 1;
  FUN_00467320(&DAT_00f0d35c);
  uStack_4._0_1_ = 2;
  FUN_004b8060(piVar2,&param_1);
  uStack_4._0_1_ = 1;
  if (param_1 != (int *)0x0) {
    LVar5 = InterlockedDecrement(param_1 + -1);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -1,DAT_011e86d8);
    }
  }
  FUN_00467320(&DAT_00f0d35c);
  uStack_4._0_1_ = 3;
  FUN_004b8060(piVar3,&param_1);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if (param_1 != (int *)0x0) {
    LVar5 = InterlockedDecrement(param_1 + -1);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -1,DAT_011e86d8);
    }
  }
  FUN_004b8060(piVar2,&param_2);
  FUN_004b8060(piVar3,&iStack_10);
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  if (iStack_10 != 0) {
    lpAddend = (LONG *)(iStack_10 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 004c9390 FUN_004c9390

void FUN_004c9390(wchar_t *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32ab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (wchar_t *)0x0) {
    sVar1 = wcsnlen(param_1,0x7fffffff);
    iVar2 = sVar1 + 1;
    std::bad_alloc::ctor_dtor(iVar2);
    *(undefined2 *)*in_ECX = 0;
    in_ECX[1] = iVar2;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,iVar2 * 2,param_1,iVar2 * 2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004cbf00 FUN_004cbf00

void FUN_004cbf00(void)

{
  (**(code **)(*DAT_01277c2c + 0x1c))();
  DAT_01277c2c = (int *)0x0;
  if (DAT_01277c30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277c30)(1);
  }
  DAT_01277c30 = (undefined4 *)0x0;
  return;
}



// ===== 004ce590 FUN_004ce590

undefined4 FUN_004ce590(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004ced40 FUN_004ced40

void FUN_004ced40(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 004d3b30 FUN_004d3b30

void FUN_004d3b30(void)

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



// ===== 004db590 FUN_004db590

void FUN_004db590(void)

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



// ===== 004dd730 FUN_004dd730

void FUN_004dd730(void)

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



// ===== 004e0560 FUN_004e0560

void FUN_004e0560(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_004e0560(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 004e16c0 FUN_004e16c0

void FUN_004e16c0(void)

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



// ===== 004e1c50 FUN_004e1c50

void FUN_004e1c50(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",*param_2);
    local_6 = 0;
    if (*(char *)(in_ECX + 0xd) != '\0') {
      piVar2 = (int *)Adept::WSoundInstance::ctor_dtor(4);
      iVar3 = FUN_004dfd00();
      if (iVar3 != -1) {
        std::bad_alloc::ctor_dtor(param_1,param_2);
        cVar1 = FUN_004da2d0(local_404,*param_2,piVar2,iVar3);
        if (cVar1 != '\0') goto LAB_004e1d03;
        FUN_004e0eb0(iVar3);
      }
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
LAB_004e1d03:
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// ===== 004e93a0 FUN_004e93a0

void FUN_004e93a0(int *param_1)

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



// ===== 004ed250 FUN_004ed250

void FUN_004ed250(void)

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



// ===== 004f3350 FUN_004f3350

void FUN_004f3350(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_2e [2];
  undefined4 local_28;
  LPCRITICAL_SECTION local_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e34a48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  thunk_FUN_0046bd30(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xec);
  local_24 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_20 = in_ECX + 0xdc;
  local_c = 0;
  local_1c = 0;
  FUN_004ecc10();
  iVar1 = FUN_004ecb40();
  while (iVar1 != 0) {
    FUN_004f2dd0();
    if (iVar1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(in_ECX + 0x10c);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_28);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = FUN_004ecb40();
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_14;
  return;
}



// ===== 004f4b90 FUN_004f4b90

void FUN_004f4b90(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0050bd80 FUN_0050bd80

void FUN_0050bd80(void)

{
  if (DAT_01279290 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279290)(1);
  }
  DAT_01279290 = (undefined4 *)0x0;
  return;
}



// ===== 00510540 FUN_00510540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00510540(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x104) + param_1 * 4) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  param_1 = param_1 * 0x30;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xe0) + param_1);
  *puVar1 = DAT_01279040;
  puVar1[1] = DAT_01279044;
  puVar1[2] = DAT_01279048;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xe0) + 0xc + param_1);
  *puVar1 = DAT_01279318;
  puVar1[1] = DAT_0127931c;
  puVar1[2] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0) + param_1;
  *(undefined4 *)(iVar2 + 0x18) = DAT_01279318;
  *(undefined4 *)(iVar2 + 0x1c) = DAT_0127931c;
  *(undefined4 *)(iVar2 + 0x20) = DAT_01279320;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0xe0) + 0x2c + param_1) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0xe0) + 0x24 + param_1) = 0;
  return;
}



// ===== 00519830 FUN_00519830

void FUN_00519830(void)

{
  if (DAT_0127933c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127933c)(1);
  }
  DAT_0127933c = (undefined4 *)0x0;
  return;
}



// ===== 0052be60 FUN_0052be60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0052be60(void)

{
  if ((_DAT_0127963c & 1) == 0) {
    _DAT_0127963c = _DAT_0127963c | 1;
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    _DAT_01279630 = CONCAT44(DAT_0127931c,DAT_01279318);
    _DAT_01279638 = DAT_01279320;
  }
  return &DAT_01279630;
}



// ===== 00531940 FUN_00531940

void FUN_00531940(int *param_1)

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



// ===== 00553e40 FUN_00553e40

int FUN_00553e40(int param_1,ushort param_2)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) <= DAT_01279ac8) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x284) + (*(int *)(in_ECX + 0x2c) + DAT_01279ac8) * 8);
  while( true ) {
    if (piVar1[1] == (uint)param_2) {
      DAT_01279ac8 = DAT_01279ac8 + 1;
      return *(int *)(param_1 + 0x274) + *piVar1 * 8;
    }
    if ((int)(uint)param_2 <= piVar1[1]) break;
    DAT_01279ac8 = DAT_01279ac8 + 1;
    piVar1 = piVar1 + 2;
    if (*(int *)(in_ECX + 0x30) <= DAT_01279ac8) {
      return 0;
    }
  }
  return 0;
}



// ===== 0055c760 FUN_0055c760

int FUN_0055c760(int param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = FUN_0055c5f0();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00551710(in_ECX,param_1);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  memcpy_s((void *)(iVar1 + 0x44),0x40,(void *)(param_1 + 0x44),0x40);
  return iVar1;
}



// ===== 00563180 FUN_00563180

void FUN_00563180(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0xa0))(param_10,param_11,param_12,param_13,param_14);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      FUN_00563000(param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,param_6,param_7,
                   param_8,param_9,param_3,param_14);
      (**(code **)(*piVar2 + 0xa0))(param_10,param_11,param_12,param_13,param_14);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// ===== 0056a810 FUN_0056a810

void FUN_0056a810(void)

{
  if (DAT_01279b64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b64)(1);
  }
  DAT_01279b64 = (undefined4 *)0x0;
  return;
}



// ===== 005834d0 FUN_005834d0

void FUN_005834d0(void)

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



// ===== 0058f320 FUN_0058f320

void FUN_0058f320(int param_1)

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



// ===== 00591e00 FUN_00591e00

void FUN_00591e00(undefined4 *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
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



// ===== 00593c40 FUN_00593c40

void FUN_00593c40(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00594c20 FUN_00594c20

undefined4
FUN_00594c20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  FUN_005dc540(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dbd00(param_3,param_3,param_4,param_5);
  return uVar1;
}



// ===== 005988c0 FUN_005988c0

undefined4 FUN_005988c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0059a570 FUN_0059a570

void FUN_0059a570(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005a3f30 FUN_005a3f30

undefined4 * FUN_005a3f30(void)

{
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  return &DAT_01279cdc;
}



// ===== 005adf30 FUN_005adf30

void FUN_005adf30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ad940(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005af120 FUN_005af120

void FUN_005af120(undefined4 *param_1,int param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[0xc] = 0;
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
  in_ECX[0xb] = param_1[0xb];
  if (param_2 == 0) {
    in_ECX[0xc] = 0;
    *(undefined8 *)(in_ECX + 0xe) = 0xbff0000000000000;
    *(undefined1 *)((int)in_ECX + 0x41) = 1;
    return;
  }
  in_ECX[0xc] = *(undefined4 *)(param_2 + 4);
  *(undefined8 *)(in_ECX + 0xe) = 0xbff0000000000000;
  *(undefined1 *)((int)in_ECX + 0x41) = 1;
  return;
}



// ===== 005b6fc0 FUN_005b6fc0

void FUN_005b6fc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_005b5fd0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 005cd3d0 FUN_005cd3d0

void FUN_005cd3d0(char param_1)

{
  int iVar1;
  int in_ECX;
  double dVar2;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    iVar1 = *(int *)(in_ECX + 0x28);
    if (param_1 != '\0') {
      if (iVar1 == 0) {
        *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
      }
      *(int *)(in_ECX + 0x28) = iVar1 + 1;
      return;
    }
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0x28) = iVar1 + -1, iVar1 + -1 == 0)) {
      dVar2 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x18);
      *(double *)(in_ECX + 0x10) = dVar2 + *(double *)(in_ECX + 0x10);
      *(double *)(in_ECX + 8) = dVar2 + *(double *)(in_ECX + 8);
    }
  }
  return;
}



// ===== 005d1ad0 FUN_005d1ad0

void FUN_005d1ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  if (*(char *)(param_1 + 0x60) == '\0') {
    in_ECX[0x68] = 2;
    in_ECX[0x69] = 2;
    return;
  }
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
  if (BVar1 != 0) {
    std::bad_alloc::ctor_dtor(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
    FUN_005849a0(in_ECX);
  }
  return;
}



// ===== 005d58c0 FUN_005d58c0

int FUN_005d58c0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eefb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006015e0(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    FUN_00601950(in_ECX + 0xb4);
  }
  else {
    iVar1 = 0;
    if (*(int *)(in_ECX + 0x5e4) != 0) {
      iVar1 = (*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24;
    }
    FUN_00601680(*(int *)(in_ECX + 0x5e4) + -0x24 + iVar1 * 0x24,in_ECX + 0xd4,in_ECX + 0xf4,
                 in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,*(undefined4 *)(in_ECX + 0x124),
                 *(undefined4 *)(in_ECX + 0x11c),0x461c3c00);
  }
  iVar1 = FUN_006080b0(local_c0,0,0);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 3;
  }
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return iVar1;
}



// ===== 005d69b0 FUN_005d69b0

void FUN_005d69b0(int *param_1)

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



// ===== 005d8920 FUN_005d8920

undefined4 FUN_005d8920(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_005efc30(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2ddb8 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2ddbc + param_1 * 8);
  if (local_8 < 4) {
    if (local_8 < 0) {
      local_8 = 3;
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    local_8 = 0;
    *param_3 = 1;
  }
  if (3 < local_4) {
    *param_4 = 1;
    return (&DAT_00f2de38)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2de38)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2de38)[local_4 + local_8 * 4];
}



// ===== 005d9920 FUN_005d9920

int FUN_005d9920(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return -1;
  }
  if (in_ECX[8] <= in_ECX[5] + in_ECX[2]) {
    do {
      if (in_ECX[9] <= in_ECX[3] + in_ECX[6]) {
        iVar2 = in_ECX[4];
        do {
          if (in_ECX[7] <= in_ECX[1] + iVar2) {
            iVar3 = in_ECX[9];
            iVar4 = in_ECX[8];
            do {
              iVar5 = in_ECX[7];
              if ((((iVar5 < *(int *)(iVar1 + 0x14)) && (-1 < iVar5)) &&
                  (iVar4 < *(int *)(iVar1 + 0x18))) &&
                 (((-1 < iVar4 && (iVar3 < *(int *)(iVar1 + 0x1c))) && (-1 < iVar3)))) {
                iVar6 = (*(int *)(iVar1 + 0x1c) * iVar4 + iVar3) * *(int *)(iVar1 + 0x14) + iVar5;
              }
              else {
                iVar6 = -1;
              }
              in_ECX[7] = iVar5 + 1;
              if (iVar6 != -1) {
                return iVar6;
              }
            } while (in_ECX[7] <= in_ECX[1] + iVar2);
          }
          in_ECX[9] = in_ECX[9] + 1;
          in_ECX[7] = iVar2 - in_ECX[1];
        } while (in_ECX[9] <= in_ECX[3] + in_ECX[6]);
      }
      in_ECX[8] = in_ECX[8] + 1;
      in_ECX[9] = in_ECX[6] - in_ECX[3];
    } while (in_ECX[8] <= in_ECX[5] + in_ECX[2]);
  }
  return -1;
}



// ===== 005e8eb0 FUN_005e8eb0

int FUN_005e8eb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3f3d1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005e6e40();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_1);
      *(uint *)(param_3 + 0x20) =
           *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^
              *(uint *)(param_3 + 0x20);
      *(uint *)(param_3 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_3 + 0x20) = uVar1;
      *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 005e9cf0 FUN_005e9cf0

uint FUN_005e9cf0(int param_1,uint param_2,uint param_3)

{
  return (param_1 << 4 | param_2) << 0x19 | param_3;
}



// ===== 005ea940 FUN_005ea940

void FUN_005ea940(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 auStack_1c [2];
  undefined4 uStack_14;
  
  uStack_14 = 4;
  auStack_1c[0] = 0x5ea956;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  auStack_1c[0] = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5ea965;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = 4;
  puStack_28 = auStack_1c + 4;
  iVar2 = 10;
  piStack_2c = (int *)0x5ea97e;
  (**(code **)(*param_1 + 0x1c))();
  do {
    piStack_2c = param_1;
    FUN_005ea7e0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piStack_2c = (int *)0x4;
  iVar3 = 3;
  uStack_14 = 3;
  (**(code **)(*param_1 + 0x1c))(&uStack_14);
  iVar2 = in_ECX + 0xf8;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 6;
  auStack_1c[0] = 6;
  (**(code **)(*param_1 + 0x1c))(auStack_1c,4);
  iVar2 = in_ECX + 0x104;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 10;
  uStack_24 = 10;
  (**(code **)(*param_1 + 0x1c))(&uStack_24,4);
  iVar2 = in_ECX + 0x11c;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 6;
  piStack_2c = (int *)0x6;
  (**(code **)(*param_1 + 0x1c))(&piStack_2c,4);
  iVar2 = in_ECX + 0x144;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x15c,1);
  return;
}



// ===== 005ec550 FUN_005ec550

void FUN_005ec550(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005926c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005ec860 FUN_005ec860

undefined4 FUN_005ec860(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int local_18 [6];
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  local_18[0] = -1;
  local_18[1] = 0xffffffff;
  local_18[2] = 0xffffffff;
  local_18[3] = 0xffffffff;
  local_18[4] = 0xffffffff;
  local_18[5] = 0xffffffff;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %f %d %d %d %d %d %d");
  uVar3 = 0;
  do {
    param_2 = (int *)local_18[uVar3];
    if (param_2 != (int *)0xffffffff) {
      iVar1 = *(int *)(in_ECX + 0xc);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x14) - iVar1 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 2))) {
        FUN_005926c0(*(undefined4 *)(in_ECX + 0x10),1,&param_2);
      }
      else {
        piVar2 = *(int **)(in_ECX + 0x10);
        *piVar2 = (int)param_2;
        *(int **)(in_ECX + 0x10) = piVar2 + 1;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  return 1;
}



// ===== 005fb4e0 FUN_005fb4e0

float10 FUN_005fb4e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(param_4 + 0x14) - *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_4 + 0x18) - *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  return (float10)((5000.0 - (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) +
                             ABS(*(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18)) * 2.0) *
                             2.0) - (float)fVar4);
}



// ===== 006030f0 FUN_006030f0

void FUN_006030f0(void)

{
  int in_ECX;
  
  FUN_00602780();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0060a0b0 FUN_0060a0b0

void FUN_0060a0b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b8f4;
  if (DAT_0195b8f4 != (undefined4 *)0x0) {
    if (*(short *)(DAT_0195b8f4 + 1) == 0) {
      DAT_0195b8f4 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_0195b8f4 + 6) = *(short *)((int)DAT_0195b8f4 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_0195b8f4 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  DAT_0195b8f4 = (undefined4 *)param_1;
  return;
}



// ===== 0060bed0 FUN_0060bed0

void FUN_0060bed0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(param_1 * 0x60 + 0x10 + *(int *)(in_ECX + 0x60));
  fVar2 = 1.0 - fVar1;
  local_20 = *(float *)(in_ECX + 0x10) * fVar2 + fVar1 * *(float *)(in_ECX + 0x20);
  local_1c = *(float *)(in_ECX + 0x14) * fVar2 + *(float *)(in_ECX + 0x24) * fVar1;
  local_18 = *(float *)(in_ECX + 0x18) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  local_14 = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  FUN_00609fb0(param_2,&local_20);
  return;
}



// ===== 006186c0 FUN_006186c0

void FUN_006186c0(byte param_1)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0061c950 FUN_0061c950

void FUN_0061c950(undefined4 *param_1)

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
  in_ECX[0xb] = param_1[0xb];
  return;
}



// ===== 006320c0 FUN_006320c0

void FUN_006320c0(void)

{
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_118 [2];
  undefined1 auStack_116 [2];
  DWORD local_114;
  CHAR local_110 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e417e9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_118;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(auStack_118 + -4));
  iVar1 = 0;
  local_4 = 0;
  if ((DAT_01279ff8 == '\0') && (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = (&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x20)];
  }
  local_114 = 0x100;
  w_memset(local_110,0,0x100);
  GetComputerNameA(local_110,&local_114);
  if (iVar1 == 0) {
    FUN_0065ed60(&DAT_0127a0ec,"%s#nouser",local_110);
  }
  else {
    FUN_0065ed60(&DAT_0127a0ec,"%s#%S",local_110,iVar1 + 0x58);
  }
  puVar2 = DAT_0153b2fc;
  if (DAT_0153b2fc == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b2fc == (undefined *)0x0) {
      if ((DAT_0153b2f8 & 1) == 0) {
        DAT_0153b2f8 = DAT_0153b2f8 | 1;
        local_4._0_1_ = 1;
        FUN_00633920(1,"network:status");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0153b2fc = &DAT_0153b2ec;
    }
    puVar2 = DAT_0153b2fc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"machine moniker=%s",DAT_0127a0f0);
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_118);
  return;
}



// ===== 00639130 FUN_00639130

void FUN_00639130(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = *(int *)(in_ECX + 0x58);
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
    if (((*(int *)(iVar1 + 0x48) == *piVar2) && (*(int *)(iVar1 + 0x4c) == piVar2[1])) &&
       (*(int *)(iVar1 + 0x50) == *(int *)(param_2 + 0x50))) break;
    iVar1 = *(int *)(iVar1 + 0x58);
    *param_1 = iVar1;
  }
  return;
}



// ===== 0063af10 FUN_0063af10

void FUN_0063af10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 0x14;
  iVar1 = param_1 + 0x10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 2;
  param_1 = param_1 + 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 006430c0 FUN_006430c0

void FUN_006430c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00646ce0 FUN_00646ce0

int FUN_00646ce0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x280,0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 1;
  if (unaff_ESI == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_ESI + 0x48);
  }
  *(undefined4 *)(iVar1 + 0x128) = *puVar2;
  *(undefined4 *)(iVar1 + 300) = puVar2[1];
  *(undefined1 *)(iVar1 + 0xe4) = 0;
  FUN_00454d40(unaff_retaddr);
  return iVar1;
}



// ===== 00655020 FUN_00655020

void FUN_00655020(void)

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



// ===== 006561f0 FUN_006561f0

uint FUN_006561f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if ((*(int *)(in_ECX + 0xc0) == 1) && (*(int *)(in_ECX + 0xc4) != 0)) {
    if (*(char *)(in_ECX + 0xcc) == '\0') {
      *(undefined4 *)(in_ECX + 200) = 0;
      *(undefined4 *)(in_ECX + 0xc0) = 2;
      return uVar1;
    }
    uVar1 = FUN_00654b50();
  }
  return uVar1 & 0xffffff00;
}



// ===== 00658f00 FUN_00658f00

void FUN_00658f00(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  Netlib::Message::vf01(param_1);
  if (*(int *)(iVar3 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
  }
  else {
    FUN_0065cc60(in_ECX + 0x10);
  }
  if (*(int *)(iVar3 + 4) == 2) {
    FUN_0062f0d0(in_ECX + 0x18);
  }
  else {
    FUN_0062ecf0(in_ECX + 0x18);
  }
  param_1._0_1_ = '\x01';
  if (*(int *)(iVar3 + 4) != 2) {
    puVar6 = *(undefined4 **)(in_ECX + 0x24);
    do {
      (**(code **)(*(int *)*puVar6 + 4))(iVar3);
      puVar6 = (undefined4 *)puVar6[1];
      param_1._0_1_ = puVar6 != (undefined4 *)(in_ECX + 0x2c);
      FUN_0065cc60(&param_1);
    } while ((char)param_1 != '\0');
    return;
  }
LAB_00658f54:
  local_c = -0x80000000;
  FUN_0062f230(&local_c);
  puVar6 = (undefined4 *)0x0;
  piVar4 = (int *)PTR_DAT_010f9074;
  if ((undefined4 *)PTR_DAT_010f9074 != &DAT_010f907c) {
    do {
      if (*piVar4 == local_c) {
        if (piVar4 != &DAT_010f907c) {
          piVar4 = (int *)PTR_DAT_010f9074;
          if ((undefined4 *)PTR_DAT_010f9074 == &DAT_010f907c) goto LAB_00658fb7;
          goto LAB_00658fa0;
        }
        break;
      }
      piVar1 = piVar4 + 2;
      piVar4 = (int *)*piVar1;
    } while ((int *)*piVar1 != &DAT_010f907c);
  }
  goto LAB_00658fd5;
  while (piVar4 = (int *)piVar4[2], piVar4 != &DAT_010f907c) {
LAB_00658fa0:
    if (*piVar4 == local_c) {
      if (piVar4 != &DAT_010f907c) goto LAB_00658fd2;
      break;
    }
  }
LAB_00658fb7:
  puVar6 = (undefined4 *)FUN_00658b90(local_4,&local_c,local_8);
  piVar4 = (int *)*puVar6;
LAB_00658fd2:
  puVar6 = (undefined4 *)piVar4[1];
LAB_00658fd5:
  uVar5 = (**(code **)*puVar6)(iVar3);
  iVar2 = *(int *)(in_ECX + 0x34);
  puVar6 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
// ===== 00659fa0 FUN_00659fa0

void FUN_00659fa0(int param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44ade;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153dd24;
  if (DAT_0153dd24 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153dd24 == (undefined *)0x0) {
      if ((DAT_0153dd20 & 1) == 0) {
        DAT_0153dd20 = DAT_0153dd20 | 1;
        local_4 = 0;
        FUN_00633920(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dd24 = &DAT_0153dd14;
    }
    puVar1 = DAT_0153dd24;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"received start replication response from %s",
                 *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xb08) + 0x8080) + 0x1a0));
  }
  *(undefined4 *)(in_ECX + 0xb18) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0xb1c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)(in_ECX + 0xb15) = 0;
  *(undefined1 *)(in_ECX + 0xb16) = 1;
  ExceptionList = local_c;
  return;
}



// ===== 0065fdf0 FUN_0065fdf0

void FUN_0065fdf0(void)

{
  FUN_00668f40();
  return;
}



// ===== 006693c0 FUN_006693c0

void FUN_006693c0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  w_memset(in_ECX + 0xc,0,0x4000);
  *(undefined4 *)(in_ECX + 0x4018) = 0;
  *(undefined8 *)(in_ECX + 0x4010) = 0x3ff0000000000000;
  return;
}



// ===== 00669d40 FUN_00669d40

void FUN_00669d40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4018) == 0) {
    FUN_00669400(2);
  }
  return;
}



// ===== 0066baf0 FUN_0066baf0

void FUN_0066baf0(int param_1,undefined *param_2)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *in_ECX;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined *local_4;
  
  iVar7 = (int)param_2;
  local_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e4608c;
  local_c = ExceptionList;
  uVar10 = DAT_01106d90 ^ (uint)(local_14 + -0x28);
  ExceptionList = &local_c;
  fVar1 = (float)in_ECX[0x158];
  iVar2 = in_ECX[0x78];
  if (param_1 == 3) {
    if (10.0 < (float)in_ECX[0x5d7]) {
      fVar6 = (float)in_ECX[0x5d7] * 3.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + fVar6;
      fVar6 = fVar6 * 0.5 + (float)in_ECX[0x5d6];
    }
    else {
      fVar6 = (float)in_ECX[0x5d6] + 15.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + 30.0;
    }
    in_ECX[0x154] = 0;
    in_ECX[0x155] = 0x80000000;
  }
  else {
    if ((param_1 != 2) || (iVar2 != 1)) goto LAB_0066bc5d;
    if (10.0 < (float)in_ECX[0x5d7]) {
      fVar6 = (float)in_ECX[0x5d7] * 3.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + fVar6;
      fVar6 = fVar6 * 0.5 + (float)in_ECX[0x5d6];
    }
    else {
      fVar6 = (float)in_ECX[0x5d6] + 15.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + 30.0;
    }
  }
  in_ECX[0x159] = fVar6;
LAB_0066bc5d:
  if (param_2 == (undefined *)0x1) {
    param_2 = DAT_017b781c;
    if (DAT_017b781c == (undefined *)0x0) {
      FUN_00633280(uVar10);
      w_EnterCriticalSection();
      param_2 = DAT_017b781c;
      if (DAT_017b781c == (undefined *)0x0) {
        if ((DAT_017b7818 & 1) == 0) {
          DAT_017b7818 = DAT_017b7818 | 1;
          local_4 = DAT_017b781c;
          FUN_00633920(1,"conduit:bandwidth");
          local_4 = (undefined *)0xffffffff;
        }
        param_2 = &DAT_017b780c;
      }
      DAT_017b781c = param_2;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    puVar5 = PTR_s_high_latency_010fca5c;
    if (*(int *)(*(int *)(param_2 + 4) + 0x20c) <= *(int *)(param_2 + 8)) {
// ===== 0066c9a0 FUN_0066c9a0

void FUN_0066c9a0(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined *puVar3;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e461ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = DAT_017b786c;
  if (DAT_017b786c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    w_EnterCriticalSection();
    if (DAT_017b786c == (undefined *)0x0) {
      if ((DAT_017b7868 & 1) == 0) {
        DAT_017b7868 = DAT_017b7868 | 1;
        local_4 = 0;
        FUN_00633920(0,"conduit:packet");
        local_4 = 0xffffffff;
      }
      DAT_017b786c = &DAT_017b785c;
    }
    puVar3 = DAT_017b786c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    uVar1 = *param_1;
    uVar2 = in_ECX[(*param_1 & 0x7f) * 2 + 0x2a8];
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    FUN_006337a0(puVar3,"%s: packet #%d acknowledged, size in bits %d",in_ECX + 1,uVar1,uVar2);
  }
  FUN_0066a270(in_ECX[(*param_1 & 0x7f) * 2 + 0x2a8]);
  *(undefined1 *)((int)in_ECX + (*param_1 & 0x7f) + 0x61c) = 1;
  in_ECX[0x186] = in_ECX[0x186] + 1;
  FUN_0066b930();
  FUN_0066a630(*param_1,param_1[1]);
  if (in_ECX[0x25fd] != 0) {
    (**(code **)(*(int *)in_ECX[0x25fd] + 0x10))(*param_1,param_1[1]);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00670780 FUN_00670780

int FUN_00670780(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 3;
  if (((*(int *)(in_ECX + 4) == -0x80000000) ||
      (uVar2 = *param_1 - *(int *)(in_ECX + 4) & 0xfff, uVar2 == 0x80000000)) || (0x10 < uVar2)) {
    iVar1 = 0xf;
  }
  else if (1 < uVar2) {
    iVar1 = 7;
  }
  if ((char)param_1[1] == '\0') {
    return iVar1 + 0x100;
  }
  return iVar1 + 8 + param_1[2];
}



// ===== 0068b060 FUN_0068b060

void FUN_0068b060(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a420(param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068b160 FUN_0068b160

void FUN_0068b160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a6d0(param_1,param_2,param_3,param_4);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068d7e0 FUN_0068d7e0

undefined4 FUN_0068d7e0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x160) == *piVar1) && (*(int *)(in_ECX + 0x164) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// ===== 00690210 FUN_00690210

void FUN_00690210(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_00639dd0(param_1);
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x44) != '\0') ||
       (pcVar1 = (char *)(param_1 + 0x4e), param_1 = param_1 & 0xffffff00, *pcVar1 != '\0')) {
      param_1 = CONCAT31(param_1._1_3_,1);
    }
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_00639da0(uVar2);
    }
  }
  return;
}



// ===== 0069d660 FUN_0069d660

void FUN_0069d660(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0067b7b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_0193e158);
  }
  return;
}



// ===== 006a07c0 FUN_006a07c0

void FUN_006a07c0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  *(undefined1 *)(in_ECX + 0x2e1) = 0;
  return;
}



// ===== 006a4120 FUN_006a4120

undefined4 * FUN_006a4120(int *param_1)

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
    piVar3 = (int *)FUN_006a3d40(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 006a5180 FUN_006a5180

undefined4 FUN_006a5180(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006ab880 FUN_006ab880

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_006ab880(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  undefined1 auStack_66b4 [2];
  undefined1 auStack_66b2 [6];
  int local_66ac;
  int local_66a8;
  undefined1 auStack_6674 [48];
  undefined1 auStack_6644 [26144];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a206;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66b4;
  ExceptionList = &local_1c;
  local_66ac = FUN_006a5a70(DAT_01106d90 ^ (uint)(auStack_66b4 + -0xc));
  if (local_66ac != 0) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    if (((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x110) != iVar1 || (*(int *)(in_ECX + 0x114) != iVar2)))) {
      *(int *)(in_ECX + 0x110) = iVar1;
      *(int *)(in_ECX + 0x114) = iVar2;
      FUN_004ceb80(local_66ac + 0x90);
      IO::Resource::ctor_dtor(param_1,1,1);
      local_14 = 0;
      (**(code **)(local_66a8 + 0xc))(0);
      local_66a8 = -0x14;
      Connect::ParamErrorBase::ctor_dtor();
      puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
      piVar5 = (int *)FUN_0046dfc0(&local_66ac,auStack_6644,4,DAT_012799bc);
      piVar6 = (int *)FUN_006a4ec0();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x1c))();
      }
      cVar4 = FUN_00488ca0(DAT_0194210c);
      if (cVar4 == '\0') {
        (**(code **)(*piVar5 + 0x1c))();
      }
      else {
        FUN_006c1a10(0,0xffffffff);
        pcVar3 = *(code **)(*piVar5 + 0x58);
        piVar5[3] = in_ECX;
        (*pcVar3)(auStack_6674);
        *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 4;
        *(int *)(in_ECX + 0x100) = piVar5[1];
        FUN_006c2f70(piVar5);
      }
      local_14 = local_14 & 0xffffff00;
      Connect::ParamErrorBase::ctor_dtor();
      local_14 = 0xffffffff;
      IO::Stream::ctor_dtor();
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66b4);
  return;
}



// ===== 006c1a10 FUN_006c1a10

void FUN_006c1a10(char param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    *(char *)(in_ECX + 0xd4) = (param_1 != '\0') + -1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == '\0') {
    *(byte *)(in_ECX + 0xd4) = *(byte *)(in_ECX + 0xd4) | bVar1;
    return;
  }
  *(byte *)(in_ECX + 0xd4) = *(byte *)(in_ECX + 0xd4) & ~bVar1;
  return;
}



// ===== 006fa5b0 FUN_006fa5b0

void FUN_006fa5b0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4d288;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 4;
  FUN_006fa1f0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  if (*(int *)(in_ECX + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x98),DAT_011e86d8);
  }
  local_4._0_1_ = 2;
  FUN_00480fc0();
  if (*(int *)(in_ECX + 0x78) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x78),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x38),0x10,2,FUN_006fa060);
  if (*(int *)(in_ECX + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x2c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 006fbb90 FUN_006fbb90

void FUN_006fbb90(void)

{
  return;
}



// ===== 007139c0 FUN_007139c0

/* WARNING: Removing unreachable block (ram,0x00713b94) */
/* WARNING: Removing unreachable block (ram,0x00713ba2) */

void FUN_007139c0(void)

{
  int *piVar1;
  char cVar2;
  wchar_t *pwVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e498;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  iVar4 = piVar1[0x73];
  DAT_011b63e0 = 0;
  if (DAT_0193e588 == 7) {
    cVar2 = FUN_0063d190();
    if (cVar2 != '\0') {
      iVar7 = DAT_011b63e0 * 0x418;
      (&DAT_011b5af0)[DAT_011b63e0] = 8;
      DAT_011b63e0 = DAT_011b63e0 + 1;
      pwVar3 = (wchar_t *)FUN_004ea990();
      wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar7),0x104,pwVar3);
      iVar7 = DAT_011b63e0 * 0x418;
      (&DAT_011b5af0)[DAT_011b63e0] = 7;
      DAT_011b63e0 = DAT_011b63e0 + 1;
      pwVar3 = (wchar_t *)FUN_004ea990();
      wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar7),0x104,pwVar3);
    }
    if ((((DAT_0193e588 == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) &&
        (uStack_4 = 0, DAT_0127905c != (int *)0x0)) && (iVar4 != 1)) {
      iVar4 = (**(code **)(*DAT_0127905c + 0xd0))();
      iVar7 = 0;
      if (0 < iVar4) {
        do {
          FUN_004e70e0(iVar7);
          uVar5 = FUN_004ea990();
          std::bad_alloc::ctor_dtor(uVar5);
          thunk_FUN_00402130(&DAT_00f42114);
          uVar5 = FUN_004ea990();
          thunk_FUN_00402130(uVar5);
          iVar6 = DAT_011b63e0 * 0x418;
          (&DAT_011b5af0)[DAT_011b63e0] = iVar7 + 0x15;
          DAT_011b63e0 = DAT_011b63e0 + 1;
          wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar6),0x104,(wchar_t *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00714520 FUN_00714520

void FUN_00714520(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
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
  if (param_1 == (int *)0xfffffff8) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x14;
  }
  in_ECX[0x14] = *piVar3;
  in_ECX[0x15] = piVar3[1];
  *(undefined1 *)(in_ECX + 3) = 0;
  *(char *)(in_ECX + 0x16) = (char)param_1[0x16];
  *(undefined1 *)((int)in_ECX + 0x59) = *(undefined1 *)((int)param_1 + 0x59);
  in_ECX[0x17] = param_1[0x17];
  *(char *)(in_ECX + 0x18) = (char)param_1[0x18];
  *(undefined1 *)((int)in_ECX + 0x61) = *(undefined1 *)((int)param_1 + 0x61);
  return;
}



// ===== 00714ae0 FUN_00714ae0

void FUN_00714ae0(int param_1,uint param_2)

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
        _eh_vector_destructor_iterator_(pvVar1,0x68,*(int *)((int)pvVar1 + -4),FUN_00710550);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x68,*(int *)((int)pvVar1 + -4),FUN_00710550);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x68 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x68);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x68,param_2,(_func_void_void_ptr *)&LAB_007145b0,FUN_00710550);
        *in_ECX = puVar2 + 1;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      FUN_00714520(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x68;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// ===== 0071c870 FUN_0071c870

void FUN_0071c870(void)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4e78e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  local_4 = 2;
  if (*(int *)(in_ECX + 0x338) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x338) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x338) + -4,DAT_011e86d8);
    }
  }
  FUN_006efca0(uVar2);
  pvVar1 = *(void **)(in_ECX + 0x50);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  local_4 = 0xffffffff;
  FUN_006efc20();
  ExceptionList = local_c;
  return;
}



// ===== 0071d0d0 FUN_0071d0d0

void FUN_0071d0d0(void)

{
  return;
}



// ===== 00721990 FUN_00721990

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00721990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_4050 [2];
  undefined1 auStack_404e [2];
  undefined1 auStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ed81;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4050 + -4));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  else {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    Adept::NetMessage::ctor_dtor(0x1f);
    uStack_4 = 1;
    Netlib::Bitstream::vf03(0);
    if (iStack_4048 == 2) {
      FUN_0067a080(param_1 + 0x10);
    }
    else {
      FUN_0067a060(param_1 + 0x10);
    }
    FUN_00946e40(L"control_mapping",param_2);
    FUN_00881550(L"tech",param_3);
    FUN_00881550(L"magic",param_4);
    FUN_008cf150(L"grenade",param_5);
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
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// ===== 00736b60 FUN_00736b60

void FUN_00736b60(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x3a);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xa4) + 4 + iVar2 * 8) ==
          (-(uint)(cVar1 != '\0') & 0x31) + 0x1a) {
        *(uint *)(*(int *)(param_1 + 0xa4) + 4 + iVar2 * 8) =
             (-(uint)(cVar1 != '\0') & 0xffffffcf) + 0x4b;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xa8));
  }
  return;
}



// ===== 00739150 FUN_00739150

undefined4 FUN_00739150(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0x98);
}



// ===== 00752f20 FUN_00752f20

void FUN_00752f20(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_004e70e0(iVar4);
      iVar2 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)FUN_00480a20(iVar5);
          if (((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x221) == '\0')) &&
             (*(char *)((int)piVar3 + 0x21a) == '\0')) {
            (**(code **)(*piVar3 + 0x14c))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00763270 FUN_00763270

void FUN_00763270(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00763240(uVar2,param_2,&param_3);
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
// ===== 00772870 FUN_00772870

void FUN_00772870(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  
  cVar2 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar2 == '\0') &&
      (cVar2 = (**(code **)(*in_ECX + 0xdc))(), piVar1 = DAT_0127905c, cVar2 == '\0')) &&
     (DAT_01959e38 != 0)) {
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    iVar4 = FUN_0075b210(uVar3);
    if (iVar4 != 1) {
      iVar4 = FUN_004dbf00();
      if (iVar4 != 0) {
        FUN_007ab680(9,1);
      }
      FUN_008b9ea0(param_1,in_ECX);
      in_ECX[0xca] = param_1;
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x100))();
        uVar5 = 0;
        uVar3 = FUN_0058c480(0);
        uVar3 = FUN_0058cdf0(uVar3,uVar5);
        *(undefined4 *)(iVar4 + 0xb8c) = uVar3;
      }
    }
  }
  return;
}



// ===== 00778540 FUN_00778540

float10 FUN_00778540(float param_1,float param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  float *local_8;
  float *local_4;
  
  if (*(int *)(in_ECX + 0x340) == 0) {
    return (float10)0;
  }
  FUN_007782c0(local_c);
  while( true ) {
    if (local_8 == local_4) {
      return (float10)0;
    }
    if ((local_8[4] == param_1) && (local_8[5] == param_2)) break;
    local_8 = local_8 + 8;
  }
  return (float10)*local_8;
}



// ===== 00778b40 FUN_00778b40

void FUN_00778b40(int *param_1,int param_2,undefined4 param_3)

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
  FUN_007786f0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0077bdc0 FUN_0077bdc0

char FUN_0077bdc0(int param_1)

{
  int in_ECX;
  
  if (param_1 == -1) {
    return '\x03';
  }
  if (*(int *)(in_ECX + 0x33c) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x34c) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x35c) != param_1) + '\x02';
}



// ===== 0077d7a0 FUN_0077d7a0

void FUN_0077d7a0(void)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 0x86) = 1;
  if (*(char *)((int)in_ECX + 0x219) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      (**(code **)(*in_ECX + 0xb0))(iVar1);
      TestNode::vf07();
      return;
    }
    (**(code **)(*in_ECX + 0xb4))();
  }
  TestNode::vf07();
  return;
}



// ===== 0077e8e0 FUN_0077e8e0

void FUN_0077e8e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) {
    piVar8 = (int *)0x0;
  }
  iVar7 = *(int *)(param_1 * 0x10 + 0x338 + in_ECX);
  iVar1 = param_1 * 0x10 + in_ECX;
  iVar2 = *(int *)(iVar1 + 0x33c);
  *(undefined4 *)(iVar1 + 0x338) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x33c) = 0xffffffff;
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = 0xffffffff;
  if (piVar8 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x344) = 0;
    return;
  }
  if (((iVar7 != -1) && (iVar4 = FUN_0077bd70(iVar7), iVar4 == 3)) &&
     (piVar5 = (int *)FUN_007d5e30(iVar7), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0xa8))(1);
    iVar7 = *piVar8;
    uVar6 = FUN_00880dc0();
    (**(code **)(iVar7 + 0x2c8))(uVar6);
  }
  if ((iVar2 == -1) || (iVar7 = FUN_0077bdc0(iVar2), iVar7 != 3)) {
    *(undefined4 *)(iVar1 + 0x344) = 0;
    return;
  }
  piVar8 = (int *)FUN_007d5fb0(iVar2);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x74))();
  }
  *(undefined4 *)(iVar1 + 0x344) = 0;
  return;
}



// ===== 00782940 FUN_00782940

void FUN_00782940(void)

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



// ===== 007875e0 FUN_007875e0

void FUN_007875e0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e548e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01957918;
  if (DAT_01957918 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    if (DAT_01957918 == (int *)0x0) {
      if ((DAT_01957914 & 1) == 0) {
        DAT_01957914 = DAT_01957914 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957918 = &DAT_01957908;
    }
    piVar3 = DAT_01957918;
    FUN_00471d80();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"loading mp shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  std::bad_alloc::ctor_dtor();
  FUN_006326c0(30000);
  if (DAT_01942c0c != '\0') {
    FUN_006ef700();
  }
  FUN_0067c1a0();
  FUN_0067c160(32000);
  FUN_0070e4e0();
  *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_01279928 + 0x30);
  FUN_0070fd60();
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = FUN_0063d190();
    if ((cVar1 != '\0') && ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
      DAT_0193f670 = 0;
      FUN_0068b0a0(0,0);
    }
    piVar3 = DAT_0193f658;
    if (DAT_0193f658 != (int *)0x0) {
      cVar1 = FUN_00682cf0();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar3 + 8))();
        if (cVar1 != '\0') {
          FUN_0069ecb0(0);
        }
        for (uVar4 = 0; uVar4 < 0x10; uVar4 = uVar4 + 4) {
          if (*(int *)((int)&DAT_0153cdc0 + uVar4) != 0) {
            iVar2 = __RTDynamicCast(*(int *)((int)&DAT_0153cdc0 + uVar4),0,
                                    &Netlib::LocalUser::RTTI_Type_Descriptor,
                                    &sr::SrLocalUser::RTTI_Type_Descriptor,0);
            *(undefined4 *)(iVar2 + 0xcc4) = 0x80000000;
            *(undefined1 *)(iVar2 + 0xc84) = 0;
            FUN_0072d650(iVar2 + 8,iVar2 + 0xc80);
          }
        }
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x1c6) = 1;
  *(undefined4 *)(in_ECX + 0x1ec) = 1;
// ===== 0078ce90 FUN_0078ce90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078ce90(uint param_1,undefined4 *param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0.0;
    DAT_01279a80 = 0.0;
  }
  *param_3 = DAT_01279a7c;
  param_3[1] = DAT_01279a80;
  if ((*(int *)(in_ECX + 0x88) == 0) ||
     ((uint)(*(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2) <= param_1)) {
    if ((_DAT_01279a84 & 1) == 0) {
      _DAT_01279a84 = _DAT_01279a84 | 1;
      DAT_01279a7c = 0.0;
      DAT_01279a80 = 0.0;
    }
    *param_3 = DAT_01279a7c;
    param_3[1] = DAT_01279a80;
    return;
  }
  iVar3 = FUN_005392c0();
  if (iVar3 != 0) {
    uVar2 = *param_2;
    pfVar1 = param_3 + 1;
    *(undefined4 *)(iVar3 + 0x104) = param_4;
    *(undefined4 *)(iVar3 + 0x108) = param_4;
    FUN_00566af0(uVar2,param_3,pfVar1,0);
    *param_3 = *(float *)(in_ECX + 0x47c) * 0.5 * *param_3;
    *pfVar1 = *(float *)(in_ECX + 0x480) * 0.5 * *pfVar1;
    return;
  }
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0.0;
    DAT_01279a80 = 0.0;
  }
  *param_3 = DAT_01279a7c;
  param_3[1] = DAT_01279a80;
  return;
}



// ===== 007a3940 FUN_007a3940

int * FUN_007a3940(int *param_1)

{
  int iVar1;
  uint unaff_EBP;
  uint uVar2;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_EBP != unaff_retaddr[1]) {
    if ((int)unaff_EBP < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBP * 0x48 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBP * 0x48),&DAT_01942e50);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_EBP < unaff_retaddr[1]) {
        uVar2 = unaff_EBP;
      }
      if (uVar2 != 0) {
        iVar1 = uVar2 * 0x48;
        do {
          iVar1 = iVar1 + -0x48;
          uVar2 = uVar2 - 1;
          FUN_006fb860(*unaff_retaddr + iVar1);
        } while (uVar2 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_EBP;
  }
  if (0 < (int)unaff_EBP) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0x48);
  }
  return param_1;
}



// ===== 007a5fe0 FUN_007a5fe0

uint FUN_007a5fe0(uint param_1)

{
  if ((param_1 & 0x40000000) == 0) {
    return 0xffffffff;
  }
  return param_1 & 0xffff;
}



// ===== 007a8360 FUN_007a8360

int FUN_007a8360(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack00000008;
  int local_c;
  
  iVar2 = *(int *)(in_ECX + 0x120) * 2;
  iVar4 = FUN_00bc3110(*param_1,iVar2,1);
  iVar8 = -1;
  iStack00000008 = 0;
  local_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    uVar1 = *(uint *)(*(int *)(iVar4 + 0x10) + local_c * 4);
    if (3.4028235e+38 <= *(float *)(*param_1 + uVar1 * 4)) {
      return iStack00000008;
    }
    iVar7 = (int)uVar1 / 2;
    if ((uVar1 & 1) == 0) {
      *(int *)(*(int *)(in_ECX + 0x114) + iVar7 * 4) = iVar8;
      iVar8 = iVar7;
    }
    else if (iVar8 != -1) {
      iVar5 = -1;
      iVar6 = iVar8;
      do {
        if (iVar6 == iVar7) {
          iVar9 = *(int *)(in_ECX + 0x114);
          if (iVar5 == -1) {
            iVar8 = *(int *)(iVar9 + iVar6 * 4);
            *(undefined4 *)(iVar9 + iVar6 * 4) = 0xffffffff;
            iVar6 = iVar5;
            iVar9 = iVar8;
          }
          else {
            *(undefined4 *)(iVar9 + iVar5 * 4) = *(undefined4 *)(iVar9 + iVar6 * 4);
            *(undefined4 *)(*(int *)(in_ECX + 0x114) + iVar6 * 4) = 0xffffffff;
            iVar9 = *(int *)(*(int *)(in_ECX + 0x114) + iVar5 * 4);
            iVar6 = iVar5;
          }
        }
        else {
          cVar3 = FUN_007a6980(iVar7,iVar6);
          if (cVar3 != '\0') {
            iStack00000008 = iStack00000008 + 1;
            FUN_007a8260(iVar7,iVar6);
          }
          iVar9 = *(int *)(*(int *)(in_ECX + 0x114) + iVar6 * 4);
        }
        iVar5 = iVar6;
        iVar6 = iVar9;
      } while (iVar9 != -1);
    }
    local_c = local_c + 1;
  } while (local_c < iVar2);
  return iStack00000008;
}



// ===== 007a96f0 FUN_007a96f0

int FUN_007a96f0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf98);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 007ab710 FUN_007ab710

undefined4 FUN_007ab710(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007b0e20 FUN_007b0e20

void FUN_007b0e20(void)

{
  int in_ECX;
  
  FUN_007b0cd0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007b1a30 FUN_007b1a30

void FUN_007b1a30(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  char local_11;
  int local_10;
  int local_8;
  
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar8 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(in_ECX + 0x1c)) {
    iVar10 = iVar8;
  }
  else {
    iVar10 = 0;
  }
  *param_5 = -0.0 - *(float *)(in_ECX + 0xcc8);
  *param_4 = *(float *)(in_ECX + 0xcc0);
  bVar1 = *(float *)(in_ECX + 0xcc8) != 0.0;
  bVar2 = *(float *)(in_ECX + 0xcc8) <= 0.0;
  bVar3 = 0.05 < *(float *)(in_ECX + 0x984);
  iVar7 = FUN_007d5ff0(4);
  bVar11 = iVar7 != 0;
  local_11 = FUN_007d8ca0(0x13);
  uVar4 = FUN_007d8d20(0x13);
  local_8._1_3_ = (uint3)((uint)iVar8 >> 8);
  local_8 = CONCAT31(local_8._1_3_,uVar4);
  local_10 = 0;
  if (local_11 != '\0') {
    local_10 = FUN_007d5e70(0x13);
  }
  cVar5 = FUN_009403a0();
  if (cVar5 != '\0') {
    local_11 = '\0';
    local_8 = (uint)local_8._1_3_ << 8;
  }
  if (*(char *)(in_ECX + 0xcfc) == '\0') {
    if (bVar11 && bVar3) {
      iVar8 = FUN_007d5ff0(4);
      *param_1 = *(float *)(iVar8 + 0x11c);
      *param_3 = *(float *)(iVar8 + 0x118);
      *param_2 = *(float *)(iVar8 + 0x114);
      cVar5 = FUN_007ade20();
      if (cVar5 != '\0') {
        *param_4 = *(float *)(iVar8 + 0x124) * *param_4;
        fVar13 = *param_5;
        if (bVar2 && bVar1) {
          fVar14 = *(float *)(iVar8 + 0x128);
        }
        else {
          fVar14 = *(float *)(iVar8 + 0x120);
        }
        goto LAB_007b2382;
      }
      if (bVar2 && bVar1) {
        *param_4 = *param_4 * *(float *)(iVar8 + 0x128);
        fVar14 = *param_5;
        fVar13 = *(float *)(iVar8 + 0x128);
        goto LAB_007b2382;
      }
      *param_4 = *(float *)(iVar8 + 0x120) * *param_4;
      fVar14 = *(float *)(iVar8 + 0x120);
    }
    else if (*(char *)(in_ECX + 0x8c4) == '\0') {
// ===== 007c2870 FUN_007c2870

void FUN_007c2870(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uStack_620;
  undefined2 *puStack_61c;
  float local_610;
  int iStack_60c;
  float local_608;
  undefined2 auStack_604 [256];
  undefined2 auStack_404 [256];
  undefined2 auStack_204 [248];
  uint uStack_14;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_610;
  *(float *)(in_ECX + 0x204) = param_1;
  local_608 = 1.0 / param_1;
  local_610 = 0.0;
  do {
    fVar1 = local_610;
    local_610 = (float)(int)local_610 / 255.0;
    puStack_61c = (undefined2 *)0x7c28db;
    fVar2 = (float10)_CIpow();
    local_610 = (float)((int)fVar1 + 1);
    iStack_60c = (int)ROUND((float)fVar2 * 65535.0 + 0.5);
    auStack_604[(int)fVar1] = (undefined2)iStack_60c;
    auStack_604[(int)fVar1 + 0x100] = (undefined2)iStack_60c;
    auStack_604[(int)fVar1 + 0x200] = (undefined2)iStack_60c;
  } while ((int)local_610 < 0x100);
  puStack_61c = auStack_604;
  uStack_620 = 1;
  (**(code **)(**(int **)(DAT_0127967c + 4) + 0x54))(*(int **)(DAT_0127967c + 4),0);
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined1 *)(in_ECX + 2) = 1;
  __security_check_cookie(uStack_14 ^ (uint)&uStack_620);
  return;
}



// ===== 007d1b10 FUN_007d1b10

void FUN_007d1b10(void)

{
  FUN_007d0f80();
  return;
}



// ===== 007d85e0 FUN_007d85e0

bool FUN_007d85e0(undefined1 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d6bd0(local_c,&param_1);
  return local_8 != local_4;
}



// ===== 007d89a0 FUN_007d89a0

undefined4 FUN_007d89a0(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 1;
  FUN_007d6bd0(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 1;
  FUN_007d5520(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam000000f0;
  }
  iVar1 = FUN_007ab7b0();
  return *(undefined4 *)(iVar1 + 0xf0);
}



// ===== 007daba0 FUN_007daba0

void FUN_007daba0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_007da9e0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 007db910 FUN_007db910

void FUN_007db910(undefined4 param_1)

{
  FUN_007dac40();
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// ===== 007e5d10 FUN_007e5d10

void FUN_007e5d10(void)

{
  if (DAT_01957cc4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cc4)(1);
  }
  DAT_01957cc4 = (undefined4 *)0x0;
  return;
}



// ===== 007eace0 FUN_007eace0

void FUN_007eace0(void)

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



// ===== 007eb4a0 FUN_007eb4a0

void FUN_007eb4a0(void)

{
  FUN_007eac20();
  return;
}



// ===== 007ecb60 FUN_007ecb60

void FUN_007ecb60(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  FUN_007ebff0(&local_4,&param_2);
  uVar1 = DAT_01277b08;
  if (local_4 == *(int *)(in_ECX + 0x834)) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(local_4 + 0x18);
  param_1[1] = *(undefined4 *)(local_4 + 0x1c);
  *param_1 = uVar1;
  return;
}



// ===== 00804260 FUN_00804260

void FUN_00804260(void)

{
  if (DAT_01959578 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959578)(1);
  }
  DAT_01959578 = (undefined4 *)0x0;
  return;
}



// ===== 00817400 FUN_00817400

void FUN_00817400(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0081aa60 FUN_0081aa60

float10 FUN_0081aa60(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float fVar7;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x254))(1);
  if (iVar4 != 0) {
    iVar1 = *(int *)(piVar6[0x76] + 0x254);
    cVar2 = FUN_005ce750();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    if (*(char *)(iVar5 + 0x1e) == '\0') {
      fVar7 = SQRT(*(float *)(iVar5 + 0xc));
      *(float *)(iVar5 + 8) = fVar7;
      *(undefined1 *)(iVar5 + 0x1e) = 1;
    }
    else {
      fVar7 = *(float *)(iVar5 + 8);
    }
    if (*(float *)(iVar1 + 0x56c) < fVar7) {
      return (float10)0.9;
    }
    if (*(float *)(iVar1 + 0x568) <= fVar7) {
      fVar7 = (fVar7 - *(float *)(iVar1 + 0x568)) /
              (*(float *)(iVar1 + 0x56c) - *(float *)(iVar1 + 0x568));
      if (fVar7 < 0.0) {
        return (float10)0.0;
      }
      if (0.9 < fVar7) {
        fVar7 = 0.9;
      }
      return (float10)fVar7;
    }
  }
  return (float10)0;
}



// ===== 00823c40 FUN_00823c40

void FUN_00823c40(void)

{
  if (DAT_0195960c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195960c)(1);
  }
  DAT_0195960c = (undefined4 *)0x0;
  return;
}



// ===== 0082ed90 FUN_0082ed90

void FUN_0082ed90(int param_1)

{
  if ((&DAT_011e8cf4)[(*(uint *)(param_1 + 8) & 0xffff) * 2] == *(int *)(param_1 + 8)) {
    FUN_0082ed10();
    return;
  }
  FUN_0082ed10();
  return;
}



// ===== 00830280 FUN_00830280

/* WARNING: Removing unreachable block (ram,0x008303b3) */
/* WARNING: Removing unreachable block (ram,0x008303c1) */
/* WARNING: Removing unreachable block (ram,0x00830582) */
/* WARNING: Removing unreachable block (ram,0x00830590) */

void FUN_00830280(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  int *piVar11;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_26 [2];
  int aiStack_24 [2];
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5d368;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_26 + -0x12);
  ExceptionList = &local_c;
  local_4 = 0;
  piVar4 = (int *)FUN_0051c380(in_ECX + 0x94);
  local_1c = (int *)(&DAT_011e8cf0)[(piVar4[0xe] & 0xffffU) * 2];
  local_18 = (&DAT_011e8cf4)[(piVar4[0xe] & 0xffffU) * 2];
  if (local_18 != piVar4[0xe]) {
    local_1c = (int *)0x0;
  }
  uVar10 = *(uint *)(DAT_01279348 + 0x170) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_01279348 + 0x170)) {
    piVar11 = (int *)0x0;
  }
  piVar9 = (int *)(&DAT_011e8cf0)[(param_1[0x21] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(param_1[0x21] & 0xffffU) * 2];
  local_14 = piVar9;
  if ((local_10 == param_1[0x21]) && (piVar9 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar9 + 0x20))();
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    cVar2 = FUN_00466dc0();
    if (cVar2 == '\0') {
      iVar6 = w_wcsnlen(0x5c);
      aiStack_24[0] = 0;
      local_4._0_1_ = 1;
      uVar7 = (**(code **)(*piVar11 + 0x20))();
      thunk_FUN_00401ff0(uVar7);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(iVar1 + 2 + iVar6 * 2);
      FUN_004b8060(piVar9,aiStack_24);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((aiStack_24[0] != 0) &&
         (LVar8 = InterlockedDecrement((LONG *)(aiStack_24[0] + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(aiStack_24[0] + -4,DAT_011e86d8);
      }
    }
    (**(code **)(*local_1c + 0x140))(piVar9);
    (**(code **)(*piVar11 + 0x13c))(piVar9);
    (**(code **)(*piVar4 + 0x44))(piVar9);
  }
  else {
// ===== 00836630 FUN_00836630

void FUN_00836630(void)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_34;
  float fStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5db48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar5 = local_2c;
  }
  else {
    piVar5 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(local_24 + -0x20));
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x44);
  if (((*(float *)(in_ECX + 0x44) == DAT_01279cdc) && (*(float *)(in_ECX + 0x48) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x4c) == DAT_01279ce4)) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    *puVar6 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar3 + 0x2c);
  }
  if (*(float *)(in_ECX + 100) == 0.0) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    piVar10 = &local_28;
    puVar8 = local_24 + -0x14;
    uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar10,0,0,0,0);
    uVar7 = 6;
    iVar3 = iVar3 + 0x24;
    FUN_005bdcd0(iVar3,puVar6,6,uVar4);
    FUN_005f0140(iVar3,puVar6,uVar7,uVar4,puVar8,piVar10,uVar11,uVar12,uVar13);
  }
  else {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
// ===== 00838c70 FUN_00838c70

void FUN_00838c70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0xc;
  if (iVar1 < 0x29) {
    FUN_008386f0(param_1,param_2,param_3);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0xc + param_1;
  FUN_008386f0(param_1,iVar1,iVar2 * 0x18 + param_1);
  FUN_008386f0(param_2 + iVar2 * -0xc,param_2,iVar2 * 0xc + param_2);
  iVar3 = param_3 + iVar2 * -0xc;
  FUN_008386f0(param_3 + iVar2 * -0x18,iVar3,param_3);
  FUN_008386f0(iVar1,param_2,iVar3);
  return;
}



// ===== 00841ba0 FUN_00841ba0

void FUN_00841ba0(void)

{
  if (DAT_019596f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f0)(1);
  }
  DAT_019596f0 = (undefined4 *)0x0;
  return;
}



// ===== 00844700 FUN_00844700

void FUN_00844700(int param_1)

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



// ===== 008493c0 FUN_008493c0

uint FUN_008493c0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined3 uVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar2 = *(uint *)(in_ECX + 0x3b0);
  if ((uVar2 == 0) || ((int)(*(int *)(in_ECX + 0x3b4) - uVar2) >> 2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  puVar1 = *(uint **)(in_ECX + 0x3a4);
  puVar7 = *(uint **)(in_ECX + 0x3a0);
  puVar6 = puVar1;
  if (puVar7 != puVar1) {
    do {
      uVar5 = *(uint *)(*puVar7 + 0xc) & 0xffff;
      piVar3 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      uVar2 = *(uint *)(*puVar7 + 0xc);
      if ((&DAT_011e8cf4)[uVar5 * 2] == uVar2) {
        if (piVar3 == (int *)0x0) goto LAB_00849454;
        uVar2 = (**(code **)(*piVar3 + 0xec))();
        if ((char)uVar2 != '\0') {
          uVar2 = *puVar7;
          *(undefined4 *)(uVar2 + 0xc) = 0;
          goto LAB_00849454;
        }
      }
      else {
        piVar3 = (int *)0x0;
LAB_00849454:
        puVar6 = puVar7;
      }
      if (piVar3 == param_1) {
        puVar6 = puVar7;
        break;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar1);
    if (puVar6 != puVar1) {
      piVar3 = (int *)(*puVar6 + 0xc);
      uVar4 = (undefined3)((uint)piVar3 >> 8);
      if (param_1 == (int *)0x0) {
        *piVar3 = 0;
        return CONCAT31(uVar4,1);
      }
      *piVar3 = param_1[1];
      return CONCAT31(uVar4,1);
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 0084a670 FUN_0084a670

undefined4 * FUN_0084a670(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008553c0 FUN_008553c0

void FUN_008553c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 00856dc0 FUN_00856dc0

void FUN_00856dc0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00856bd0(uVar2,param_2,&param_3);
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
// ===== 00859fe0 FUN_00859fe0

int FUN_00859fe0(undefined1 param_1)

{
  int iVar1;
  float local_18;
  float local_14;
  
  FUN_00480c70();
  local_14 = 0.0;
  local_18 = 0.0;
  iVar1 = FUN_00480de0();
  if (iVar1 != 0) {
    do {
      FUN_00480d20();
      local_14 = local_14 + 1.0;
      iVar1 = FUN_0059de80(&param_1);
      local_18 = (float)iVar1 + local_18;
      iVar1 = FUN_00480de0();
    } while (iVar1 != 0);
    if (local_14 != 0.0) {
      return (int)(local_18 / local_14);
    }
  }
  return (int)local_18;
}



// ===== 0085a3b0 FUN_0085a3b0

void FUN_0085a3b0(void)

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



// ===== 0085ec70 FUN_0085ec70

int * FUN_0085ec70(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                  )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_4;
  
  iVar3 = param_2;
  uVar2 = param_1;
  iVar5 = DAT_0195975c;
  local_8 = (undefined1)param_3;
  local_7 = (undefined1)param_4;
  local_10[0] = (undefined1)param_1;
  local_c = param_2;
  local_4 = param_5;
  param_1 = FUN_0085d4c0(local_10);
  iVar5 = *(int *)(iVar5 + 4);
  if (param_1 != iVar5) {
    cVar4 = FUN_0085d3b0(local_10,param_1 + 0xc);
    if (cVar4 == '\0') {
      piVar6 = (int *)&param_1;
      goto LAB_0085ecde;
    }
  }
  param_2 = iVar5;
  piVar6 = &param_2;
LAB_0085ecde:
  iVar1 = *piVar6;
  if (iVar1 != iVar5) {
    piVar6 = *(int **)(iVar1 + 0x1c);
    iVar5 = FUN_004807b0();
    if (iVar3 == iVar5) {
      piVar6[0x77] = piVar6[0x77] + 1;
      return piVar6;
    }
    std::out_of_range::ctor_dtor(&param_1,iVar1);
    *(undefined1 *)((int)piVar6 + 0x271) = 0;
  }
  piVar6 = (int *)(*(code *)(&PTR_ctor_dtor_01104490)[(uVar2 & 0xff) * 3])
                            (iVar3,param_3,param_4,param_5);
  (**(code **)(*piVar6 + 0x48))();
  return piVar6;
}



// ===== 00861e30 FUN_00861e30

undefined4 * FUN_00861e30(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_0085d3b0(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_0085d3b0(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0085d3b0(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_0085bb90();
      cVar3 = FUN_0085d3b0(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0085d3b0(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_0085baa0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0085d3b0(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00861fab;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00861fab:
  puVar4 = (undefined4 *)FUN_00861b90(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00864a30 FUN_00864a30

undefined4 FUN_00864a30(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(in_ECX + 0x80)) {
    return 1;
  }
  return 0;
}



// ===== 00866120 FUN_00866120

undefined4 FUN_00866120(float *param_1,undefined4 param_2,float *param_3,int param_4)

{
  float10 extraout_ST0;
  
  if ((SQRT((param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
            (*param_1 - *param_3) * (*param_1 - *param_3) +
            (param_1[2] - param_3[2]) * (param_1[2] - param_3[2])) < *(float *)(param_4 + 0x138)) &&
     (_CIacos(), ABS((float)extraout_ST0) <= *(float *)(param_4 + 0x140))) {
    return 1;
  }
  return 0;
}



// ===== 00872ca0 FUN_00872ca0

undefined4 FUN_00872ca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x170,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::SmartlinkElement::ctor_dtor(DAT_01959cdc);
  return uVar2;
}



// ===== 00877ca0 FUN_00877ca0

void FUN_00877ca0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x14c);
  local_20 = *(int *)(param_1 + 0x140);
  local_1c = *(int *)(param_1 + 0x144);
  fVar2 = *(float *)(param_1 + 0x150);
  iVar6 = *(int *)(param_1 + 0x148);
  uVar4 = FUN_00487f60();
  iVar3 = *(int *)(param_2 + 0x15c);
  fVar1 = (float)uVar4 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if ((((local_20 != DAT_01277b08) || (local_1c != DAT_01277b0c)) && (0.0 < fVar1)) && (0 < iVar6))
  {
    do {
      iVar5 = FUN_00487f60();
      iVar5 = *(int *)(*(int *)(param_2 + 0x158) + 4 + (iVar5 % (iVar3 + -1)) * 4);
      local_c = *(float *)(iVar5 + 0xb4);
      local_8 = *(float *)(iVar5 + 0xb8);
      local_4 = *(float *)(iVar5 + 0xbc);
      local_18 = local_c - *param_3;
      local_14 = local_8 - param_3[1];
      local_10 = local_4 - param_3[2];
      FUN_008f9b70(&local_20,0,0xffffffff,&local_c,0,0xffffffff,&local_18,fVar1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



// ===== 0087e830 FUN_0087e830

void FUN_0087e830(void)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_0087e4d0(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982500(in_ECX);
  }
  return;
}



// ===== 00883340 FUN_00883340

void FUN_00883340(int param_1)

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



// ===== 0088d6d0 FUN_0088d6d0

bool FUN_0088d6d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(char *)(iVar3 + 0x346) == '\0') {
    cVar1 = FUN_0088d5e0();
    return cVar1 == '\0';
  }
  return true;
}



// ===== 0089dd10 FUN_0089dd10

void FUN_0089dd10(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 008a2ba0 FUN_008a2ba0

void FUN_008a2ba0(undefined4 param_1)

{
  FUN_008a2770(param_1,0,9999,0);
  return;
}



// ===== 008aca00 FUN_008aca00

void FUN_008aca00(void)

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



// ===== 008ae860 FUN_008ae860

void FUN_008ae860(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ae510();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008c4b10 FUN_008c4b10

void FUN_008c4b10(float param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  int unaff_EDI;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 auStack_86 [6];
  int local_80;
  int local_7c;
  int *local_78 [12];
  int local_48;
  int local_44;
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
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64ae8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_86 + -0x12);
  ExceptionList = &local_c;
  local_80 = 0;
  local_7c = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(0x1b,&DAT_011e86e0,uVar2);
  if (local_80 == 0) {
    local_7c = 0x1b;
    iVar5 = 0;
    do {
      local_78[iVar5] = (int *)0x0;
      *(undefined1 *)(iVar3 + iVar5) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x1b);
    if (*(char *)(in_ECX + 0xf8) == '\0') {
      local_78[1] = *(int **)(in_ECX + 0xec);
      local_78[2] = *(int **)(in_ECX + 0xf0);
    }
    else {
      if (*(int *)(in_ECX + 0x74) != 0) {
        local_78[1] = *(int **)(*(int *)(in_ECX + 0x74) + 0x24);
      }
      if (*(int *)(in_ECX + 0x78) != 0) {
        local_78[2] = *(int **)(*(int *)(in_ECX + 0x78) + 0x24);
      }
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      local_78[3] = *(int **)(*(int *)(in_ECX + 0x7c) + 0x24);
    }
    if (*(int *)(in_ECX + 0x80) != 0) {
      local_78[4] = *(int **)(*(int *)(in_ECX + 0x80) + 0x24);
    }
    if (*(int *)(in_ECX + 0x84) != 0) {
      local_78[5] = *(int **)(*(int *)(in_ECX + 0x84) + 0x24);
    }
    if (*(int *)(in_ECX + 0x88) != 0) {
      local_78[6] = *(int **)(*(int *)(in_ECX + 0x88) + 0x24);
    }
    if (*(int *)(in_ECX + 0x8c) != 0) {
      local_78[7] = *(int **)(*(int *)(in_ECX + 0x8c) + 0x24);
    }
// ===== 008e2b00 FUN_008e2b00

void FUN_008e2b00(void)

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



// ===== 008ea350 FUN_008ea350

undefined4 FUN_008ea350(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008f31e0 FUN_008f31e0

void FUN_008f31e0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e666e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = in_ECX[5];
  local_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  iVar2 = in_ECX[2];
  local_4 = 0xffffffff;
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar2 << 4,0x15);
  }
  ExceptionList = local_c;
  return;
}



// ===== 008f6910 FUN_008f6910

int FUN_008f6910(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar5 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar5 + 0x11c)) {
    if ((iVar4 != 0) && (cVar1 = FUN_008f2270(), cVar1 != '\0')) {
      FUN_008f2330();
      if (iVar5 == -0x10) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x58);
      }
      *(undefined4 *)(in_ECX + 0x60) = *puVar3;
      *(undefined4 *)(in_ECX + 100) = puVar3[1];
      *(undefined1 *)(in_ECX + 0x1c) = 0;
      return iVar4;
    }
  }
  else {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar4 = FUN_0071ea70();
  }
  if (iVar4 == 0) {
    FUN_008f4950();
    iVar5 = FUN_0071eac0();
    if (iVar5 != 0) {
      iVar4 = FUN_0071ea70();
    }
  }
  return iVar4;
}



// ===== 009075a0 FUN_009075a0

void FUN_009075a0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd8));
  if (*(int *)**(undefined4 **)(in_ECX + 0xd0) == 1) {
    *(int *)**(undefined4 **)(in_ECX + 0xd0) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd8));
  return;
}



// ===== 0090bb40 FUN_0090bb40

void FUN_0090bb40(void)

{
  if (DAT_0195a188 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a188)(1);
  }
  DAT_0195a188 = (undefined4 *)0x0;
  return;
}



// ===== 00917880 FUN_00917880

void FUN_00917880(void)

{
  int in_ECX;
  
  FUN_009174e0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00918a30 FUN_00918a30

void FUN_00918a30(void)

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



// ===== 009249f0 FUN_009249f0

uint FUN_009249f0(float param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_c [12];
  
  iVar5 = 0;
  pfVar2 = (float *)FUN_00924500(local_c);
  fVar1 = *pfVar2;
  if (fVar1 != 0.0) {
    for (pfVar2 = (float *)pfVar2[1]; pfVar2 != *(float **)((int)fVar1 + 8); pfVar2 = pfVar2 + 4) {
      if ((((*pfVar2 <= param_1) && (param_1 <= pfVar2[2])) && (pfVar2[1] <= param_2)) &&
         (param_2 <= pfVar2[3])) {
        *(int *)(in_ECX + 0xe0) = iVar5;
        uVar3 = FUN_006f7fd0();
        uVar4 = FUN_00921950(uVar3);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
    }
  }
  return (uint)pfVar2 & 0xffffff00;
}



// ===== 0093df60 FUN_0093df60

undefined4 * FUN_0093df60(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 009402d0 FUN_009402d0

uint FUN_009402d0(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = FUN_007aba60();
    in_EAX = FUN_0071eb40();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c2390();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00942d00 FUN_00942d00

void FUN_00942d00(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_a2 [30];
  float local_84;
  float local_80;
  float local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69dec;
  local_1c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  if (param_1 != (int *)0x0) {
    FUN_008cf630(1);
    FUN_008d09d0(0,0);
    iVar8 = FUN_006fd750(uVar7);
    FUN_007af4c0(&local_50);
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    fVar4 = *(float *)(in_ECX + 0xc6c) + *(float *)(iVar8 + 0x638);
    fVar6 = *(float *)(in_ECX + 0xc70) + *(float *)(iVar8 + 0x63c);
    fVar5 = *(float *)(in_ECX + 0xc74) + *(float *)(iVar8 + 0x640);
    local_84 = local_44 * fVar6 + local_50 * fVar4 + local_38 * fVar5;
    local_80 = local_40 * fVar6 + local_4c * fVar4 + local_34 * fVar5;
    local_7c = local_3c * fVar6 + local_48 * fVar4 + local_30 * fVar5;
    if (local_80 < -5.0) {
      local_80 = -5.0;
    }
    local_6c = 0x3f800000;
    local_68 = 0x3f000000;
    local_64 = 0;
    (**(code **)(*param_1 + 0x13c))(&local_50,&local_84,&local_6c,0);
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      dVar13 = (double)*(int *)(DAT_01279074 + 0x134);
// ===== 00943210 FUN_00943210

undefined4 FUN_00943210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_242 [34];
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
  undefined1 local_1e0 [48];
  undefined1 local_1b0 [64];
  undefined1 local_170 [48];
  undefined1 local_140 [276];
  void *pvStack_2c;
  uint uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e69e31;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0xa0)) && (iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xe4) != 0)) {
    cVar4 = FUN_007a96f0(DAT_01106d90 ^ (uint)(auStack_242 + -0xe));
    if (cVar4 == '\0') {
      FUN_006fd750();
      uVar6 = FUN_00528510(local_170);
      thunk_FUN_00404230(uVar6);
      FUN_007af4c0(local_1e0);
      FUN_00468cc0(local_1e0);
      fVar2 = local_21c * local_21c;
      local_1f0 = local_218 * local_218;
      local_210 = ((local_220 * local_220 + local_214 * local_214) - fVar2) - local_1f0;
      local_204 = (local_21c * local_220 - local_214 * local_218) * 2.0;
      local_1f8 = (local_214 * local_21c + local_218 * local_220) * 2.0;
      local_20c = (local_214 * local_218 + local_21c * local_220) * 2.0;
      fVar3 = local_214 * local_214 - local_220 * local_220;
      local_200 = (fVar2 + fVar3) - local_1f0;
      local_1f4 = (local_218 * local_21c - local_214 * local_220) * 2.0;
      local_1fc = (local_214 * local_220 + local_218 * local_21c) * 2.0;
      local_208 = (local_218 * local_220 - local_214 * local_21c) * 2.0;
      local_1f0 = (fVar3 - fVar2) + local_1f0;
    }
    else {
      FUN_007af4c0(&local_210);
    }
    FUN_00609f40(local_1b0,&local_210);
    hkAllCdBodyPairCollector::ctor_dtor
              (0x17,*(undefined2 *)(iVar1 + 0x10),local_1b0,*(undefined4 *)(iVar1 + 0xe4));
    local_14 = 0;
    FUN_00bbb660();
    local_14._0_1_ = 1;
    cVar4 = FUN_0060eaa0(local_140);
    local_14 = (uint)local_14._1_3_ << 8;
    FUN_00bbb6a0();
    if (cVar4 != '\0') {
      FUN_00bbb5b0();
      local_14 = CONCAT31(local_14._1_3_,2);
      FUN_00bd7c50(param_1,param_2,param_3,param_4);
      uStack_24 = uStack_24 & 0xffffff00;
// ===== 00952b20 FUN_00952b20

undefined4 FUN_00952b20(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(in_ECX + 0x364);
  while ((*piVar2 == 0 || (iVar1 = (**(code **)(*(int *)*piVar2 + 0x44))(), iVar1 != *param_1))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (iVar3 == 9) {
      iVar3 = 10;
      piVar2 = (int *)(in_ECX + 0x41c);
      while ((*piVar2 == 0 || (iVar1 = (**(code **)(*(int *)*piVar2 + 0x44))(), iVar1 != *param_1)))
      {
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
        if (iVar3 == 0x14) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 1;
}



// ===== 00974d80 FUN_00974d80

void FUN_00974d80(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00974d50(uVar3,param_2,&param_3);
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
// ===== 009787a0 FUN_009787a0

void FUN_009787a0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x232) = 0;
  *(undefined1 *)(in_ECX + 0x231) = 0;
  *(undefined1 *)(in_ECX + 0x230) = 0;
  return;
}



// ===== 00979930 FUN_00979930

void FUN_00979930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 4;
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  FUN_00978f70(in_ECX + 0x34,param_1,param_2,uVar1);
  FUN_00bc8190();
  return;
}



// ===== 00982190 FUN_00982190

undefined4 FUN_00982190(byte *param_1)

{
  uint uVar1;
  byte *in_ECX;
  
  uVar1 = (((((((((uint)in_ECX[9] * 2 | (uint)in_ECX[8]) * 2 | (uint)in_ECX[7]) * 2 |
               (uint)in_ECX[6]) * 2 | (uint)in_ECX[5]) * 2 | (uint)in_ECX[4]) * 2 | (uint)in_ECX[3])
            * 2 | (uint)in_ECX[2]) * 2 | (uint)in_ECX[1]) * 2;
  return CONCAT31((int3)(uVar1 >> 8),
                  (uVar1 | *in_ECX) !=
                  ((((((((((uint)param_1[9] * 2 | (uint)param_1[8]) * 2 | (uint)param_1[7]) * 2 |
                        (uint)param_1[6]) * 2 | (uint)param_1[5]) * 2 | (uint)param_1[4]) * 2 |
                     (uint)param_1[3]) * 2 | (uint)param_1[2]) * 2 | (uint)param_1[1]) * 2 |
                  (uint)*param_1));
}



// ===== 0098f410 FUN_0098f410

void FUN_0098f410(int param_1)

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
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 3 <= piVar3)) {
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



// ===== 00991c00 FUN_00991c00

undefined4 FUN_00991c00(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar5 = puVar6, puVar5 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar5[2];
    iVar2 = *(int *)((int)pvVar1 + 8);
    if (((param_1 == 0) ||
        (cVar3 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar3 != '\0')) &&
       (((param_2 == 0 || (*(int *)((int)pvVar1 + 0x34) == param_2)) &&
        (*(int *)(iVar2 + 0x14) != 0x50100)))) {
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar6 = (undefined4 *)*puVar5;
      if (puVar5 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar6;
      }
      else {
        *puVar4 = *puVar5;
      }
      if (puVar5 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar4;
      }
      *puVar5 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar6 = (undefined4 *)*puVar5;
      puVar4 = puVar5;
    }
  }
  puVar6 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x58) != (undefined4 *)0x0) {
    puVar4 = *(undefined4 **)(in_ECX + 0x58);
    do {
      pvVar1 = (void *)puVar4[2];
      iVar2 = *(int *)((int)pvVar1 + 8);
      if ((((param_1 == 0) ||
           (cVar3 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar3 != '\0')) &&
          ((param_2 == 0 || (*(int *)((int)pvVar1 + 0x34) == param_2)))) &&
         (*(int *)(iVar2 + 0x14) != 0x50100)) {
        FUN_00990150(pvVar1,0xd,1);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
        (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
        (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
        AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
        puVar5 = (undefined4 *)*puVar4;
        if (puVar4 == *(undefined4 **)(in_ECX + 0x58)) {
          *(undefined4 **)(in_ECX + 0x58) = puVar5;
        }
        else {
          *puVar6 = *puVar4;
        }
        if (puVar4 == *(undefined4 **)(in_ECX + 0x5c)) {
          *(undefined4 **)(in_ECX + 0x5c) = puVar6;
        }
        *puVar4 = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 **)(in_ECX + 0x60) = puVar4;
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
      }
      else {
        puVar5 = (undefined4 *)*puVar4;
        puVar6 = puVar4;
      }
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x0);
// ===== 00993b40 FUN_00993b40

undefined4 FUN_00993b40(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return 1;
}



// ===== 00994050 FUN_00994050

undefined4 FUN_00994050(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined3 uVar2;
  int in_ECX;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 4); uVar2 = 0, puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_1) {
        return CONCAT31((int3)((uint)puVar1 >> 8),*(undefined1 *)(puVar1 + 4));
      }
    }
  }
  return CONCAT31(uVar2,1);
}



// ===== 00994f50 FUN_00994f50

void FUN_00994f50(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  return;
}



// ===== 00995200 FUN_00995200

undefined4 FUN_00995200(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  piVar2 = (int *)*in_ECX;
  if ((int *)*in_ECX != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if (piVar1[1] == param_1) break;
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      FUN_00994c00(piVar2,piVar3);
      return 1;
    }
  }
  return 2;
}



// ===== 00995c30 FUN_00995c30

void FUN_00995c30(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    if (piVar1 + 4 != (int *)0x0) {
      FUN_00995200(param_2);
      FUN_00995b30(param_1,piVar1 + 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00998030 FUN_00998030

void FUN_00998030(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (*(uint *)(param_1 + 0x38) <= uVar3) {
    cVar2 = FUN_00997160(0x10);
    if (cVar2 == '\0') {
      return;
    }
    if (*(uint *)(param_1 + 0x38) <= uVar3) {
      return;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  *(undefined4 **)(param_1 + 0x40) = puVar1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  return;
}



// ===== 009994c0 FUN_009994c0

undefined4 FUN_009994c0(int param_1,wchar_t *param_2,undefined4 *param_3)

{
  size_t sVar1;
  wchar_t *_Dest;
  int iVar2;
  
  param_3 = (undefined4 *)*param_3;
  do {
    if (param_3 == (undefined4 *)0x0) {
LAB_009994f6:
      if (param_2 == (wchar_t *)0x0) {
        FUN_009989f0(param_1);
        return 1;
      }
      sVar1 = wcslen(param_2);
      _Dest = AK::MemoryMgr::Malloc(DAT_01106dd8,sVar1 * 2 + 2);
      if (_Dest != (wchar_t *)0x0) {
        wcscpy(_Dest,param_2);
        iVar2 = FUN_009989a0(param_1,_Dest);
        if (iVar2 != 0) {
          return 1;
        }
        AK::MemoryMgr::Free(DAT_01106dd8,_Dest);
      }
      return 2;
    }
    if (param_3[1] == param_1) {
      if (param_3 + 2 != (undefined4 *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)param_3[2]);
      }
      goto LAB_009994f6;
    }
    param_3 = (undefined4 *)*param_3;
  } while( true );
}



// ===== 0099a2a0 FUN_0099a2a0

int * FUN_0099a2a0(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar4 = *(int **)(in_ECX + 4);
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 10;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -10) {
        uVar2 = (int)(piVar1 + -10) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x33333333);
        piVar3 = piVar4 + 10;
        for (uVar2 = (uVar2 / 0x28 + 1) * 0x28 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x28;
    }
  }
  return piVar1;
}



// ===== 0099a660 FUN_0099a660

uint FUN_0099a660(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  char extraout_AL;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  char local_3d;
  uint local_3c;
  float local_38;
  float local_34;
  int local_30;
  undefined4 local_2c [9];
  int local_8;
  uint local_4;
  
  local_3d = '\0';
  local_34 = 0.0;
  uVar1 = FUN_009b9df0(&local_3d);
  local_3c = CONCAT31(local_3c._1_3_,uVar1);
  if ((local_3d != '\0') && (cVar2 = FUN_009b5f90(&local_34), cVar2 != '\0')) {
    puVar6 = (undefined4 *)(param_1 + 0x24);
    puVar7 = local_2c;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = 0;
    local_38 = 1e+10;
    if (local_4 != 0) {
      uVar5 = local_4;
      do {
        if ((uVar5 & 1) != 0) {
          if (local_8 == iVar4) goto LAB_0099a768;
          fVar8 = (float10)FUN_009c7740(&DAT_0195b060,local_2c);
          if (fVar8 <= (float10)local_38) {
            local_38 = (float)fVar8;
          }
        }
        uVar5 = uVar5 >> 1;
        iVar4 = iVar4 + 1;
      } while (uVar5 != 0);
    }
    if (local_34 <= local_38) {
      bVar3 = (char)local_3c + local_3d;
    }
    else {
      local_30 = (int)local_3d;
      FUN_009899f6();
      bVar3 = (char)local_3c + extraout_AL;
    }
    local_3c = 100;
    bVar3 = ((char)bVar3 < '\0') - 1U & bVar3;
    if ((char)bVar3 < 'e') {
      local_3c = (uint)bVar3;
    }
  }
LAB_0099a768:
  return local_3c & 0xff;
}



// ===== 0099d220 FUN_0099d220

undefined4 FUN_0099d220(void)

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



// ===== 0099e5c0 FUN_0099e5c0

undefined4 FUN_0099e5c0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099dcb0();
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



// ===== 009a0660 FUN_009a0660

undefined4 FUN_009a0660(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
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
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return 1;
}



// ===== 009aaab0 FUN_009aaab0

void FUN_009aaab0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635b4;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009aca40 FUN_009aca40

void FUN_009aca40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x78))();
      if ((cVar1 == '\0') && ((short)(*(int **)(iVar2 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x3c))(param_1,param_2,param_3,param_4);
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009b20a0 FUN_009b20a0

undefined4 FUN_009b20a0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009b22d0 FUN_009b22d0

undefined4 FUN_009b22d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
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



// ===== 009b4d90 FUN_009b4d90

void FUN_009b4d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009bda10 FUN_009bda10

void FUN_009bda10(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x1c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x20)) {
    do {
      if ((*(byte *)(puVar2 + 1) & 2) == 0) {
        iVar1 = *(int *)(in_ECX + 0x20);
        if (1 < (uint)((iVar1 - *(int *)(in_ECX + 0x1c)) / 0xc)) {
          *puVar2 = *(undefined4 *)(iVar1 + -0xc);
          puVar2[1] = *(undefined4 *)(iVar1 + -8);
          puVar2[2] = *(undefined4 *)(iVar1 + -4);
        }
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -0xc;
      }
      else {
        puVar2 = puVar2 + 3;
      }
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x20));
  }
  return;
}



// ===== 009bda70 FUN_009bda70

undefined4 FUN_009bda70(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_009bda10();
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x7c))
                    (param_1,0xffffffff,in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x80),
                     ~(*(byte *)(in_ECX + 0xac) >> 2) & 1,in_ECX + 0x24,1);
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 4;
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x70) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  FUN_009bc850();
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 1;
  return uVar1;
}



// ===== 009bea50 FUN_009bea50

void FUN_009bea50(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  w_EnterCriticalSection();
  if (*(char *)(in_ECX + 0xac) < '\0') {
    w_LeaveCriticalSection();
    return;
  }
  FUN_009be600(1);
  if ((((byte)*(undefined4 *)(in_ECX + 0x198) & 0xf) != 3) || (*(int *)(in_ECX + 0x194) == 0)) {
    w_LeaveCriticalSection();
    return;
  }
  piVar1 = (int *)(in_ECX + 0x148);
  piVar2 = (int *)FUN_009a8d50(0x5011,0,piVar1);
  if (piVar2 == (int *)0x0) {
    if (*piVar1 != 0) {
      if (*piVar1 != 0) {
        FUN_009a9b10();
      }
      *piVar1 = 0;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
    w_LeaveCriticalSection();
    return;
  }
  piVar2[0x2a] = *(int *)(in_ECX + 0xd0);
  FUN_009a88a0(in_ECX + 0x14c);
  (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0x194));
  iVar3 = FUN_009c7590(0x38,DAT_01106dd8);
  if ((iVar3 != 0) && (iVar3 = FUN_00990310(*(undefined4 *)(in_ECX + 0x80)), iVar3 != 0)) {
    FUN_009a8a40(*(undefined4 *)(in_ECX + 0x50),*(byte *)(in_ECX + 0x58) & 1,iVar3);
    FUN_009a8ad0(*(undefined4 *)(in_ECX + 0x54),*(byte *)(in_ECX + 0x58) >> 1 & 1,iVar3);
    FUN_009a87f0(in_ECX + 0x110);
    if ((*(byte *)(in_ECX + 0xad) & 2) != 0) {
      FUN_009a8970();
    }
    FUN_009a8940(*(undefined4 *)(in_ECX + 0x5c));
    *(int **)(iVar3 + 8) = piVar2;
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(in_ECX + 0x4c);
    FUN_00990780(iVar3);
  }
  (**(code **)(*piVar2 + 8))();
  if (*piVar1 != 0) {
    FUN_009a9b10();
  }
  *piVar1 = 0;
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 0x10;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  w_LeaveCriticalSection();
  return;
}



// ===== 009c4780 FUN_009c4780

undefined4 * FUN_009c4780(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x44,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1bc0(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64b44;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c85a0 FUN_009c85a0

undefined4 FUN_009c85a0(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x18);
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
      piVar1 = piVar2 + 6;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-6] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009cb0a0 FUN_009cb0a0

undefined4 FUN_009cb0a0(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *in_ECX + param_1;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar7 * 0xc);
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  iVar3 = (in_ECX[2] - in_ECX[1]) / 0xc;
  if (in_ECX[1] != 0) {
    if (iVar3 != 0) {
      iVar5 = 0;
      param_1 = iVar3;
      do {
        puVar6 = (undefined4 *)(in_ECX[1] + iVar5);
        puVar1 = (undefined4 *)(iVar5 + (int)pvVar4);
        *puVar1 = *puVar6;
        puVar1[1] = puVar6[1];
        puVar1[2] = puVar6[2];
        iVar5 = iVar5 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  pvVar2 = (void *)((int)pvVar4 + iVar3 * 0xc);
  in_ECX[1] = (int)pvVar4;
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar7;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// ===== 009ce950 FUN_009ce950

undefined4 FUN_009ce950(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_009c7950(param_1);
  *(float *)(in_ECX + 0x54) = (float)fVar1;
  return 1;
}



// ===== 009ce9f0 FUN_009ce9f0

undefined4 FUN_009ce9f0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(short *)(param_1 + 6) != 0) {
    if (*(int *)(in_ECX + 4) == 5) {
      *(undefined4 *)(in_ECX + 4) = 1;
    }
    FUN_009ce730(param_1);
    iVar1 = in_ECX + 0x24;
    *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_1 + 8);
    FUN_009ce650(param_1,iVar1);
    if (param_2 == 0) {
      FUN_009d0520(param_1,iVar1);
      return 1;
    }
    if (param_2 == 1) {
      FUN_009d05a0(param_1,iVar1);
      return 1;
    }
    FUN_009d0660(param_1,iVar1);
  }
  return 1;
}



// ===== 009cf4d0 FUN_009cf4d0

void FUN_009cf4d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 009d06c0 FUN_009d06c0

void FUN_009d06c0(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009d0090;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  FUN_009d0090(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d3970 FUN_009d3970

void FUN_009d3970(void)

{
  return;
}



// ===== 009d48a0 FUN_009d48a0

undefined4 FUN_009d48a0(void)

{
  return 1;
}



// ===== 009da0f0 FUN_009da0f0

undefined4 FUN_009da0f0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_0110c818,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_0110c818,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 00a49e60 FUN_00a49e60

void FUN_00a49e60(void)

{
  int *piVar1;
  
  piVar1 = TlsGetValue(DAT_0195b754);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(1);
  }
  TlsSetValue(DAT_0195b754,(LPVOID)0x0);
  return;
}



// ===== 00aac0f0 FUN_00aac0f0

void FUN_00aac0f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aae790 FUN_00aae790

void FUN_00aae790(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x54);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x50)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x4c),uVar1 << 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar2 = FUN_00a49c70(*(int *)(param_1 + 0x50) << 4,0x15);
    *(undefined4 *)(in_ECX + 0x4c) = uVar2;
    *(uint *)(in_ECX + 0x54) = *(uint *)(in_ECX + 0x54) & 0x40000000 | *(uint *)(param_1 + 0x50);
  }
  iVar5 = *(int *)(param_1 + 0x50);
  puVar3 = *(undefined4 **)(in_ECX + 0x4c);
  *(int *)(in_ECX + 0x50) = iVar5;
  if (0 < iVar5) {
    iVar4 = *(int *)(param_1 + 0x4c) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar3);
      puVar3[3] = *(undefined4 *)(iVar4 + 0xc + (int)puVar3);
      puVar3 = puVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// ===== 00ab2f90 FUN_00ab2f90

void FUN_00ab2f90(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab2ff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x44))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x1a;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00acd1e0 FUN_00acd1e0

void FUN_00acd1e0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x38)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 0x34) + iVar3 * 8);
      iVar4 = (int)*(char *)(puVar1[1] + 0x10) + puVar1[1];
      if (*(char *)(iVar4 + 0xa8) == '\a') {
        uVar5 = *puVar1;
        FUN_00b17ce0(param_3,uVar5);
LAB_00acd260:
        FUN_00b17b70(param_1,uVar5);
      }
      else if ((param_4 == 7) &&
              (iVar2 = FUN_00ad1c00(*puVar1,*(undefined4 *)(param_2 + 0x90),
                                    *(undefined4 *)(iVar4 + 0x90)),
              iVar2 == *(int *)(param_2 + 0x90))) {
        uVar5 = *puVar1;
        FUN_00b17ce0(*(int *)(iVar4 + 0x90) + 0x5c,uVar5);
        goto LAB_00acd260;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x38));
  }
  return;
}



// ===== 00acdef0 FUN_00acdef0

void FUN_00acdef0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_00ad1040(param_2);
  if (((*(short *)(puVar1 + 8) != -1) && (puVar1[0x14] == 0)) && (*(char *)(param_1 + 0xc0) != '\0')
     ) {
    FUN_00acd560(param_1,puVar1);
    (**(code **)*puVar1)(1);
  }
  return;
}



// ===== 00adf810 FUN_00adf810

void FUN_00adf810(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 local_8;
  
  uVar1 = *(ushort *)(in_ECX + 1);
  iVar7 = (uint)uVar1 + param_3;
  if ((int)(*(ushort *)((int)in_ECX + 6) & 0x3fff) < iVar7) {
    FUN_00bd9550();
  }
  iVar6 = *in_ECX;
  iVar4 = (param_1 + param_3) * 0x30 + iVar6;
  iVar2 = ((uint)uVar1 - param_1) + -1;
  if (-1 < iVar2) {
    puVar3 = (undefined4 *)(iVar2 * 0x30 + iVar4);
    do {
      iVar2 = iVar2 + -1;
      puVar8 = (undefined4 *)(((iVar6 + param_1 * 0x30) - iVar4) + (int)puVar3);
      puVar9 = puVar3;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar3 = puVar3 + -0xc;
    } while (-1 < iVar2);
  }
  param_3 = param_3 + -1;
  iVar6 = *in_ECX + param_1 * 0x30;
  local_8 = (undefined2)iVar7;
  if (param_3 < 0) {
    *(undefined2 *)(in_ECX + 1) = local_8;
    return;
  }
  puVar3 = (undefined4 *)(param_3 * 0x30 + iVar6);
  do {
    param_3 = param_3 + -1;
    puVar8 = (undefined4 *)((param_2 - iVar6) + (int)puVar3);
    puVar9 = puVar3;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar3 = puVar3 + -0xc;
  } while (-1 < param_3);
  *(undefined2 *)(in_ECX + 1) = local_8;
  return;
}



// ===== 00ae01d0 FUN_00ae01d0

undefined4 FUN_00ae01d0(undefined4 *param_1)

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
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 1;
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
  *(undefined1 *)(in_ECX + 0x18) = 1;
  return uVar2;
}



// ===== 00ae0360 FUN_00ae0360

undefined4 FUN_00ae0360(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae98d0 FUN_00ae98d0

void FUN_00ae98d0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b3b1d0 FUN_00b3b1d0

undefined4 FUN_00b3b1d0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *in_ECX;
  undefined4 uVar5;
  
  pfVar3 = (float *)in_ECX[4];
  uVar5 = 1;
  fVar1 = in_ECX[2] * (param_1[2] - pfVar3[2]) +
          *in_ECX * (*param_1 - *pfVar3) + in_ECX[1] * (param_1[1] - pfVar3[1]);
  if (fVar1 <= *param_2) {
    if (fVar1 + 1e-07 <= *param_2) {
      uVar5 = 2;
    }
    else {
      *param_2 = fVar1 + 1e-07;
      uVar5 = 2;
    }
  }
  else if (fVar1 < *param_3) {
    *param_3 = fVar1;
  }
  fVar1 = *param_2;
  fVar2 = *param_3;
  uVar4 = 4;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    uVar4 = uVar5;
  }
  return uVar4;
}



// ===== 00b3ce60 FUN_00b3ce60

void FUN_00b3ce60(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  FUN_00b41340(param_1);
  fVar1 = -*(float *)(param_1 + 0x30);
  fVar2 = -*(float *)(param_1 + 0x34);
  fVar3 = -*(float *)(param_1 + 0x38);
  in_ECX[0xc] = fVar2 * in_ECX[4] + fVar1 * *in_ECX + fVar3 * in_ECX[8];
  in_ECX[0xd] = in_ECX[9] * fVar3 + in_ECX[1] * fVar1 + in_ECX[5] * fVar2;
  in_ECX[0xe] = fVar3 * in_ECX[10] + in_ECX[6] * fVar2 + in_ECX[2] * fVar1;
  in_ECX[0xf] = 0.0;
  return;
}



// ===== 00b44110 FUN_00b44110

void FUN_00b44110(uint param_1)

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
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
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



// ===== 00b58fb0 FUN_00b58fb0

int FUN_00b58fb0(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0x30) + 0x18) + 0x30;
}



// ===== 00b62bd0 FUN_00b62bd0

undefined4
FUN_00b62bd0(float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  float local_120;
  float local_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_f4;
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
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 *puStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined1 auStack_a0 [156];
  
  if ((0.0 < param_4) && (0.0 < param_3)) {
    local_120 = *param_2 - *param_1;
    local_11c = param_2[1] - param_1[1];
    local_118 = param_2[2] - param_1[2];
    fVar4 = local_120 * local_120;
    fVar2 = local_11c * local_11c;
    fVar3 = local_118 * local_118;
    fVar9 = (float10)_CIsqrt();
    fStack_f4 = (float)fVar9;
    fVar5 = 0.0;
    if (0.0 < fStack_f4) {
      if (fVar3 + fVar4 + fVar2 != 0.0) {
        fVar9 = (float10)_CIsqrt();
        fVar5 = 1.0 / (float)fVar9;
      }
      local_120 = fVar5 * local_120;
      local_11c = local_11c * fVar5;
      local_118 = fVar5 * local_118;
      fStack_110 = DAT_01164220;
      fStack_10c = DAT_01164224;
      fStack_108 = DAT_01164228;
      fVar2 = DAT_01164228 * local_118 + local_11c * DAT_01164224 + local_120 * DAT_01164220;
      if (0.99999 <= ABS(fVar2)) {
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c4 = 0;
        uStack_f0 = 0x3f800000;
        uStack_dc = 0x3f800000;
        uStack_c8 = 0x3f800000;
      }
// ===== 00b754e4 FUN_00b754e4

undefined4 FUN_00b754e4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b76cb4 FUN_00b76cb4

int FUN_00b76cb4(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 4) == 0x803) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_ECX + 4);
    *(uint *)(iVar1 + 8) = *(uint *)(in_ECX + 8) & 1;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  }
  else if (*(int *)(param_1 + 4) == 0x804) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar2 = FUN_00b75bf5(in_ECX + 4,*(undefined4 *)(iVar1 + 4));
    if (-1 < iVar2) {
      if (*(int *)(iVar1 + 8) == 0) {
        *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) & 0xfffffffe;
      }
      else {
        *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) | 1;
      }
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    }
  }
  return iVar2;
}



// ===== 00b77627 FUN_00b77627

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77627(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987704 & 1) == 0) {
    _DAT_01987704 = _DAT_01987704 | 1;
    _DAT_0198766c = 0;
    _DAT_01987670 = 8;
    _DAT_01987674 = 0;
    _DAT_01987678 = L"SizeMode";
    _DAT_0198767c = 3;
    _DAT_01987680 = FUN_00b8326b();
    _DAT_01987684 = 0;
    _DAT_01987688 = 0;
    _DAT_0198768c = FUN_00b775c9;
    _DAT_01987690 = 0;
    _DAT_01987694 = 0;
    _DAT_01987698 = L"SizeModeEditor";
    _DAT_0198769c = 0;
    _DAT_019876a0 = 1;
    _DAT_019876a4 = 0x90;
    _DAT_019876a8 = 0;
    _DAT_019876ac = L"DataAssociation";
    _DAT_019876b0 = 3;
    _DAT_019876b4 = FUN_00b8326b();
    puVar2 = &DAT_019876b8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_019876d0 = 0;
    _DAT_019876d4 = 2;
    _DAT_019876d8 = 0x84;
    _DAT_019876dc = 0;
    _DAT_019876e0 = L"BrushFlags";
    _DAT_019876e4 = 3;
    _DAT_019876e8 = FUN_00b8326b();
    _DAT_019876ec = 0;
    _DAT_019876f0 = 0;
    _DAT_019876f8 = 0;
    _DAT_019876fc = 0;
    _DAT_019876f4 = FUN_00b77602;
    _DAT_01987700 = L"BrushFlagsEditor";
  }
  *param_1 = 3;
  return &DAT_01987668;
}



// ===== 00b778d3 FUN_00b778d3

void FUN_00b778d3(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 2;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 00b77a2b FUN_00b77a2b

undefined4 FUN_00b77a2b(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    FUN_00b85456(*param_1);
    FUN_00b99833(*param_1);
    iVar1 = param_1[6];
    (**(code **)(iVar1 + 0x14))(param_1[8]);
    uVar2 = 0;
    if (param_1[1] != 0) {
      uVar2 = FUN_00b77a2b(param_1[1]);
    }
    InterlockedDecrement((LONG *)(iVar1 + 0x2c));
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
    FUN_00b75466(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
  }
  return uVar2;
}



// ===== 00b7ebae FUN_00b7ebae

void FUN_00b7ebae(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      FUN_00b7e991(*(int *)(param_1 + 0x20) + iVar1,param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}



// ===== 00b7ebdc FUN_00b7ebdc

undefined4 FUN_00b7ebdc(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b7e632(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b809bb FUN_00b809bb

void FUN_00b809bb(undefined4 param_1)

{
  FUN_00b8275b(param_1,0xff);
  return;
}



// ===== 00b81289 FUN_00b81289

undefined4 FUN_00b81289(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8940e(param_2);
  }
  return uVar2;
}



// ===== 00b81574 FUN_00b81574

undefined4 FUN_00b81574(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b89e3a(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b817ae FUN_00b817ae

undefined4 FUN_00b817ae(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if (param_2 == 0) {
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xec) = *(uint *)(iVar2 + 0xec) & 0xffffdfff;
    }
    FUN_00b81691(iVar1,0,0,0xffffffff,1,0);
    FUN_00b810a1(iVar1,&param_1);
    while (param_1 != 0) {
      FUN_00b817ae(param_1,0);
      FUN_00b81119(param_1,&param_1);
    }
    iVar2 = FUN_00b75b31(iVar1,DAT_019871d0);
    if (iVar2 != 0) {
      FUN_00b802ef(iVar1);
    }
  }
  else {
    iVar1 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 0x2000;
    }
    FUN_00b81669(param_1,0);
    FUN_00b810a1(param_1,&param_1);
    while (param_1 != 0) {
      FUN_00b817ae(param_1,param_2);
      FUN_00b81119(param_1,&param_1);
    }
  }
  return 0;
}



// ===== 00b81a1b FUN_00b81a1b

undefined4 FUN_00b81a1b(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    if (param_2 == 1) {
      *(undefined4 *)(iVar1 + 0x4c) = param_3;
    }
    else {
      *(undefined4 *)(iVar1 + 0x48) = param_3;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b81c03 FUN_00b81c03

undefined4 FUN_00b81c03(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b90c4e(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b84d67 FUN_00b84d67

undefined4 FUN_00b84d67(undefined4 param_1,undefined4 param_2)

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
LAB_00b84d8b:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b84d8b;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b84de7;
      }
    }
    else {
LAB_00b84de7:
      FUN_00b843fe(iVar1,&local_10,param_2);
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



// ===== 00b8518d FUN_00b8518d

int FUN_00b8518d(int param_1,short *param_2)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  short *psVar11;
  ushort *puVar12;
  bool bVar13;
  int local_10;
  short *local_c;
  int local_8;
  
  iVar4 = FUN_00b98845(param_1,&local_8);
  if (iVar4 < 0) {
    return iVar4;
  }
  w_InterlockedIncrement(local_8);
  iVar4 = FUN_00b84ef3(param_1,param_2);
  if (iVar4 < 0) {
LAB_00b851c1:
    FUN_00b97252(local_8);
    return iVar4;
  }
  iVar4 = 0;
  while( true ) {
    if (*(int *)(local_8 + 8) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = **(int **)(local_8 + 8);
    }
    if (iVar8 <= iVar4) break;
    w_InterlockedIncrement(*(int *)(*(int *)(local_8 + 8) + 4) * iVar4 + 8 + *(int *)(local_8 + 8));
    iVar4 = iVar4 + 1;
  }
  *(uint *)(local_8 + 0x24) = *(uint *)(local_8 + 0x24) | 8;
  local_10 = 0;
LAB_00b85206:
  if (*(int *)(local_8 + 8) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(local_8 + 8);
  }
  if (local_10 < iVar4) {
    local_c = (short *)0x0;
    iVar8 = *(int *)(*(int *)(local_8 + 8) + 4) * local_10 + 8 + *(int *)(local_8 + 8);
    piVar3 = *(int **)(iVar8 + 4);
    param_1 = 0;
    do {
      if (piVar3 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar3;
      }
      if (iVar4 <= param_1) goto LAB_00b8534e;
      iVar4 = piVar3[1] * param_1 + 8 + (int)piVar3;
      iVar7 = *(int *)(iVar4 + 4);
      puVar9 = *(ushort **)(iVar7 + 0x10);
      puVar12 = &DAT_00f10950;
      do {
        uVar1 = *puVar9;
        bVar13 = uVar1 < *puVar12;
        if (uVar1 != *puVar12) {
LAB_00b85289:
          iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_00b8528e;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar9[1];
// ===== 00b85d38 FUN_00b85d38

void FUN_00b85d38(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// ===== 00b85eb9 FUN_00b85eb9

undefined4 FUN_00b85eb9(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*param_2) {
  case 1:
    FUN_00b85ce4(param_1,param_2[1]);
    break;
  case 2:
    FUN_00b85d00(param_1,param_2[1]);
    break;
  case 3:
    FUN_00b85d1c(param_1,param_2[1]);
    break;
  case 4:
    FUN_00b85d38(param_1,param_2[1]);
    break;
  case 5:
    uVar1 = FUN_00b85da5(param_1,param_2[1]);
    break;
  case 6:
    FUN_00b85d54(param_1,param_2[1]);
    break;
  case 7:
    FUN_00b85e16(param_1,param_2 + 1);
    break;
  case 8:
    FUN_00b85e58(param_1,param_2 + 1);
    break;
  case 9:
    FUN_00b85e7a(param_1,param_2[1]);
    break;
  default:
    return 0x80300001;
  }
  return uVar1;
}



// ===== 00b867fd FUN_00b867fd

int FUN_00b867fd(short *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    if (DAT_019872a4 != (undefined4 *)0x0) {
      iVar1 = (**(code **)*DAT_019872a4)(DAT_019872a4,param_1,param_2);
      if (-1 < iVar1) {
        return iVar1;
      }
      *param_2 = 0;
      if (iVar1 != -0x7fffbfff) {
        return iVar1;
      }
    }
    iVar1 = FUN_00b75bf5(param_2,param_1);
  }
  return iVar1;
}



// ===== 00b88d76 FUN_00b88d76

void FUN_00b88d76(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x11c));
  return;
}



// ===== 00b8bee0 FUN_00b8bee0

void FUN_00b8bee0(uint param_1)

{
  int in_ECX;
  
  if ((param_1 != 0) && (param_1 < 5)) {
    *(uint *)(in_ECX + 8) = param_1;
  }
  return;
}



// ===== 00b8c41c FUN_00b8c41c

undefined4 FUN_00b8c41c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x33) {
    if (uVar1 == 0x32) {
LAB_00b8c450:
      uVar3 = FUN_00ba2151(param_1);
      return uVar3;
    }
    if (uVar1 == 0xf) {
      if (in_ECX[2] == 2) {
        FUN_00b8a2de(*in_ECX,5);
      }
    }
    else {
      if (uVar1 == 0x27) {
        uVar3 = FUN_00ba21aa(param_1);
        return uVar3;
      }
      if (uVar1 == 0x30) goto LAB_00b8c450;
      if (uVar1 == 0x31) {
        uVar3 = FUN_00ba1ca4(param_1);
        return uVar3;
      }
    }
  }
  else {
    if (uVar1 == 0x35) {
      uVar3 = FUN_00ba1cd3(param_1);
      return uVar3;
    }
    if (uVar1 == 0x7d6) {
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b8c381(*(undefined4 *)(param_1 + 0x10),in_ECX[2]);
    }
    else if (uVar1 == 0x7e7) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar2 = **(int **)(param_1 + 0x10);
      if ((iVar2 == 2) || (in_ECX[2] != iVar2)) {
        local_14 = 0;
        local_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        in_ECX[2] = iVar2;
        FUN_00b8c381(&local_14,iVar2);
      }
    }
    else if (uVar1 == 0x802) {
      uVar3 = FUN_00ba1ce5(param_1);
      return uVar3;
    }
  }
  return 0;
}



// ===== 00b8cc3c FUN_00b8cc3c

undefined4 FUN_00b8cc3c(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 00b8de71 FUN_00b8de71

void FUN_00b8de71(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    FUN_00b8ce7a(param_2);
  }
  return;
}



// ===== 00b8f617 FUN_00b8f617

undefined4 FUN_00b8f617(float param_1,float param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(float *)(in_ECX + 0xc) = param_1;
    *(float *)(in_ECX + 4) = param_1;
    *(float *)(in_ECX + 0x10) = param_2;
    *(float *)(in_ECX + 8) = param_2;
  }
  else {
    if (param_1 < *(float *)(in_ECX + 4)) {
      *(float *)(in_ECX + 4) = param_1;
    }
    if (*(float *)(in_ECX + 0xc) < param_1) {
      *(float *)(in_ECX + 0xc) = param_1;
    }
    if (param_2 < *(float *)(in_ECX + 8)) {
      *(float *)(in_ECX + 8) = param_2;
    }
    if (*(float *)(in_ECX + 0x10) < param_2) {
      *(float *)(in_ECX + 0x10) = param_2;
    }
  }
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return 0;
}



// ===== 00b90c4e FUN_00b90c4e

void FUN_00b90c4e(int param_1)

{
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 8)) {
    param_1 = *(int *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 0xc) < param_1) {
    param_1 = *(int *)(in_ECX + 0xc);
  }
  *(int *)(in_ECX + 0x10) = param_1;
  _itow(param_1,(wchar_t *)(in_ECX + 0x14),10);
  FUN_00b8cb7f();
  return;
}



// ===== 00b93564 FUN_00b93564

int FUN_00b93564(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 auStack_5c [20];
  undefined1 local_48 [28];
  undefined1 auStack_2c [4];
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int *local_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int local_8;
  
  fVar3 = (float)param_1;
  uVar9 = *(uint *)((int)param_1 + 4);
  if (uVar9 < 0x7d9) {
    if (uVar9 != 0x7d8) {
      if (0x10 < uVar9) {
        if (uVar9 != 0x21) {
          if (uVar9 == 0x24) {
            iVar2 = FUN_00b808ba(**(undefined4 **)((int)param_1 + 0x10),0);
            if ((iVar2 != 5) && (iVar2 != 6)) {
              return 0;
            }
            *(undefined4 *)((int)fVar3 + 8) = 1;
            iVar2 = in_ECX[0x20];
            if (iVar2 < 0) {
              return 0;
            }
            param_1 = (int *)in_ECX[0x21];
            uVar12 = FUN_00b8ca77();
            local_8 = (int)uVar12;
            iVar4 = in_ECX[0x1b];
            if ((int)((ulonglong)uVar12 >> 0x20) == 5) {
              if ((in_ECX[0x22] <= iVar4) || (iVar2 == 0)) {
                iVar2 = FUN_00b8ca9c();
                if (iVar2 != 0) {
                  return 0;
                }
                if (local_8 == 0) {
                  return 0;
                }
                iVar2 = 0;
                goto LAB_00b93a46;
              }
              uVar12 = FUN_00b8ca9c();
              if (((int)uVar12 == 0) && (local_8 != 0)) goto LAB_00b93a46;
              iVar11 = iVar2 - (int)((ulonglong)uVar12 >> 0x20);
              if (iVar11 < 0) {
                iVar11 = 0;
              }
              if (local_8 == 0) goto LAB_00b93adb;
              param_1 = (int *)((int)param_1 + (iVar11 - iVar2));
              if ((int)param_1 < 0) {
                param_1 = (int *)0x0;
              }
            }
            else {
              iVar10 = in_ECX[0x22];
// ===== 00b9464f FUN_00b9464f

void FUN_00b9464f(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + -5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + 5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    FUN_00b8cf0d();
    FUN_00b911f3();
    in_ECX[3] = 2;
    FUN_00b8cf90(in_ECX + 1);
  }
  return;
}



// ===== 00b9b03c FUN_00b9b03c

undefined4 FUN_00b9b03c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  FUN_00b9ac48(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_34;
}



// ===== 00b9df66 FUN_00b9df66

int FUN_00b9df66(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  short *psVar5;
  undefined4 *puVar6;
  int local_10;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (*piVar2 == 0) {
    if (piVar2[1] == 0) {
      FUN_00b9ab04(3000);
      FUN_00b7adf4(*in_ECX,extraout_ECX);
      if (local_10 == 0) {
        psVar5 = (short *)piVar2[3];
        psVar4 = psVar5;
        do {
          sVar1 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
        iVar3 = (int)psVar4 - (int)(psVar5 + 1) >> 1;
        if ((int)in_ECX[9] <= iVar3) {
          iVar3 = in_ECX[9];
        }
        puVar6 = in_ECX + 0x1f;
      }
      else {
        puVar6 = (undefined4 *)0x0;
        iVar3 = -1;
        psVar5 = (short *)piVar2[3];
      }
      iVar3 = FUN_00b9b771(psVar5,iVar3,puVar6);
      if (-1 < iVar3) {
        FUN_00b9baa2();
        FUN_00b9bac9();
        FUN_00b9bc85();
        *(undefined4 *)(param_1 + 8) = 1;
        FUN_00b9dc39(in_ECX[0x26],0);
        iVar3 = 0;
      }
    }
    else {
      iVar3 = -0x7fcfffde;
    }
  }
  else {
    iVar3 = -0x7fcfffdf;
  }
  return iVar3;
}



// ===== 00ba052b FUN_00ba052b

undefined4 FUN_00ba052b(undefined4 param_1,undefined4 param_2)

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
LAB_00ba054f:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00ba054f;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00ba05ab;
      }
    }
    else {
LAB_00ba05ab:
      FUN_00ba04e9(iVar1,&local_10,param_2);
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



// ===== 00ba39ab FUN_00ba39ab

int FUN_00ba39ab(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x31] == 0) {
    if (in_ECX[0x36] == 0) {
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x44))((int *)*in_ECX,param_2,param_3,param_1,0);
      if (((iVar1 == -0x7789f798) && (DAT_01988b9c != 0)) && (iVar2 = FUN_00bab2f2(), iVar2 != 0)) {
        FUN_00bab301();
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}



// ===== 00ba4e7d FUN_00ba4e7d

void FUN_00ba4e7d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff3608;
  in_ECX[1] = 3;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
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



// ===== 00ba5e0d FUN_00ba5e0d

void FUN_00ba5e0d(int param_1)

{
  if (param_1 != 0) {
    FUN_00babe84();
    FUN_00427720(param_1);
  }
  return;
}



// ===== 00baf21f FUN_00baf21f

int FUN_00baf21f(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bb3089(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),param_3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  return iVar1;
}



// ===== 00baf3d1 FUN_00baf3d1

float10 FUN_00baf3d1(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb2978(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00bb67af FUN_00bb67af

int FUN_00bb67af(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  bool bVar2;
  int *_Dst;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = true;
  if (((*(char *)(param_1 + 0x14) == '\0') || (param_5 != 0)) || (*(int *)(param_1 + 4) < 1)) {
LAB_00bb6807:
    iVar4 = param_3;
  }
  else {
    iVar4 = *param_2;
    iVar5 = param_2[1];
    if (param_6 != 0) {
      iVar4 = iVar4 << 4;
      iVar5 = iVar5 << 4;
    }
    iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8;
    if ((iVar4 != *(int *)(iVar1 + -8)) || (iVar5 != *(int *)(iVar1 + -4))) goto LAB_00bb6807;
    param_2 = param_2 + 2;
    bVar2 = false;
    iVar4 = param_3 + -1;
  }
  if ((*(int *)(param_1 + 8) < *(int *)(param_1 + 4) + iVar4) && (iVar5 = FUN_00bb666b(), iVar5 < 0)
     ) {
    return iVar5;
  }
  if (param_5 != 0) {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  iVar5 = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (bVar2) {
      param_3._0_1_ = 1;
      goto LAB_00bb6847;
    }
    iVar5 = param_4;
  }
  param_3._0_1_ = (undefined1)iVar5;
LAB_00bb6847:
  _Dst = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
  iVar5 = iVar4;
  if (param_6 == 0) {
    memcpy(_Dst,param_2,iVar4 << 3);
  }
  else {
    while (-1 < iVar5 + -1) {
      *_Dst = *param_2 << 4;
      _Dst[1] = param_2[1] << 4;
      param_2 = param_2 + 2;
      _Dst = _Dst + 2;
      iVar5 = iVar5 + -1;
    }
  }
  puVar3 = (undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
  *puVar3 = (undefined1)param_3;
  if (iVar4 != 0) {
    memset(puVar3 + 1,param_4,iVar4 - 1);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar4;
  *(undefined1 *)(param_1 + 0x14) = 1;
  if (param_5 != 0) {
    FUN_00bb664b(param_1);
  }
  return 0;
}



// ===== 00bbb6a0 FUN_00bbb6a0

LONG FUN_00bbb6a0(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  InterlockedExchangeAdd(&in_ECX[1].RecursionCount,-0x10000);
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 1));
  LeaveCriticalSection(in_ECX);
  SetEvent((HANDLE)in_ECX[1].LockCount);
  return LVar1;
}



// ===== 00bbbf60 FUN_00bbbf60

void FUN_00bbbf60(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float in_ECX;
  undefined4 unaff_ESI;
  float *pfVar15;
  float *pfVar16;
  float **ppfStack_a4;
  float *pfStack_a0;
  float fStack_9c;
  float fStack_98;
  float **ppfStack_94;
  undefined1 *puStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 *puStack_84;
  float *pfStack_80;
  float fStack_7c;
  float fStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float fStack_6c;
  float fStack_68;
  float *pfStack_64;
  undefined4 uStack_60;
  undefined1 auStack_4a [2];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  uStack_60 = (float *)((int)in_ECX + 0x40);
  pfVar1 = (float *)((int)in_ECX + 0x1c0);
  pfVar2 = (float *)((int)in_ECX + 0x1e0);
  pfVar3 = (float *)((int)in_ECX + 0x200);
  fStack_68 = 1.724196e-38;
  pfStack_64 = pfVar1;
  FUN_008f1410();
  uStack_60 = (float *)((int)in_ECX + 0x50);
  fStack_68 = 1.7241978e-38;
  pfStack_64 = pfVar2;
  FUN_008f1410();
  uStack_60 = (float *)((int)in_ECX + 0x40);
  fStack_68 = 1.7241997e-38;
  pfStack_64 = pfVar3;
  FUN_008f1410();
  uStack_60 = (float *)((int)in_ECX + 0x50);
  fStack_68 = 1.724202e-38;
  pfStack_64 = (float *)((int)in_ECX + 0x220);
  FUN_008f1410();
  local_24 = *(float *)((int)in_ECX + 0x1d4);
  local_20 = *(float *)((int)in_ECX + 0x1d8);
  local_48 = 0.0;
  local_28 = *(float *)((int)in_ECX + 0x1d0);
  local_34 = *pfVar1 + local_28;
  local_30 = local_24 + *(float *)((int)in_ECX + 0x1c4);
  uStack_60 = &local_34;
  pfStack_64 = &local_28;
// ===== 00bc2d40 FUN_00bc2d40

void FUN_00bc2d40(void)

{
  int *in_ECX;
  
  if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[6],DAT_011e86d8);
  }
  if (in_ECX[4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[4],DAT_011e86d8);
  }
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00bc34d0 FUN_00bc34d0

void FUN_00bc34d0(uint param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 == 0) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(0,DAT_011e86d8);
  }
  in_ECX[1] = param_1;
  uVar1 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
  *in_ECX = uVar1;
  return;
}



// ===== 00bce1e0 FUN_00bce1e0

void FUN_00bce1e0(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x38);
  if (piVar1 != *(int **)(in_ECX + 0x38)) {
    do {
      if (((int *)piVar1[2])[3] == param_1) {
        (**(code **)(*(int *)piVar1[2] + 0x10))(0);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x38));
  }
  return;
}



// ===== 00be1d80 FUN_00be1d80

void FUN_00be1d80(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  int unaff_EDI;
  
  pfVar4 = *(float **)(unaff_EDI + 0x38);
  fVar1 = *(float *)(in_ECX + 0x10);
  fVar2 = *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x18);
  *(float *)(unaff_ESI + 0x30) =
       fVar2 * pfVar4[4] + fVar1 * *pfVar4 + fVar3 * pfVar4[8] + pfVar4[0xc];
  *(float *)(unaff_ESI + 0x34) =
       pfVar4[9] * fVar3 + pfVar4[1] * fVar1 + pfVar4[5] * fVar2 + pfVar4[0xd];
  pfVar5 = *(float **)(unaff_EDI + 0x3c);
  *(float *)(unaff_ESI + 0x38) =
       fVar3 * pfVar4[10] + pfVar4[6] * fVar2 + pfVar4[2] * fVar1 + pfVar4[0xe];
  *(undefined4 *)(unaff_ESI + 0x3c) = 0;
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  *(float *)(in_EDX + 0x30) = fVar2 * pfVar5[4] + fVar1 * *pfVar5 + fVar3 * pfVar5[8] + pfVar5[0xc];
  *(float *)(in_EDX + 0x34) =
       pfVar5[9] * fVar3 + pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[0xd];
  *(float *)(in_EDX + 0x38) =
       fVar3 * pfVar5[10] + pfVar5[6] * fVar2 + pfVar5[2] * fVar1 + pfVar5[0xe];
  *(undefined4 *)(in_EDX + 0x3c) = 0;
  return;
}



// ===== 00c0bd10 FUN_00c0bd10

void FUN_00c0bd10(int param_1,int param_2,float *param_3,int param_4,int param_5,float *param_6)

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
  
  fVar2 = param_3[0xe] * *(float *)(param_2 + 4) + param_6[2];
  param_6[2] = fVar2;
  fVar3 = param_3[0xf] * *(float *)(param_1 + 0x40);
  fVar1 = param_3[0x10];
  fVar1 = (param_3[0xf] * (param_3[3] + fVar2) -
          ((param_3[9] * *(float *)(param_5 + 0x54) + param_3[5] * *(float *)(param_4 + 0x54) +
           (*(float *)(param_4 + 0x44) - *(float *)(param_5 + 0x44)) * param_3[1]) * fVar3 +
           (param_3[9] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
            param_3[5] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54)) +
           ((*(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44)) -
           (*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44))) * param_3[1]) * fVar1 +
           fVar3 * (*(float *)(param_5 + 0x50) * param_3[8] +
                    *(float *)(param_4 + 0x50) * param_3[4] +
                   *param_3 * (*(float *)(param_4 + 0x40) - *(float *)(param_5 + 0x40))) +
           fVar1 * (param_3[8] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                    param_3[4] * (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50)) +
                   *param_3 *
                   ((*(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40)) -
                   (*(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40)))) +
          fVar3 * (param_3[10] * *(float *)(param_5 + 0x58) +
                   param_3[6] * *(float *)(param_4 + 0x58) +
                  param_3[2] * (*(float *)(param_4 + 0x48) - *(float *)(param_5 + 0x48))) +
          fVar1 * (param_3[10] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                   param_3[6] * (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) +
                  param_3[2] *
                  ((*(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48)) -
                  (*(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48)))))) * param_3[7];
  if (fVar1 <= param_3[0xc]) {
    if (param_3[0xd] <= fVar1) {
      param_6[1] = 1.0;
    }
    else {
      param_6[1] = param_3[0xd] / fVar1;
      fVar1 = param_3[0xd];
    }
  }
  else {
    param_6[1] = param_3[0xc] / fVar1;
    fVar1 = param_3[0xc];
  }
  fVar2 = *(float *)(param_4 + 0x30);
  fVar3 = *(float *)(param_4 + 0x34);
  fVar4 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * fVar1;
  fVar5 = *(float *)(param_5 + 0x30);
  fVar6 = *(float *)(param_5 + 0x34);
  fVar7 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar1;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = *param_3;
  fVar11 = param_3[1];
  fVar12 = param_3[2];
  *(float *)(param_4 + 0x10) = fVar13 * *param_3 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar13 * fVar8 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar13 * fVar9;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar10;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar11;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar12;
  fVar8 = param_3[5];
  fVar9 = param_3[6];
// ===== 00c1ce10 FUN_00c1ce10

float10 FUN_00c1ce10(int param_1,int param_2,float *param_3)

{
  return (float10)(param_3[1] * (*(float *)(param_1 + 0x14) - *(float *)(param_2 + 0x14)) +
                   *(float *)(param_2 + 0x24) * param_3[9] + *(float *)(param_1 + 0x24) * param_3[5]
                   + *param_3 * (*(float *)(param_1 + 0x10) - *(float *)(param_2 + 0x10)) +
                     param_3[8] * *(float *)(param_2 + 0x20) +
                     *(float *)(param_1 + 0x20) * param_3[4] +
                  param_3[2] * (*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)) +
                  *(float *)(param_2 + 0x28) * param_3[10] + *(float *)(param_1 + 0x28) * param_3[6]
                  );
}




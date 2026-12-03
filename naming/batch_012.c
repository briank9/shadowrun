// ===== 00403ef0 FUN_00403ef0

void FUN_00403ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a4aa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  switch(param_1) {
  case 0:
    if ((DAT_0118f4b8 & 1) == 0) {
      DAT_0118f4b8 = DAT_0118f4b8 | 1;
      uStack_4 = 0;
      std::bad_alloc::ctor_dtor(3,"cheat");
    }
    uStack_4 = 0xffffffff;
    FUN_00472390(param_2);
    ExceptionList = local_c;
    return;
  case 1:
    puVar4 = DAT_0118f4a8;
    if (DAT_0118f4a8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0118f4a8 == (undefined *)0x0) {
        if ((DAT_0118f4b8 & 2) == 0) {
          DAT_0118f4b8 = DAT_0118f4b8 | 2;
          uStack_4 = 1;
          FUN_00633920(2,param_3);
          uStack_4 = 0xffffffff;
        }
        DAT_0118f4a8 = &DAT_0118f498;
      }
      puVar4 = DAT_0118f4a8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      FUN_006337a0(puVar4,param_4);
      ExceptionList = local_c;
      return;
    }
    break;
  case 2:
    puVar4 = DAT_0118f494;
    if (DAT_0118f494 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0118f494 == (undefined *)0x0) {
        if ((DAT_0118f4b8 & 4) == 0) {
          DAT_0118f4b8 = DAT_0118f4b8 | 4;
          uStack_4 = 2;
          FUN_00633920(3,param_3);
          uStack_4 = 0xffffffff;
        }
        DAT_0118f494 = &DAT_0118f484;
      }
      puVar4 = DAT_0118f494;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      FUN_006337a0(puVar4,param_4);
      ExceptionList = local_c;
      return;
    }
    break;
  case 3:
    cVar1 = FUN_00633290();
    if (cVar1 != '\0') {
      puVar2 = (undefined4 *)FUN_00633280();
// ===== 00407c50 FUN_00407c50

undefined4 FUN_00407c50(void)

{
  return 1;
}



// ===== 00407ce0 FUN_00407ce0

undefined4 FUN_00407ce0(void)

{
  return 1;
}



// ===== 00407d80 FUN_00407d80

undefined4 FUN_00407d80(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_2;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x10);
  }
  return 1;
}



// ===== 00408020 FUN_00408020

undefined4 FUN_00408020(void)

{
  return 1;
}



// ===== 00408050 FUN_00408050

undefined4 FUN_00408050(void)

{
  return 1;
}



// ===== 004123b0 FUN_004123b0

void FUN_004123b0(undefined4 *param_1,char *param_2,char param_3)

{
  int iVar1;
  size_t _SizeInBytes;
  
  iVar1 = _vscprintf(param_2,&param_3);
  _SizeInBytes = iVar1 + 1;
  std::bad_alloc::ctor_dtor(_SizeInBytes);
  _vsnprintf_s((char *)*param_1,_SizeInBytes,_SizeInBytes,param_2,&param_3);
  return;
}



// ===== 0041e540 FUN_0041e540

void FUN_0041e540(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e4d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"DedicatedServerGateway");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7e88,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041f260 FUN_0041f260

void FUN_0041f260(void)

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



// ===== 00422400 FUN_00422400

void FUN_00422400(void)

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



// ===== 00423d70 FUN_00423d70

void FUN_00423d70(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_00423d70(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(param_1 + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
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



// ===== 004299e0 FUN_004299e0

void FUN_004299e0(void)

{
  FUN_00429870();
  w_memset();
  return;
}



// ===== 0042e520 FUN_0042e520

undefined4 FUN_0042e520(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0042e410();
  iVar2 = FUN_0042e3d0();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 0042fe80 FUN_0042fe80

void FUN_0042fe80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fce0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00430d20 FUN_00430d20

void FUN_00430d20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 004321c0 FUN_004321c0

void FUN_004321c0(void)

{
  FUN_00432100();
  w_memset();
  return;
}



// ===== 0043ad80 FUN_0043ad80

int FUN_0043ad80(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043a670(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0043bf50 FUN_0043bf50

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



// ===== 0043c680 FUN_0043c680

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



// ===== 00444240 FUN_00444240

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



// ===== 00445540 FUN_00445540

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



// ===== 00446900 FUN_00446900

int FUN_00446900(int param_1,int param_2,undefined4 param_3)

{
  FUN_004466e0(param_1,param_2,param_3);
  return param_2 * 0x2c + param_1;
}



// ===== 00448e40 FUN_00448e40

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
// ===== 00448f40 FUN_00448f40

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
// ===== 004503f0 FUN_004503f0

void FUN_004503f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004502c0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00450d60 FUN_00450d60

void FUN_00450d60(void)

{
  FUN_00450cf0();
  w_memset();
  return;
}



// ===== 00454f00 FUN_00454f00

int FUN_00454f00(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e8090 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e7e88,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e8090 != 0)) {
      *(undefined1 *)(DAT_011e8090 + 0x27) = 1;
      *(undefined1 *)(DAT_011e8090 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e8090) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e8090)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e8090 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e8090 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_004533d0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e8090 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e8090 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e8090 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e8090 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00461e40 FUN_00461e40

void FUN_00461e40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 004691d0 FUN_004691d0

void FUN_004691d0(char param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pcVar2 = (char *)*in_ECX;
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    if (*pcVar2 == param_1) {
      *pcVar2 = param_2;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  return;
}



// ===== 00470cf0 FUN_00470cf0

void FUN_00470cf0(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dacb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(in_ECX + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x39) = 1;
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(*(int *)(in_ECX + 0x10) + 8) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00471440 FUN_00471440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00471440(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  
  memset(*(void **)(in_ECX + 0x24),0,*(size_t *)(in_ECX + 0x28));
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  uVar4 = DAT_01268d1c;
  uVar3 = DAT_01268d18;
  uVar2 = DAT_01268d14;
  uVar1 = DAT_01268d10;
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x24) + 8);
    do {
      puVar5[-2] = uVar1;
      puVar5[-1] = uVar2;
      *puVar5 = uVar3;
      puVar5[1] = uVar4;
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 4;
    } while (iVar6 < *(int *)(in_ECX + 0xc));
  }
  iVar6 = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x24) + 0x20);
    do {
      *puVar5 = 0;
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x10;
    } while (iVar6 < *(int *)(in_ECX + 0x1c));
  }
  return;
}



// ===== 0047f330 FUN_0047f330

void FUN_0047f330(void)

{
  if (DAT_01268e50 != 0) {
    FUN_004916d0(0);
  }
  return;
}



// ===== 00484660 FUN_00484660

void FUN_00484660(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x104) = 1;
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) - (*(int *)(param_1 + 0x1c) + 0xfU & 0xfffffff0)
  ;
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffff0000 | param_4;
  std::bad_alloc::ctor_dtor(param_2,param_3);
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + (param_3 + 0xfU & 0xfffffff0);
  return;
}



// ===== 004846e0 FUN_004846e0

void FUN_004846e0(int param_1)

{
  undefined4 in_ECX;
  
  FUN_0047b240(in_ECX);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffeffff;
  return;
}



// ===== 0048b570 FUN_0048b570

void FUN_0048b570(int *param_1)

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



// ===== 0048d6a0 FUN_0048d6a0

void FUN_0048d6a0(int *param_1,undefined4 param_2,DWORD param_3,DWORD param_4,DWORD param_5,
                 undefined4 param_6)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  LONG LVar6;
  int iVar7;
  HANDLE hFile;
  DWORD DVar8;
  int in_ECX;
  int iVar9;
  undefined4 local_14;
  LPCSTR local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = -1;
  puStack_8 = &LAB_00e2f9b8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  piVar1 = (int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x24) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if ((*piVar1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1 + -4,DAT_011e86d8);
  }
  iVar9 = *param_1;
  *piVar1 = iVar9;
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(iVar9 + -4));
  }
  FUN_00468f90(uVar5);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  bVar3 = false;
  cVar4 = FUN_0048ba60(*piVar1);
  if (((*(uint *)(in_ECX + 0x24) & 0x40000000) != 0) && (cVar4 != '\0')) {
    if (DAT_01276680 == '\0') {
      FUN_0048b870();
      bVar2 = true;
      FUN_00469760(&local_14,piVar1);
      local_4 = 0;
      uVar5 = GetFileAttributesA(local_14);
      while (((uVar5 & 1) != 0 && (!bVar3))) {
        if (DAT_010f10fc == 0) {
LAB_0048d9bb:
          DVar8 = GetFileAttributesA(local_14);
          if ((DVar8 & 1) != 0) {
            local_10 = (LPCSTR)0x0;
            local_4._0_1_ = 4;
            std::bad_alloc::ctor_dtor(&DAT_00f1c47c);
            FUN_0045cc40(local_14);
            FUN_0045cc40("\" is Read-Only.");
            FUN_0045cc40(
                        "\n\n - \"Retry\" will continue attempting to write\n - \"Cancel\" will abort the operation"
                        );
            iVar9 = MessageBoxA((HWND)0x0,local_10,"This is a Read-Only file!",0x1035);
            if (iVar9 == 2) {
              bVar3 = true;
            }
            local_4 = (uint)local_4._1_3_ << 8;
            if ((local_10 != (LPCSTR)0x0) &&
               (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(local_10 + -4,DAT_011e86d8);
            }
          }
        }
        else {
// ===== 0048e550 FUN_0048e550

void FUN_0048e550(ushort param_1)

{
  undefined4 *in_ECX;
  
  if ((&DAT_011e8cf4)[(uint)param_1 * 2] == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)((&DAT_011e8cf0)[(uint)param_1 * 2] + 4);
  return;
}



// ===== 00493bc0 FUN_00493bc0

undefined4 FUN_00493bc0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x20) + 1;
  if (iVar2 < *(int *)(in_ECX + 8)) {
    cVar1 = FUN_00429800(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4));
    if (cVar1 == '\0') goto LAB_00493bf6;
  }
  iVar2 = FUN_00493aa0(param_1);
LAB_00493bf6:
  if (iVar2 == -1) {
    return 0;
  }
  *(int *)(in_ECX + 0x20) = iVar2;
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 4);
}



// ===== 00495880 FUN_00495880

undefined1 FUN_00495880(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e303c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_00488c10(&local_10,param_1,uVar2);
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



// ===== 00496570 FUN_00496570

void FUN_00496570(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30728;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467f70(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00497030 FUN_00497030

undefined4 FUN_00497030(undefined4 param_1,wchar_t *param_2)

{
  wchar_t *_Src;
  wchar_t *pwVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  bool bVar5;
  int local_1c;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e309e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[1] = 0;
  pwVar1 = wcschr((wchar_t *)in_ECX[2],L':');
  if (pwVar1 == (wchar_t *)0x0) {
    std::bad_alloc::ctor_dtor(local_18 + 1);
    uVar3 = in_ECX[3];
  }
  else {
    iVar2 = _wtoi(pwVar1 + 1);
    *(int *)param_2 = iVar2;
    *(int *)(param_2 + 2) = iVar2 >> 0x1f;
    if (in_ECX[3] == 0) {
      param_2 = (wchar_t *)0x0;
      std::bad_alloc::ctor_dtor((int)pwVar1 - in_ECX[2] >> 1);
      _Src = (wchar_t *)in_ECX[2];
      local_4 = 0;
      wcsncpy_s(param_2,(int)pwVar1 - (int)_Src >> 1,_Src,(int)pwVar1 - (int)_Src >> 1);
      FUN_00469760(&local_1c,&param_2);
      local_4._0_1_ = 1;
      local_18[2] = std::bad_alloc::ctor_dtor(0x2c);
      bVar5 = local_18[2] == 0;
      local_4._0_1_ = 2;
      if (bVar5) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0046ac80(local_18,*(int *)*in_ECX + 0x24);
        local_4._0_1_ = 3;
        local_18[1] = 1;
        uVar3 = FUN_0047a980(uVar3,0,0);
      }
      in_ECX[3] = uVar3;
      if ((!bVar5) && (local_18[0] != 0)) {
        LVar4 = InterlockedDecrement((LONG *)(local_18[0] + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18[0] + -4,DAT_011e86d8);
        }
      }
      if (local_1c != 0) {
        LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_1c + -4,DAT_011e86d8);
        }
      }
      local_4 = 0xffffffff;
      if (param_2 != (wchar_t *)0x0) {
        LVar4 = InterlockedDecrement((LONG *)(param_2 + -2));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_2 + -2,DAT_011e86d8);
        }
      }
    }
    uVar3 = in_ECX[3];
  }
  std::bad_alloc::ctor_dtor(uVar3);
  ExceptionList = local_c;
  return 1;
// ===== 004994a0 FUN_004994a0

void FUN_004994a0(void)

{
  int in_ECX;
  
  FUN_00498670();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0049e5d0 FUN_0049e5d0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0049e5d0(void)

{
  LONG LVar1;
  int local_19e0 [13];
  undefined1 local_19ac [6556];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31256;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_19e0;
  ExceptionList = &local_c;
  IO::File::ctor_dtor(DAT_01106d90 ^ (uint)local_19e0);
  local_4 = 0;
  memset(local_19ac,0x41,0x1999);
  FUN_00467320(L"filetest.tst");
  local_4 = CONCAT31(local_4._1_3_,1);
  thunk_FUN_0048d6a0(local_19e0,0x40000000,0,2,0x80,0);
  SetLastError(0);
  IO::File::vf07(local_19ac,0x1999);
  IO::File::vf0D();
  thunk_FUN_0048d6a0(local_19e0,0x80000000,1,3,0x8000000,0);
  IO::File::vf06(local_19ac,0x1999);
  IO::File::vf0D();
  if (local_19e0[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_19e0[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_19e0[0] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_19e0);
  return;
}



// ===== 0049f710 FUN_0049f710

float10 FUN_0049f710(float param_1)

{
  return (float10)(param_1 -
                  (float)(int)(((float)((uint)param_1 & 0xc0490fdb | 0x40490fdb) + param_1) /
                              6.2831855) * 6.2831855);
}



// ===== 004ac400 FUN_004ac400

void FUN_004ac400(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    thunk_FUN_00402a60(*in_ECX);
  }
  return;
}



// ===== 004b6d10 FUN_004b6d10

void FUN_004b6d10(void)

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



// ===== 004ba7d0 FUN_004ba7d0

void FUN_004ba7d0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  in_ECX[8] = in_ECX[8] + 1;
  iVar4 = in_ECX[8] + 1;
  if (in_ECX[1] < iVar4) {
    in_ECX[1] = iVar4;
  }
  if (in_ECX[3] < iVar4) {
    uVar1 = in_ECX[1];
    iVar2 = *in_ECX;
    if (uVar1 != in_ECX[3]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[2],DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (in_ECX[2] != 0) {
        iVar4 = in_ECX[3];
        if (iVar2 < in_ECX[3]) {
          iVar4 = iVar2;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar3 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar4 * 4);
          iVar4 = iVar4 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = iVar3;
      in_ECX[3] = uVar1;
    }
  }
  *in_ECX = iVar4;
  iVar4 = FUN_004ba020(param_1);
  *(undefined4 *)(iVar4 + 4) = 1;
  return;
}



// ===== 004c3d80 FUN_004c3d80

void FUN_004c3d80(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_30;
  
  iVar14 = *(int *)(param_2 + 0x24);
  iVar6 = *(int *)(param_2 + 0x34) + iVar14;
  iVar7 = *(int *)(param_2 + 0x38) + iVar14;
  iVar8 = *(int *)(param_2 + 0x3c) + iVar14;
  iVar15 = *(int *)(param_2 + 0x2c) + iVar14;
  iVar14 = *(int *)(param_2 + 0x30) + iVar14;
  iVar12 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x30) + iVar12;
  iVar10 = *(int *)(param_1 + 0x34) + iVar12;
  puVar11 = (undefined4 *)(*(int *)(param_1 + 0x38) + iVar12);
  iVar16 = *(int *)(param_1 + 0x2c) + iVar12;
  iVar12 = *(int *)(param_1 + 0x3c) + iVar12;
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    puVar5 = (undefined4 *)(iVar16 + 0x14);
    puVar4 = (undefined4 *)(iVar15 + 0x1c);
    do {
      puVar5[-5] = puVar4[-7];
      puVar5[-4] = puVar4[-6];
      local_30 = local_30 + 8;
      puVar5[-3] = puVar4[-5];
      puVar5[-2] = puVar4[-4];
      puVar5[-1] = puVar4[-3];
      *puVar5 = *(undefined4 *)((iVar15 - iVar16) + -0x80 + (int)(puVar5 + 0x20));
      puVar5[1] = puVar4[-1];
      puVar5[2] = *puVar4;
      puVar5[3] = puVar4[1];
      puVar5[4] = puVar4[2];
      puVar5[5] = puVar4[3];
      puVar5[6] = puVar4[4];
      puVar5[7] = puVar4[5];
      puVar5[8] = puVar4[6];
      puVar5[9] = puVar4[7];
      puVar5[10] = puVar4[8];
      puVar5[0xb] = puVar4[9];
      puVar5[0xc] = puVar4[10];
      puVar5[0xd] = puVar4[0xb];
      puVar5[0xe] = puVar4[0xc];
      puVar5[0xf] = puVar4[0xd];
      puVar5[0x10] = puVar4[0xe];
      puVar5[0x11] = puVar4[0xf];
      puVar5[0x12] = puVar4[0x10];
      puVar5[0x13] = puVar4[0x11];
      puVar5[0x14] = puVar4[0x12];
      puVar5[0x15] = puVar4[0x13];
      puVar5[0x16] = puVar4[0x14];
      puVar5[0x17] = puVar4[0x15];
      puVar5[0x18] = puVar4[0x16];
      puVar5[0x19] = puVar4[0x17];
      puVar5[0x1a] = puVar4[0x18];
      puVar5 = puVar5 + 0x20;
      puVar4 = puVar4 + 0x20;
    } while (local_30 < *(int *)(param_2 + 0xc));
  }
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0x10)) {
    puVar5 = (undefined4 *)(iVar9 + 4);
    iVar15 = iVar14;
// ===== 004c9430 FUN_004c9430

void FUN_004c9430(char *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  rsize_t _DstSize;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 1;
    std::bad_alloc::ctor_dtor(_DstSize);
    *(undefined1 *)*in_ECX = 0;
    in_ECX[1] = _DstSize;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
  }
  ExceptionList = local_c;
  return;
}



// ===== 004d49d0 FUN_004d49d0

void FUN_004d49d0(void)

{
  FUN_004d3cd0();
  return;
}



// ===== 004d7ca0 FUN_004d7ca0

void FUN_004d7ca0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004d6c30(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004dbea0 FUN_004dbea0

void FUN_004dbea0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_0127903c);
}



// ===== 004e13b0 FUN_004e13b0

void FUN_004e13b0(void)

{
  int in_ECX;
  
  FUN_004e0560(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004e62d0 FUN_004e62d0

void FUN_004e62d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004ef8e0 FUN_004ef8e0

void FUN_004ef8e0(void)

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



// ===== 004f2d00 FUN_004f2d00

void FUN_004f2d00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while( true ) {
      iVar4 = (&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] != piVar2[2]) {
        iVar4 = 0;
      }
      if (iVar4 == param_1) break;
      if (iVar4 == 0) {
        piVar3 = (int *)*piVar2;
        if (piVar2 != *(int **)(in_ECX + 4)) {
          *(int **)piVar2[1] = piVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar2,DAT_011e86d8);
        }
      }
      else {
        piVar3 = (int *)*piVar2;
      }
      piVar2 = piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    piVar2[2] = 0;
    if (piVar2 != *(int **)(in_ECX + 4)) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2,DAT_011e86d8);
    }
  }
  return;
}



// ===== 004f4630 FUN_004f4630

void FUN_004f4630(void)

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



// ===== 004f4da0 FUN_004f4da0

void FUN_004f4da0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004f4700(piVar6[1]);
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



// ===== 004f69e0 FUN_004f69e0

void FUN_004f69e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 005048d0 FUN_005048d0

void FUN_005048d0(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  return;
}



// ===== 005061c0 FUN_005061c0

void FUN_005061c0(void)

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



// ===== 005073e0 FUN_005073e0

void FUN_005073e0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    FUN_00506fa0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00505b20(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// ===== 0050a580 FUN_0050a580

int * FUN_0050a580(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_ESI;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x10),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar5 = unaff_ESI;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)(uVar5 * 0x10 + 8 + iVar1);
        do {
          puVar4 = puVar3 + -4;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-8 - iVar1));
          uVar5 = uVar5 - 1;
          puVar3[-6] = *puVar2;
          puVar3[-5] = puVar2[1];
          *puVar4 = puVar2[2];
          puVar3[-3] = puVar2[3];
          puVar3 = puVar4;
        } while (uVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 4);
  }
  return param_1;
}



// ===== 0050a7b0 FUN_0050a7b0

int * FUN_0050a7b0(int *param_1,int *param_2)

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


// ===== 00510a20 FUN_00510a20

void FUN_00510a20(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  *(uint *)(in_ECX + 0xe8) = param_1;
  if (param_1 != *(uint *)(in_ECX + 0xe4)) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xe0),DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 0x30 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x30),&DAT_01278cc8);
    if (*(int *)(in_ECX + 0xe0) != 0) {
      uVar6 = *(uint *)(in_ECX + 0xe4);
      if ((int)param_1 < (int)*(uint *)(in_ECX + 0xe4)) {
        uVar6 = param_1;
      }
      if (uVar6 != 0) {
        puVar4 = (undefined4 *)(uVar6 * 0x30 + 0x14 + iVar2);
        do {
          puVar5 = puVar4 + -0xc;
          puVar3 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0xe0) + (-0x14 - iVar2));
          uVar6 = uVar6 - 1;
          puVar4[-0x11] = *puVar3;
          puVar4[-0x10] = puVar3[1];
          puVar4[-0xf] = puVar3[2];
          puVar4[-0xe] = puVar3[3];
          puVar4[-0xd] = puVar3[4];
          *puVar5 = puVar3[5];
          puVar4[-0xb] = puVar3[6];
          puVar4[-10] = puVar3[7];
          puVar4[-9] = puVar3[8];
          puVar4[-8] = puVar3[9];
          puVar4[-7] = puVar3[10];
          puVar4[-6] = puVar3[0xb];
          puVar4 = puVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xe0),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xe0) = iVar2;
    *(uint *)(in_ECX + 0xe4) = param_1;
  }
  uVar6 = *(uint *)(in_ECX + 0xe8);
  if (uVar6 != *(uint *)(in_ECX + 0x108)) {
    if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x104) != 0) {
      uVar1 = *(uint *)(in_ECX + 0x108);
      if ((int)uVar6 < (int)*(uint *)(in_ECX + 0x108)) {
        uVar1 = uVar6;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar2 + (uVar1 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x104) = iVar2;
    *(uint *)(in_ECX + 0x108) = uVar6;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xe8)) {
// ===== 00528970 FUN_00528970

undefined4 FUN_00528970(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x40) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x40)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return *(undefined4 *)
            (*(int *)((&DAT_011e8cf0)[uVar1 * 2] + 0x238) + *(int *)(in_ECX + 0x44) * 4);
  }
  return 0;
}



// ===== 0052b4a0 FUN_0052b4a0

void FUN_0052b4a0(undefined4 *param_1,undefined4 param_2)

{
  int *in_ECX;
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
  
  local_40 = *param_1;
  local_18 = param_1[10];
  local_14 = param_1[0xb];
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  local_2c = param_1[5];
  local_28 = param_1[6];
  local_24 = param_1[7];
  local_20 = param_1[8];
  local_1c = param_1[9];
  FUN_005294e0(param_2,1,2,0);
  (**(code **)(*in_ECX + 0x90))(&local_40);
  return;
}



// ===== 00530710 FUN_00530710

void FUN_00530710(undefined4 *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    *param_1 = 2;
    return;
  case 1:
    *param_1 = 3;
    return;
  case 2:
    *param_1 = 4;
    return;
  case 3:
    *param_1 = 5;
    return;
  case 4:
    *param_1 = 0;
    return;
  case 5:
    *param_1 = 1;
    return;
  case 6:
    *param_1 = 6;
    return;
  case 7:
    *param_1 = 7;
    return;
  case 8:
    *param_1 = 8;
    return;
  case 9:
    *param_1 = 10;
    return;
  case 10:
    *param_1 = 0xb;
    return;
  case 0xb:
    *param_1 = 0xd;
    return;
  case 0xc:
    *param_1 = 0xe;
    return;
  case 0xd:
    *param_1 = 0xf;
    return;
  case 0xe:
    *param_1 = 0x10;
    return;
  case 0xf:
    *param_1 = 0x11;
    return;
  case 0x10:
    *param_1 = 0x12;
    return;
  case 0x11:
    *param_1 = 0x17;
    return;
  default:
    *param_1 = 0;
    return;
  }
}



// ===== 00532820 FUN_00532820

void FUN_00532820(void)

{
  int in_ECX;
  
  FUN_005324f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00533400 FUN_00533400

void FUN_00533400(void)

{
  FUN_00532330();
  return;
}



// ===== 00539340 FUN_00539340

undefined4 FUN_00539340(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0053a380 FUN_0053a380

void FUN_0053a380(void)

{
  DAT_01279898 = 0;
  return;
}



// ===== 00546a60 FUN_00546a60

void FUN_00546a60(void)

{
  if (DAT_01279a78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279a78)(1);
  }
  DAT_01279a78 = (undefined4 *)0x0;
  return;
}



// ===== 00563790 FUN_00563790

void FUN_00563790(int *param_1)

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



// ===== 00563f30 FUN_00563f30

void FUN_00563f30(void)

{
  FUN_005636c0();
  return;
}



// ===== 0057b650 FUN_0057b650

void FUN_0057b650(int *param_1)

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



// ===== 0057fdb0 FUN_0057fdb0

uint FUN_0057fdb0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    return param_2 & 0xffffff00;
  }
  param_2 = FUN_005308d0(param_3,param_4);
  if (param_2 != 0) {
    cVar1 = FUN_00530dd0(&param_2,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 0058b340 FUN_0058b340

void FUN_0058b340(int param_1,int *param_2)

{
  int iVar1;
  float *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,
               L"%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f \t\t\t\t\t\t\t\t\t%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f %f"
               ,(double)*in_ECX,(double)in_ECX[1],(double)in_ECX[2],(double)in_ECX[3],
               (double)in_ECX[4],(double)in_ECX[5],(double)in_ECX[6],(double)in_ECX[7],
               (double)in_ECX[8],(double)in_ECX[9],(double)in_ECX[0xe],(double)in_ECX[0xf],
               (double)in_ECX[0x10],(double)in_ECX[0x11],(double)in_ECX[0x12],(double)in_ECX[0x13],
               (double)in_ECX[0x14],(double)in_ECX[0x15],(double)in_ECX[0x16],(double)in_ECX[10],
               (double)in_ECX[0xb],(double)in_ECX[0xc],(double)in_ECX[0xd]);
  return;
}



// ===== 0058d480 FUN_0058d480

void FUN_0058d480(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00594460 FUN_00594460

void FUN_00594460(void)

{
  int in_ECX;
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0xf;
  puVar2 = (undefined2 *)(in_ECX + 4);
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_005d8cc0();
    FUN_005d8a20();
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(in_ECX + 0x380) = 0;
  return;
}



// ===== 00598090 FUN_00598090

void FUN_00598090(void)

{
  if (DAT_01279c54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c54)(1);
  }
  DAT_01279c54 = (undefined4 *)0x0;
  return;
}



// ===== 00599960 FUN_00599960

void FUN_00599960(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x24) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x24))) {
    FUN_005998f0(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00599380(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x24;
  return;
}



// ===== 0059fe90 FUN_0059fe90

void FUN_0059fe90(void)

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



// ===== 005a36f0 FUN_005a36f0

void FUN_005a36f0(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x17b) == '\0') && (*(int *)(in_ECX + 0x1d4) != 0)) {
    cVar1 = FUN_005a2460(in_ECX + 0x1a8,*(int *)(in_ECX + 0x1d4));
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x17b) = 1;
      FUN_005a35e0();
      return;
    }
  }
  return;
}



// ===== 005aea80 FUN_005aea80

void FUN_005aea80(void)

{
  if (DAT_01279d54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d54)(1);
  }
  DAT_01279d54 = (undefined4 *)0x0;
  return;
}



// ===== 005bb620 FUN_005bb620

undefined4 FUN_005bb620(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005c6ed0 FUN_005c6ed0

float10 FUN_005c6ed0(float *param_1,char param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x1cc))();
  fVar3 = param_1[1] - *(float *)(iVar1 + 0x28);
  if (param_2 != '\0') {
    fVar3 = 0.0;
  }
  fVar2 = (float10)_CIsqrt(*param_1 - *(float *)(iVar1 + 0x24),fVar3,
                           param_1[2] - *(float *)(iVar1 + 0x2c));
  return (float10)(float)fVar2;
}



// ===== 005c84f0 FUN_005c84f0

void FUN_005c84f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005ce580 FUN_005ce580

void FUN_005ce580(void)

{
  DAT_01279de8 = DAT_01279de8 + 1;
  if (0xe < DAT_01279de8) {
    DAT_01279de8 = 0;
  }
  return;
}



// ===== 005d48a0 FUN_005d48a0

void FUN_005d48a0(int param_1,int param_2,undefined4 *param_3)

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



// ===== 005d4f00 FUN_005d4f00

void FUN_005d4f00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4560(param_1,param_2,param_3);
  return;
}



// ===== 005d73c0 FUN_005d73c0

void FUN_005d73c0(void)

{
  FUN_005d6ea0();
  return;
}



// ===== 005ea660 FUN_005ea660

float10 FUN_005ea660(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  
  uVar3 = 0;
  local_2c = 0.0;
  if (*(int *)(in_ECX + 0xc) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2;
  }
  if (local_28 != 0) {
    do {
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar3 * 4),&local_20);
      if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
      if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar2 * 8) + 0x28 +
                             local_1c * 0x40) + local_18 * 2) != -1) {
        iVar2 = FUN_006083a0(*param_1,*param_2,0,0);
        local_2c = (float)(3 - iVar2) * 10.0 + local_2c;
      }
      iVar2 = FUN_00596180(&local_20);
      if ((iVar2 == 0xff1) && (0.0 < local_2c)) {
        local_2c = local_2c + 2.0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_28);
  }
  fVar1 = (float)(int)local_28;
  if ((int)local_28 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  return (float10)(local_2c / fVar1);
}



// ===== 005f3300 FUN_005f3300

void FUN_005f3300(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = param_3;
  if (param_2 != param_3) {
    param_3 = param_3 & 0xffffff00;
    iVar3 = FUN_005f2a10(uVar2,*(undefined4 *)(in_ECX + 8),param_2,param_2,param_2,param_3);
    iVar1 = *(int *)(in_ECX + 8);
    for (iVar4 = iVar3; iVar4 != iVar1; iVar4 = iVar4 + 0x28) {
      gaia::AIMap_PositionInfo::ctor_dtor();
    }
    *(int *)(in_ECX + 8) = iVar3;
  }
  *param_1 = param_2;
  return;
}



// ===== 006047b0 FUN_006047b0

void FUN_006047b0(undefined4 param_1,uint *param_2)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  in_ECX[1] = in_ECX[1] & 0xfffffff0;
  *in_ECX = param_1;
  in_ECX[1] = in_ECX[1] ^ (in_ECX[1] ^ *param_2) & 1;
  uVar1 = (*param_2 ^ in_ECX[1]) & 2 ^ in_ECX[1];
  in_ECX[1] = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  in_ECX[1] = uVar1;
  in_ECX[1] = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// ===== 0060a190 FUN_0060a190

void FUN_0060a190(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  BOOL BVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined8 uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  BVar2 = TryEnterCriticalSection(lpCriticalSection);
  if (BVar2 == 0) {
    pvVar3 = TlsGetValue(DAT_0195b8ec);
    if (pvVar3 == (LPVOID)0x0) {
      EnterCriticalSection(lpCriticalSection);
    }
    else {
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtCriticalLock";
        uVar4 = rdtsc();
        puVar1[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      EnterCriticalSection(lpCriticalSection);
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar4 = rdtsc();
        puVar1[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
        uVar4 = w_GetCurrentThreadId();
        *(undefined8 *)(in_ECX + 0x28) = uVar4;
        return;
      }
    }
  }
  uVar4 = w_GetCurrentThreadId();
  *(undefined8 *)(in_ECX + 0x28) = uVar4;
  return;
}



// ===== 0060c2c0 FUN_0060c2c0

void FUN_0060c2c0(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = *(int *)(in_ECX + 8);
  fVar1 = *(float *)(param_1 * 0x80 + 0x20 + *(int *)(in_ECX + 0x10));
  fVar3 = 1.0 - fVar1;
  param_1 = param_1 * 0x40;
  iVar4 = param_1 + iVar2;
  local_20 = *(float *)(param_1 + iVar2) * fVar3 + fVar1 * *(float *)(param_1 + 0x10 + iVar2);
  local_1c = *(float *)(iVar4 + 4) * fVar3 + *(float *)(iVar4 + 0x14) * fVar1;
  local_18 = *(float *)(iVar4 + 8) * fVar3 + *(float *)(iVar4 + 0x18) * fVar1;
  local_14 = *(float *)(iVar4 + 0xc) * fVar3 + *(float *)(iVar4 + 0x1c) * fVar1;
  FUN_00609fb0(param_2,&local_20);
  return;
}



// ===== 006116b0 FUN_006116b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006116b0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  uint uVar1;
  
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *param_1 = DAT_01279318;
  param_1[1] = DAT_0127931c;
  param_1[2] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *param_2 = DAT_01279318;
  param_2[1] = DAT_0127931c;
  param_2[2] = DAT_01279320;
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x58))(param_1,param_2);
  }
  return;
}



// ===== 0061d440 FUN_0061d440

void FUN_0061d440(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = param_1[7];
  fVar6 = fVar1 * fVar1;
  fVar2 = param_1[6];
  fVar3 = param_1[5];
  fVar7 = fVar3 * param_2[1] + param_1[4] * *param_2 + fVar2 * param_2[2];
  fVar4 = (param_2[2] * fVar3 - param_2[1] * fVar2) * fVar1 +
          param_1[4] * fVar7 + *param_2 * (fVar6 + -0.5);
  fVar5 = (*param_2 * fVar2 - param_1[4] * param_2[2]) * fVar1 +
          fVar3 * fVar7 + param_2[1] * (fVar6 + -0.5);
  fVar2 = (param_1[4] * param_2[1] - *param_2 * fVar3) * fVar1 +
          fVar2 * fVar7 + param_2[2] * (fVar6 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar1 * fVar7 + param_2[3] * (fVar6 + -0.5);
  *in_ECX = *param_1 + fVar4 + fVar4;
  in_ECX[1] = param_1[1] + fVar5 + fVar5;
  in_ECX[2] = param_1[2] + fVar2 + fVar2;
  in_ECX[3] = param_1[3] + fVar1 + fVar1;
  fVar1 = param_2[6];
  fVar2 = param_1[5];
  fVar3 = param_2[5];
  fVar4 = param_1[6];
  fVar5 = param_1[4];
  fVar6 = param_2[4];
  fVar7 = param_1[7];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar10 = param_2[7];
  fVar11 = param_1[5];
  fVar12 = param_1[6];
  fVar13 = param_2[7];
  fVar14 = param_1[5];
  in_ECX[6] = fVar10 * param_1[6] + fVar9 * fVar7 + (fVar5 * fVar3 - fVar6 * fVar2);
  in_ECX[4] = fVar5 * fVar10 + fVar6 * fVar7 + (fVar2 * fVar1 - fVar4 * fVar3);
  in_ECX[5] = fVar11 * fVar10 + fVar8 * fVar7 + (fVar6 * fVar4 - fVar5 * fVar1);
  in_ECX[7] = fVar13 * fVar7 - (fVar14 * fVar8 + fVar5 * fVar6 + fVar9 * fVar12);
  in_ECX[8] = param_2[8] * param_1[8];
  in_ECX[9] = param_1[9] * param_2[9];
  in_ECX[10] = param_1[10] * param_2[10];
  in_ECX[0xb] = param_1[0xb] * param_2[0xb];
  return;
}



// ===== 00635d30 FUN_00635d30

void FUN_00635d30(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStackY_94 [128];
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + 1;
    *(undefined1 *)(in_ECX + 0x59) = 1;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    if (param_1 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = uRam00000000;
      *(undefined4 *)(in_ECX + 0x54) = uRam00000004;
      *(undefined1 *)(in_ECX + 0xc) = 0;
      return;
    }
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (iVar1 != 0) {
    Netlib::UserIdentifier::ctor_dtor(unaff_ESI,0);
  }
  FUN_00635a30(auStackY_94 + 0x90);
  return;
}



// ===== 0063d230 FUN_0063d230

void FUN_0063d230(void)

{
  return;
}



// ===== 00640a80 FUN_00640a80

void FUN_00640a80(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x43);
  return;
}



// ===== 006414d0 FUN_006414d0

undefined1 FUN_006414d0(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0xa94);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined1 *)(iVar1 + 0x59);
    if (param_1 != 0) {
      if (iVar1 == -8) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x50);
      }
      *(undefined4 *)(param_1 + 0x48) = *puVar3;
      *(undefined4 *)(param_1 + 0x4c) = puVar3[1];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x58);
    }
  }
  return uVar2;
}



// ===== 00656230 FUN_00656230

void FUN_00656230(void)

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



// ===== 00657ba0 FUN_00657ba0

undefined4 FUN_00657ba0(void)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iStack_4;
  
  iStack_4 = in_ECX;
  if (*(int *)(in_ECX + 0xc0) != 2) {
LAB_00657d56:
    FUN_00654b50();
    return 0;
  }
  if (*(char *)(in_ECX + 0xcc) == '\0') {
    uVar1 = *(uint *)(in_ECX + 200);
    if (*(uint *)(in_ECX + 0xc4) <= uVar1) {
      uVar3 = FUN_006579c0();
      return uVar3;
    }
    iVar5 = uVar1 * 0xc4 + *(int *)(in_ECX + 0xb4);
    iVar4 = (**(code **)(*DAT_0153daa0 + 0x28))();
    if ((*(int *)(iVar5 + 0x24) == iVar4) && ((*(uint *)(iVar5 + 0x18) | 0x10) != 0)) {
      if (*(int *)(in_ECX + 0xbc) != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
        *(undefined4 *)(in_ECX + 0xbc) = 0;
      }
      iVar5 = *(int *)(in_ECX + 200) * 0xc4;
      iStack_4 = 0;
      iVar5 = Ordinal_5320(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0xb4)),
                           *(undefined4 *)(iVar5 + 0x20 + *(int *)(in_ECX + 0xb4)),
                           *(undefined4 *)(in_ECX + 0xa8),&iStack_4,0,0);
      if ((iStack_4 != 0) && (iVar5 == 0x7a)) {
        iVar5 = (**(code **)(*DAT_0153caa8 + 0xc))(iStack_4,0x7f);
        *(int *)(in_ECX + 0xbc) = iVar5;
        if (iVar5 != 0) {
          w_memset(iVar5,0,iStack_4);
          if (*(int *)(in_ECX + 0xbc) == 0) {
            return 1;
          }
          uVar3 = FUN_00668ec0();
          iVar5 = *(int *)(in_ECX + 200) * 0xc4;
          iVar5 = Ordinal_5320(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0xb4)),
                               *(undefined4 *)(iVar5 + 0x20 + *(int *)(in_ECX + 0xb4)),
                               *(undefined4 *)(in_ECX + 0xa8),&iStack_4,
                               *(undefined4 *)(in_ECX + 0xbc),uVar3);
          if (iVar5 == 0) {
            FUN_00668ee0();
            Netlib::KeyPair::ctor_dtor();
            return 1;
          }
          if (iVar5 == 0x3e5) {
            return 1;
          }
          FUN_00668ee0();
        }
      }
      goto LAB_00657d56;
    }
    *(uint *)(in_ECX + 200) = uVar1 + 1;
  }
  else {
    cVar2 = FUN_00668f70();
    if (cVar2 != '\0') {
      FUN_00668ee0();
      uVar3 = Netlib::KeyPair::ctor_dtor();
      return uVar3;
    }
  }
  return 1;
}



// ===== 0065bb70 FUN_0065bb70

void FUN_0065bb70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x184);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0xc4,0x37);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    Netlib::Moniker::ctor_dtor(unaff_retaddr);
    *(undefined4 *)(iVar2 + 0xb8) = *param_1;
    *(int *)(iVar2 + 0xbc) = in_ECX + 0xc4;
    *(int *)(iVar2 + 0xc0) = iVar1;
  }
  *(int *)(iVar1 + 0xbc) = iVar2;
  *(int *)(in_ECX + 0x184) = iVar2;
  *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + 1;
  *unaff_EBX = iVar2;
  return;
}



// ===== 0065da30 FUN_0065da30

void FUN_0065da30(uint *param_1,uint param_2)

{
  uint local_4;
  
  local_4 = 0;
  FUN_0065d6a0(&local_4,param_2);
  if (0x1f < param_2) {
    *param_1 = local_4;
    return;
  }
  if ((local_4 & 1 << ((byte)param_2 - 1 & 0x1f)) != 0) {
    local_4 = local_4 | -1 << ((byte)param_2 & 0x1f);
  }
  *param_1 = local_4;
  return;
}



// ===== 00670c00 FUN_00670c00

void FUN_00670c00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  w_memset(in_ECX + 0xc,0,0x4000);
  *(undefined4 *)(in_ECX + 0x400c) = 0;
  return;
}



// ===== 00671900 FUN_00671900

void FUN_00671900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [44];
  undefined1 local_10;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_44;
  local_40 = 0x80000000;
  local_44 = 0;
  FUN_00670730(param_3);
  cVar1 = FUN_00670a70(0);
  while (cVar1 == '\0') {
    w_memmove(0,0);
    local_10 = 1;
    FUN_006707e0(local_3c);
    if (*(int *)(in_ECX + 0x400c) == 0) {
      FUN_00671430(local_3c);
    }
    cVar1 = FUN_00670a70(0);
  }
  FUN_00670740();
  __security_check_cookie(local_c ^ (uint)&local_44);
  return;
}



// ===== 00671bd0 FUN_00671bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00671bd0(longlong *param_1)

{
  undefined2 in_FPUControlWord;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  return (float10)((double)*param_1 * _DAT_0193da40);
}



// ===== 0067a6f0 FUN_0067a6f0

void FUN_0067a6f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0067fb20 FUN_0067fb20

void FUN_0067fb20(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0067fe00 FUN_0067fe00

void FUN_0067fe00(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0067fa20(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00684040 FUN_00684040

void FUN_00684040(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_006a4480(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_006a4460(iVar1);
    }
  }
  return;
}



// ===== 00688db0 FUN_00688db0

undefined4 * FUN_00688db0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47cd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x15) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 3,*(undefined1 *)(param_1 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00688db0(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00688db0(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// ===== 0068b0d0 FUN_0068b0d0

void FUN_0068b0d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a520(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// ===== 00693e40 FUN_00693e40

void FUN_00693e40(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined1 local_c8 [2];
  undefined1 auStack_c6 [78];
  undefined1 local_78 [104];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48ecc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_c8;
  ExceptionList = &local_c;
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08);
  cVar4 = FUN_0066ae70(DAT_01106d90 ^ (uint)(local_c8 + -0xc));
  if (cVar4 == '\0') {
    piVar6 = param_1;
    uVar5 = Netlib::Moniker::ctor_dtor(local_c8);
    Netlib::Moniker::ctor_dtor(uVar1,uVar5,piVar6);
    FUN_0066a800(local_78);
    piVar6 = DAT_0193f9f4;
    if (DAT_0193f9f4 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193f9f4 == (int *)0x0) {
        if ((DAT_0193f9f0 & 1) == 0) {
          DAT_0193f9f0 = DAT_0193f9f0 | 1;
          local_4 = 0;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9f4 = &DAT_0193f9e4;
      }
      piVar6 = DAT_0193f9f4;
      FUN_00471d80();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar6[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_00694018;
    puVar3 = *(undefined4 **)(in_ECX + 0xca8);
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    puVar8 = (&PTR_s_good_party_connectivity_010ff968)[*param_1];
    pcVar7 = "Sent %s response to authority at %s";
  }
  else {
    piVar6 = DAT_0193f9e0;
    if (DAT_0193f9e0 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193f9e0 == (int *)0x0) {
        if ((DAT_0193f9f0 & 2) == 0) {
          DAT_0193f9f0 = DAT_0193f9f0 | 2;
          local_4 = 1;
          FUN_00473140(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9e0 = &DAT_0193f9d4;
      }
      piVar6 = DAT_0193f9e0;
      FUN_00471d80();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar6[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_00694018;
    puVar3 = *(undefined4 **)(in_ECX + 0xca8);
// ===== 0069d8e0 FUN_0069d8e0

undefined1 FUN_0069d8e0(void)

{
  return 0;
}



// ===== 006b23f0 FUN_006b23f0

void FUN_006b23f0(void)

{
  int in_ECX;
  
  FUN_006b2190();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006be4d0 FUN_006be4d0

void FUN_006be4d0(void)

{
  if (DAT_019420b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420b8)(1);
  }
  DAT_019420b8 = (undefined4 *)0x0;
  return;
}



// ===== 006dff00 FUN_006dff00

void FUN_006dff00(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019421ac);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x40) = 4;
  }
  return;
}



// ===== 006ec0a0 FUN_006ec0a0

void FUN_006ec0a0(void)

{
  if (DAT_01942bf8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bf8)(1);
  }
  DAT_01942bf8 = (undefined4 *)0x0;
  return;
}



// ===== 006eea90 FUN_006eea90

undefined4 FUN_006eea90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar1 = Ordinal_5231(*(undefined4 *)(in_ECX + 0x68),0);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// ===== 006eeb20 FUN_006eeb20

undefined4 FUN_006eeb20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  *(undefined4 *)(in_ECX + 0x334) = 0;
  *(undefined8 *)(in_ECX + 0x2e8) = 0;
  *(undefined8 *)(in_ECX + 0x2f0) = 0;
  *(undefined8 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x300) = 0;
  *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  *(undefined1 *)(in_ECX + 0x32b) = 1;
  *(undefined4 *)(in_ECX + 800) = 4;
  uVar1 = Ordinal_5256(*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x330),
                       *(undefined4 *)(in_ECX + 0x5c),0,in_ECX + 0x304);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// ===== 006f7f50 FUN_006f7f50

void FUN_006f7f50(float *param_1,float *param_2)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = param_2[1];
  *param_1 = *(float *)(in_ECX + 0x18) * 0.5 * (*param_2 + 1.0) + 0.5;
  param_1[1] = 0.5 - ((fVar1 + 1.0) * *(float *)(in_ECX + 0x1c) * 0.5 - *(float *)(in_ECX + 0x1c));
  return;
}



// ===== 006fb860 FUN_006fb860

void FUN_006fb860(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[8] = param_1[8];
  in_ECX[1] = param_1[1];
  in_ECX[9] = param_1[9];
  in_ECX[2] = param_1[2];
  in_ECX[10] = param_1[10];
  in_ECX[3] = param_1[3];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[4] = param_1[4];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[5] = param_1[5];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[6] = param_1[6];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[7] = param_1[7];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  return;
}



// ===== 00711ce0 FUN_00711ce0

void FUN_00711ce0(undefined4 param_1)

{
  if (DAT_0194352c != 0) {
    FUN_007362c0(param_1);
  }
  return;
}



// ===== 007134c0 FUN_007134c0

void FUN_007134c0(char param_1,char param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  code *pcVar14;
  int iVar15;
  ushort *puVar16;
  undefined *puVar17;
  bool bVar18;
  char cVar19;
  int *local_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  uint local_4;
  
  piVar13 = DAT_01277b7c;
  local_4 = DAT_01106d90 ^ (uint)&local_2c;
  local_2c = DAT_01277b7c;
  uStack_1c = (**(code **)(*DAT_01277b7c + 0x90))();
  if (DAT_011dcdcc == 0) {
    *(undefined1 *)(piVar13 + 0x72) = 1;
  }
  if (DAT_011dcdcc < 0x32) {
    puVar2 = &DAT_011dc9e4 + DAT_011dcdcc;
    puVar8 = (undefined2 *)(&DAT_011cfdfc + DAT_011dcdcc * 0x208);
    puVar10 = &DAT_011b6848 + DAT_011dcdcc * 0x106;
    do {
      *puVar10 = 0;
      puVar2[200] = 3;
      *puVar2 = 0;
      puVar2[0x96] = 0;
      puVar8[-13000] = 0;
      *puVar8 = 0;
      puVar2[-0x1996] = 0;
      puVar8[0x332c] = 0;
      puVar2[0x32] = 0;
      puVar2[100] = 0;
      puVar2 = puVar2 + 1;
      puVar10 = puVar10 + 0x106;
      puVar8 = puVar8 + 0x104;
    } while ((int)puVar2 < 0x11dcaac);
  }
  DAT_011c30e4 = 1;
  bVar18 = true;
  if (*(int *)(DAT_0153cb1c + 0x14) == 9) {
    if (2 < *(uint *)(DAT_0153cb1c + 0xc)) goto LAB_007135c2;
  }
  else {
    bVar18 = false;
  }
  if (((*(int *)(DAT_0153cb1c + 0xc) != 2) && (bVar18)) &&
     (*(undefined4 **)(DAT_01279fd8 + 0x2d0) < (undefined4 *)0x4)) {
    puStack_28 = *(undefined4 **)(DAT_01279fd8 + 0x2d0);
    FUN_006303d0(&puStack_28);
  }
LAB_007135c2:
  if ((char)piVar13[0x72] != '\0') {
    DAT_011dcdcc = 0;
  }
  if (param_1 != '\0') {
    if (param_2 == '\0') {
// ===== 0071eba0 FUN_0071eba0

undefined4 FUN_0071eba0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007209b0 FUN_007209b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007209b0(int param_1,undefined1 param_2)

{
  undefined1 auStack_4054 [4];
  uint local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eba6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(0x38);
  local_4050 = (uint)*(ushort *)(param_1 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0065d480(&local_4050);
  }
  else {
    FUN_0065d440(&local_4050);
  }
  if (local_4048 == 2) {
    FUN_0065d930(&param_2);
  }
  else {
    thunk_FUN_0065d250(&param_2);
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



// ===== 00732700 FUN_00732700

void FUN_00732700(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_14[param_1] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + 0x40 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 0x44 + *(int *)(in_ECX + 0x10)) = param_4;
  return;
}



// ===== 007350e0 FUN_007350e0

void FUN_007350e0(int param_1)

{
  rsize_t _DstSize;
  bool bVar1;
  int iVar2;
  int in_ECX;
  int *_Src;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0x44);
  bVar1 = false;
  if (_Dst != *(int **)(in_ECX + 0x48)) {
    _Src = _Dst + 1;
    do {
      if (*_Dst == param_1) {
        iVar2 = *(int *)(in_ECX + 0x48) - (int)_Src >> 2;
        if (0 < iVar2) {
          _DstSize = iVar2 * 4;
          memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
        bVar1 = true;
      }
      else {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
    } while (_Dst != *(int **)(in_ECX + 0x48));
    if (bVar1) {
      FUN_00734cc0();
    }
  }
  return;
}



// ===== 00736ec0 FUN_00736ec0

void FUN_00736ec0(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x20) != param_2) {
    *(int *)(iVar1 + 0x20) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    FUN_00736d20(param_1);
  }
  return;
}



// ===== 00738160 FUN_00738160

void FUN_00738160(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  piVar6 = (int *)(iVar1 + 0xac);
  if (piVar6 != param_2) {
    uVar2 = param_2[1];
    if ((int)uVar2 < 1) {
      if (*piVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar6,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *param_2;
      if (uVar2 != *(uint *)(iVar1 + 0xb0)) {
        if (*piVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar6,DAT_011e86d8);
        }
        *(uint *)(iVar1 + 0xb0) = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
        *piVar6 = iVar5;
      }
      iVar5 = 0;
      if (0 < *(int *)(iVar1 + 0xb0)) {
        do {
          iVar4 = *piVar6;
          *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0xb0));
      }
    }
  }
  *(undefined1 *)(iVar1 + 0xa1) = 1;
  FUN_00736d20(param_1);
  return;
}



// ===== 007515e0 FUN_007515e0

undefined4 FUN_007515e0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 0;
  }
  return 1;
}



// ===== 00755e50 FUN_00755e50

void FUN_00755e50(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_c;
  
  uVar2 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x37c)) && (iVar1 != 0)) {
    local_c = 0;
    do {
      FUN_004e70e0(local_c);
      iVar3 = FUN_004808c0();
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          FUN_00480a20(iVar4);
          Adept::PlayerIdentifier::ctor_dtor(iVar1);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < 2);
  }
  return;
}



// ===== 00756860 FUN_00756860

undefined4 FUN_00756860(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc0))();
  iVar2 = FUN_007551b0(*puVar1,puVar1[1]);
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x48);
}



// ===== 0075b130 FUN_0075b130

undefined4 FUN_0075b130(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e7010(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0075b0b0(iVar1);
  return uVar2;
}



// ===== 00786680 FUN_00786680

void FUN_00786680(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_007844b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 007916d0 FUN_007916d0

void FUN_007916d0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(param_1 + 4),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// ===== 00791740 FUN_00791740

void FUN_00791740(uint param_1)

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
  puStack_c = &LAB_00e54d90;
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
    FUN_0078e160(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    local_8 = 0xffffffff;
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_0078f1a0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00791e60 FUN_00791e60

int FUN_00791e60(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e54e69;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_00790610(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_28,DAT_011e86d8);
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 007976f0 FUN_007976f0

void FUN_007976f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// ===== 0079d520 FUN_0079d520

void FUN_0079d520(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x14)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x14);
  }
  return;
}



// ===== 007aa330 FUN_007aa330

void FUN_007aa330(int param_1)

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



// ===== 007ade20 FUN_007ade20

undefined4 FUN_007ade20(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
      ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) &&
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x80))(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 007adf00 FUN_007adf00

void FUN_007adf00(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xf90) = 0;
    *(undefined4 *)(in_ECX + 0xf9c) = 1;
    return;
  }
  *(undefined4 *)(in_ECX + 0xf90) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0xf9c) = 1;
  return;
}



// ===== 007aeff0 FUN_007aeff0

float * FUN_007aeff0(float *param_1,int param_2)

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
  
  uVar12 = *(uint *)(in_ECX + 0xe70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)(in_ECX + 0xe70)) &&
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
  fVar1 = *(float *)(param_2 + 0x594);
  fVar2 = *(float *)(param_2 + 0x590);
  fVar3 = *(float *)(param_2 + 0x598);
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



// ===== 007b3ec0 FUN_007b3ec0

void FUN_007b3ec0(void)

{
  FUN_007abfb0();
  return;
}



// ===== 007be830 FUN_007be830

undefined4 FUN_007be830(void)

{
  char cVar1;
  
  cVar1 = Connect::ParamErrorBase::ctor_dtor();
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor();
    if (cVar1 != '\0') {
      cVar1 = Connect::ParamErrorBase::ctor_dtor();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 007cc6a0 FUN_007cc6a0

void FUN_007cc6a0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x3a4);
  uVar2 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *piVar1) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    thunk_FUN_0053cfe0();
    iVar3 = FUN_0072f960();
    if (iVar3 == 0) {
      *piVar1 = 0;
      return;
    }
    *piVar1 = *(int *)(iVar3 + 4);
    *(undefined4 *)(in_ECX + 0x3b0) = 0x39;
    *(code **)(in_ECX + 0x3b4) = FUN_007ca410;
  }
  FUN_007cc240(piVar1);
  return;
}



// ===== 007d5e30 FUN_007d5e30

undefined4 FUN_007d5e30(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = FUN_007ab800();
  return uVar1;
}



// ===== 007efd90 FUN_007efd90

void FUN_007efd90(void)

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



// ===== 007fe4f0 FUN_007fe4f0

uint FUN_007fe4f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    piVar3 = *(int **)(in_ECX + 0x50);
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        uVar1 = (*(int **)(in_ECX + 0x50))[iVar2 * 6 + 2];
        return ~*(uint *)(in_ECX + 0x10) & uVar1 | ~uVar1 & *(uint *)(in_ECX + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar2 < *(int *)(in_ECX + 0x54));
  }
  return 0;
}



// ===== 00811b60 FUN_00811b60

void FUN_00811b60(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x2ac + param_2 * 8);
  *param_1 = *(undefined4 *)(in_ECX + 0x2a8 + param_2 * 8);
  param_1[1] = uVar1;
  return;
}



// ===== 0081df70 FUN_0081df70

bool FUN_0081df70(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) {
    if (iVar2 == 0) {
      return false;
    }
    if ((*(char *)(iVar2 + 0x4d6) == '\0') && (100.0 <= *(float *)(iVar2 + 0x29c))) {
      return *(char *)(piVar3[0x76] + 0x44e) == '\0';
    }
  }
  return true;
}



// ===== 00825a60 FUN_00825a60

void FUN_00825a60(void)

{
  if (DAT_01959628 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959628)(1);
  }
  DAT_01959628 = (undefined4 *)0x0;
  return;
}



// ===== 0082b9a0 FUN_0082b9a0

void FUN_0082b9a0(void)

{
  int in_ECX;
  
  FUN_0082b6d0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00855bf0 FUN_00855bf0

void FUN_00855bf0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  for (iVar1 = *(int *)(in_ECX + 0x10); iVar1 != iVar2; iVar1 = iVar1 + 4) {
    FUN_0085ab50(param_1);
  }
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  FUN_0085ab50(param_1);
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 0x44) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x58) - *(int *)(in_ECX + 0x54) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 100) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x68) - *(int *)(in_ECX + 100) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_00858d50(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}



// ===== 00858300 FUN_00858300

void FUN_00858300(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_008575b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_008559d0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 0085d2a0 FUN_0085d2a0

void FUN_0085d2a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0085d760 FUN_0085d760

void FUN_0085d760(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 9) != '\0') || (*(char *)(in_ECX + 10) != '\0')) {
    AK::SoundEngine::RenderAudio_dup();
    if (DAT_0193f65c == -0x48) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(DAT_0193f65c + 0x90);
    }
    *(undefined4 *)(in_ECX + 0x58) = *puVar2;
    *(undefined4 *)(in_ECX + 0x5c) = puVar2[1];
    *(undefined1 *)(in_ECX + 0x14) = 0;
    FUN_00631560();
    uVar3 = *(uint *)(in_ECX + 400) & 0xffff;
    if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 400)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0))
    {
      cVar1 = FUN_00488ca0(DAT_019579e8);
      if (cVar1 == '\0') {
        cVar1 = FUN_00488ca0(DAT_01959d38);
        if (cVar1 == '\0') {
          return;
        }
        FUN_004807b0();
        iVar4 = FUN_0071ea70();
        if (iVar4 == 0) {
          return;
        }
      }
      else {
        FUN_004807b0();
      }
      iVar4 = FUN_0071eac0();
      if (iVar4 != 0) {
        FUN_0050edd0(iVar4 + 0xb0);
      }
    }
  }
  return;
}



// ===== 0085e3c0 FUN_0085e3c0

void FUN_0085e3c0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  return;
}



// ===== 00863f10 FUN_00863f10

void FUN_00863f10(void)

{
  if (DAT_01959cb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb0)(1);
  }
  DAT_01959cb0 = (undefined4 *)0x0;
  return;
}



// ===== 0086e130 FUN_0086e130

undefined4 FUN_0086e130(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008886d0 FUN_008886d0

int FUN_008886d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((((*(int *)(param_3 + 0x5a8) < 0) || (iVar1 = *(int *)(param_3 + 0x5f0), iVar1 < 1)) ||
      (*(int *)(param_2 + 0x98c) <= iVar1)) ||
     (*(int *)(*(int *)(param_2 + 0x988) + iVar1 * 4) == -1)) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 008896d0 FUN_008896d0

void FUN_008896d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00897f20 FUN_00897f20

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00897f20(undefined4 param_1,int *param_2,char param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int in_ECX;
  code *pcVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 uVar17;
  float fVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  float *pfVar24;
  undefined4 uVar25;
  undefined4 uStack_6814;
  char cStack_680d;
  undefined4 uStack_680c;
  int *local_6808;
  int local_6804;
  int local_6800;
  int local_67fc;
  int *local_67f8;
  int iStack_67f4;
  int local_67f0;
  int local_67ec;
  uint *local_67e8;
  int *piStack_67e4;
  uint local_67e0;
  undefined1 auStack_67dc [4];
  int local_67d8;
  int local_67d4;
  undefined1 local_67d0 [4];
  undefined4 *local_67cc;
  undefined4 *local_67c8;
  undefined4 local_67c4;
  undefined4 uStack_67c0;
  float fStack_67bc;
  float fStack_67b8;
  float fStack_67b4;
  float fStack_67b0;
  float fStack_67ac;
  float local_67a8;
  uint *local_67a4;
  uint *local_67a0;
  float local_679c;
  int *local_6798;
  uint local_6794;
  int iStack_6790;
  undefined4 local_678c [2];
  undefined4 uStack_6784;
  undefined4 uStack_6780;
  undefined4 uStack_677c;
  undefined1 auStack_6768 [16];
  undefined1 local_6758 [8];
  undefined1 local_6750 [8];
  undefined1 local_6748 [8];
  undefined1 local_6740 [8];
  undefined1 auStack_6738 [52];
  undefined1 auStack_6704 [4];
  undefined1 local_6700 [44];
  undefined1 auStack_66d4 [4];
  undefined1 local_66d0 [40];
// ===== 008989b0 FUN_008989b0

void FUN_008989b0(void)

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



// ===== 0089c990 FUN_0089c990

void FUN_0089c990(void)

{
  if (DAT_01959dcc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dcc)(1);
  }
  DAT_01959dcc = (undefined4 *)0x0;
  return;
}



// ===== 0089ddb0 FUN_0089ddb0

void FUN_0089ddb0(void)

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



// ===== 0089ebc0 FUN_0089ebc0

void FUN_0089ebc0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  bool bVar5;
  undefined4 uStack_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e62a28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') || (*(char *)(DAT_01277b7c + 0x11c) != '\0')) {
    bVar5 = *(char *)(DAT_01277b7c + 0x11c) == '\0';
    if (bVar5) {
      piVar1 = (int *)sr::srPlayerAI::ctor_dtor
                                (param_1 + 4,0,DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
    }
    else {
      local_14 = *(undefined4 *)(DAT_0127905c + 0x110);
      local_10 = *(undefined4 *)(DAT_0127905c + 0x114);
      piVar1 = (int *)FUN_005d7700(&local_14);
    }
    local_1c = (&DAT_011e8cf0)[(param_1[0x47] & 0xffffU) * 2];
    local_18 = (&DAT_011e8cf4)[(param_1[0x47] & 0xffffU) * 2];
    if (local_18 == param_1[0x47]) {
      uVar2 = local_1c;
    }
    else {
      uVar2 = 0;
    }
    (**(code **)(*piVar1 + 0x220))(uVar2);
    param_1[0x46] = piVar1[1];
    (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x80))();
    }
    (**(code **)(*piVar1 + 0xfc))(param_1 + 0x4a);
    if (!bVar5) {
      if (param_1 == (int *)0x0) {
        piVar1[0xb8] = 0;
      }
      else {
        piVar1[0xb8] = param_1[1];
      }
      (**(code **)(*piVar1 + 0x11c))();
      FUN_0077adb0(param_1 + 0x4a);
      *(undefined1 *)((int)piVar1 + 0x2e7) = 1;
    }
    FUN_00467320(L"playerencounter\\playerplatoon\\playersquad");
    uStack_4 = 0;
    iVar3 = FUN_004b7160(&uStack_20,0);
    uStack_4 = 0xffffffff;
    if ((uStack_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_20 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_20 + -4,DAT_011e86d8);
    }
    if (iVar3 != 0) {
      (**(code **)(*piVar1 + 0x1a0))(iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 008a09b0 FUN_008a09b0

int FUN_008a09b0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0089fbf0(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008a2720 FUN_008a2720

void FUN_008a2720(undefined4 param_1)

{
  FUN_008a2180(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// ===== 008ab530 FUN_008ab530

void FUN_008ab530(int param_1,float param_2,char param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  LONG LVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [2];
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  int *local_30;
  int iStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30 = DAT_0127905c;
  iStack_48 = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (uint)(aiStack_44 + -8));
  iStack_50 = 0;
  fStack_54 = 3.4028235e+38;
  if (DAT_01959e38 != 0) {
    fStack_34 = *(float *)(DAT_01959e38 + 0x2c);
    iStack_38 = 0;
    if (0 < iStack_48) {
      do {
        iVar5 = iStack_38;
        iStack_2c = FUN_004e70e0(iStack_38);
        iStack_2c = iStack_2c + 0x1c;
        iStack_28 = FUN_004808c0();
        iVar10 = 0;
        if (0 < iStack_28) {
          do {
            iVar5 = FUN_00480a20(iVar10);
            pcVar6 = (char *)FUN_0077ee60(param_2);
            if (pcVar6 != (char *)0x0) {
              if (*pcVar6 != '\0') {
                uVar7 = *(uint *)(iVar5 + 0x11c) & 0xffff;
                iVar2 = (&DAT_011e8cf0)[uVar7 * 2];
                iStack_18 = (&DAT_011e8cf4)[uVar7 * 2];
                iStack_1c = iVar2;
                if (iStack_18 == *(int *)(iVar5 + 0x11c)) {
                  if (iVar2 != 0) {
                    cVar4 = FUN_0077e2a0();
                    if (cVar4 == '\0') {
                      fVar1 = *(float *)(pcVar6 + 0x2c);
                      if (fVar1 <= fStack_34) {
                        if (fVar1 < fStack_54) {
                          fStack_54 = fVar1;
                          iStack_50 = iVar2;
                        }
                      }
                    }
                  }
                }
// ===== 008b6d70 FUN_008b6d70

void FUN_008b6d70(void)

{
  FUN_00480b20();
  return;
}



// ===== 008b92e0 FUN_008b92e0

void FUN_008b92e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a3160();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6c;
    FUN_008a3160(0x6c,param_1,iVar1);
    FUN_008aa390(uVar2,param_1,iVar1);
  }
  return;
}



// ===== 008c9140 FUN_008c9140

void FUN_008c9140(undefined1 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int iStack_c;
  int local_8;
  
  *param_1 = 1;
  piVar1 = DAT_0127905c;
  if ((DAT_0193e52c == 1) && (*(char *)(DAT_01279fd8 + 1 + *(int *)(DAT_01279fd8 + 0x1c)) != '\0'))
  {
    local_8 = 0;
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
    if (0 < iVar3) {
      do {
        FUN_004e70e0(local_8);
        iVar3 = FUN_004808c0();
        iVar5 = 0;
        iStack_c = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)FUN_00480a20(iVar5);
            cVar2 = (**(code **)(*piVar4 + 0x80))();
            if (cVar2 != '\0') {
              iStack_c = iStack_c + 1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        if (iStack_c < *(int *)(in_ECX + 0x70)) {
          *param_1 = 0;
        }
        local_8 = local_8 + 1;
        iVar3 = (**(code **)(*piVar1 + 0xd0))();
      } while (local_8 < iVar3);
      return;
    }
  }
  else {
    *param_1 = 0;
  }
  return;
}



// ===== 008c9230 FUN_008c9230

void FUN_008c9230(void)

{
  if (DAT_01959e90 != (int *)0x0) {
    (**(code **)(*DAT_01959e90 + 8))(1);
  }
  DAT_01959e90 = (int *)0x0;
  if (DAT_01959e94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e94)(1);
  }
  DAT_01959e94 = (undefined4 *)0x0;
  return;
}



// ===== 008dbf80 FUN_008dbf80

undefined4 FUN_008dbf80(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x58) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x58)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// ===== 008e28a0 FUN_008e28a0

void FUN_008e28a0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 008e57f0 FUN_008e57f0

void FUN_008e57f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008e4140(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008ea0d0 FUN_008ea0d0

void FUN_008ea0d0(void)

{
  if (DAT_0195a0e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e4)(1);
  }
  DAT_0195a0e4 = (undefined4 *)0x0;
  return;
}



// ===== 008f9080 FUN_008f9080

void FUN_008f9080(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c [3];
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
  
  iVar2 = FUN_008f6910();
  if (iVar2 != 0) {
    FUN_006fd750();
    cVar1 = FUN_008f21d0(iVar2);
    if (cVar1 == '\0') {
      local_58 = *(undefined4 *)(iVar2 + 0xbd0);
      local_54 = *(undefined4 *)(iVar2 + 0xbd4);
      local_50 = *(undefined4 *)(iVar2 + 0xbd8);
      FUN_00598270(&local_58);
      puVar4 = local_4c;
    }
    else {
      local_50 = 0;
      local_54 = *(undefined4 *)(in_ECX + 0x80);
      local_58 = *(undefined4 *)(in_ECX + 0x7c);
      puVar4 = &local_58;
    }
    FUN_008f18b0(puVar4);
    iVar2 = FUN_006f7fd0();
    if ((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x108))) {
      iVar2 = FUN_004dbae0();
      if (iVar2 != 0) {
        if (*(int *)(in_ECX + 0x14c) == 0) {
          FUN_007ab420(&local_58);
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          local_1c = local_58;
          local_18 = local_54;
          local_40 = 0x3f800000;
          local_30 = 0x3f800000;
          local_20 = 0x3f800000;
          local_14 = local_50;
          iVar3 = FUN_005bb620();
          if (iVar3 != 0) {
            FUN_008f33c0(&local_40,iVar2,*(undefined2 *)(iVar3 + 0x10));
            return;
          }
        }
        else {
          iVar2 = FUN_005bb620();
          if (iVar2 != 0) {
            *(uint *)(*(int *)(in_ECX + 0x14c) + 0x2c) = (uint)*(ushort *)(iVar2 + 0x10) << 0x10 | 5
            ;
          }
        }
      }
    }
  }
  return;
}
// ===== 008fccf0 FUN_008fccf0

void FUN_008fccf0(void)

{
  if (DAT_0195a14c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a14c)(1);
  }
  DAT_0195a14c = (undefined4 *)0x0;
  return;
}



// ===== 008fdf40 FUN_008fdf40

void FUN_008fdf40(void)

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



// ===== 008feca0 FUN_008feca0

void FUN_008feca0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int in_ECX;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  undefined1 auStack_102 [6];
  float local_fc;
  char local_f6;
  char local_f5;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float fStack_64;
  undefined1 local_5c [48];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66dfb;
  local_1c = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  iVar2 = FUN_006f7fd0(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  if (iVar2 == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    iVar3 = FUN_0071ea70();
  }
  else {
    iVar3 = FUN_0074c0d0();
    if (iVar3 == 0) {
// ===== 0091a960 FUN_0091a960

undefined4 * FUN_0091a960(int *param_1)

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
    piVar3 = (int *)FUN_0091a4f0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 0091f210 FUN_0091f210

void FUN_0091f210(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 009242f0 FUN_009242f0

int * FUN_009242f0(int *param_1,int *param_2,int *param_3)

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



// ===== 009258e0 FUN_009258e0

void FUN_009258e0(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_00922660();
  }
  return;
}



// ===== 00934640 FUN_00934640

void FUN_00934640(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0x120) = param_1;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(float *)(in_ECX + 0x118) = (float)*(double *)(DAT_0126deec + 0x30);
  if (DAT_01279030 != 0) {
    FUN_004e1d30(*(undefined4 *)(in_ECX + 0x110),0);
  }
  return;
}



// ===== 00953130 FUN_00953130

void FUN_00953130(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3dc) = *param_1;
  *(undefined4 *)(in_ECX + 0x3e0) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3e4) = param_1[2];
  return;
}



// ===== 00953830 FUN_00953830

void FUN_00953830(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// ===== 00966440 FUN_00966440

int FUN_00966440(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(in_ECX + 0x494);
  *(int *)(in_ECX + 0x480) = param_4;
  *(undefined4 *)(in_ECX + 0x484) = param_5;
  if ((param_2 != 0) || (param_2 = iVar3, iVar3 != 0)) {
    *(int *)(in_ECX + 0x494) = param_2;
    iVar2 = FUN_006fd750();
    *(undefined4 *)(in_ECX + 0x498) =
         *(undefined4 *)(*(int *)(iVar2 + 0x7f8) + *(int *)(in_ECX + 0x494) * 4);
  }
  FUN_009661f0(param_3,&param_4,&param_5);
  if (*(char *)(in_ECX + 0xcf2) == '\0') {
    if ((param_4 != 8) && (param_4 != 9)) goto LAB_009664df;
    uVar5 = 1;
  }
  else {
    if ((param_4 == 8) || (param_4 == 9)) goto LAB_009664df;
    uVar5 = 0;
  }
  FUN_007b2a30(uVar5);
LAB_009664df:
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
    iVar2 = 0;
  }
  param_1 = param_1 + 1;
  switch(param_1) {
  case 0:
    iVar3 = FUN_008c5350(param_4);
    return iVar3;
  case 3:
    iVar3 = FUN_008c5a90(8,param_4);
    return iVar3;
  case 4:
    iVar3 = FUN_008c5a90(5,param_4);
    return iVar3;
  case 5:
    iVar3 = FUN_008c5a90(6,param_4);
    return iVar3;
  case 6:
    iVar3 = FUN_008c5a90(7,param_4);
    return iVar3;
  case 7:
    iVar3 = FUN_008c5a90(9,param_4);
    return iVar3;
  case 8:
    iVar3 = FUN_008c5a90(10,param_4);
    return iVar3;
  case 9:
    iVar3 = FUN_008c5a90(0x1e,param_4);
    return iVar3;
  case 10:
    if (iVar3 == 1) {
      if (param_3 == 1) {
        iVar3 = FUN_008c5a90(0x1f,param_4);
        return iVar3;
      }
      if (iVar2 != 0) {
        iVar3 = FUN_008c3080(0xe,param_5);
        return iVar3;
      }
    }
    else {
      if (iVar3 == 2) {
        iVar3 = FUN_008c5a90(0x23,param_4);
        return iVar3;
      }
      if (iVar3 == 4) {
// ===== 0097b4c0 FUN_0097b4c0

void FUN_0097b4c0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    piVar2 = (int *)FUN_004ce200();
    cVar1 = FUN_00488ca0(DAT_01279b34);
    if (cVar1 != '\0') {
      thunk_FUN_00404a10(param_1);
      return;
    }
    (**(code **)(*piVar2 + 0x58))(param_1);
  }
  else if (*(int *)(in_ECX + 8) == 2) {
    FUN_006a4fd0();
    FUN_008daeb0();
    return;
  }
  return;
}



// ===== 0097d560 FUN_0097d560

undefined4 FUN_0097d560(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0098fc70 FUN_0098fc70

void FUN_0098fc70(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0xd];
  *in_ECX = &PTR_LAB_00f63098;
  in_ECX[1] = &PTR_LAB_00f63094;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x35], puVar1[0x35] = iVar2 + -1, iVar2 + -1 < 1)) {
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
  }
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// ===== 00997160 FUN_00997160

undefined4 FUN_00997160(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009988c0 FUN_009988c0

int FUN_009988c0(int param_1,undefined4 param_2)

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
  piVar3 = (int *)FUN_0098cb40(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009a7e30(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009a8380(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 == 1) {
      FUN_009a8010();
    }
    else {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_00998989;
  }
  FUN_00998030(param_2,piVar3);
LAB_00998989:
  FUN_00992f40();
  return iVar4;
}



// ===== 00998cf0 FUN_00998cf0

int FUN_00998cf0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  
  local_1c = 0;
  iVar2 = FUN_00993190(&local_1c,4);
  if (iVar2 == 1) {
    cVar1 = FUN_00997160(local_1c);
    iVar2 = 2 - (uint)(cVar1 != '\0');
  }
  local_14 = 0;
  if (local_1c != 0) {
    do {
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(&local_10,8);
      if (iVar2 == 1) {
        switch(local_10) {
        case 1:
          local_18 = 0;
          iVar2 = FUN_00998120(&local_10,param_1,&local_18);
          break;
        case 2:
          iVar2 = FUN_00998210(&local_10,param_1,param_2);
          break;
        case 3:
          iVar2 = FUN_009987d0(&local_10,param_1);
          break;
        case 4:
          iVar2 = FUN_009988c0(&local_10,param_1);
          break;
        case 5:
          iVar2 = FUN_00998350(&local_10,param_1,param_2);
          break;
        case 6:
          iVar2 = FUN_00998430(&local_10,param_1,param_2);
          break;
        case 7:
          iVar2 = FUN_009985f0(&local_10,param_1,param_2);
          break;
        case 8:
          iVar2 = FUN_009986d0(&local_10,param_1);
          break;
        case 9:
          iVar2 = FUN_00998510(&local_10,param_1,param_2);
          break;
        default:
          local_18 = 0;
          FUN_009931d0(local_c,&local_18);
          if (local_18 != local_c) {
            iVar2 = 7;
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_1c);
  }
  return iVar2;
}



// ===== 00999a30 FUN_00999a30

undefined4 FUN_00999a30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  uVar1 = FUN_009994c0(param_1,param_2,in_ECX + 0x48);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  return uVar1;
}



// ===== 0099e900 FUN_0099e900

void FUN_0099e900(void)

{
  void *pvVar1;
  int in_ECX;
  
  FUN_0099d820();
  FUN_0099e830(0);
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0xc) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  FUN_0099e5c0();
  return;
}



// ===== 0099f070 FUN_0099f070

undefined4 FUN_0099f070(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  
  uVar3 = 0x24;
  for (piVar4 = *(int **)(in_ECX + 8); (piVar4 != *(int **)(in_ECX + 0xc) && (*piVar4 != param_1));
      piVar4 = piVar4 + 1) {
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar4 != piVar1) {
    puVar2 = (undefined4 *)*piVar4;
    if (1 < (uint)((int)piVar1 - *(int *)(in_ECX + 8) >> 2)) {
      *piVar4 = piVar1[-1];
    }
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -4;
    FUN_009bf5a0();
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0x14),puVar2);
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 009a3070 FUN_009a3070

undefined4 FUN_009a3070(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009a34c0 FUN_009a34c0

void FUN_009a34c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// ===== 009a68f0 FUN_009a68f0

void FUN_009a68f0(void)

{
  FUN_009c12b0();
  return;
}



// ===== 009a9260 FUN_009a9260

undefined4 FUN_009a9260(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff000;
  if (param_1 < 0xe001) {
    if (param_1 == 0xe000) {
LAB_009a9362:
      uVar1 = FUN_009c30e0();
      return uVar1;
    }
    if (0x8000 < param_1) {
      if (0xb000 < param_1) {
        if ((param_1 == 0xc000) || (param_1 == 0xd000)) {
          uVar1 = FUN_009c36d0();
          return uVar1;
        }
        return 0;
      }
      if (param_1 != 0xb000) {
        if (param_1 == 0x9000) goto LAB_009a930e;
        if (param_1 != 0xa000) {
          return 0;
        }
      }
      uVar1 = FUN_009c40b0();
      return uVar1;
    }
    if (param_1 != 0x8000) {
      if (0x4000 < param_1) {
        if ((param_1 == 0x6000) || (param_1 == 0x7000)) {
          uVar1 = FUN_009c4160();
          return uVar1;
        }
        return 0;
      }
      if (param_1 == 0x4000) {
        uVar1 = FUN_009c1e90();
        return uVar1;
      }
      if (param_1 == 0x1000) {
        uVar1 = FUN_009a8530();
        return uVar1;
      }
      if (param_1 == 0x2000) {
        uVar1 = FUN_009c4570();
        return uVar1;
      }
      if (param_1 == 0x3000) {
        uVar1 = FUN_009c4780();
        return uVar1;
      }
      return 0;
    }
LAB_009a930e:
    uVar1 = FUN_009c3bf0();
    return uVar1;
  }
  if (param_1 < 0x40001) {
    if (param_1 == 0x40000) {
LAB_009a9382:
      uVar1 = FUN_009c28b0();
      return uVar1;
    }
    if (param_1 < 0x12001) {
      if (param_1 == 0x12000) {
        uVar1 = FUN_009c2b20();
        return uVar1;
      }
      if (param_1 == 0xf000) goto LAB_009a9362;
      if ((param_1 == 0x10000) || (param_1 == 0x11000)) {
        uVar1 = FUN_009c3190();
        return uVar1;
      }
    }
    else if ((param_1 == 0x20000) || (param_1 == 0x30000)) goto LAB_009a9382;
  }
  else if (param_1 < 0x70001) {
// ===== 009b0c70 FUN_009b0c70

void FUN_009b0c70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  piVar2 = (int *)0x0;
  do {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
LAB_009b0cae:
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      return;
    }
    if (piVar1[1] == param_1) {
      if (piVar1 == (int *)*in_ECX) {
        *in_ECX = *piVar1;
      }
      else {
        *piVar2 = *piVar1;
      }
      if (piVar1 == (int *)in_ECX[1]) {
        in_ECX[1] = (int)piVar2;
      }
      *piVar1 = in_ECX[2];
      in_ECX[2] = (int)piVar1;
      in_ECX[3] = in_ECX[3] + -1;
      goto LAB_009b0cae;
    }
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  } while( true );
}



// ===== 009b23b0 FUN_009b23b0

void FUN_009b23b0(byte param_1)

{
  FUN_009b2180();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009ba470 FUN_009ba470

undefined4 FUN_009ba470(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = *in_ECX + param_1;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar2 * 0x1c);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x1c;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)((int)pvVar3 + 0x18);
      param_1 = iVar1;
      do {
        if (puVar4 != (undefined4 *)0x18) {
          puVar4[-2] = 0;
          puVar4[-1] = 0;
          *puVar4 = 0;
        }
        puVar6 = (undefined4 *)((int)puVar4 + in_ECX[1] + (-0x18 - (int)pvVar3));
        puVar7 = puVar4 + -6;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar4 = puVar4 + 7;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[2] = (int)(iVar1 * 0x1c + (int)pvVar3);
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// ===== 009c6000 FUN_009c6000

undefined4 FUN_009c6000(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = FUN_009a3a60(param_2,param_1);
    return uVar1;
  }
  if (param_3 == 1) {
    uVar1 = FUN_0099d640(param_2);
    return uVar1;
  }
  return 0xffffffff;
}



// ===== 009c8140 FUN_009c8140

void FUN_009c8140(undefined4 *param_1)

{
  FUN_009ceb60();
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return;
}



// ===== 009c9400 FUN_009c9400

undefined4 FUN_009c9400(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    return 0;
  }
  piVar5 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar2 = *piVar5;
      for (iVar3 = *(int *)(iVar2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = FUN_009ccf70();
        if (*(int *)(iVar4 + 0x5c) == iVar1) {
          *param_2 = iVar2;
          *param_3 = iVar3;
          return 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_0195b008);
  }
  return 0;
}



// ===== 009c9bc0 FUN_009c9bc0

int FUN_009c9bc0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 2;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 009cbe10 FUN_009cbe10

void FUN_009cbe10(undefined4 param_1,int param_2)

{
  FUN_009c7780(*(undefined4 *)(param_2 + 0x34),0,*(undefined4 *)(param_2 + 0x38),
               *(undefined4 *)(param_2 + 0x3c),param_1);
  return;
}



// ===== 009ccd10 FUN_009ccd10

undefined4 FUN_009ccd10(int *param_1,undefined4 param_2)

{
  if (param_1 == (int *)0x0) {
    return 0x1f;
  }
  if (*param_1 != 0) {
    FUN_009d36c0();
    FUN_009d3630(param_2);
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,(void *)*param_1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_009ce570();
    FUN_009d34b0();
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[1])(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,(void *)param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    FUN_009ce570();
    FUN_009d29f0();
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,(void *)param_1[2]);
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    FUN_009ce570();
    FUN_009d30a0();
    if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[3])(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,(void *)param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    FUN_009ce570();
    FUN_009d2ef0();
    if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[4])(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,(void *)param_1[4]);
    param_1[4] = 0;
  }
  return 1;
}



// ===== 009d0660 FUN_009d0660

void FUN_009d0660(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  if (in_ECX[3] == 3) {
    in_ECX[2] = (int)FUN_009cffe0;
    *(undefined2 *)(param_2 + 4) = 2;
  }
  else if (in_ECX[3] == 0x3f) {
    in_ECX[2] = (int)FUN_009cfee0;
    *(undefined2 *)(param_2 + 4) = 6;
  }
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009dac00 FUN_009dac00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_009dac00(uint *param_1)

{
  int in_ECX;
  
  return (float10)CONCAT44((param_1[1] - *(int *)(in_ECX + 100)) -
                           (uint)(*param_1 < *(uint *)(in_ECX + 0x60)),
                           *param_1 - *(uint *)(in_ECX + 0x60)) / (float10)_DAT_0195aec0;
}



// ===== 009de450 FUN_009de450

uint FUN_009de450(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009de1c0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009e0cc0 FUN_009e0cc0

void FUN_009e0cc0(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f65c0c;
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  return;
}



// ===== 00a4c500 FUN_00a4c500

undefined4 FUN_00a4c500(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1c);
}



// ===== 00a4e8b0 FUN_00a4e8b0

void FUN_00a4e8b0(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *_Size;
  char *pcVar5;
  int *piVar6;
  int *in_ECX;
  char *pcVar7;
  int iVar8;
  
  iVar4 = *in_ECX;
  _Size = *(char **)(iVar4 + -0xc);
  pcVar5 = param_1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar2 = pcVar5 + ((int)_Size - (int)(param_1 + 1));
  if ((*(int *)(iVar4 + -8) < (int)pcVar2) || (0 < *(int *)(iVar4 + -4))) {
    pcVar7 = pcVar2;
    if ((int)pcVar2 <= (int)_Size) {
      pcVar7 = _Size;
    }
    iVar4 = (int)pcVar7 * 2;
    iVar8 = iVar4;
    if (iVar4 < 0x33) {
      iVar8 = 0x33;
    }
    TlsGetValue(DAT_0195b754);
    piVar6 = (int *)FUN_00a49c70(iVar8 + 0xd,0x14);
    *piVar6 = iVar4;
    piVar6[1] = iVar8;
    piVar6[2] = 0;
    memcpy(piVar6 + 3,(void *)*in_ECX,(size_t)_Size);
    iVar4 = *in_ECX;
    piVar1 = (int *)(iVar4 + -4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      iVar8 = *(int *)(iVar4 + -8);
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(iVar4 + -0xc,iVar8 + 0xd,0x14);
    }
    *in_ECX = (int)(piVar6 + 3);
  }
  memcpy(_Size + *in_ECX,param_1,(size_t)(pcVar5 + (1 - (int)(param_1 + 1))));
  *(char **)(*in_ECX + -0xc) = pcVar2;
  return;
}



// ===== 00a635d0 FUN_00a635d0

undefined4 FUN_00a635d0(void)

{
  undefined4 local_110;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_110;
}



// ===== 00a81400 FUN_00a81400

void FUN_00a81400(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  float10 fVar15;
  float local_60;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  int *local_20;
  int *local_1c;
  
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  iVar4 = *param_1;
  iVar5 = param_2[2];
  local_20 = param_1;
  iVar6 = param_1[2];
  local_1c = param_2;
  fVar9 = *(float *)(iVar6 + 0x30) - *(float *)(iVar5 + 0x30);
  iVar7 = *param_2;
  fVar10 = *(float *)(iVar6 + 0x34) - *(float *)(iVar5 + 0x34);
  fVar11 = *(float *)(iVar6 + 0x38) - *(float *)(iVar5 + 0x38);
  fVar1 = *(float *)(iVar6 + 0x3c);
  fVar2 = *(float *)(iVar5 + 0x3c);
  fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar13 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10) + *(float *)(param_3 + 4);
  if (fVar12 < fVar13 * fVar13) {
    if (fVar12 <= 0.0) {
      local_60 = 0.0;
      local_30 = DAT_01164200;
      local_2c = DAT_01164204;
      local_28 = DAT_01164208;
    }
    else {
      fVar15 = (float10)_CIsqrt();
      local_60 = 1.0 / (float)fVar15;
      local_30 = local_60 * fVar9;
      local_2c = fVar10 * local_60;
      local_28 = fVar11 * local_60;
      fStack_24 = (fVar1 - fVar2) * local_60;
      local_60 = local_60 * fVar12;
    }
    fVar1 = *(float *)(iVar7 + 0x10);
    local_40 = *(float *)(iVar5 + 0x30) + fVar1 * local_30;
    fStack_3c = local_2c * fVar1 + *(float *)(iVar5 + 0x34);
    fStack_38 = local_28 * fVar1 + *(float *)(iVar5 + 0x38);
    fStack_34 = fVar1 * fStack_24 + *(float *)(iVar5 + 0x3c);
    fStack_24 = local_60 - (*(float *)(iVar7 + 0x10) + *(float *)(iVar4 + 0x10));
    (**(code **)(*param_4 + 4))(&local_40);
  }
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
// ===== 00a8a5e0 FUN_00a8a5e0

void FUN_00a8a5e0(void)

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
  FUN_00a90fe0(&local_14,0x1b,1);
  local_14 = &LAB_00a722d0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,1,0x1b);
  local_14 = &LAB_00a8aa30;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x1b,0x1b);
  return;
}



// ===== 00aa0ca0 FUN_00aa0ca0

void FUN_00aa0ca0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_35;
  int *local_34;
  int local_30 [2];
  int local_28;
  undefined4 local_24;
  undefined1 local_10 [12];
  
  FUN_00bd9080(param_1,"wheelsInfo");
  FUN_00bd9080(param_2,"wheelsInfo");
  iVar5 = 0;
  iVar1 = FUN_00bd91f0(0);
  local_34 = (int *)FUN_00bd91f0(0);
  FUN_00bd92a0(local_10);
  local_28 = 0;
  iVar2 = FUN_00bd92a0(local_30);
  local_24 = *(undefined4 *)(iVar2 + 4);
  FUN_00a4c5a0();
  local_30[0] = FUN_00a4c5a0();
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 4)) {
    do {
      local_28 = *local_34 + iVar5;
      FUN_00bd9080(&local_28,"contactBody");
      pcVar3 = (char *)FUN_00bd90f0(&local_35);
      if (*pcVar3 != '\0') {
        puVar4 = (undefined4 *)FUN_00bd9120(0);
        *puVar4 = 0;
      }
      iVar5 = iVar5 + local_30[0];
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 4));
  }
  return;
}



// ===== 00aa48d0 FUN_00aa48d0

void FUN_00aa48d0(undefined1 *param_1,int *param_2)

{
  int *piVar1;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 2;
    local_4 = param_2;
    FUN_00ac8ce0(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  FUN_00aced10();
  FUN_00acc5f0();
  FUN_00acc1c0(param_2);
  *(undefined1 *)(in_ECX + 0x89) = 0;
  FUN_00acdef0();
  if ((short)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x10))();
  }
  FUN_00ac1820();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  *param_1 = 1;
  return;
}



// ===== 00aa9fd0 FUN_00aa9fd0

void FUN_00aa9fd0(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(0x30,0x25);
    *(undefined2 *)(iVar2 + 4) = 0x30;
    param_1 = hkShapeCollectionFilter::ctor_dtor();
  }
  else if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x6c);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x6c) = param_1;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0xc;
  }
  *(int *)(*(int *)(in_ECX + 0x68) + 8) = param_1;
  if (param_2 != '\0') {
    FUN_00aa98b0(param_3,param_4);
  }
  return;
}



// ===== 00ab2f20 FUN_00ab2f20

void FUN_00ab2f20(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab2f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x40))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x19;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab85d0 FUN_00ab85d0

void FUN_00ab85d0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00abd590 FUN_00abd590

void FUN_00abd590(int *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18 [24];
  
  *param_1 = *param_1 + 4;
  iVar3 = *(int *)(param_5 + 0x4c);
  iVar4 = *(int *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  fVar1 = (float)puVar5[1];
  param_1 = (int *)puVar5[2];
  *param_2 = (int)(puVar5 + 4);
  iVar7 = FUN_009899c0();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar10 = (*(int *)(&DAT_01163aa4 + iVar4 * 4) + 8) * 0x10;
  pfVar11 = (float *)(iVar10 + param_4);
  iVar8 = (*(int *)(&DAT_01163aa0 + iVar4 * 4) + 5) * 0x10;
  pfVar9 = (float *)(iVar8 + param_4);
  pfVar12 = (float *)((*(int *)(&DAT_01163aa0 + iVar4 * 4) + 8) * 0x10 + param_4);
  fVar13 = (float10)FUN_00b3f3d0(-(pfVar11[2] * pfVar9[2] +
                                  *pfVar11 * *pfVar9 +
                                  *(float *)(iVar10 + 4 + param_4) * *(float *)(iVar8 + 4 + param_4)
                                  ),-(pfVar12[2] * pfVar9[2] +
                                     *pfVar12 * *pfVar9 + pfVar12[1] * pfVar9[1]));
  fVar2 = (float)(fVar13 + (float10)3.1415927410125732);
  if ((float10)-3.1415927410125732 <= (float10)fVar2 - (float10)fVar1) {
    if ((float10)3.1415927410125732 < (float10)fVar2 - (float10)fVar1) {
      param_1 = (int *)((float)param_1 - 1.0);
    }
  }
  else {
    param_1 = (int *)((float)param_1 + 1.0);
  }
  *puVar5 = *puVar5;
  puVar5[1] = fVar2;
  puVar5[2] = param_1;
  puVar5[3] = 0;
  if (iVar7 == 0) {
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  local_28 = 0;
  uVar6 = *param_6;
  local_24 = 0;
  FUN_00be2df0((iVar4 + 5) * 0x10 + param_4,param_5,uVar6,local_30);
  local_2c = param_5;
  local_28 = *(undefined4 *)(iVar3 + *(int *)(param_4 + 0xb8) * 8);
  local_24 = *(undefined4 *)(iVar3 + 4 + *(int *)(param_4 + 0xb8) * 8);
  local_20 = 0;
  local_1c = -((float)param_1 * 6.2831855 + fVar2);
  FUN_00befd80(iVar7,local_30,local_18);
  FUN_00be3010(local_18,param_5,uVar6,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00ac1810 FUN_00ac1810

void FUN_00ac1810(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 4) != 0) {
    *(short *)(in_ECX + 6) = *(short *)(in_ECX + 6) + 1;
  }
  return;
}



// ===== 00ad7790 FUN_00ad7790

undefined1 * FUN_00ad7790(float *param_1,int *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_20;
  int local_1c;
  
  local_1c = param_3 + -1;
  if (local_1c < 0) {
    return param_5;
  }
  pfVar4 = (float *)(param_5 + 0x68);
  do {
    iVar5 = *param_2 + param_4;
    switch(*(undefined1 *)(iVar5 + 8)) {
    case 0:
    case 4:
    case 5:
    case 8:
      fVar1 = param_1[2];
      local_20 = 1.0 - fVar1 * *(float *)(iVar5 + 0xbc);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = *(float *)(iVar5 + 0xe8) * local_20;
      *(float *)(iVar5 + 0xec) = local_20 * *(float *)(iVar5 + 0xec);
      fVar1 = 1.0 - *(float *)(iVar5 + 0xc0) * fVar1;
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(iVar5 + 0xf0) = fVar1 * *(float *)(iVar5 + 0xf0);
      *(float *)(iVar5 + 0xf4) = *(float *)(iVar5 + 0xf4) * fVar1;
      *(float *)(iVar5 + 0xf8) = *(float *)(iVar5 + 0xf8) * fVar1;
      *(float *)(iVar5 + 0xfc) = fVar1 * *(float *)(iVar5 + 0xfc);
      FUN_00b41340(iVar5 + 0x10);
      *param_5 = 0;
      pfVar4[-0xe] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0xd] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0xc] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0xb] = *(float *)(iVar5 + 0xdc);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xec);
      fVar2 = (*param_1 - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar5 + 0x6c);
      fVar1 = 1.0 - fVar2;
      pfVar4[-10] = *(float *)(iVar5 + 0x60) * fVar2 + fVar1 * *(float *)(iVar5 + 0x50);
      pfVar4[-9] = *(float *)(iVar5 + 100) * fVar2 + *(float *)(iVar5 + 0x54) * fVar1;
      pfVar4[-8] = *(float *)(iVar5 + 0x68) * fVar2 + *(float *)(iVar5 + 0x58) * fVar1;
      pfVar4[-7] = fVar1 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x6c) * fVar2;
      fVar1 = *(float *)(iVar5 + 0xf0);
      fVar2 = *(float *)(iVar5 + 0xf4);
      fVar3 = *(float *)(iVar5 + 0xf8);
      pfVar4[-0x12] = fVar2 * pfVar4[-2] + fVar1 * pfVar4[-6] + fVar3 * pfVar4[2];
      pfVar4[-0x11] = pfVar4[3] * fVar3 + pfVar4[-5] * fVar1 + pfVar4[-1] * fVar2;
      pfVar4[-0x10] = pfVar4[-4] * fVar1 + *pfVar4 * fVar2 + pfVar4[4] * fVar3;
      pfVar4[-0xf] = 0.0;
      *(undefined1 *)((int)pfVar4 + -0x67) = 0;
      pfVar4[-0x18] = (float)(uint)*(ushort *)(iVar5 + 0xc4);
      pfVar4[-0x19] = (float)(uint)*(ushort *)(iVar5 + 0xc6);
      break;
    case 2:
    case 3:
      fVar1 = param_1[2];
      local_20 = 1.0 - fVar1 * *(float *)(iVar5 + 0xbc);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = local_20 * *(float *)(iVar5 + 0xe8);
      *(float *)(iVar5 + 0xec) = local_20 * *(float *)(iVar5 + 0xec);
      local_20 = 1.0 - *(float *)(iVar5 + 0xc0) * fVar1;
// ===== 00adc150 FUN_00adc150

undefined4 FUN_00adc150(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  byte bVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_50;
  LPVOID pvStack_4c;
  LPVOID pvStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  int *piStack_30;
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "LtIntegrate";
    puVar2[3] = "StActions";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 4;
  }
  iVar3 = *param_1;
  iVar4 = *(int *)(param_3 + 2);
  iVar9 = iVar3 + 400;
  if ((*(char *)(iVar3 + 0x9c) == '\0') && (iVar13 = 0, 0 < *(int *)(iVar4 + 0x40))) {
    do {
      piVar8 = *(int **)(*(int *)(iVar4 + 0x3c) + iVar13 * 4);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))(iVar9);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(iVar4 + 0x40));
  }
  pvVar7 = TlsGetValue(DAT_0195b754);
  piVar8 = *(int **)((int)pvVar7 + 0x70);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)FUN_00a49b60(7);
  }
  else {
    *(int *)((int)pvVar7 + 0x74) = *(int *)((int)pvVar7 + 0x74) + -1;
    *(int *)((int)pvVar7 + 0x70) = *piVar8;
  }
  piVar14 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    piVar8[4] = 0;
    piVar8[6] = 0;
    piVar8[3] = 1;
    piVar8[0x14] = 0;
    piVar8[0x15] = 0;
    piVar8[0x16] = -0x80000000;
    piVar8[0x17] = 0;
    piVar8[0x18] = 0;
    piVar8[0x19] = 0;
    piVar8[0x1a] = 0;
    piVar8[0x1b] = 0;
    *(undefined2 *)(piVar8 + 0x1c) = 0;
    piVar14 = piVar8;
  }
  pvStack_4c = *(LPVOID *)(iVar4 + 0x4c);
  uVar12 = *(undefined4 *)(iVar4 + 0x50);
// ===== 00adfad0 FUN_00adfad0

undefined4 FUN_00adfad0(undefined4 *param_1,int param_2)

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
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 3;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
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
  *(undefined1 *)(in_ECX + 0x10 + param_2) = 1;
  return uVar2;
}



// ===== 00ae0b10 FUN_00ae0b10

undefined4 FUN_00ae0b10(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x16;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_1;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  return uVar2;
}



// ===== 00afdda0 FUN_00afdda0

void FUN_00afdda0(undefined1 *param_1,float *param_2)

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
  uint uVar11;
  float *pfVar12;
  int in_ECX;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  float fStack_44;
  float local_40 [4];
  float local_30 [4];
  float local_20 [7];
  
  uVar15 = *(byte *)(param_2 + 0xe) >> 1 & 0x70;
  uVar11 = *(byte *)(param_2 + 0xf) >> 1 & 0x70;
  local_40[0] = *(float *)(&DAT_00fea630 + uVar15) * *(float *)(in_ECX + 0x60);
  uVar14 = (uint)param_2[0xf] & 0xf;
  uVar13 = (uint)param_2[0xe] & 0xf;
  local_40[1] = *(float *)(in_ECX + 100) * *(float *)(&DAT_00fea634 + uVar15);
  local_40[2] = *(float *)(in_ECX + 0x68) * *(float *)(&DAT_00fea638 + uVar15);
  local_40[3] = *(float *)(in_ECX + 0x6c) * *(float *)(&DAT_00fea63c + uVar15);
  fVar2 = *(float *)(in_ECX + 0x70) * *(float *)(&DAT_00fea630 + uVar11);
  fVar3 = *(float *)(in_ECX + 0x74) * *(float *)(&DAT_00fea634 + uVar11);
  fVar4 = *(float *)(in_ECX + 0x78) * *(float *)(&DAT_00fea638 + uVar11);
  pfVar12 = (float *)((uVar14 + 2) * 0x10 + in_ECX);
  fVar1 = *(float *)(in_ECX + 0x70 + uVar14 * 4);
  fVar1 = fVar1 + fVar1;
  fVar7 = fVar1 * *pfVar12;
  local_20[0] = fVar7;
  fVar5 = pfVar12[1] * fVar1;
  local_20[1] = fVar5;
  fVar6 = pfVar12[2] * fVar1;
  local_20[2] = fVar6;
  local_20[3] = fVar1 * pfVar12[3];
  local_30[0] = (*(float *)(in_ECX + 0x30) * fVar3 + *(float *)(in_ECX + 0x20) * fVar2 +
                 fVar4 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50)) - local_40[0];
  local_30[1] = (*(float *)(in_ECX + 0x44) * fVar4 +
                 fVar3 * *(float *)(in_ECX + 0x34) + fVar2 * *(float *)(in_ECX + 0x24) +
                *(float *)(in_ECX + 0x54)) - local_40[1];
  local_30[2] = (*(float *)(in_ECX + 0x38) * fVar3 + *(float *)(in_ECX + 0x28) * fVar2 +
                 *(float *)(in_ECX + 0x48) * fVar4 + *(float *)(in_ECX + 0x58)) - local_40[2];
  local_30[3] = 0.0 - local_40[3];
  fVar2 = *(float *)(in_ECX + 0x60 + uVar13 * 4) * -2.0;
  fVar3 = fVar2 * local_20[uVar13];
  fVar1 = *(float *)(in_ECX + 0x70 + uVar14 * 4);
  fVar1 = fVar1 * fVar1 * 4.0;
  fVar4 = fVar5 * local_30[1] + fVar7 * local_30[0] + fVar6 * local_30[2];
  fVar9 = ABS(fVar1 * fVar2 * fVar2 - fVar3 * fVar3);
  fVar8 = local_30[uVar13] * fVar2 * fVar1 - fVar4 * fVar3;
  if ((fVar9 * 1.1920929e-07 < fVar8) &&
     (fVar10 = fVar9 * 0.9999999, (NAN(fVar10) || NAN(fVar8)) || fVar10 < fVar8 == (fVar10 == fVar8)
     )) {
    fVar4 = (fVar8 / fVar9) * fVar3 - fVar4;
    if ((fVar1 * 1.1920929e-07 < fVar4) &&
       (fVar1 = fVar1 * 0.9999999, (NAN(fVar1) || NAN(fVar4)) || fVar1 < fVar4 == (fVar1 == fVar4)))
    {
      local_40[uVar13] = (fVar8 / fVar9) * fVar2 + local_40[uVar13];
      local_20[2] = 0.0;
      local_20[1] = 0.0;
      local_20[0] = 0.0;
      local_20[uVar13] = fVar2 * 0.5;
      fVar1 = local_20[1] * fVar6;
      fVar3 = local_20[2] * fVar5;
      fVar2 = local_20[2] * fVar7;
      fVar6 = local_20[0] * fVar6;
      fVar5 = fVar5 * local_20[0];
      fVar7 = local_20[1] * fVar7;
// ===== 00b01e30 FUN_00b01e30

void FUN_00b01e30(undefined1 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  if (((ABS(*(float *)(param_2 + 0x10)) < *(float *)(in_ECX + 0xa0)) &&
      (ABS(*(float *)(param_2 + 0x14)) < *(float *)(in_ECX + 0xa4))) &&
     (ABS(*(float *)(param_2 + 0x18)) < *(float *)(in_ECX + 0xa8))) {
    fVar1 = *(float *)(param_2 + *(int *)(param_2 + 0x38) * 4);
    fVar2 = *(float *)(param_2 + 0x30);
    fVar3 = *(float *)(in_ECX + 0x70 + (*(int *)(param_2 + 0x38) + -4) * 4);
    *param_1 = 1;
    *(float *)(param_2 + 0x34) = -fVar2 * fVar1 - fVar3;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b0c430 FUN_00b0c430

byte FUN_00b0c430(int param_1,undefined4 *param_2)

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
  byte bVar38;
  int in_EAX;
  byte bVar39;
  float *pfVar40;
  float *pfVar41;
  byte bVar42;
  float *pfVar43;
  float *pfVar44;
  float10 fVar45;
  
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar41 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  pfVar44 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar40 = (float *)((uint)*(byte *)(in_EAX + 7) + param_1);
  *param_2 = *(undefined4 *)((uint)*(byte *)(in_EAX + 4) + param_1);
  param_2[1] = pfVar43[1];
  param_2[2] = pfVar43[2];
  param_2[3] = pfVar43[3];
  param_2[4] = *pfVar43 - *pfVar44;
  param_2[5] = pfVar43[1] - pfVar44[1];
  param_2[6] = pfVar43[2] - pfVar44[2];
  param_2[7] = pfVar43[3] - pfVar44[3];
  fVar28 = *pfVar40 - *pfVar41;
  fVar29 = pfVar40[1] - pfVar41[1];
  fVar30 = pfVar40[2] - pfVar41[2];
  fVar31 = *pfVar44 - *pfVar40;
  fVar32 = pfVar44[1] - pfVar40[1];
  fVar33 = pfVar44[2] - pfVar40[2];
  fVar1 = *pfVar41;
  fVar2 = *pfVar44;
  fVar3 = pfVar41[1];
  fVar4 = pfVar44[1];
  fVar5 = pfVar41[2];
  fVar6 = pfVar44[2];
  fVar36 = fVar29 * fVar33 - fVar30 * fVar32;
  fVar35 = fVar31 * fVar30 - fVar33 * fVar28;
  fVar34 = fVar32 * fVar28 - fVar31 * fVar29;
  if (fVar34 * fVar34 + fVar36 * fVar36 + fVar35 * fVar35 == 0.0) {
    fVar37 = 0.0;
// ===== 00b19fb0 FUN_00b19fb0

/* Source: n.cpp */

void FUN_00b19fb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined1 local_200 [512];
  
  if (*(uint *)(in_ECX + 0x34) == (*(uint *)(in_ECX + 0x38) & 0x3fffffff)) {
    hkErrStream::ctor_dtor(local_200,0x200);
    FUN_00a4a3f0(
                "Toi event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkWorldCinfo::m_sizeOfToiEventQueue"
                );
    (**(code **)(*DAT_0195b8f4 + 8))
              (1,0xf0323454,local_200,
               ".\\dynamics\\world\\simulation\\continuous\\hkContinuousSimulation.cpp",0x3c9);
    hkBaseObject::ctor_dtor();
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x34);
  *(int *)(in_ECX + 0x34) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x40 + *(int *)(in_ECX + 0x30));
  *puVar2 = *(undefined4 *)(param_1 + 0x3030);
  puVar2[3] = *(undefined4 *)(param_1 + 0x3034);
  iVar1 = *(int *)(param_2 + 0x14);
  puVar2[8] = *(undefined4 *)(param_1 + 0x3010);
  puVar2[9] = *(undefined4 *)(param_1 + 0x3014);
  puVar2[10] = *(undefined4 *)(param_1 + 0x3018);
  puVar2[0xb] = *(undefined4 *)(param_1 + 0x301c);
  puVar2[0xc] = *(undefined4 *)(param_1 + 0x3020);
  puVar2[0xd] = *(undefined4 *)(param_1 + 0x3024);
  puVar2[0xe] = *(undefined4 *)(param_1 + 0x3028);
  puVar2[0xf] = *(undefined4 *)(param_1 + 0x302c);
  puVar2[1] = *(char *)(iVar1 + 0x10) + iVar1;
  puVar2[2] = (int)*(char *)(*(int *)(param_2 + 0x18) + 0x10) + *(int *)(param_2 + 0x18);
  puVar2[4] = *(undefined4 *)(param_1 + 0x3050);
  puVar2[5] = *(undefined4 *)(param_1 + 0x3054);
  puVar2[6] = *(undefined4 *)(param_2 + 0xc);
  return;
}



// ===== 00b28a50 FUN_00b28a50

void FUN_00b28a50(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xc);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 4),(uVar1 & 0x3fffffff) * 2,0x15);
  }
  return;
}



// ===== 00b34dc0 FUN_00b34dc0

void FUN_00b34dc0(float *param_1,float *param_2,float *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int in_ECX;
  float10 fVar10;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *param_3;
  fVar7 = fVar4 + ABS(fVar2 * param_2[4]) + ABS(fVar1 * *param_2) + ABS(fVar3 * param_2[8]);
  fVar8 = ABS(param_2[5] * fVar2) + ABS(param_2[1] * fVar1) + ABS(param_2[9] * fVar3) + fVar4;
  fVar4 = fVar4 + ABS(fVar2 * param_2[6]) + ABS(fVar1 * param_2[2]) + ABS(fVar3 * param_2[10]);
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  *(int *)(in_ECX + 0x20) =
       (int)ROUND(((-fVar7 + param_2[0xc]) - *(float *)(*(int *)(in_ECX + 0x44) + 0x10)) *
                  *(float *)(*(int *)(in_ECX + 0x44) + 0x1c)) + -1;
  *(int *)(in_ECX + 0x10) =
       (int)ROUND(((fVar1 + fVar7) - *(float *)(*(int *)(in_ECX + 0x44) + 0x10)) *
                  *(float *)(*(int *)(in_ECX + 0x44) + 0x1c)) + 1;
  *(int *)(in_ECX + 0x24) =
       (int)ROUND(((fVar5 + -fVar8) - *(float *)(*(int *)(in_ECX + 0x44) + 0x14)) *
                  *(float *)(*(int *)(in_ECX + 0x44) + 0x1c)) + -1;
  *(int *)(in_ECX + 0x14) =
       (int)ROUND(((fVar8 + fVar2) - *(float *)(*(int *)(in_ECX + 0x44) + 0x14)) *
                  *(float *)(*(int *)(in_ECX + 0x44) + 0x1c)) + 1;
  *(int *)(in_ECX + 0x28) =
       (int)ROUND(((fVar6 + -fVar4) - *(float *)(*(int *)(in_ECX + 0x44) + 0x18)) *
                  *(float *)(*(int *)(in_ECX + 0x44) + 0x1c)) + -1;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x44) + 0x18);
  fVar2 = *(float *)(*(int *)(in_ECX + 0x44) + 0x1c);
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x20) >> 1;
  iVar9 = (int)ROUND(((fVar4 + fVar3) - fVar1) * fVar2) + 1;
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x24) + *(int *)(in_ECX + 0x14) >> 1;
  *(int *)(in_ECX + 0x18) = iVar9;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x28) + iVar9 >> 1;
  fVar10 = (float10)_CIsqrt();
  *(int *)(in_ECX + 0x3c) =
       (int)ROUND(((float)fVar10 + *param_3) * *(float *)(*(int *)(in_ECX + 0x44) + 0x1c)) + 1;
  param_4[4] = (int)*(short *)(in_ECX + 0x22);
  *param_4 = *(short *)(in_ECX + 0x12) + 1;
  param_4[5] = (int)*(short *)(in_ECX + 0x26);
  param_4[1] = *(short *)(in_ECX + 0x16) + 1;
  param_4[6] = (int)*(short *)(in_ECX + 0x2a);
  param_4[2] = *(short *)(in_ECX + 0x1a) + 1;
  param_4[8] = (int)*(short *)(in_ECX + 0x32);
  param_4[9] = (int)*(short *)(in_ECX + 0x36);
  param_4[10] = (int)*(short *)(in_ECX + 0x3a);
  param_4[0xb] = *(short *)(in_ECX + 0x3e) + 1;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  param_4[0x10] = 0;
  param_4[0x11] = 0;
  return;
}



// ===== 00b376c0 FUN_00b376c0

void FUN_00b376c0(undefined4 *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(in_ECX + 0x6c);
  puVar2 = (undefined4 *)(*piVar1 * 0x10 + *(int *)(in_ECX + 0x68));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2 = (undefined4 *)(*piVar1 * 0x10 + *(int *)(in_ECX + 0x60));
  *puVar2 = param_1[4];
  puVar2[1] = param_1[5];
  puVar2[2] = param_1[6];
  puVar2[3] = param_1[7];
  puVar2 = (undefined4 *)(*piVar1 * 0x10 + *(int *)(in_ECX + 100));
  *puVar2 = param_1[8];
  puVar2[1] = param_1[9];
  puVar2[2] = param_1[10];
  puVar2[3] = param_1[0xb];
  *piVar1 = *piVar1 + 1;
  return;
}



// ===== 00b3a7e0 FUN_00b3a7e0

void FUN_00b3a7e0(float param_1,int param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 3.40282e+38;
  iVar6 = *(int *)((int)param_1 + 0x10) + -1;
  local_8 = 0.0;
  local_4 = 0.0;
  if (-1 < iVar6) {
    pfVar7 = (float *)(iVar6 * 0x50 + 0xfb0 + (int)param_1);
    do {
      if ((*pfVar7 * *pfVar7 <= local_10) && (iVar4 = *(int *)(param_2 + 0x10) + -1, 0 < iVar4)) {
        pfVar5 = (float *)(iVar4 * 0x50 + 0xfb0 + param_2);
        do {
          if (*pfVar5 * *pfVar5 <= local_10) {
            fVar3 = pfVar7[-0xe] * pfVar5[-0xe] +
                    pfVar5[-0x10] * pfVar7[-0x10] + pfVar5[-0xf] * pfVar7[-0xf];
            if (-0.5 <= fVar3) {
              local_14 = *pfVar7;
              local_c = *pfVar5;
              fVar2 = local_14 - local_c * fVar3;
              fVar1 = local_c - local_14 * fVar3;
              if (fVar2 <= 1.1920929e-07) {
                if (local_14 <= 1.1920929e-07) {
LAB_00b3a9f6:
                  param_1 = 0.5;
                  local_18 = 0.5;
                  local_14 = -fVar3 * fVar3;
                }
                else {
                  param_1 = 0.0;
                  local_18 = 1.0;
                  local_14 = local_c * local_c;
                }
              }
              else if (fVar1 <= 1.1920929e-07) {
                if (local_c <= 0.0) goto LAB_00b3a9f6;
                param_1 = 1.0;
                local_18 = 0.0;
                local_14 = local_14 * local_14;
              }
              else {
                if (fVar2 <= fVar1) {
                  local_14 = fVar2 / fVar1;
                  fVar1 = local_14 * fVar3 + 1.0;
                  local_18 = 1.0 / fVar1;
                  param_1 = local_14 * local_18;
                  local_c = local_c / fVar1;
                  local_14 = local_c * local_14;
                }
                else {
                  local_c = fVar1 / fVar2;
                  fVar1 = local_c * fVar3 + 1.0;
                  param_1 = 1.0 / fVar1;
                  local_18 = param_1 * local_c;
                  local_14 = local_14 / fVar1;
                  local_c = local_14 * local_c;
                }
                local_14 = local_c * fVar3 + local_14;
                local_14 = local_c * (1.0 - fVar3 * fVar3) * local_c + local_14 * local_14;
              }
              if (local_14 < local_10) {
                local_8 = param_1;
                *param_4 = (int)(pfVar7 + -0x10);
                local_4 = local_18;
// ===== 00b3c670 FUN_00b3c670

void FUN_00b3c670(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  
  fVar1 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = param_1[2] * param_2[2] + param_1[1] * param_2[1] + *param_1 * *param_2;
  fVar4 = (param_1[2] * param_2[1] - param_1[1] * param_2[2]) * fVar1 +
          *param_2 * (fVar5 + -0.5) + fVar6 * *param_1;
  fVar3 = (*param_1 * param_2[2] - param_1[2] * *param_2) * fVar1 +
          param_1[1] * fVar6 + param_2[1] * (fVar5 + -0.5);
  fVar2 = (param_1[1] * *param_2 - *param_1 * param_2[1]) * fVar1 +
          param_1[2] * fVar6 + (fVar5 + -0.5) * param_2[2];
  fVar1 = fVar1 * 0.0 + fVar6 * param_1[3] + param_2[3] * (fVar5 + -0.5);
  *in_ECX = fVar4 + fVar4;
  in_ECX[1] = fVar3 + fVar3;
  in_ECX[2] = fVar2 + fVar2;
  in_ECX[3] = fVar1 + fVar1;
  return;
}



// ===== 00b74dd6 FUN_00b74dd6

int FUN_00b74dd6(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00427700(0x1000);
  *in_ECX = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}



// ===== 00b7a039 FUN_00b7a039

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7a039(undefined4 *param_1)

{
  if ((_DAT_01987d94 & 1) == 0) {
    _DAT_01987d94 = _DAT_01987d94 | 1;
    _DAT_0116590c = 0;
    _DAT_01165910 = 8;
    _DAT_01165914 = 0;
    _DAT_01165918 = L"RangeMin";
    _DAT_0116591c = 2;
    _DAT_01165920 = FUN_00b77e9c();
    _DAT_01165924 = 0;
    _DAT_01165928 = 0;
    _DAT_0116592c = FUN_00b770ca;
    DAT_01165930 = 0;
    DAT_01165934 = 0;
    DAT_01165938 = 0;
    _DAT_0116593c = 8;
    _DAT_01165940 = 1;
    _DAT_01165944 = 0xc;
    _DAT_01165948 = 0;
    _DAT_0116594c = L"RangeMax";
    _DAT_01165950 = 2;
    _DAT_01165954 = FUN_00b77097();
    _DAT_01165958 = 0;
    _DAT_0116595c = 0;
    _DAT_01165960 = FUN_00b770fb;
    DAT_01165964 = 0;
    DAT_01165968 = 0;
    DAT_0116596c = 0;
    _DAT_01165970 = 0;
    _DAT_01165974 = 2;
    _DAT_01165978 = 0x10;
    _DAT_0116597c = 0;
    _DAT_01165980 = L"Value";
    _DAT_01165984 = 2;
    _DAT_01165988 = FUN_00b77e9c();
    _DAT_0116598c = 0;
    _DAT_01165990 = 0;
    _DAT_01165994 = FUN_00b7712c;
    DAT_01165998 = 0;
    DAT_0116599c = 0;
    DAT_011659a0 = 0;
  }
  *param_1 = 3;
  return &DAT_01165908;
}



// ===== 00b7e5a6 FUN_00b7e5a6

void FUN_00b7e5a6(int *param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*param_1 != 0) {
    FUN_00b7e0dd(param_2,*param_1);
    FUN_00b7aeca(*param_1,local_18);
  }
  return;
}



// ===== 00b7f3dc FUN_00b7f3dc

undefined4 FUN_00b7f3dc(short *param_1)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  int iVar3;
  void *_Dst;
  undefined4 *in_ECX;
  
  FUN_00b751b5();
  if (param_1 != (short *)0x0) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
    _Size = iVar3 * 2 + 2;
    _Dst = (void *)FUN_00427700(_Size);
    *in_ECX = _Dst;
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memcpy(_Dst,param_1,_Size);
    in_ECX[1] = iVar3 + 1;
    in_ECX[2] = iVar3;
  }
  return 1;
}



// ===== 00b7f748 FUN_00b7f748

void FUN_00b7f748(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_00427720(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 00b7fe44 FUN_00b7fe44

void FUN_00b7fe44(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b80696 FUN_00b80696

void FUN_00b80696(void)

{
  DAT_01165e94 = 0xffffffff;
  return;
}



// ===== 00b80da3 FUN_00b80da3

bool FUN_00b80da3(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871e0);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = ((byte)*(undefined4 *)(iVar1 + 8) & 1) == 1;
  }
  return bVar2;
}



// ===== 00b81155 FUN_00b81155

undefined4 FUN_00b81155(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x24) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x24));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b82328 FUN_00b82328

void FUN_00b82328(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    thunk_FUN_00b99ca2();
    FUN_00427720(iVar1);
  }
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  return;
}



// ===== 00b828a2 FUN_00b828a2

int FUN_00b828a2(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int local_8;
  
  iVar3 = 0;
  iVar1 = FUN_00b80311(param_2,DAT_019871d0);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x10) & 0x10) != 0) {
    FUN_00b813a5(param_2,&param_2);
    FUN_00b813a5(param_1,&param_1);
    return 0;
  }
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 0x10;
  if (param_3 == 0) {
    psVar4 = *(short **)(iVar1 + 0x1c);
  }
  else if (param_3 == 1) {
    psVar4 = *(short **)(iVar1 + 0x20);
  }
  else if (param_3 == 2) {
    psVar4 = *(short **)(iVar1 + 0x14);
  }
  else {
    if (param_3 != 3) goto LAB_00b8297b;
    psVar4 = *(short **)(iVar1 + 0x18);
  }
  if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
    local_8 = 0;
    FUN_00b81065(param_2,&local_8);
    if (((local_8 != 0) &&
        ((iVar3 = FUN_00b9a93e(local_8,psVar4), iVar3 != 0 &&
         (iVar2 = FUN_00b75ba6(param_1), iVar3 != iVar2)))) &&
       (((param_5 != 0 && (iVar2 = FUN_00b8027c(iVar3), iVar2 == 0)) ||
        ((param_4 != 0 && (iVar2 = FUN_00b802ca(iVar3), iVar2 == 0)))))) {
      iVar3 = FUN_00b828a2(param_1,iVar3,param_3,param_4,param_5);
    }
  }
LAB_00b8297b:
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xffffffef;
  return iVar3;
}



// ===== 00b82aea FUN_00b82aea

void FUN_00b82aea(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_2c [8];
  int local_24;
  int local_10;
  int local_c;
  int local_8;
  
  do {
    iVar1 = param_1;
    iVar4 = param_1;
    while( true ) {
      FUN_00b81119(iVar4,&param_1);
      iVar4 = param_1;
      if (param_1 == 0) break;
      if ((((param_3 == 0) || (iVar2 = FUN_00b8027c(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = FUN_00b802ca(iVar4), iVar2 != 0)))) &&
         (((iVar2 = FUN_00b809cc(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = FUN_00b80311(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7ff44(2,uVar3);
        puVar5 = local_2c;
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7adf4(uVar3,puVar5);
        if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
          FUN_00b75ba6(iVar4);
          return;
        }
        return;
      }
    }
    FUN_00b81065(iVar1,&param_1);
    if (param_1 == 0) {
      FUN_00b82988(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// ===== 00b85663 FUN_00b85663

void FUN_00b85663(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88c92 FUN_00b88c92

void FUN_00b88c92(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7ec);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b891eb FUN_00b891eb

void FUN_00b891eb(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_144 [64];
  undefined1 local_104 [64];
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    D3DXMatrixScaling(local_84,*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
                      *(undefined4 *)(in_ECX + 0x40));
    D3DXMatrixRotationQuaternion(local_44,in_ECX + 0x44);
    D3DXMatrixTranslation
              (local_104,-*(float *)(in_ECX + 0x54),-*(float *)(in_ECX + 0x58),
               -*(float *)(in_ECX + 0x5c));
    D3DXMatrixTranslation
              (local_c4,*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),
               *(undefined4 *)(in_ECX + 0x5c));
    D3DXMatrixTranslation
              (local_144,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
               *(undefined4 *)(in_ECX + 0x34));
    puVar2 = (undefined4 *)(in_ECX + 0x60);
    D3DXMatrixMultiply(puVar2,local_104,local_84);
    D3DXMatrixMultiply(puVar2,puVar2,local_44);
    D3DXMatrixMultiply(puVar2,puVar2,local_c4);
    D3DXMatrixMultiply(puVar2,puVar2,local_144);
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xfffffffd;
    if (*(int *)(in_ECX + 0x28) == 0) {
      puVar3 = (undefined4 *)(in_ECX + 0xa0);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      D3DXMatrixMultiply(in_ECX + 0xa0,puVar2,*(int *)(in_ECX + 0x28) + 0xa0);
    }
    for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 2;
      FUN_00b891eb();
    }
  }
  return;
}



// ===== 00b893e8 FUN_00b893e8

void FUN_00b893e8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88895(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b8acb1 FUN_00b8acb1

undefined4 FUN_00b8acb1(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0x24) {
    iVar3 = FUN_00b85746(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar2 = in_ECX[1];
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8ab5b(uVar1,param_1,uVar2);
    }
    else {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = FUN_00ba1c86(param_1);
      return uVar2;
    }
    if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_1 + 8) = 1;
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      uVar1 = FUN_00b75ba6(*in_ECX);
      uVar1 = FUN_00b893c3(uVar1);
      FUN_00b8ac1b(*in_ECX,uVar2,uVar1);
    }
  }
  return 0;
}



// ===== 00b8d282 FUN_00b8d282

int FUN_00b8d282(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int in_ECX;
  short *local_8;
  
  local_8 = (short *)0x0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  iVar2 = FUN_00b8be3d(&local_8,param_1,param_2);
  if (iVar2 < 0) {
    *(int *)(in_ECX + 0x7c) = iVar2;
    return iVar2;
  }
  psVar3 = local_8;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  iVar2 = (int)psVar3 - (int)(local_8 + 1) >> 1;
  if ((iVar2 < 5) || (iVar2 = _wcsnicmp(local_8 + iVar2 + -4,L".xu",3), iVar2 != 0)) {
    iVar2 = FUN_00ba5f91(local_8,in_ECX + 0x84);
    if (-1 < iVar2) {
      *(undefined4 *)(in_ECX + 0x74) = 1;
    }
  }
  else {
    iVar2 = FUN_00b7cdf1(local_8,&param_2,1);
    if (-1 < iVar2) {
      FUN_00b8d242(param_3,param_2);
    }
  }
  *(int *)(in_ECX + 0x7c) = iVar2;
  FUN_00427720(local_8);
  return iVar2;
}



// ===== 00b96062 FUN_00b96062

undefined4 FUN_00b96062(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_00b9547f(&local_10,param_1,param_2);
  FUN_00b751b5();
  return uVar1;
}



// ===== 00b9714b FUN_00b9714b

void FUN_00b9714b(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_00ba26a3(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b9712f);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b97288 FUN_00b97288

void FUN_00b97288(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[2] != 0) {
      FUN_00ba277b(param_1[2],FUN_00b97288);
    }
  }
  else {
    iVar3 = 0;
    while( true ) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (iVar4 <= iVar3) break;
      iVar4 = piVar1[1] * iVar3 + 8 + (int)piVar1;
      if ((*(byte *)(param_1 + 9) & 8) == 0) {
        FUN_00b97288(iVar4);
      }
      else {
        FUN_00b97252(iVar4);
      }
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = 0;
  if (((param_1[9] & 2) == 0) || ((param_1[9] & 0x10) != 0)) {
    if (param_1[1] != 0) {
      FUN_00ba277b(param_1[1],FUN_00b9a8c4);
    }
  }
  else {
    piVar1 = (int *)param_1[1];
    if ((piVar1 != (int *)0x0) && (iVar4 = 0, 0 < *piVar1)) {
      do {
        FUN_00b9a8c4(piVar1[1] * iVar4 + 8 + (int)piVar1);
        piVar1 = (int *)param_1[1];
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar1);
    }
  }
  if (param_1[5] != 0) {
    FUN_00b7e55e(3);
  }
  if (param_1[10] == 0) {
    FUN_00427720(*param_1);
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + param_1[3]) = 0;
        *(undefined4 *)(iVar2 + 0xc + param_1[3]) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(param_1[8] + 4 + iVar2) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    FUN_00b97136();
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
// ===== 00b98eda FUN_00b98eda

void FUN_00b98eda(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f5);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,uVar2);
  return;
}



// ===== 00b991bb FUN_00b991bb

undefined4 FUN_00b991bb(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00b98fa2(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// ===== 00b9bfed FUN_00b9bfed

void FUN_00b9bfed(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf0);
  if (iVar1 != 0) {
    FUN_00b7bd38(iVar1);
    *(int *)(in_ECX + 0xf0) = 0;
  }
  FUN_00427720(*(undefined4 *)(in_ECX + 0x108));
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  return;
}



// ===== 00b9c226 FUN_00b9c226

void FUN_00b9c226(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(in_ECX[1] + 8);
  iVar1 = FUN_00b9aefd(*in_ECX);
  w__vswprintf(in_ECX + 2,L"%d/%d",iVar1 + 1,uVar2);
  return;
}



// ===== 00b9c3c2 FUN_00b9c3c2

void FUN_00b9c3c2(void)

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



// ===== 00ba1d2a FUN_00ba1d2a

undefined4 FUN_00ba1d2a(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    FUN_00b85b13();
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba1e51 FUN_00ba1e51

undefined4 FUN_00ba1e51(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00ba1b7f(&local_8);
  iVar1 = FUN_00b7adf4(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// ===== 00ba2ddb FUN_00ba2ddb

bool FUN_00ba2ddb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar2 = param_1;
    uVar3 = param_2;
    param_1 = param_5;
    param_2 = param_6;
  }
  else {
    uVar2 = param_5;
    uVar3 = param_6;
  }
  iVar1 = FUN_00ba2d46(uVar2,uVar3,param_3,param_4,param_1,param_2);
  return -1 < iVar1;
}



// ===== 00ba3977 FUN_00ba3977

undefined4 FUN_00ba3977(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[0x31] != 1) {
    return 0x8000ffff;
  }
  in_ECX[0x31] = 0;
  FUN_00ba8c88();
  if (in_ECX[0x36] == 0) {
    uVar1 = (**(code **)(*(int *)*in_ECX + 0x18))((int *)*in_ECX);
    return uVar1;
  }
  return 0;
}



// ===== 00ba42e7 FUN_00ba42e7

undefined4 FUN_00ba42e7(undefined4 param_1)

{
  return param_1;
}



// ===== 00ba45ee FUN_00ba45ee

int FUN_00ba45ee(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  if (((DAT_01988b9c == 0) || (DAT_01988b98 == (int *)0x0)) || (DAT_01988b98[3] != param_1)) {
    iVar2 = FUN_00427700(0x1fc);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00bab3f0();
    }
    if (piVar1 == (int *)0x0) {
      return -0x7ff8fff2;
    }
    iVar2 = FUN_00bab44b(param_1,param_2);
    if (iVar2 < 0) {
      FUN_00bab048();
      FUN_00427720(piVar1);
      return iVar2;
    }
    (**(code **)*piVar1)(piVar1);
    if (DAT_01988b98 != (int *)0x0) {
      (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
    }
    DAT_01988b9c = 1;
    DAT_01988b98 = piVar1;
  }
  else {
    piVar1 = DAT_01988b98 + 4;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar1 = *param_2;
      param_2 = param_2 + 1;
      piVar1 = piVar1 + 1;
    }
  }
  return 0;
}



// ===== 00ba5b9d FUN_00ba5b9d

undefined4 FUN_00ba5b9d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba52c7(param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00ba866e FUN_00ba866e

void FUN_00ba866e(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  int local_4;
  
  if (*in_ECX != 0) {
    FUN_00b7f2fc(*in_ECX);
    FUN_00b7f1f3(*in_ECX);
    *in_ECX = 0;
  }
  if ((char)in_ECX[10] != '\0') {
    (**(code **)(*DAT_01988bdc + 0x10))(in_ECX[9]);
    in_ECX[9] = 0;
    *(undefined1 *)(in_ECX + 10) = 0;
  }
  local_4 = 0;
  if ((short)in_ECX[0x11] != 0) {
    do {
      iVar4 = local_4 * 4;
      if (*(int *)(in_ECX[0x10] + iVar4) != 0) {
        iVar2 = *(int *)(*(int *)(in_ECX[0x10] + iVar4) + 4);
        while (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 0x14);
          FUN_00ba74e3(iVar2);
          iVar2 = iVar1;
        }
        if (**(int **)(in_ECX[0x10] + iVar4) != 0) {
          piVar3 = (int *)**(int **)(in_ECX[0x10] + iVar4);
          (**(code **)(*piVar3 + 8))(piVar3);
          **(undefined4 **)(iVar4 + in_ECX[0x10]) = 0;
        }
        FUN_00427720(*(undefined4 *)(iVar4 + in_ECX[0x10]));
        *(undefined4 *)(iVar4 + in_ECX[0x10]) = 0;
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(in_ECX + 0x11));
  }
  FUN_00427760(in_ECX[0x10]);
  FUN_00427720(in_ECX[0x10]);
  in_ECX[0x10] = 0;
  *(undefined2 *)(in_ECX + 0x11) = 0;
  piVar3 = in_ECX + 0x13;
  local_4 = 0x20;
  do {
    iVar4 = *piVar3;
    while (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x48);
      FUN_00ba750a(iVar4);
      iVar4 = iVar2;
    }
    piVar3 = piVar3 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  if (in_ECX[7] != 0) {
    InterlockedDecrement((LONG *)(in_ECX[7] + 0xc));
    in_ECX[7] = 0;
  }
  piVar3 = (int *)in_ECX[0xf];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
    in_ECX[0xf] = 0;
  }
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 00ba8d03 FUN_00ba8d03

void FUN_00ba8d03(int param_1)

{
  int *in_ECX;
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < in_ECX[1])) {
    if (DAT_01988bd8 != 0) {
      iVar1 = DAT_01988bd8;
      do {
        FUN_00ba8920(*(undefined2 *)(param_1 * 0xc + *in_ECX));
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
    }
    param_1 = param_1 * 0xc;
    *(undefined2 *)(param_1 + *in_ECX) = 0;
    *(undefined4 *)(param_1 + 4 + *in_ECX) = 0;
    *(undefined4 *)(param_1 + 8 + *in_ECX) = 0;
  }
  return;
}



// ===== 00ba9291 FUN_00ba9291

void FUN_00ba9291(short param_1)

{
  undefined4 *in_ECX;
  short *psVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[1]) {
    psVar1 = (short *)*in_ECX;
    do {
      if (*psVar1 == param_1) {
        FUN_00ba8d03(iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      psVar1 = psVar1 + 6;
    } while (iVar2 < (int)in_ECX[1]);
  }
  return;
}



// ===== 00bae7ba FUN_00bae7ba

void FUN_00bae7ba(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  piVar3 = param_1;
  cVar1 = (char)param_1[2];
  iVar4 = *param_1;
  if (((cVar1 == '\x02') && (param_3 != 0)) && (*(char *)((int)param_1 + 9) == '\b')) {
    if (iVar4 != 0) {
      pbVar7 = param_2;
      param_1 = (int *)iVar4;
      do {
        bVar2 = *pbVar7;
        pbVar5 = pbVar7 + 1;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar7 + 3;
        param_1 = (int *)((int)param_1 + -1);
        *param_2 = *(byte *)((((bVar2 & 0xf8) << 5 | *pbVar5 & 0xf8) << 2 | (int)(uint)*pbVar6 >> 3)
                            + param_3);
        param_2 = param_2 + 1;
      } while (param_1 != (int *)0x0);
    }
  }
  else {
    if (((cVar1 != '\x06') || (param_3 == 0)) || (*(char *)((int)param_1 + 9) != '\b')) {
      if (cVar1 != '\x03') {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      if (*(char *)((int)param_1 + 9) != '\b') {
        return;
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *param_2 = *(byte *)((uint)*param_2 + param_4);
        param_2 = param_2 + 1;
      }
      return;
    }
    if (iVar4 != 0) {
      pbVar7 = param_2;
      param_1 = (int *)iVar4;
      do {
        bVar2 = *pbVar7;
        pbVar5 = pbVar7 + 1;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar7 + 4;
        param_1 = (int *)((int)param_1 + -1);
        *param_2 = *(byte *)((((bVar2 & 0xf8) << 5 | *pbVar5 & 0xf8) << 2 | (int)(uint)*pbVar6 >> 3)
                            + param_3);
        param_2 = param_2 + 1;
      } while (param_1 != (int *)0x0);
    }
  }
  *(byte *)((int)piVar3 + 0xb) = *(byte *)((int)piVar3 + 9);
  *(undefined1 *)(piVar3 + 2) = 3;
  *(undefined1 *)((int)piVar3 + 10) = 1;
  piVar3[1] = (uint)*(byte *)((int)piVar3 + 9) * iVar4 + 7 >> 3;
  return;
}



// ===== 00bb4243 FUN_00bb4243

undefined4 FUN_00bb4243(void)

{
  undefined1 *in_EAX;
  
  return CONCAT31(CONCAT21(CONCAT11(*in_EAX,in_EAX[1]),in_EAX[2]),in_EAX[3]);
}



// ===== 00bb5018 FUN_00bb5018

undefined4 FUN_00bb5018(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  ushort uVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int local_c;
  uint local_8;
  
  piVar3 = param_1;
  uVar5 = (int)(short)((ushort)*(byte *)(param_2 + 4) << 8) | (uint)*(byte *)(param_2 + 5);
  local_c = 0;
  if (0 < (int)uVar5) {
    param_1 = (int *)(param_2 + 0xc);
    do {
      iVar6 = FUN_00bb4243();
      iVar7 = FUN_00bb4243();
      iVar15 = iVar6 + param_2;
      iVar8 = strncmp((char *)param_1,"name",4);
      if (iVar8 == 0) {
        local_8 = 0;
        uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 2),*(undefined1 *)(iVar15 + 3));
        puVar14 = (undefined1 *)(iVar15 + 6);
        if (uVar9 != 0) {
          puVar10 = (undefined1 *)(iVar15 + 0x11);
LAB_00bb50af:
          uVar13 = CONCAT11(puVar10[-3],puVar10[-2]) >> 1;
          uVar16 = (uint)uVar13;
          if (((CONCAT11(*puVar14,puVar10[-10]) != 3) ||
              ((CONCAT11(puVar10[-7],puVar10[-6]) & 0x3ff) != 9)) ||
             (CONCAT11(puVar10[-5],puVar10[-4]) != 1)) goto LAB_00bb50f8;
          if (0x12 < uVar13) {
            uVar16 = 0x12;
          }
          piVar11 = piVar3 + 0x4f;
          if (uVar16 != 0) {
            iVar15 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 4),*(undefined1 *)(iVar15 + 5)) +
                     iVar15 + ((uint)CONCAT11(puVar10[-1],*puVar10) - (int)piVar11);
            do {
              *(ushort *)piVar11 =
                   CONCAT11(*(undefined1 *)(iVar15 + (int)piVar11),
                            *(undefined1 *)(iVar15 + 1 + (int)piVar11));
              piVar11 = (int *)((int)piVar11 + 2);
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          *(undefined2 *)piVar11 = 0;
        }
      }
      else {
        iVar8 = strncmp((char *)param_1,"glyf",4);
        if ((iVar8 == 0) || (iVar8 = strncmp((char *)param_1,"xglf",4), iVar8 == 0)) {
          piVar3[3] = iVar7;
          piVar3[2] = iVar6;
          if (*(int *)(*piVar3 + 0x2c) != 0) {
            piVar3[1] = iVar15;
          }
        }
        else {
          iVar6 = strncmp((char *)param_1,"head",4);
          if (iVar6 == 0) {
            iVar6 = FUN_00bb4243();
            if (iVar6 != 0x5f0f3cf5) goto LAB_00bb5440;
            *(ushort *)(piVar3 + 0x5f) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x10),*(undefined1 *)(iVar15 + 0x11));
// ===== 00bb7116 FUN_00bb7116

void FUN_00bb7116(void)

{
  if (DAT_01988f4c != 0) {
    DAT_01988f4c = 0xffffffff;
    FUN_00bb70b5();
    DAT_01988f4c = 0;
  }
  return;
}



// ===== 00bb8b56 FUN_00bb8b56

void FUN_00bb8b56(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_4;
  }
  return;
}



// ===== 00bb945d FUN_00bb945d

int FUN_00bb945d(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),0x13,4);
  if (iVar1 == 0) {
    iVar2 = -4;
  }
  else {
    iVar2 = FUN_00bb90de(param_1,0x13,0x13,0,0,param_3,param_4,&local_8,iVar1);
    if (iVar2 == -3) {
      *(char **)(param_5 + 0x18) = "oversubscribed dynamic bit lengths tree";
    }
    else if ((iVar2 == -5) || (*param_2 == 0)) {
      *(char **)(param_5 + 0x18) = "incomplete dynamic bit lengths tree";
      iVar2 = -3;
    }
    (**(code **)(param_5 + 0x24))(*(undefined4 *)(param_5 + 0x28),iVar1);
  }
  return iVar2;
}



// ===== 00bba900 FUN_00bba900

void FUN_00bba900(int param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_EDI;
  ushort auStack_28 [16];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(auStack_28 + 0x12);
  iVar7 = 0;
  uVar2 = 0;
  iVar5 = 1;
  do {
    uVar2 = (*(short *)(in_ECX + iVar5 * 2 + -2) + uVar2) * 2;
    auStack_28[iVar5] = uVar2;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  if (-1 < param_1) {
    do {
      uVar6 = (uint)*(ushort *)(unaff_EDI + 2 + iVar7 * 4);
      if (uVar6 != 0) {
        uVar2 = auStack_28[uVar6];
        uVar8 = (uint)uVar2;
        auStack_28[uVar6] = uVar2 + 1;
        uVar1 = 0;
        do {
          uVar3 = uVar1;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
          uVar6 = uVar6 - 1;
          uVar1 = (uVar3 | uVar4) * 2;
        } while (0 < (int)uVar6);
        *(ushort *)(unaff_EDI + iVar7 * 4) = (ushort)uVar3 | (ushort)uVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= param_1);
  }
  __security_check_cookie(local_8 ^ (uint)(auStack_28 + 0x12));
  return;
}



// ===== 00bc2ed0 FUN_00bc2ed0

void FUN_00bc2ed0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 != *(uint *)(in_ECX + 0x20)) {
    if (*(uint *)(in_ECX + 0x14) < param_1) {
      FUN_00bc2da0();
      return;
    }
    uVar1 = 0;
    *(uint *)(in_ECX + 0x20) = param_1;
    if (param_1 != 0) {
      do {
        *(uint *)(*(int *)(in_ECX + 0x10) + uVar1 * 4) = uVar1;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(in_ECX + 0x20));
    }
  }
  return;
}



// ===== 00bc2f10 FUN_00bc2f10

void FUN_00bc2f10(int param_1,uint param_2,char param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint local_c;
  int local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_ECX[9] = in_ECX[9] + 1;
    FUN_00bc2ed0(param_2);
    if (param_3 == '\0') {
      cVar2 = FUN_00bc2900(param_1,param_2);
    }
    else {
      cVar2 = FUN_00bc2a30(param_1,param_2);
    }
    if (cVar2 == '\0') {
      iVar6 = 0;
      local_8 = 0;
      if (param_3 != '\0') {
        iVar5 = 0x20;
        piVar4 = (int *)(*in_ECX + 0xe08);
        do {
          iVar6 = iVar6 + piVar4[-2] + piVar4[-1] + piVar4[1] + *piVar4;
          iVar5 = iVar5 + -1;
          piVar4 = piVar4 + 4;
        } while (iVar5 != 0);
        local_8 = iVar6;
      }
      local_c = 0;
      do {
        if (*(uint *)(*in_ECX + (local_c * 0x100 + (uint)*(byte *)(param_1 + local_c)) * 4) !=
            param_2) {
          iVar6 = local_c * 0x400 + *in_ECX;
          if ((local_c == 3) && (param_3 != '\0')) {
            *(int *)in_ECX[2] = local_8;
            uVar3 = 4;
            do {
              piVar4 = (int *)(iVar6 + -4 + uVar3);
              piVar8 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar7 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar7 = *piVar4 + *piVar8;
            } while (uVar3 < 0x200);
            *(undefined4 *)(in_ECX[2] + 0x200) = 0;
            uVar3 = 0x204;
            do {
              iVar5 = uVar3 - 4;
              piVar4 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar8 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar8 = *(int *)(iVar5 + iVar6) + *piVar4;
            } while (uVar3 < 0x400);
          }
          else {
            *(undefined4 *)in_ECX[2] = 0;
            piVar4 = (int *)(iVar6 + 8);
            iVar6 = -iVar6;
            iVar5 = 0x33;
            do {
              iVar1 = iVar6 + -4;
              *(int *)((int)piVar4 + in_ECX[2] + iVar1) =
                   *(int *)((int)piVar4 + in_ECX[2] + -4 + iVar1) + piVar4[-2];
              *(int *)((int)piVar4 + in_ECX[2] + iVar1 + 4) =
                   piVar4[-1] + *(int *)((int)piVar4 + in_ECX[2] + iVar1);
              *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) =
                   *(int *)((int)piVar4 + in_ECX[2] + 4 + iVar1) + *piVar4;
              *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 8) =
                   *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) + piVar4[1];
              *(int *)(in_ECX[2] + 0xc + iVar6 + (int)piVar4) =
                   *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 8) + piVar4[2];
// ===== 00bd9200 FUN_00bd9200

int FUN_00bd9200(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 8;
}



// ===== 00bd95e0 FUN_00bd95e0

void FUN_00bd95e0(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  void *_Dst;
  
  puVar2 = param_1;
  if (*(ushort *)(param_1 + 1) == 0) {
    param_1 = (undefined4 *)0x1;
  }
  else {
    param_1 = (undefined4 *)((uint)*(ushort *)(param_1 + 1) * 2);
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70((int)param_1 * param_2,0x15);
  memcpy(_Dst,(void *)*puVar2,(uint)*(ushort *)(puVar2 + 1) * param_2);
  uVar1 = *(ushort *)((int)puVar2 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*puVar2,(uVar1 & 0x3fff) * param_2,0x15);
  }
  *puVar2 = _Dst;
  *(ushort *)((int)puVar2 + 6) = *(ushort *)((int)puVar2 + 6) & 0x4000 | (ushort)param_1;
  return;
}



// ===== 00bda8b0 FUN_00bda8b0

void FUN_00bda8b0(undefined4 *param_1)

{
  int *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = in_ECX[1];
  if (iVar2 <= in_ECX[4]) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00addf40(iVar2);
  }
  if (in_ECX[3] == in_ECX[1]) {
    in_ECX[3] = 0;
  }
  puVar1 = (undefined4 *)(in_ECX[3] * 0x80 + *in_ECX);
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  in_ECX[3] = in_ECX[3] + 1;
  in_ECX[4] = in_ECX[4] + 1;
  return;
}



// ===== 00bdcaa0 FUN_00bdcaa0

float10 FUN_00bdcaa0(int param_1,int param_2)

{
  int in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x34) *
                   *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24) +
                   *(float *)(param_1 + 0x34) *
                   *(float *)(in_ECX + 0x14) * *(float *)(in_ECX + 0x14) +
                   *(float *)(param_2 + 0x30) *
                   *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20) +
                   *(float *)(in_ECX + 0x10) * *(float *)(in_ECX + 0x10) *
                   *(float *)(param_1 + 0x30) +
                   *(float *)(param_2 + 0x38) *
                   *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x28) +
                   *(float *)(param_1 + 0x38) *
                   *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x18) +
                   *(float *)(param_1 + 0x3c) + *(float *)(param_2 + 0x3c) + 1.1920929e-07);
}



// ===== 00bdceb0 FUN_00bdceb0

float10 FUN_00bdceb0(int param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  return (float10)((*(float *)(param_1 + 0x34) * param_2[5] * in_ECX[9] -
                   fVar1 * param_2[1] * in_ECX[1]) +
                   (*(float *)(param_1 + 0x30) * param_2[4] * in_ECX[8] - fVar1 * *param_2 * *in_ECX
                   ) + (*(float *)(param_1 + 0x38) * param_2[6] * in_ECX[10] -
                       fVar1 * param_2[2] * in_ECX[2]));
}



// ===== 00be3700 FUN_00be3700

undefined4 FUN_00be3700(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float *unaff_EDI;
  float10 fVar15;
  float local_60;
  float local_50;
  float local_4c;
  float local_48;
  
  pfVar12 = (float *)((uint)*(byte *)(param_1 + 3) * 0x10 + param_3);
  *unaff_EDI = *pfVar12;
  unaff_EDI[1] = pfVar12[1];
  unaff_EDI[2] = pfVar12[2];
  unaff_EDI[3] = pfVar12[3];
  unaff_EDI[4] = *(float *)(param_1 + 8);
  unaff_EDI[5] = *(float *)(param_1 + 0xc);
  iVar14 = (uint)*(byte *)(param_1 + 3) * 0x10;
  pfVar12 = (float *)(iVar14 + 4 + param_4);
  fVar3 = *(float *)(iVar14 + param_3);
  iVar13 = (uint)*(byte *)(param_1 + 4) * 0x10;
  fVar4 = *(float *)(iVar14 + param_4);
  fVar5 = *(float *)(iVar14 + 4 + param_3);
  fVar6 = *pfVar12;
  pfVar1 = (float *)(iVar14 + 8 + param_4);
  pfVar2 = (float *)(iVar14 + 0xc + param_4);
  fVar7 = *(float *)(iVar14 + 8 + param_3);
  fVar8 = *pfVar1;
  fVar9 = *(float *)(iVar14 + 0xc + param_3);
  fVar10 = *pfVar2;
  fVar15 = (float10)_CIsqrt();
  fVar11 = (float)fVar15;
  if (fVar11 <= 1e-16) {
    local_60 = 0.0;
    local_50 = *(float *)(iVar14 + param_4);
    local_4c = *pfVar12;
    local_48 = *pfVar1;
    fVar11 = *pfVar2;
  }
  else {
    local_60 = fVar11 * 0.5;
    fVar11 = 1.0 / fVar11;
    local_50 = fVar11 * (fVar3 + fVar4);
    local_4c = fVar11 * (fVar5 + fVar6);
    local_48 = (fVar7 + fVar8) * fVar11;
    fVar11 = fVar11 * (fVar9 + fVar10);
  }
  fVar5 = local_4c * *(float *)(iVar13 + 8 + param_4) - local_48 * *(float *)(iVar13 + 4 + param_4);
  fVar4 = *(float *)(iVar13 + param_4) * local_48 - local_50 * *(float *)(iVar13 + 8 + param_4);
  pfVar12 = (float *)(iVar13 + 4 + param_3);
  pfVar1 = (float *)(iVar13 + 8 + param_3);
  fVar3 = *(float *)(iVar13 + 4 + param_4) * local_50 - *(float *)(iVar13 + param_4) * local_4c;
  fVar15 = (float10)FUN_00b3f3d0(fVar4 * *pfVar12 + *(float *)(iVar13 + param_3) * fVar5 +
                                 *pfVar1 * fVar3,
                                 *pfVar1 * (fVar5 * local_4c - fVar4 * local_50) +
                                 *pfVar12 * (fVar3 * local_50 - fVar5 * local_48) +
                                 *(float *)(iVar13 + param_3) *
                                 (fVar4 * local_48 - fVar3 * local_4c));
  unaff_EDI[6] = (float)fVar15;
  *unaff_EDI = local_50;
  unaff_EDI[1] = local_4c;
  unaff_EDI[2] = local_48;
  unaff_EDI[3] = fVar11;
  unaff_EDI[7] = local_60 * local_60 * *(float *)(param_2 + 0x40) * *(float *)(param_1 + 0x10);
  return 0;
// ===== 00bed4d0 FUN_00bed4d0

void FUN_00bed4d0(int param_1,int *param_2,int *param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int local_6c;
  int local_68;
  int local_64;
  float local_5c;
  int local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [5];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_5c = 0.0;
  local_44 = 0.0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_50 = 0.0;
  local_40[3] = 0.0;
  local_40[2] = 0.0;
  iVar11 = *(int *)(param_1 + 4) + -1;
  local_40[1] = 0.0;
  local_40[0] = 0.0;
  local_68 = -1;
  local_64 = -1;
  if (-1 < iVar11) {
    local_58 = iVar11 * 0x3c0;
    pfVar10 = (float *)(iVar11 * 0x20 + *(int *)(param_1 + 0x28) + 0x38);
    do {
      FUN_00c21ce0(local_40 + 4,local_58 + 0x180 + *(int *)(param_1 + 0x20),&local_50);
      local_50 = pfVar10[-6] - local_40[4];
      iVar8 = 0;
      iVar9 = iVar11 * 0x40;
      local_6c = 0;
      local_4c = pfVar10[-5] - local_2c;
      local_48 = pfVar10[-4] - local_28;
      local_44 = pfVar10[-3] - local_24;
      local_40[0] = pfVar10[-2] - local_20;
      local_40[1] = pfVar10[-1] - local_1c;
      local_40[2] = *pfVar10 - local_18;
      local_40[3] = pfVar10[1] - local_14;
      do {
        if ((*(byte *)(iVar9 + *(int *)(param_1 + 0x24)) >> ((char)iVar8 * '\x02' & 0x1fU) & 3) == 0
           ) {
          fVar2 = local_40[iVar8];
          iVar6 = *(int *)(param_1 + 0x24) + local_6c;
          fVar4 = fVar2 - *(float *)(iVar6 + 4 + iVar9) * 1.05;
          fVar3 = *(float *)(iVar6 + iVar9 + 8) * 1.05 - fVar2;
          if (fVar3 < fVar4) {
            fVar3 = fVar4;
          }
          if (local_5c < fVar3) {
            *param_4 = fVar2;
            local_68 = iVar11;
            local_64 = iVar8;
            local_5c = fVar3;
          }
        }
        local_6c = local_6c + 0x14;
        iVar8 = iVar8 + 1;
// ===== 00c0a2e0 FUN_00c0a2e0

void FUN_00c0a2e0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  
  fVar12 = (param_3[3] -
           (*(float *)(param_5 + 0x24) * param_3[9] + *(float *)(param_4 + 0x24) * param_3[5] +
            (*(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14)) * param_3[1] +
            *(float *)(param_5 + 0x20) * param_3[8] + *(float *)(param_4 + 0x20) * param_3[4] +
            *param_3 * (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) +
           *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
           param_3[2] * (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)))) * param_3[7];
  if (ABS(fVar12) <= param_3[0xc]) {
    param_6[1] = 1.0;
  }
  else {
    fVar1 = param_3[0xc] / ABS(fVar12);
    fVar12 = fVar1 * fVar12;
    param_6[1] = fVar1;
  }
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
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar13 * *param_3;
  *(float *)(param_4 + 0x14) = fVar13 * fVar7 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar13 * fVar8;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar10;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar11;
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  fVar9 = param_3[8];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar1 * fVar12 * param_3[4];
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * fVar12;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar4 * fVar12 * fVar9;
  *(float *)(param_5 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_6 = fVar12 + *param_6;
  return;
}



// ===== 00c0a580 FUN_00c0a580

void FUN_00c0a580(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  
  fVar9 = (param_3[7] -
          (param_3[4] * *(float *)(param_5 + 0x20) + *(float *)(param_4 + 0x20) * *param_3 +
           *(float *)(param_5 + 0x24) * param_3[5] + *(float *)(param_4 + 0x24) * param_3[1] +
          *(float *)(param_5 + 0x28) * param_3[6] + *(float *)(param_4 + 0x28) * param_3[2])) *
          param_3[3];
  if (ABS(fVar9) <= param_3[8]) {
    param_6[1] = 1.0;
  }
  else {
    fVar1 = param_3[8] / ABS(fVar9);
    fVar9 = fVar1 * fVar9;
    param_6[1] = fVar1;
  }
  fVar1 = *(float *)(param_5 + 0x30);
  fVar2 = *(float *)(param_5 + 0x34);
  fVar3 = *(float *)(param_5 + 0x38);
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[4];
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x20) + *param_3 * *(float *)(param_4 + 0x30) * fVar9;
  *(float *)(param_4 + 0x24) =
       *(float *)(param_4 + 0x24) + fVar4 * *(float *)(param_4 + 0x34) * fVar9;
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) + fVar5 * *(float *)(param_4 + 0x38) * fVar9;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar1 * fVar9 * fVar6;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar7 * fVar2 * fVar9;
  *(float *)(param_5 + 0x28) = fVar8 * fVar3 * fVar9 + *(float *)(param_5 + 0x28);
  *param_6 = fVar9 + *param_6;
  return;
}




// ===== 00407c10 FUN_00407c10

void FUN_00407c10(void)

{
  return;
}



// ===== 00407cc0 FUN_00407cc0

undefined1 FUN_00407cc0(void)

{
  return 0;
}



// ===== 00407ff0 FUN_00407ff0

undefined4 FUN_00407ff0(void)

{
  return 1;
}



// ===== 00418810 FUN_00418810

void FUN_00418810(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    *(undefined4 *)(in_ECX + 0x38) = 0;
    local_4 = in_ECX;
    FUN_00b85097(0);
    iVar1 = FUN_00414780(L"srshell.xzp",L"_skin_shadowrun_shell.xur",&local_4);
    if (-1 < iVar1) {
      FUN_00b8518d(local_4,0);
      FUN_00452460(&local_4);
    }
  }
  return;
}



// ===== 00419da0 FUN_00419da0

void FUN_00419da0(void)

{
  FUN_00411760();
  return;
}



// ===== 0041f490 FUN_0041f490

void FUN_0041f490(int *param_1,int *param_2)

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



// ===== 0041ffb0 FUN_0041ffb0

void FUN_0041ffb0(uint param_1)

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
  if (0x9249249 - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0x9249249 - uVar5)) {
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
    if (param_1 == 0) goto LAB_004200de;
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
    if (uVar5 == 0) goto LAB_004200de;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_004200de:
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
// ===== 00426ec0 FUN_00426ec0

void FUN_00426ec0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00426e50();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Credits");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e82b0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0042d7c0 FUN_0042d7c0

void FUN_0042d7c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0042d750();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 0042f280 FUN_0042f280

void FUN_0042f280(void)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_0042e2f0(*(undefined4 *)(in_ECX + 0x58),DAT_01106d90 ^ (int)register0x00000010 - 0x28U
                      );
  if (iVar1 < 0) {
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),&DAT_00f0d35c);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 100),&DAT_00f0d35c);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x74),&DAT_00f0d35c);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x70),&DAT_00f0d35c);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x68),&DAT_00f0d35c);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x6c),&DAT_00f0d35c);
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x80),L"First",L"First",L"First");
  }
  else {
    w_vswprintf_s(in_ECX + 0x9e,L"%d / %d",(&DAT_011dc9e4)[iVar1],(&DAT_011dcc3c)[iVar1]);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 100),in_ECX + 0x9e);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x74),&DAT_011c986c + iVar1 * 0x208);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x70),&DAT_011cfdfc + iVar1 * 0x208);
    w_vswprintf_s(in_ECX + 0x2a6,L"RNA:%d Lineage:%d",(&DAT_011dcaac)[iVar1],(&DAT_011dcb74)[iVar1])
    ;
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x68),in_ECX + 0x2a6);
    FUN_00b81a47(*(undefined4 *)(in_ECX + 0x6c),&DAT_00f0d35c);
    local_14 = (&DAT_011d638c)[iVar1];
    local_10 = local_14 >> 0x1f;
    piVar4 = &local_14;
    (**(code **)(*DAT_01277b7c + 0x90))(piVar4);
    iVar2 = FUN_00744dc0(piVar4);
    if (iVar2 != 0) {
      iStack_18 = *(int *)(iVar2 + 0x14);
      if (iStack_18 != 0) {
        InterlockedIncrement((LONG *)(iStack_18 + -4));
      }
      uStack_4 = 0;
      FUN_00469880(&uStack_1c,&iStack_18);
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x80),uStack_1c,uStack_1c,uStack_1c);
      if ((uStack_1c != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_1c + -4)), LVar3 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_1c + -4,DAT_011e86d8);
      }
      if ((iStack_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar3 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_18 + -4,DAT_011e86d8);
      }
    }
    switch((&DAT_011dcd04)[iVar1]) {
    case 0:
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),L"Available To Join");
      ExceptionList = local_c;
      return;
    case 1:
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),L"Game Full");
      ExceptionList = local_c;
      return;
    case 2:
    case 3:
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),L"Contacting Game...");
      ExceptionList = local_c;
      return;
    }
// ===== 004302e0 FUN_004302e0

undefined4 FUN_004302e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0042fee0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fe80(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// ===== 00430390 FUN_00430390

int FUN_00430390(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3380 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3178,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3380 != 0)) {
      *(undefined1 *)(DAT_011e3380 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3380 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3380) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3380)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3380 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3380 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0042fbd0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3380 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3380 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3380 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3380 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3380 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3380 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3380 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00432650 FUN_00432650

void FUN_00432650(undefined4 param_1)

{
  int in_ECX;
  
  if (DAT_011e37a4 == '\0') {
    *(undefined1 *)(in_ECX + 0x88) = 1;
    *(undefined4 *)(in_ECX + 0x8c) = param_1;
    *(undefined8 *)(in_ECX + 0x90) = 0;
    FUN_00711d20(param_1,*(undefined4 *)(in_ECX + 0x2c));
    std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(in_ECX + 0x2c));
    return;
  }
  FUN_007129c0(DAT_010efab0 == '\0',param_1);
  DAT_0109ac39 = 1;
  FUN_00427780(0xff);
  return;
}



// ===== 00438300 FUN_00438300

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



// ===== 0043a3f0 FUN_0043a3f0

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



// ===== 0043d2a0 FUN_0043d2a0

void FUN_0043d2a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043ddf0 FUN_0043ddf0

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
// ===== 004449d0 FUN_004449d0

void FUN_004449d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00444970(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004451e0 FUN_004451e0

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



// ===== 00446a70 FUN_00446a70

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
// ===== 00451f30 FUN_00451f30

void FUN_00451f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451e10(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004535c0 FUN_004535c0

void FUN_004535c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00453890 FUN_00453890

void FUN_00453890(undefined8 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined8 *)(in_ECX + 0x46) = *param_1;
  *(undefined8 *)(in_ECX + 0x4e) = param_1[1];
  *(undefined8 *)(in_ECX + 0x56) = param_1[2];
  *(undefined8 *)(in_ECX + 0x5e) = param_1[3];
  *(undefined4 *)(in_ECX + 0x66) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00455f00 FUN_00455f00

int FUN_00455f00(int param_1,int param_2,undefined4 *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 / 2;
    cVar2 = (*param_4)(*(undefined4 *)(param_1 + iVar3 * 4),*param_3);
    if (cVar2 != '\0') {
      param_1 = param_1 + 4 + iVar3 * 4;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}



// ===== 004637b0 FUN_004637b0

void FUN_004637b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar2 = param_2;
    if (param_3 != puVar1) {
      do {
        *puVar2 = *param_3;
        param_3 = param_3 + 1;
        puVar2 = puVar2 + 1;
      } while (param_3 != puVar1);
    }
    *(undefined4 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 00466570 FUN_00466570

void FUN_00466570(void)

{
  void *_Memory;
  bool bVar1;
  
  _Memory = DAT_011e86d4;
  bVar1 = DAT_011e86d4 != (void *)0x0;
  DAT_011e86d4 = (void *)0x0;
  if (bVar1) {
    FUN_0048aa50();
    free(_Memory);
  }
  TlsFree(DAT_011e86d0);
  return;
}



// ===== 00468cc0 FUN_00468cc0

void FUN_00468cc0(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  float *local_c [3];
  
  fVar3 = *param_1 + param_1[4] + param_1[8];
  if (0.0 < fVar3) {
    fVar3 = SQRT(fVar3 + 1.0);
    in_ECX[3] = fVar3 * 0.5;
    fVar3 = 0.5 / fVar3;
    *in_ECX = (param_1[5] - param_1[7]) * fVar3;
    in_ECX[1] = (param_1[6] - param_1[2]) * fVar3;
    in_ECX[2] = (param_1[1] - param_1[3]) * fVar3;
    return;
  }
  uVar4 = (uint)(*param_1 < param_1[4]);
  if (param_1[uVar4 * 4] < param_1[8]) {
    uVar4 = 2;
  }
  iVar1 = *(int *)(&DAT_010f06a4 + uVar4 * 4);
  iVar2 = *(int *)(&DAT_010f06a4 + iVar1 * 4);
  fVar3 = SQRT(((param_1[uVar4 * 4] - param_1[iVar1 * 4]) - param_1[iVar2 * 4]) + 1.0);
  local_c[1] = in_ECX + 1;
  local_c[2] = in_ECX + 2;
  *local_c[uVar4] = fVar3 * 0.5;
  fVar3 = 0.5 / fVar3;
  in_ECX[3] = (param_1[iVar1 * 3 + iVar2] - param_1[iVar2 * 3 + iVar1]) * fVar3;
  *local_c[iVar1] = (param_1[uVar4 * 3 + iVar1] + param_1[iVar1 * 3 + uVar4]) * fVar3;
  *local_c[iVar2] = (param_1[uVar4 * 3 + iVar2] + param_1[iVar2 * 3 + uVar4]) * fVar3;
  return;
}



// ===== 0046eb40 FUN_0046eb40

void FUN_0046eb40(void)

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



// ===== 00470e20 FUN_00470e20

void FUN_00470e20(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00470d70();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00471360 FUN_00471360

void FUN_00471360(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004767b0 FUN_004767b0

undefined4 * FUN_004767b0(undefined4 *param_1)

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
LAB_004767f6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004767fb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004767f6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004767fb:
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



// ===== 00477ce0 FUN_00477ce0

int FUN_00477ce0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int *in_ECX;
  int *piVar5;
  
  iVar2 = *in_ECX;
  FUN_004778d0(iVar2 + 1);
  iVar1 = iVar2 * 4;
  iVar3 = *(int *)(in_ECX[4] + iVar1);
  piVar5 = (int *)(in_ECX[4] + iVar1);
  if (iVar3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar5 + -4,DAT_011e86d8);
    }
  }
  iVar3 = *param_1;
  *piVar5 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + -4));
  }
  *(undefined4 *)(in_ECX[2] + iVar1) = *param_2;
  return iVar2;
}



// ===== 004789a0 FUN_004789a0

void FUN_004789a0(void)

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



// ===== 0047b390 FUN_0047b390

void FUN_0047b390(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// ===== 0047f0f0 FUN_0047f0f0

void FUN_0047f0f0(void)

{
  FUN_0047f010();
  FUN_0048f570();
  FUN_00488070();
  FUN_0047bf00();
  FUN_0048e360();
  FUN_00674a10();
  return;
}



// ===== 00487d20 FUN_00487d20

void FUN_00487d20(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,8);
  return;
}



// ===== 004880b0 FUN_004880b0

void FUN_004880b0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  __time64_t _Var6;
  
  if (DAT_010f102c == 1) {
    _Var6 = _time64((__time64_t *)0x0);
    DAT_010f102c = (int)_Var6;
  }
  srand(DAT_010f102c);
  DAT_010f1028 = 0;
  uVar5 = 0;
  do {
    iVar1 = rand();
    uVar2 = rand();
    uVar3 = rand();
    *(uint *)((int)&DAT_0126def0 + uVar5) = uVar3 & 1 | (uVar2 | iVar1 << 0xf) * 2;
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x5c8);
  uVar5 = 0x7fffffff;
  uVar2 = 0x40000000;
  iVar1 = 0x1f;
  puVar4 = &DAT_0126df28;
  do {
    *puVar4 = *puVar4 & uVar5;
    *puVar4 = *puVar4 | uVar2;
    iVar1 = iVar1 + -1;
    uVar5 = uVar5 >> 1;
    uVar2 = uVar2 >> 1;
    puVar4 = puVar4 + 0xb;
  } while (iVar1 != 0);
  return;
}



// ===== 00489550 FUN_00489550

void FUN_00489550(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x66);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 00491eb0 FUN_00491eb0

/* WARNING: Removing unreachable block (ram,0x00491f8f) */

int * FUN_00491eb0(int *param_1)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_b8 [128];
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fe08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x18) == 0) {
    *param_1 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 4);
    local_18 = 0;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(iVar3 + -4));
    }
    local_4 = 0;
    FUN_0045cc40(**(undefined4 **)(in_ECX + 0x20));
    lVar5 = w_GetFileAttributesExA(iVar3,uVar1);
    iVar4 = 1;
    if (1 < *(int *)(in_ECX + 0x18)) {
      do {
        if (iVar3 != 0) {
          LVar2 = InterlockedDecrement((LONG *)(iVar3 + -4));
          if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680((LONG *)(iVar3 + -4),DAT_011e86d8);
          }
        }
        iVar3 = *(int *)(in_ECX + 4);
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + -4));
        }
        FUN_0045cc40(*(undefined4 *)(*(int *)(in_ECX + 0x20) + iVar4 * 4));
        lVar6 = w_GetFileAttributesExA(iVar3);
        if (lVar5 < lVar6) {
          local_18 = iVar4;
          lVar5 = lVar6;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x18));
    }
    iVar4 = *(int *)(*(int *)(in_ECX + 0x20) + local_18 * 4);
    *param_1 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + -4));
    }
    if (iVar3 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar3 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(iVar3 + -4),DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 00492bb0 FUN_00492bb0

void FUN_00492bb0(int *param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  for (; (param_2 != param_4 || (param_3 != param_5)); param_3 = param_3 + 1) {
    uVar2 = param_3 >> 2;
    if (*(uint *)(param_2 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_2 + 8);
    }
    uVar1 = param_7 >> 2;
    uVar3 = param_7 & 3;
    if (*(uint *)(param_6 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(param_6 + 8);
    }
    param_7 = param_7 + 1;
    *(undefined4 *)(*(int *)(*(int *)(param_6 + 4) + uVar1 * 4) + uVar3 * 4) =
         *(undefined4 *)(*(int *)(*(int *)(param_2 + 4) + uVar2 * 4) + (param_3 & 3) * 4);
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// ===== 004961f0 FUN_004961f0

undefined1 FUN_004961f0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30638;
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



// ===== 00497c30 FUN_00497c30

void FUN_00497c30(void)

{
  HMODULE hInstance;
  HANDLE hProcess;
  UINT UVar1;
  WCHAR *lpBuffer;
  int cchBufferMax;
  WCHAR local_194 [200];
  uint local_4;
  
  lpBuffer = local_194;
  local_4 = DAT_01106d90 ^ (uint)local_194;
  cchBufferMax = 200;
  UVar1 = 0x71;
  DAT_01277928 = 1;
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  LoadStringW(hInstance,UVar1,lpBuffer,cchBufferMax);
  MessageBoxW((HWND)0x0,local_194,L"Shadowrun",0);
  UVar1 = 0;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,UVar1);
  __security_check_cookie(local_4 ^ (uint)local_194);
  return;
}



// ===== 0049d9c0 FUN_0049d9c0

void FUN_0049d9c0(int *param_1)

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



// ===== 004a2650 FUN_004a2650

void FUN_004a2650(void)

{
  if (DAT_012779c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779c4)(1);
  }
  DAT_012779c4 = (undefined4 *)0x0;
  return;
}



// ===== 004a2890 FUN_004a2890

void FUN_004a2890(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 004a3870 FUN_004a3870

undefined4 FUN_004a3870(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x38);
}



// ===== 004a3ac0 FUN_004a3ac0

void FUN_004a3ac0(void)

{
  if (DAT_012779d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779d4)(1);
  }
  DAT_012779d4 = (undefined4 *)0x0;
  return;
}



// ===== 004a48a0 FUN_004a48a0

void FUN_004a48a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a3810(param_1,param_2);
  return;
}



// ===== 004ab430 FUN_004ab430

void FUN_004ab430(void)

{
  if (DAT_01277a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a18)(1);
  }
  DAT_01277a18 = (undefined4 *)0x0;
  return;
}



// ===== 004ad630 FUN_004ad630

void FUN_004ad630(void)

{
  if (DAT_01277a28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a28)(1);
  }
  DAT_01277a28 = (undefined4 *)0x0;
  return;
}



// ===== 004b26d0 FUN_004b26d0

float10 FUN_004b26d0(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(float *)(in_ECX + 0x3c) <= *(float *)(in_ECX + 0x2c)) {
    fVar1 = (float10)_CIfmod(*(float *)(in_ECX + 0x2c),*(float *)(in_ECX + 0x3c));
    return (float10)(float)fVar1;
  }
  return (float10)0;
}



// ===== 004b8a10 FUN_004b8a10

int * FUN_004b8a10(int *param_1)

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



// ===== 004cae70 FUN_004cae70

undefined4 FUN_004cae70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004db190 FUN_004db190

void FUN_004db190(void)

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



// ===== 004dd5a0 FUN_004dd5a0

void FUN_004dd5a0(void)

{
  int in_ECX;
  
  FUN_004dc4e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0050ce40 FUN_0050ce40

void FUN_0050ce40(void)

{
  if (DAT_012792c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012792c4)(1);
  }
  DAT_012792c4 = (undefined4 *)0x0;
  return;
}



// ===== 0050e300 FUN_0050e300

void FUN_0050e300(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00518210 FUN_00518210

int FUN_00518210(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0x90;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 0x250);
}



// ===== 0052cff0 FUN_0052cff0

void FUN_0052cff0(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 00534000 FUN_00534000

undefined4 * FUN_00534000(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < (uint)param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(uint *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    uVar2 = *param_3;
    uVar3 = param_2[3];
    if (uVar2 < uVar3) {
      FUN_00531c90();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      FUN_00532330();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00533d40(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 0053c530 FUN_0053c530

void FUN_0053c530(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00565ae0 FUN_00565ae0

void FUN_00565ae0(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39258;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  local_4 = 0;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) &&
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x3c))();
  }
  local_4 = 0xffffffff;
  FUN_005455d0(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 005786f0 FUN_005786f0

undefined4 FUN_005786f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  undefined4 unaff_EBP;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint uStack_28;
  uint local_18;
  undefined4 local_8;
  
  iVar2 = FUN_0053cfe0();
  if (iVar2 == 0) {
    return 1;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x24);
  FUN_00530910(param_1,param_2);
  uVar8 = 0;
  if (local_18 == 0) {
    return 1;
  }
  do {
    uVar3 = FUN_00530850(param_2,uVar8);
    FUN_00530940(param_1,uVar3);
    D3DXGetShaderVersion(local_8);
    uVar4 = D3DXGetShaderVersion(local_8);
    cVar6 = (char)unaff_EBP;
    bVar7 = (byte)((uint)unaff_EBP >> 8);
    if (uStack_28 == 0) {
      if (1 < bVar7) {
        return 0;
      }
      if (bVar7 == 1) {
        bVar9 = cVar6 == '\0';
        bVar10 = cVar6 == '\x01';
LAB_005787c4:
        if (!bVar9 && !bVar10) {
          return 0;
        }
      }
    }
    else if (uStack_28 == 1) {
      if (2 < bVar7) {
        return 0;
      }
      if (bVar7 == 2) {
        bVar9 = false;
        bVar10 = cVar6 == '\0';
        goto LAB_005787c4;
      }
    }
    else if (uStack_28 == 2) {
      if (3 < bVar7) {
        return 0;
      }
      if (bVar7 == 3) {
        bVar9 = false;
        bVar10 = cVar6 == '\0';
        goto LAB_005787c4;
      }
    }
    bVar7 = (byte)((uVar4 & 0xffff) >> 8);
    cVar6 = (char)(uVar4 & 0xffff);
    switch(uVar1) {
    case 0:
      bVar9 = bVar7 == 0;
      bVar10 = bVar7 == 1;
      goto LAB_005787f8;
    case 1:
      if (2 < bVar7) {
        return 0;
      }
// ===== 0057b920 FUN_0057b920

void FUN_0057b920(void)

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



// ===== 0057bb40 FUN_0057bb40

void FUN_0057bb40(void)

{
  FUN_0057b920();
  return;
}



// ===== 00583ac0 FUN_00583ac0

void FUN_00583ac0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  rsize_t _DstSize;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x30);
    EnterCriticalSection(lpCriticalSection);
    piVar4 = *(int **)(*(int *)(in_ECX + 0x20) + 4);
    piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 8);
    if (piVar4 != piVar1) {
      while (*piVar4 != param_1) {
        piVar4 = piVar4 + 1;
        if (piVar4 == piVar1) {
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
      }
      FUN_005d1a80();
      iVar2 = *(int *)(in_ECX + 0x20);
      iVar3 = *(int *)(iVar2 + 8) - (int)(piVar4 + 1) >> 2;
      if (0 < iVar3) {
        _DstSize = iVar3 * 4;
        memmove_s(piVar4,_DstSize,piVar4 + 1,_DstSize);
      }
      piVar4 = (int *)(iVar2 + 8);
      *piVar4 = *piVar4 + -4;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 00584860 FUN_00584860

void FUN_00584860(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005844b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005881c0 FUN_005881c0

void FUN_005881c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_42 [26];
  undefined1 local_28 [20];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3a968;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_42 + -0xe);
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 3:
  case 4:
  case 0x12:
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    if (piVar3 != (int *)0x0) {
      do {
        FUN_00480d20();
        if ((((*(int *)(in_ECX + 0x10) == 3) ||
             (cVar1 = (**(code **)(*piVar3 + 0x4c))(), cVar1 != '\0')) &&
            ((*(int *)(in_ECX + 0x10) != 0x12 ||
             (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')))) &&
           (((&DAT_011e8cf4)[(piVar3[0x47] & 0xffffU) * 2] == piVar3[0x47] &&
            ((&DAT_011e8cf0)[(piVar3[0x47] & 0xffffU) * 2] != 0)))) {
          FUN_004ed170((&DAT_011e8cf0)[(piVar3[0x47] & 0xffffU) * 2]);
        }
        piVar3 = (int *)FUN_00480de0();
      } while (piVar3 != (int *)0x0);
      ExceptionList = local_14;
      return;
    }
    break;
  case 0xc:
    cVar1 = FUN_00488ca0(DAT_01279d6c);
    if (cVar1 != '\0') {
      FUN_004b71d0();
      local_c = 0;
      FUN_005b6470(local_28);
      FUN_00480c70();
      iVar4 = FUN_00480de0();
      while (iVar4 != 0) {
        FUN_00480d20();
        cVar1 = FUN_00488ca0(DAT_01279618);
        if (cVar1 == '\0') {
          cVar1 = FUN_00488ca0(DAT_01279d84);
          if (cVar1 != '\0') {
            iVar4 = FUN_004dbf00();
            goto LAB_005883b3;
          }
        }
        else {
LAB_005883b3:
          FUN_004ed170(iVar4);
        }
        iVar4 = FUN_00480de0();
      }
      local_c = 0xffffffff;
      FUN_00480fc0();
    }
    break;
  case 0xf:
    FUN_0076eda0(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1,uVar2);
    ExceptionList = local_14;
    return;
  }
  ExceptionList = local_14;
// ===== 005923f0 FUN_005923f0

undefined4 FUN_005923f0(uint param_1)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  byte bVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  uVar6 = param_1;
  do {
    puVar3 = *(uint **)(in_ECX + 0x24);
    bVar4 = 0;
    if (uVar6 != 0) {
      if (((int)uVar6 < 0) && (uVar6 != 0)) {
        iVar1 = -((-uVar6 - 1 >> 5) * 4 + 4);
      }
      else {
        iVar1 = (uVar6 >> 5) * 4;
      }
      puVar3 = (uint *)((int)puVar3 + iVar1);
      bVar4 = (byte)uVar6 & 0x1f;
    }
    if ((*puVar3 & 1 << bVar4) == 0) {
      cVar2 = FUN_00591880(*(undefined4 *)(*(int *)(in_ECX + 0x34) + uVar6 * 4));
      if (cVar2 == '\0') break;
    }
    uVar6 = uVar6 + 1;
    if (iVar5 <= (int)uVar6) {
      uVar6 = 0;
    }
  } while (uVar6 != param_1);
  puVar3 = *(uint **)(in_ECX + 0x24);
  FUN_005909f0(uVar6);
  *puVar3 = *puVar3 | 1;
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + uVar6 * 4);
}



// ===== 0059d9e0 FUN_0059d9e0

void FUN_0059d9e0(void)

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



// ===== 005a0290 FUN_005a0290

undefined4 * FUN_005a0290(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005a3200 FUN_005a3200

void FUN_005a3200(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined1 local_14 [16];
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  fVar3 = DAT_012779b0;
  fVar2 = DAT_012779ac;
  fVar1 = DAT_012779a8;
  iVar5 = FUN_004808c0();
  if (iVar5 == 0) {
    *param_1 = fVar1;
    param_1[1] = fVar2;
    param_1[2] = fVar3;
    return;
  }
  FUN_00480c70();
  iVar6 = FUN_00480de0();
  while (iVar6 != 0) {
    FUN_00480d20();
    pfVar7 = (float *)FUN_005a43c0(local_14);
    fVar1 = *pfVar7 + fVar1;
    fVar2 = pfVar7[1] + fVar2;
    fVar3 = pfVar7[2] + fVar3;
    iVar6 = FUN_00480de0();
  }
  fVar4 = 1.0 / (float)iVar5;
  *param_1 = fVar4 * fVar1;
  param_1[1] = fVar4 * fVar2;
  param_1[2] = fVar4 * fVar3;
  return;
}



// ===== 005a4070 FUN_005a4070

void FUN_005a4070(double *param_1,undefined4 param_2)

{
  param_1 = (double *)(float)*param_1;
  FUN_00bc24f0(&param_1,param_2);
  return;
}



// ===== 005b10a0 FUN_005b10a0

void FUN_005b10a0(void)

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



// ===== 005b1b60 FUN_005b1b60

void FUN_005b1b60(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005b1610(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005b5500 FUN_005b5500

void FUN_005b5500(int *param_1)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0xac);
  if (_Dst != *(int **)(in_ECX + 0xb0)) {
    while ((int *)*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == *(int **)(in_ECX + 0xb0)) {
        return;
      }
    }
    (**(code **)(*param_1 + 0xd8))(0);
    iVar1 = *(int *)(in_ECX + 0xb0) - (int)(_Dst + 1) >> 2;
    if (0 < iVar1) {
      _DstSize = iVar1 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -4;
    *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0xac);
  }
  return;
}



// ===== 005ba2a0 FUN_005ba2a0

void FUN_005ba2a0(undefined4 *param_1,undefined4 *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x19) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_005ba2f6:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005ba2fb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_005ba2f6;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_005ba2fb:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x19) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_005b8530();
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



// ===== 005c3910 FUN_005c3910

void FUN_005c3910(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005c32b0(uVar3,param_2,&param_3);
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
// ===== 005c70a0 FUN_005c70a0

void FUN_005c70a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  FUN_005c6ed0(&uStack_c,param_2);
  return;
}



// ===== 005cd2e0 FUN_005cd2e0

void FUN_005cd2e0(void)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x2c) = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 005d4aa0 FUN_005d4aa0

void FUN_005d4aa0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ed21;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005e6e40();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_3);
      *(uint *)(param_1 + 0x20) =
           *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^
              *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_1 + 0x20) = uVar1;
      *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_1 = param_1 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 005d74c0 FUN_005d74c0

void FUN_005d74c0(void)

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



// ===== 005e7570 FUN_005e7570

void FUN_005e7570(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_3 == -1) {
    *in_ECX = DAT_010f4004;
    in_ECX[4] = DAT_010f4014;
    in_ECX[3] = DAT_010f4010;
    in_ECX[2] = DAT_010f400c;
    in_ECX[1] = DAT_010f4008;
    in_ECX[5] = DAT_010f4018;
    in_ECX[6] = DAT_010f401c;
    in_ECX[7] = DAT_010f4020;
  }
  else {
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    in_ECX[1] = param_3;
    *in_ECX = uVar1;
    in_ECX[2] = param_4;
    in_ECX[3] = param_5;
    in_ECX[4] = param_6;
  }
  in_ECX[5] = *param_1;
  in_ECX[6] = param_1[1];
  in_ECX[7] = param_1[2];
  return;
}



// ===== 005e8c30 FUN_005e8c30

void FUN_005e8c30(undefined4 param_1)

{
  int in_ECX;
  
  FUN_005e6e40();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  FUN_005e6eb0(param_1);
  return;
}



// ===== 005e9320 FUN_005e9320

void FUN_005e9320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [32];
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    local_54 = local_54 & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 4),param_1,param_1,local_54);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, 1 < uVar3)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_50 = DAT_01279cdc;
    local_4c = DAT_01279ce0;
    uVar4 = 0;
    local_48 = DAT_01279ce4;
    if (uVar3 != 0) {
      do {
        FUN_005e6e40();
        FUN_005e8cd0(*(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4),local_44);
        FUN_005da4a0(local_3c,local_38,local_34,local_44);
        FUN_005e6e40();
        local_4 = local_4 & 0xfffffff0;
        FUN_005e6eb0(local_44);
        FUN_005d5d70(local_24);
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((local_50 != DAT_01279cdc) || (local_4c != DAT_01279ce0)) || (local_48 != DAT_01279ce4)
           ) {
          *(float *)(in_ECX + 0x10) =
               SQRT((local_30 - local_50) * (local_30 - local_50) +
                    (local_2c - local_4c) * (local_2c - local_4c) +
                    (local_28 - local_48) * (local_28 - local_48)) + *(float *)(in_ECX + 0x10);
        }
        uVar4 = uVar4 + 1;
        local_50 = local_30;
        local_4c = local_2c;
        local_48 = local_28;
      } while (uVar4 < uVar3);
    }
  }
  return;
}



// ===== 005eced0 FUN_005eced0

void FUN_005eced0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_30;
  float local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  int local_c;
  float local_8;
  undefined4 local_4;
  
  FUN_005e6e40();
  iVar4 = *param_3;
  if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  local_30 = param_3[5];
  fVar1 = *(float *)(iVar4 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_28 = param_3[7];
  local_2c = (float)param_3[6] + fVar1;
  local_24 = 0xff00ff00;
  FUN_005d5d00(&local_30);
  FUN_005e8da0(**(undefined4 **)(in_ECX + 0xc),local_20);
  local_30 = local_c;
  local_28 = local_4;
  local_2c = fVar1 + 0.1 + local_8;
  local_24 = 0xff00e100;
  FUN_005d5d00(&local_30);
  iVar6 = 0;
  iVar4 = 2;
  while( true ) {
    iVar2 = *(int *)(in_ECX + 0xc);
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x10) - iVar2 >> 2;
    }
    if (iVar5 - 1U <= iVar4 - 2U) {
      return;
    }
    iVar5 = *(int *)(iVar6 + iVar2);
    if (iVar5 == -1) {
      return;
    }
    if (((int *)(iVar6 + iVar2))[1] == -1) break;
    FUN_005e8da0(iVar5,local_20);
    local_30 = local_c;
    fVar3 = (float)(iVar4 + -1);
    local_28 = local_4;
    if (iVar4 + -1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = *(undefined4 *)((int)&DAT_00f2e2dc + iVar6);
    local_2c = fVar3 * 0.1 + fVar1 + local_8;
    FUN_005d5d00(&local_30);
    FUN_005e8da0(*(undefined4 *)(iVar6 + 4 + *(int *)(in_ECX + 0xc)),local_20);
    local_30 = local_c;
    fVar3 = (float)iVar4;
    local_28 = local_4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = *(undefined4 *)((int)&DAT_00f2e2c0 + iVar6);
    local_2c = fVar3 * 0.1 + fVar1 + local_8;
    FUN_005d5d00(&local_30);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 4;
// ===== 005efdb0 FUN_005efdb0

int FUN_005efdb0(float param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int *extraout_ECX;
  double dVar4;
  
  iVar3 = (int)param_1;
  for (fVar1 = *(float *)((int)param_1 + 4); fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if ((5.8904862 <= fVar1) || (fVar1 <= 0.3926991)) {
    *in_ECX = 0;
  }
  else {
    *in_ECX = 1 - (int)((fVar1 - 0.3926991) / -0.7853982);
  }
  iVar2 = *in_ECX;
  if (param_2 != 0) {
    dVar4 = 0.19634954631328583;
    param_1 = *(float *)((int)param_1 + 4) + 0.19634955;
    FUN_005efc80(&param_1);
    if (*extraout_ECX == *in_ECX) {
      param_1 = (float)((double)*(float *)(iVar3 + 4) - dVar4);
      FUN_005efc80(&param_1);
    }
  }
  return iVar2;
}



// ===== 005f05f0 FUN_005f05f0

undefined4 * FUN_005f05f0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  iVar4 = *in_ECX;
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  if (iVar4 == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    if (*in_ECX == 6) {
      iVar5 = in_ECX[0x1e];
    }
    else {
      iVar5 = in_ECX[0x1d];
    }
    FUN_005d3b30();
    uVar2 = 0;
    if (*(int *)(iVar5 + 0xa4c) != 0) {
      uVar2 = (*(int *)(iVar5 + 0xa50) - *(int *)(iVar5 + 0xa4c)) / 0x24;
    }
    if (in_ECX[0x14] + 1U < uVar2) {
      FUN_005d3b30();
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24);
    }
    else {
      FUN_005d3b30();
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
    }
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    w_LeaveCriticalSection();
  }
  return param_1;
}



// ===== 005f2a90 FUN_005f2a90

int FUN_005f2a90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    iVar2 = param_3 + -0x28;
    std::bad_alloc::ctor_dtor(iVar1);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// ===== 005f4ae0 FUN_005f4ae0

void FUN_005f4ae0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 400) = 1;
  return;
}



// ===== 005f9870 FUN_005f9870

void FUN_005f9870(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x40) = param_1[4];
  *(undefined4 *)(in_ECX + 0x44) = param_1[5];
  *(undefined4 *)(in_ECX + 0x48) = param_1[6];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x50) = param_1[8];
  *(undefined4 *)(in_ECX + 0x54) = param_1[9];
  *(undefined4 *)(in_ECX + 0x58) = param_1[10];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[0xb];
  *(undefined4 *)(in_ECX + 0x60) = *param_2;
  *(undefined4 *)(in_ECX + 100) = param_2[1];
  *(undefined4 *)(in_ECX + 0x68) = param_2[2];
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  FUN_005f9470();
  return;
}



// ===== 00602700 FUN_00602700

void FUN_00602700(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0061a6e0 FUN_0061a6e0

void FUN_0061a6e0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 0062f950 FUN_0062f950

void FUN_0062f950(int param_1)

{
  FUN_0065d700(param_1 + 0x44,5);
  return;
}



// ===== 00637070 FUN_00637070

void FUN_00637070(void)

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



// ===== 0063a100 FUN_0063a100

void FUN_0063a100(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = FUN_00639e00(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// ===== 0063e7a0 FUN_0063e7a0

void FUN_0063e7a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0064b600 FUN_0064b600

void FUN_0064b600(void)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  char **ppcVar14;
  int *in_ECX;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  undefined *puVar18;
  char *pcVar19;
  undefined *puVar20;
  char *pcVar21;
  bool bVar22;
  ushort in_FPUControlWord;
  float fVar23;
  undefined8 local_10c;
  undefined4 uStack_104;
  undefined1 auStack_f4 [10];
  undefined2 uStack_ea;
  ulonglong uStack_e8;
  char cStack_d9;
  char *pcStack_d8;
  char *pcStack_d4;
  ulonglong local_d0;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint local_b4;
  uint uStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  char acStack_a4 [32];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e43854;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_f4;
  uStack_104 = DAT_01106d90 ^ (uint)(auStack_f4 + -0xc);
  ExceptionList = &local_4c;
  if ((char)in_ECX[0x3bc] != '\0') goto LAB_0064b6b8;
  if (in_ECX[0x39f] == 0) {
LAB_0064b68e:
    if (in_ECX[0x3a0] == 5) goto LAB_0064b6b8;
    local_10c._0_4_ = (char *)0x5;
  }
  else {
    local_10c._4_4_ = (char *)0x64b659;
    cVar10 = (**(code **)(*in_ECX + 0x20))();
    if (cVar10 == '\0') goto LAB_0064b68e;
    if (((in_ECX[0x3a0] == 4) || ((char)in_ECX[0x2be] != '\0')) || (in_ECX[0x3a0] == 6))
    goto LAB_0064b6b8;
    local_10c._0_4_ = (char *)0x6;
  }
  local_10c._4_4_ = (char *)0x4;
  local_d0 = CONCAT44((int)(local_d0 >> 0x20),&local_10c);
  FUN_00642190();
LAB_0064b6b8:
  uVar12 = *(uint *)(in_ECX[0x38a] + 8);
  iVar11 = in_ECX[0x3a0];
  local_b4 = uVar12;
// ===== 0065d760 FUN_0065d760

void FUN_0065d760(uint *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  if (param_2 < 0x21) {
    FUN_0065d6a0(&param_2,param_2);
    *param_1 = param_2;
    param_1[1] = 0;
    return;
  }
  iVar1 = param_2 - 0x20;
  iVar3 = *(int *)(in_ECX + 0x14);
  uVar4 = 0;
  pbVar2 = (byte *)(in_ECX + 0x31);
  *pbVar2 = *pbVar2 | (uint)(*(int *)(in_ECX + 0x18) - iVar3) < 0x20;
  param_2 = 0;
  if (*pbVar2 == 0) {
    uVar4 = __aullshr();
    *(int *)(in_ECX + 0x14) = iVar3 + 0x20;
  }
  FUN_0065d6a0(&param_2,iVar1);
  *param_1 = uVar4;
  param_1[1] = param_2;
  return;
}



// ===== 0065ef90 FUN_0065ef90

void FUN_0065ef90(int param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 + 1;
  if (uVar2 < *in_ECX) {
    puVar1 = in_ECX + uVar2 * 4;
    do {
      puVar1[-2] = puVar1[2];
      puVar1[-1] = puVar1[3];
      *puVar1 = puVar1[4];
      puVar1[1] = puVar1[5];
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (uVar2 < *in_ECX);
  }
  *in_ECX = *in_ECX - 1;
  return;
}



// ===== 00660110 FUN_00660110

void FUN_00660110(void)

{
  int *in_ECX;
  undefined *puVar1;
  bool bVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4508e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)in_ECX[0x104] != '\0') {
    w_Ordinal_5254(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  }
  if (in_ECX[3] != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(in_ECX[3],0x66);
    in_ECX[3] = 0;
    in_ECX[2] = 0;
  }
  puVar1 = DAT_0153e110;
  bVar2 = DAT_0153e110 == (undefined *)0x0;
  *(undefined1 *)((int)in_ECX + 0x452) = 0;
  if (bVar2) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e110 == (undefined *)0x0) {
      if ((DAT_0153e10c & 1) == 0) {
        DAT_0153e10c = DAT_0153e10c | 1;
        uStack_4 = 0;
        FUN_00633920(1,"user-storage");
        uStack_4 = 0xffffffff;
      }
      DAT_0153e110 = &DAT_0153e100;
    }
    puVar1 = DAT_0153e110;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"closed user storage file %d local user %d",in_ECX[1],
                 *(undefined4 *)(*in_ECX + 0x50));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00666fd0 FUN_00666fd0

undefined4 FUN_00666fd0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x17c) == '\0') && (*(char *)(in_ECX + 0x1b8) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 0066d110 FUN_0066d110

void FUN_0066d110(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 - param_3;
  if (in_ECX[2] < uVar2) {
    uVar1 = *in_ECX;
    if (uVar2 <= uVar1) {
      FUN_0066c430(uVar2 - 1,0);
      *in_ECX = param_1;
      in_ECX[1] = param_2;
      return;
    }
    if (in_ECX[2] < uVar1) {
      FUN_0066c430(uVar1 - 1,0);
    }
    in_ECX[2] = uVar2;
    in_ECX[3] = 0;
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  return;
}



// ===== 00671b10 FUN_00671b10

void FUN_00671b10(void)

{
  if (DAT_0126deec != (undefined4 *)0x0) {
    (**(code **)*DAT_0126deec)(1);
  }
  DAT_0126deec = (undefined4 *)0x0;
  if (DAT_0126dee8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0126dee8)(1);
  }
  DAT_0126dee8 = (undefined4 *)0x0;
  return;
}



// ===== 00672320 FUN_00672320

void FUN_00672320(HWND param_1,undefined4 param_2)

{
  BOOL BVar1;
  WINDOWPLACEMENT local_2c;
  
  local_2c.length = 0x2c;
  GetWindowPlacement(param_1,&local_2c);
  BVar1 = IsWindowVisible(param_1);
  if (BVar1 == 0) {
    local_2c.showCmd = 0;
  }
  w_RegSetValueExA(param_2,&local_2c,0x2c);
  return;
}



// ===== 00677fc0 FUN_00677fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00677fc0(void)

{
  char cVar1;
  int iVar2;
  LCID LVar3;
  undefined4 uVar4;
  uint local_34;
  int local_30;
  int local_2c [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46b28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193de6c != '\0') {
    DAT_0193de6d = 0;
    FUN_00674140("Software\\Microsoft\\FASA\\Shadowrun",0x80000001,1,0);
    local_4 = 0;
    iVar2 = FUN_00674400("UploadHardwareConfig",0);
    if (iVar2 != 0) {
      _PCC_SetVinceOptions_12(1,0,L"Shadowrun");
      w_RegSetValueExA("UploadHardwareConfig",0);
    }
    uVar4 = 0;
    LVar3 = GetUserDefaultLCID();
    iVar2 = _PCC_Initialize_24(DAT_01279744,L"Shadowrun",L"srcompat.dll",0,LVar3,uVar4);
    if (-1 < iVar2) {
      _PCC_StartupCheckpoint_0();
      iVar2 = _PCC_Evaluate_0();
      if (-1 < iVar2) {
        if (DAT_010fd00c != '\0') {
          local_30 = 0;
          local_34 = 0;
          iVar2 = _PCC_GetIntegerProperty_8(L"GraphicsLevel",&local_34);
          if (-1 < iVar2) {
            DAT_01279870._0_4_ = local_34;
          }
          iVar2 = _PCC_GetBooleanProperty_8(L"LowResolution",&local_30);
          if (-1 < iVar2) {
            DAT_01279870._4_4_ = CONCAT31(DAT_01279870._5_3_,local_30 != 0);
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"HardwareThreads",&local_34);
          if (-1 < iVar2) {
            DAT_01279878._0_4_ = local_34;
          }
          iVar2 = _PCC_GetBooleanProperty_8(L"DisableShadows",&local_30);
          if (-1 < iVar2) {
            _DAT_01279890 = CONCAT31(DAT_01279890_1,local_30 != 0);
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"TextureSizeReduction",&local_34);
          if (-1 < iVar2) {
            DAT_01279880._4_4_ = local_34;
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"ShaderSpec",&local_34);
          if ((-1 < iVar2) && (DAT_0127988c = local_34, 1 < (int)local_34)) {
            DAT_0127988c = 2;
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"GeometryLODAdjustment",&local_34);
          if (-1 < iVar2) {
            DAT_01279888 = local_34;
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"ShadowBufferSize",&local_34);
          if (-1 < iVar2) {
            DAT_0110127c = local_34;
          }
          cVar1 = FUN_00576370();
          if (cVar1 != '\0') {
            DAT_01101278 = 0;
          }
          DAT_01279878._4_4_ = 0x3f800000;
          DAT_01279880._0_4_ = 0x3f800000;
          _DAT_0127984c = CONCAT44(DAT_01279870._4_4_,(uint)DAT_01279870);
          _DAT_01279854 = CONCAT44(0x3f800000,(uint)DAT_01279878);
// ===== 00678a80 FUN_00678a80

void FUN_00678a80(byte param_1)

{
  undefined4 in_ECX;
  
  PC::RasterizerPC9::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0067bcd0 FUN_0067bcd0

void FUN_0067bcd0(void)

{
  FUN_0069d240();
  return;
}



// ===== 0067f9f0 FUN_0067f9f0

void FUN_0067f9f0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006810f0 FUN_006810f0

void FUN_006810f0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4734e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1ac;
  if (DAT_0193e1ac == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e1ac == (int *)0x0) {
      if ((DAT_0193e1a8 & 1) == 0) {
        DAT_0193e1a8 = DAT_0193e1a8 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1ac = &DAT_0193e19c;
    }
    piVar3 = DAT_0193e1ac;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"start round");
  }
  if (*(char *)(in_ECX[0x2a5] + 0x20c) == '\0') {
    FUN_00634930();
  }
  if (in_ECX[0x39f] == 2) {
    cVar2 = FUN_0063d190();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*in_ECX + 0x20))();
      if ((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) {
        FUN_00662930();
      }
    }
  }
  *(undefined1 *)((int)in_ECX + 0x1152) = 1;
  ExceptionList = local_c;
  return;
}



// ===== 00688c20 FUN_00688c20

uint FUN_00688c20(int param_1,int param_2)

{
  int *in_EAX;
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xf8c);
  do {
    if (iVar2 == *(int *)(in_ECX + 0xf90)) {
      return (uint)in_EAX & 0xffffff00;
    }
    if (param_1 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar2 + 0x48) == *piVar1) && (*(int *)(iVar2 + 0x4c) == piVar1[1])) {
      if (param_2 == 0) {
        in_EAX = (int *)0x0;
      }
      else {
        in_EAX = (int *)(param_2 + 0x48);
      }
      if ((*(int *)(iVar2 + 0x98) == *in_EAX) && (*(int *)(iVar2 + 0x9c) == in_EAX[1]))
      goto LAB_00688ccb;
    }
    if (param_2 == 0) {
      in_EAX = (int *)0x0;
    }
    else {
      in_EAX = (int *)(param_2 + 0x48);
    }
    if ((*(int *)(iVar2 + 0x48) == *in_EAX) && (*(int *)(iVar2 + 0x4c) == in_EAX[1])) {
      if (param_1 == 0) {
        in_EAX = (int *)0x0;
      }
      else {
        in_EAX = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar2 + 0x98) == *in_EAX) && (*(int *)(iVar2 + 0x9c) == in_EAX[1])) {
LAB_00688ccb:
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
    iVar2 = iVar2 + 0xa0;
  } while( true );
}



// ===== 0068a9c0 FUN_0068a9c0

void FUN_0068a9c0(int param_1,undefined1 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_retaddr;
  undefined4 uVar4;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480db;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar4 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar4,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xf;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x1d8) = *puVar3;
  *(undefined4 *)(iVar2 + 0x1dc) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x194) = 0;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x228) = *puVar3;
  *(undefined4 *)(iVar2 + 0x22c) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x1e4) = 0;
  *(undefined1 *)(iVar2 + 0x230) = param_2;
  *(undefined4 *)(iVar2 + 0x18c) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068add0 FUN_0068add0

void FUN_0068add0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x1140) != (char)param_1) &&
     (*(char *)(in_ECX + 0x1140) = (char)param_1, *(int *)(in_ECX + 0x68) == 7)) {
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      FUN_00633ff0(*(undefined1 *)(in_ECX + 0x1140));
      uVar2 = FUN_0068a130(param_1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
    }
  }
  return;
}



// ===== 0068b130 FUN_0068b130

void FUN_0068b130(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a5b0(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068dac0 FUN_0068dac0

void FUN_0068dac0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0069b9e0 FUN_0069b9e0

void FUN_0069b9e0(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  *(undefined1 *)(in_ECX + 0x1f6) = 1;
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  *(double *)(in_ECX + 0x1e8) = (double)fVar1;
  return;
}



// ===== 006a3750 FUN_006a3750

void FUN_006a3750(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int in_ECX;
  uint *puVar8;
  undefined4 local_4;
  
  iVar4 = (int)param_2;
  puVar6 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar6 + 0x79);
  bVar2 = true;
  local_4 = 1;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (puVar6 == (undefined4 *)0xfffffff0) {
      puVar8 = (uint *)0x0;
    }
    else {
      puVar8 = puVar6 + 0x16;
    }
    if (param_2 == (undefined4 *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      puVar7 = (uint *)((int)param_2 + 0x48);
    }
    if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
      puVar5 = (undefined4 *)puVar6[2];
      bVar2 = false;
      local_4 = 0;
    }
    else {
      puVar5 = (undefined4 *)*puVar6;
      bVar2 = true;
      local_4 = 1;
    }
    puVar3 = puVar6;
    puVar6 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x79);
  }
  param_2 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      local_4 = 1;
      goto LAB_006a37ce;
    }
    FUN_006a1f20();
  }
  if (iVar4 == 0) {
    puVar8 = (uint *)0x0;
  }
  else {
    puVar8 = (uint *)(iVar4 + 0x48);
  }
  if (param_2 == (undefined4 *)0xfffffff0) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = param_2 + 0x16;
  }
  if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_006a37ce:
  puVar6 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar3,iVar4);
  *param_1 = *puVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// ===== 006a4cf0 FUN_006a4cf0

void FUN_006a4cf0(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(5,0);
  return;
}



// ===== 006a5bf0 FUN_006a5bf0

void FUN_006a5bf0(int param_1,int param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0xd0) = uVar1;
  return;
}



// ===== 006dad20 FUN_006dad20

void FUN_006dad20(void)

{
  if (DAT_01942190 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942190)(1);
  }
  DAT_01942190 = (undefined4 *)0x0;
  return;
}



// ===== 006eaf90 FUN_006eaf90

void FUN_006eaf90(undefined4 param_1)

{
  int in_ECX;
  
  FUN_006eb620(param_1);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0x14;
  *(undefined4 *)(in_ECX + 0x4c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 1;
  return;
}



// ===== 006f5940 FUN_006f5940

void FUN_006f5940(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 006f88f0 FUN_006f88f0

void FUN_006f88f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 7) {
    iVar2 = FUN_006f8020();
    *(undefined1 *)(in_ECX + 0x24) = 0;
    if ((iVar2 == 0) || (cVar1 = FUN_007982c0(), cVar1 == '\0')) {
      if (650.0 < *(float *)(in_ECX + 0x1c)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
        *(undefined1 *)(in_ECX + 0x24) = 1;
      }
    }
    else if (650.0 < *(float *)(in_ECX + 0x1c)) {
      iVar2 = 4;
    }
    else {
      iVar2 = 6;
      *(undefined1 *)(in_ECX + 0x24) = 1;
    }
    iVar3 = iVar2;
    do {
      if (iVar3 < param_1[1]) {
        if (*(int *)(*param_1 + iVar3 * 8) != DAT_01277b08) {
          return;
        }
        if (*(int *)(*param_1 + 4 + iVar3 * 8) != DAT_01277b0c) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      if (iVar3 == 7) {
        iVar3 = 0;
      }
    } while (iVar3 != iVar2);
  }
  return;
}



// ===== 006fb470 FUN_006fb470

void FUN_006fb470(void)

{
  int iVar1;
  
  iVar1 = DAT_01942c18;
  if (DAT_01942c18 != 0) {
    FUN_006fa5b0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01942c18 = 0;
  return;
}



// ===== 006fd830 FUN_006fd830

undefined4 FUN_006fd830(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007108c0 FUN_007108c0

void FUN_007108c0(void)

{
  undefined4 uVar1;
  LONG LVar2;
  int unaff_ESI;
  undefined4 uStack_24;
  int local_1c;
  int local_18;
  int iStack_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4e008;
  local_c = ExceptionList;
  uStack_24 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if ((DAT_01942c7a == '\0') && (DAT_011020f0 != '\0')) {
    DAT_01942c7a = '\x01';
    local_1c = 0;
    local_4 = 0;
    DAT_019541f0._0_2_ = FUN_007107e0();
    FUN_00467360("core.toc");
    local_4 = CONCAT31(local_4._1_3_,1);
    uVar1 = (**(code **)(*DAT_0126de9c + 4))(&local_10,&local_18);
    local_c = (void *)CONCAT31(local_c._1_3_,2);
    uVar1 = FUN_00469760(&local_1c,uVar1);
    FUN_00438c00(uVar1);
    if (local_1c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_1c + -4,DAT_011e86d8);
      }
    }
    if (local_18 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
      }
    }
    local_c = (void *)((uint)local_c & 0xffffff00);
    if (unaff_ESI != 0) {
      LVar2 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
      }
    }
    DAT_019541f0._2_2_ = std::bad_alloc::ctor_dtor(&uStack_24,0x10,0x10);
    FUN_00467360("game.toc");
    local_c = (void *)CONCAT31(local_c._1_3_,3);
    uVar1 = (**(code **)(*DAT_0126de9c + 4))(&local_1c,(int)register0x00000010 + -0x20);
    local_4 = CONCAT31(local_4._1_3_,4);
    uVar1 = FUN_00469760(&local_10,uVar1);
    FUN_00438c00(uVar1);
    if (local_10 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
    if (iStack_14 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_14 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_14 + -4,DAT_011e86d8);
      }
    }
    local_4 = local_4 & 0xffffff00;
    if (local_18 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18 + -4,DAT_011e86d8);
// ===== 00712ac0 FUN_00712ac0

void FUN_00712ac0(void)

{
  std::bad_alloc::ctor_dtor(4,0xb,0,4);
  return;
}



// ===== 00714300 FUN_00714300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714300(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e588;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  DAT_010eea08 = 0;
  _DAT_010eea0c = 0;
  DAT_011b63eb = 0;
  DAT_011b63ea = 0;
  cVar1 = FUN_004c9f80(&DAT_01942de0);
  if (cVar1 == '\0') {
    cVar1 = FUN_004c9f80(&DAT_01942da0);
    if (cVar1 == '\0') {
      cVar1 = FUN_004c9f80(&DAT_01942ce0);
      if (cVar1 == '\0') {
        ExceptionList = local_c;
        return;
      }
      uVar3 = 4;
    }
    else {
      uVar3 = 1;
    }
    std::bad_alloc::ctor_dtor(4,uVar3,0,4,uVar2);
  }
  else if ((*(int *)(DAT_011b63d8 + 0x68) != DAT_011e1acc) &&
          (DAT_011e82a0 != *(int *)(DAT_011b63d8 + 0x68))) {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if (DAT_0193e588 == 0) {
      (**(code **)(DAT_0193e520 + 8))();
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
    FUN_00420490(4,4,1);
    FUN_0041f100();
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}



// ===== 007145e0 FUN_007145e0

int FUN_007145e0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x150;
    param_3 = param_3 + -0x150;
    FUN_00442310(param_2);
  } while (param_2 != param_1);
  return param_3;
}



// ===== 00723cf0 FUN_00723cf0

void FUN_00723cf0(void)

{
  FUN_004f7b00();
  return;
}



// ===== 0072adc0 FUN_0072adc0

void FUN_0072adc0(void)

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



// ===== 0072bd20 FUN_0072bd20

void FUN_0072bd20(void)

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



// ===== 0072ca80 FUN_0072ca80

void FUN_0072ca80(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f96e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 0x1d4);
  iVar3 = 3;
  if (*(int *)(param_1 + 0x18c) != -0x80000000) {
    iVar3 = *(int *)(param_1 + 0x18c);
  }
  piVar4 = DAT_01943070;
  if (DAT_01943070 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (DAT_01943070 == (int *)0x0) {
      if ((DAT_0194306c & 1) == 0) {
        DAT_0194306c = DAT_0194306c | 1;
        local_4 = 0;
        FUN_00473140(1,"srm:playerdropped");
        local_4 = 0xffffffff;
      }
      DAT_01943070 = &DAT_01943060;
    }
    piVar4 = DAT_01943070;
    FUN_00471d80();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"%S,%d,%d",param_1 + 0xf4,-(uint)(uVar1 != 0x80000000) & uVar1,iVar3);
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar3 = FUN_004ec4e0(param_1 + 0x58);
    if (iVar3 != 0) {
      std::bad_alloc::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0072fc30 FUN_0072fc30

void FUN_0072fc30(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,8,*(int *)((int)pvVar1 + -4),FUN_004e62d0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00734cc0 FUN_00734cc0

void FUN_00734cc0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x44) == 0) ||
     (*(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2 == 0)) {
    FUN_00712180(0,0);
    return;
  }
  iVar1 = *(int *)(DAT_0194352c + 0x44);
  if ((iVar1 == 0) || (*(int *)(DAT_0194352c + 0x48) - iVar1 >> 2 == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(DAT_0194352c + 0x48) - iVar1 >> 2;
    }
    piVar3 = *(int **)(iVar1 + -4 + iVar2 * 4);
  }
  *(bool *)(DAT_011b63d8 + 0x5d) = (char)piVar3[9] != '\0';
  FUN_00712180(1,0);
  (**(code **)(*piVar3 + 0x54))();
  FUN_00423690(piVar3,1,0);
  return;
}



// ===== 007378e0 FUN_007378e0

void FUN_007378e0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar4 = param_1 + 1, uVar4 == in_ECX[1])) {
    return;
  }
  if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar4 * 8),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar4;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar4 < in_ECX[1]) {
    uVar2 = uVar4;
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



// ===== 0073b8d0 FUN_0073b8d0

int FUN_0073b8d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4e60 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e4c58,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4e60 != 0)) {
      *(undefined1 *)(DAT_011e4e60 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4e60 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4e60) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4e60)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4e60 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4e60 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0073b530(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e4e60 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4e60 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4e60 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4e60 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4e60 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4e60 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4e60 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0073df20 FUN_0073df20

/* WARNING: Removing unreachable block (ram,0x0073df61) */

void FUN_0073df20(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 8;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined4 *)(iVar1 + 0x208) = *unaff_retaddr;
  return;
}



// ===== 00741570 FUN_00741570

void FUN_00741570(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  int iStack_1c;
  int iStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e509b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(aiStack_14 + -6));
  iVar3 = Connect::ParamErrorBase::ctor_dtor(1);
  piVar7 = (int *)(in_ECX + 0xa4);
  piVar4 = (int *)std::bad_alloc::ctor_dtor(&iStack_1c,piVar7,iVar3 + 100,1);
  uStack_4 = 0;
  if (piVar7 != piVar4) {
    uVar1 = piVar4[1];
    if ((int)uVar1 < 1) {
      if (*piVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar7,DAT_011e86d8);
      }
    }
    else {
      iVar6 = *piVar4;
      if (uVar1 != *(uint *)(in_ECX + 0xa8)) {
        if (*piVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar7,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0xa8) = uVar1;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
        *piVar7 = iVar5;
      }
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0xa8)) {
        do {
          iVar2 = *piVar7;
          *(undefined4 *)(iVar2 + iVar5 * 8) = *(undefined4 *)(iVar6 + iVar5 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = *(undefined4 *)(iVar6 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0xa8));
      }
    }
  }
  uStack_4 = 0xffffffff;
  if (iStack_1c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iStack_1c,DAT_011e86d8);
  }
  piVar4 = (int *)std::bad_alloc::ctor_dtor(aiStack_14,piVar7,iVar3 + 100,0);
  uStack_4 = 1;
  if (piVar7 != piVar4) {
    uVar1 = piVar4[1];
    if ((int)uVar1 < 1) {
      if (*piVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar7,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *piVar4;
      if (uVar1 != *(uint *)(in_ECX + 0xa8)) {
        if (*piVar7 != 0) {
                    /* WARNING: Subroutine does not return */
// ===== 007418c0 FUN_007418c0

void FUN_007418c0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint *local_c;
  
  piVar2 = (int *)(in_ECX + 0x110);
  FUN_00740f40(piVar2,*param_1,param_1[1]);
  if (0x1d < *(int *)(in_ECX + 0x114)) {
    FUN_007408c0(piVar2,0);
  }
  uVar1 = *(uint *)(in_ECX + 0x114) + 1;
  if (uVar1 != *(uint *)(in_ECX + 0x114)) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*piVar2;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      *piVar2 = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_c,0x10,uVar1,(_func_void_void_ptr *)&LAB_0045b7a0,FUN_0045b7b0);
      }
      if (*piVar2 != 0) {
        uVar5 = *(uint *)(in_ECX + 0x114);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x114)) {
          uVar5 = uVar1;
        }
        if (uVar5 != 0) {
          iVar6 = uVar5 << 4;
          do {
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 1;
            FUN_007404f0(*piVar2 + iVar6);
          } while (uVar5 != 0);
        }
        pvVar3 = (void *)*piVar2;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *piVar2 = (int)local_c;
    }
    *(uint *)(in_ECX + 0x114) = uVar1;
  }
  FUN_007404f0(param_1);
  *(undefined1 *)(in_ECX + 0xa1) = 1;
  return;
}



// ===== 0074e660 FUN_0074e660

void FUN_0074e660(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 4;
  if (iVar1 < 0x29) {
    FUN_0074db80();
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0x10 + param_1;
  FUN_0074db80(param_1,iVar1,iVar2 * 0x20 + param_1,param_4);
  FUN_0074db80(param_2 + iVar2 * -0x10,param_2,iVar2 * 0x10 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -0x10;
  FUN_0074db80(param_3 + iVar2 * -0x20,iVar3,param_3,param_4);
  FUN_0074db80(iVar1,param_2,iVar3,param_4);
  return;
}



// ===== 0074f540 FUN_0074f540

/* WARNING: Removing unreachable block (ram,0x0074fbdb) */
/* WARNING: Removing unreachable block (ram,0x0074f80e) */
/* WARNING: Removing unreachable block (ram,0x0074fbe2) */

int * FUN_0074f540(int *param_1)

{
  float fVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_5a [2];
  double *pdStack_58;
  int local_54;
  double *pdStack_50;
  double local_40;
  double *local_34;
  uint uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00e52448;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_34 = (double *)0x0;
  local_c = 0;
  local_40 = 0.0;
  local_54 = 0;
  (**(code **)(*in_ECX + 0x90))(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  iVar3 = FUN_00744ff0();
  FUN_0074f370(iVar3,0,(ulonglong)uStack_1c << 0x20);
  iVar4 = 0;
  if (0 < iVar3) {
    pdVar11 = local_34;
    do {
      *pdVar11 = 1.0;
      pdVar11[1] = (double)CONCAT44(uStack_1c,iVar4);
      iVar4 = iVar4 + 1;
      pdVar11 = pdVar11 + 2;
    } while (iVar4 < iVar3);
  }
  if (DAT_0193e588 == 7) {
    iVar5 = FUN_0063d950();
    iVar4 = *(int *)(iVar5 + 0x54);
    while (iVar4 != iVar5 + 0x60) {
      iVar6 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(iVar4 + 0x54);
      local_54 = local_54 + 1;
      local_40 = local_40 + 1.0;
      uVar8 = *(uint *)(iVar6 + 0x1d8);
      iVar6 = 0;
      if (3 < iVar3) {
        pdStack_58 = (double *)0x20;
        do {
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[-4] = pdStack_58[-4] + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[-2] = pdStack_58[-2] + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            *pdStack_58 = *pdStack_58 + 1.0;
          }
          uVar7 = __allshl();
// ===== 00751610 FUN_00751610

undefined4 FUN_00751610(void)

{
  int in_ECX;
  
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x120) < 1.0) {
    return 1;
  }
  return 0;
}



// ===== 00753b40 FUN_00753b40

void FUN_00753b40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0076aec0 FUN_0076aec0

undefined4 FUN_0076aec0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  iVar4 = 0;
  if (0 < iVar1) {
    iVar2 = *(int *)(in_ECX + 100);
    piVar5 = (int *)(iVar2 + 4);
    do {
      if ((((*(int *)(iVar2 + iVar4 * 8) == 0xb0) ||
           (iVar3 = *(int *)(iVar2 + iVar4 * 8), iVar3 == 0xb1)) ||
          ((0x19 < iVar3 && (iVar3 < 0xaa)))) && (param_1 == *piVar5)) {
        return *(undefined4 *)(iVar2 + iVar4 * 8);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar4 < iVar1);
  }
  iVar4 = 0;
  if (0 < iVar1) {
    piVar5 = (int *)(*(int *)(in_ECX + 100) + 4);
    do {
      if (param_1 == *piVar5) {
        return *(undefined4 *)(*(int *)(in_ECX + 100) + iVar4 * 8);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar4 < iVar1);
  }
  return 0xba;
}



// ===== 00770760 FUN_00770760

float10 FUN_00770760(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float fVar4;
  
  fVar1 = in_ECX[4] - *param_1;
  fVar3 = in_ECX[5] - param_1[1];
  fVar2 = in_ECX[6] - param_1[2];
  fVar4 = (in_ECX[1] * fVar3 + *in_ECX * fVar1 + in_ECX[2] * fVar2) * 2.0;
  fVar1 = fVar4 * fVar4 -
          ((fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) - param_1[3] * param_1[3]) * 4.0;
  *param_2 = fVar1;
  if (-0.0001 <= fVar1) {
    fVar4 = fVar4 * -0.5;
    if (*param_2 < 0.0001) {
      *param_2 = 0.0;
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      if (in_ECX[3] < fVar4) {
        return (float10)-1.0;
      }
      return (float10)fVar4;
    }
    fVar1 = SQRT(*param_2) * 0.5;
    *param_2 = fVar1;
    if (-0.0001 <= fVar1 + fVar4) {
      param_1 = (float *)(fVar4 - fVar1);
      if ((float)param_1 <= in_ECX[3]) {
        if ((float)param_1 < 0.0) {
          param_1 = (float *)0x0;
        }
        return (float10)(float)param_1;
      }
    }
  }
  return -(float10)1.0;
}



// ===== 00771c20 FUN_00771c20

void FUN_00771c20(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0077adb0 FUN_0077adb0

void FUN_0077adb0(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_36 [6];
  int local_30;
  int iStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e540e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar9 = (int *)0x0;
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x348) == 0) ||
     (*(int *)(in_ECX + 0x34c) - *(int *)(in_ECX + 0x348) >> 3 == 0)) {
    (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))(DAT_01106d90 ^ (uint)(auStack_36 + -0x12));
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  }
  piVar7 = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = 0;
  local_4 = 0;
  local_30 = 0;
  if (DAT_0127905c == 0) {
    uVar4 = Connect::ParamErrorBase::ctor_dtor(*(undefined4 *)(in_ECX + 0x348));
    FUN_007794a0(uVar4);
  }
  iStack_2c = 0;
  do {
    piStack_20 = *(int **)(in_ECX + 0x34c);
    piVar8 = *(int **)(in_ECX + 0x348);
    if (piVar8 != piStack_20) {
      do {
        piVar5 = *(int **)(DAT_019541b8 + 4);
        if (piVar5 != *(int **)(DAT_019541b8 + 8)) {
          do {
            if ((*piVar8 == *piVar5) && (piVar8[1] == piVar5[1])) goto LAB_0077af5e;
            piVar5 = piVar5 + 2;
          } while (piVar5 != *(int **)(DAT_019541b8 + 8));
        }
        piVar5 = (int *)Connect::ParamErrorBase::ctor_dtor(piVar8);
        piStack_24 = piVar5;
        if ((iStack_2c == 0) && (cVar3 = FUN_00752a80(piVar5,param_1), cVar3 == '\0')) {
          (**(code **)(*piVar5 + 0x1c))();
        }
        else {
          cVar3 = FUN_004e9f30(param_1);
          if (cVar3 == '\0') {
            if (piVar5[0x16] == 0) {
              (**(code **)(*piVar5 + 0x1c))();
            }
            else {
              local_30 = local_30 + piVar5[0x16];
              if ((piVar7 == (int *)0x0) ||
                 ((uint)(local_10 - (int)piVar7 >> 2) <= (uint)((int)piVar9 - (int)piVar7 >> 2))) {
                FUN_007786f0(piVar9,1,&piStack_24);
                piVar7 = local_18;
                piVar9 = local_14;
// ===== 0077ca30 FUN_0077ca30

void FUN_0077ca30(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// ===== 00789130 FUN_00789130

void FUN_00789130(void)

{
  if (DAT_01957920 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957920)(1);
  }
  DAT_01957920 = (undefined4 *)0x0;
  return;
}



// ===== 00797c70 FUN_00797c70

void FUN_00797c70(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x60) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  return;
}



// ===== 007a16c0 FUN_007a16c0

void FUN_007a16c0(void)

{
  char cVar1;
  int iVar2;
  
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



// ===== 007a8f90 FUN_007a8f90

float10 FUN_007a8f90(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  float10 fVar3;
  
  uVar1 = *(uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  puVar2 = (uint *)(param_2 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if ((((uVar1 >> 3 & 1) == 0) ||
      ((((*(char *)(in_ECX + 0x100) == '\0' && ((uVar1 >> 2 & 1) != 0)) && ((*puVar2 >> 2 & 1) != 0)
        ) || (((uVar1 >> 10 & 1) != 0 && ((*puVar2 >> 2 & 1) != 0)))))) ||
     (((uVar1 >> 0xb & 1) != 0 && ((*puVar2 >> 2 & 1) == 0)))) {
    return (float10)0;
  }
  if (((*puVar2 >> 8 & 1) == 0) || ((uVar1 >> 7 & 1) == 0)) {
    return (float10)1;
  }
  fVar3 = (float10)FUN_007a8c50(param_2,param_1,puVar2 + 0x24);
  return fVar3;
}



// ===== 007ab6e0 FUN_007ab6e0

void FUN_007ab6e0(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0xae0) = *(uint *)(in_ECX + 0xae0) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0xae8 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 007b1180 FUN_007b1180

void FUN_007b1180(void)

{
  int in_ECX;
  
  FUN_007ac120(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007d6b90 FUN_007d6b90

int * FUN_007d6b90(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007d5270(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007d86b0 FUN_007d86b0

void FUN_007d86b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = FUN_007ab7b0();
    if (iVar1 != 0) {
      FUN_0087ce40(param_2);
    }
  }
  return;
}



// ===== 007d8a20 FUN_007d8a20

void FUN_007d8a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 1;
  FUN_007d6bd0(local_c,&local_10);
  if (local_8 != local_4) {
    local_10 = 1;
    FUN_007d5520(local_c,&local_10);
    if (local_8 == local_4) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_007ab7b0();
    }
    *(undefined4 *)(iVar1 + 0xf0) = param_1;
    iVar1 = FUN_004ce200();
    std::bad_alloc::ctor_dtor
              (*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
               *(undefined4 *)(iVar1 + 0xbc),param_2,param_3,param_4);
  }
  return;
}



// ===== 007d9d40 FUN_007d9d40

uint FUN_007d9d40(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = FUN_007d54c0(local_18,&param_2);
  iVar1 = param_2;
  if (local_14 == local_10) {
    return uVar2 & 0xffffff00;
  }
  if (param_2 == 10) {
    FUN_007d9270(param_1,0);
  }
  else if (param_2 == 0xb) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_2 = 0xb;
    FUN_007d6b90(local_c,&param_2);
    if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
      piVar3 = (int *)FUN_007d5e30(0xb);
      (**(code **)(*piVar3 + 0xb0))(0,0);
      FUN_007ab6b0(0xb,0);
    }
  }
  iVar4 = FUN_0071eac0();
  if (iVar4 != 0) {
    FUN_0077ce10(iVar1);
  }
  piVar3 = (int *)FUN_007ab800();
  (**(code **)(*piVar3 + 100))();
  uVar2 = FUN_007d93c0(param_1,iVar1);
  return uVar2;
}



// ===== 007d9fd0 FUN_007d9fd0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007d9fd0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_ECX;
  undefined4 local_663c;
  int local_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58c2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x18);
  ExceptionList = &local_c;
  FUN_007d5520(local_6634,&param_1);
  if (local_6630 == local_662c) {
    FUN_006fd750(uVar2);
    FUN_007ecbb0(&local_663c,param_1);
    if ((local_663c != DAT_01277b08) || (local_6638 != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      iVar3 = FUN_0052ec30(0,&local_663c,local_6628,4,DAT_01279658);
      if (iVar3 == 0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        uVar1 = *(undefined4 *)(iVar3 + 4);
        puVar4 = (undefined4 *)FUN_007d9650(&param_1);
        *puVar4 = uVar1;
        FUN_0087cb20(in_ECX);
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// ===== 007e57b0 FUN_007e57b0

void FUN_007e57b0(void)

{
  if (DAT_01957cc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cc0)(1);
  }
  DAT_01957cc0 = (undefined4 *)0x0;
  return;
}



// ===== 007eef10 FUN_007eef10

void FUN_007eef10(undefined4 *param_1,int *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[4];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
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
    FUN_007eac20();
  }
  if (param_2[4] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 007f41f0 FUN_007f41f0

undefined4 FUN_007f41f0(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  size_t sVar8;
  char *_Dst;
  LONG LVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  uVar5 = FUN_004b5cf0(*param_1);
  uVar11 = uVar5 & 0x1ff;
  FUN_00bbb5b0();
  iVar2 = (&DAT_01957d10)[uVar11 * 3];
  while (iVar2 != 0) {
    if ((&DAT_01957d10)[uVar11 * 3] == uVar5) {
      uVar3 = *(undefined4 *)(&DAT_01957d0c + uVar11 * 0xc);
      w_InterlockedExchangeAdd();
      return uVar3;
    }
    uVar11 = uVar11 + 1 & 0x1ff;
    iVar2 = (&DAT_01957d10)[uVar11 * 3];
  }
  w_InterlockedExchangeAdd();
  FUN_00bbb660();
  iVar4 = DAT_01102b60;
  iVar2 = uVar11 * 0xc;
  if ((&DAT_01957d10)[uVar11 * 3] == 0) {
    iVar12 = 0;
    if (0 < DAT_01102b60) {
      do {
        pbVar6 = (&PTR_s_j_barrel_01102b68)[iVar12];
        pbVar10 = (byte *)*param_1;
        do {
          bVar1 = *pbVar6;
          bVar13 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_007f42db:
            iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_007f42e0;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar13 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_007f42db;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_007f42e0:
      } while ((iVar7 != 0) && (iVar12 = iVar12 + 1, iVar12 < DAT_01102b60));
    }
    if ((iVar12 == DAT_01102b60) && (iVar12 < 0x80)) {
      DAT_01102b60 = DAT_01102b60 + 1;
      sVar8 = strnlen((char *)*param_1,0x7fffffff);
      _Dst = (char *)std::bad_alloc::ctor_dtor(sVar8 + 1);
      (&PTR_s_j_barrel_01102b68)[iVar4] = _Dst;
      strcpy_s(_Dst,sVar8 + 1,(char *)*param_1);
      iVar12 = iVar4;
    }
    if (iVar12 != 0x80) {
      (&DAT_01957d10)[uVar11 * 3] = uVar5;
      *(int *)(&DAT_01957d0c + iVar2) = iVar12;
      if ((*(int *)(&DAT_01957d08 + iVar2) != 0) &&
         (LVar9 = InterlockedDecrement((LONG *)(*(int *)(&DAT_01957d08 + iVar2) + -4)), LVar9 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(&DAT_01957d08 + iVar2) + -4,DAT_011e86d8);
      }
      iVar4 = *param_1;
      *(int *)(&DAT_01957d08 + iVar2) = iVar4;
// ===== 0081a040 FUN_0081a040

void FUN_0081a040(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x1c) {
    *(undefined8 *)((int)param_3 + -0x1c) = *(undefined8 *)(param_2 + -0x1c);
    *(undefined8 *)((int)param_3 + -0x14) = *(undefined8 *)(param_2 + -0x14);
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0x1c);
  }
  return;
}



// ===== 0082fc80 FUN_0082fc80

undefined4 FUN_0082fc80(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0083cce0 FUN_0083cce0

undefined4 FUN_0083cce0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar8 + 0x254))(1);
  if (iVar6 != 0) {
    cVar4 = FUN_005ce750();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    fVar2 = *(float *)(iVar7 + 0x74);
    fVar10 = (float)*(undefined8 *)(iVar7 + 0x6c);
    local_38 = (float)((ulonglong)*(undefined8 *)(iVar7 + 0x6c) >> 0x20);
    fVar3 = 1.0 / SQRT(fVar10 * fVar10 + local_38 * local_38 + fVar2 * fVar2);
    fVar10 = fVar3 * fVar10;
    cVar4 = FUN_005ce750();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (fVar1 <= 9.0) {
      if (fVar1 <= 4.0) {
        fVar9 = fVar1;
      }
      else {
        fVar9 = fVar1 - 2.0;
        fVar1 = fVar10;
        fVar10 = fVar9;
      }
    }
    else {
      fVar9 = fVar1 - 6.0;
      fVar1 = fVar10;
      fVar10 = fVar9;
    }
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    fStack_30 = *(float *)(iVar6 + 0x24) + fVar10 * fVar1;
    fStack_2c = local_38 * fVar3 * fVar9 + *(float *)(iVar6 + 0x28);
    fStack_28 = *(float *)(iVar6 + 0x2c) + fVar2 * fVar3 * fVar9;
    FUN_005e6e40();
    FUN_00594c70(&fStack_30,0,&uStack_24);
    if ((iStack_20 != -1) && (cVar4 = FUN_00594b50(&uStack_24), cVar4 != '\0')) {
      FUN_00594c00(&fStack_28,&fStack_28,1,1);
      *(undefined4 *)(in_ECX + 100) = uStack_24;
      *(int *)(in_ECX + 0x68) = iStack_20;
      *(undefined4 *)(in_ECX + 0x6c) = uStack_1c;
      return 1;
    }
    if ((DAT_0127904c & 1) == 0) {
// ===== 0084d200 FUN_0084d200

void FUN_0084d200(void)

{
  if (DAT_01959720 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959720)(1);
  }
  DAT_01959720 = (undefined4 *)0x0;
  return;
}



// ===== 008575b0 FUN_008575b0

void FUN_008575b0(int param_1,uint param_2,undefined8 *param_3)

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
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f290;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_00855430(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_00856860(uVar3,param_2,&local_24);
      FUN_00855430(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 00862a60 FUN_00862a60

undefined4 FUN_00862a60(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00865860 FUN_00865860

void FUN_00865860(void)

{
  if (DAT_01959cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb8)(1);
  }
  DAT_01959cb8 = (undefined4 *)0x0;
  return;
}



// ===== 0087a630 FUN_0087a630

void FUN_0087a630(int *param_1,int *param_2)

{
  int in_ECX;
  
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
  *param_1 = *param_2;
  return;
}



// ===== 0087b650 FUN_0087b650

void FUN_0087b650(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e60f20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00883b80 FUN_00883b80

void FUN_00883b80(void)

{
  FUN_00882e90();
  return;
}



// ===== 00895890 FUN_00895890

void FUN_00895890(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 008a0460 FUN_008a0460

void FUN_008a0460(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 4;
  if (iVar1 < 0x29) {
    FUN_0089fe40(param_1,param_2,param_3);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0x10 + param_1;
  FUN_0089fe40(param_1,iVar1,iVar2 * 0x20 + param_1);
  FUN_0089fe40(param_2 + iVar2 * -0x10,param_2,iVar2 * 0x10 + param_2);
  iVar3 = param_3 + iVar2 * -0x10;
  FUN_0089fe40(param_3 + iVar2 * -0x20,iVar3,param_3);
  FUN_0089fe40(iVar1,param_2,iVar3);
  return;
}



// ===== 008a1450 FUN_008a1450

void FUN_008a1450(void)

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



// ===== 008a4770 FUN_008a4770

void FUN_008a4770(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 008a5e90 FUN_008a5e90

void FUN_008a5e90(void)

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



// ===== 008a6940 FUN_008a6940

void FUN_008a6940(int param_1,uint param_2,undefined4 *param_3)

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
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62d90;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 10);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_2c[0] = *param_3;
  local_24 = param_3[2];
  local_20 = param_3[3];
  iVar3 = *(int *)(in_ECX + 4);
  local_1c = param_3[4];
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
        iVar3 = FUN_008a31d0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = FUN_008a47a0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_008a5ec0(uVar4,param_2,local_2c);
// ===== 008a7210 FUN_008a7210

void FUN_008a7210(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = param_2;
  while (iVar2 = iVar2 + 0x34, iVar2 != iVar1) {
    FUN_008a5090(iVar2);
  }
  FUN_008a6560(*(int *)(in_ECX + 8) + -0x34,*(int *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x34;
  *param_1 = param_2;
  return;
}



// ===== 008ba010 FUN_008ba010

/* WARNING: Removing unreachable block (ram,0x008ba18c) */

void FUN_008ba010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_64;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_64 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_004e70e0(iStack_64);
      if (iVar3 != 0) {
        iVar3 = FUN_004808c0();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)FUN_00480a20(iVar5);
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((((cVar1 != '\0') && (cVar1 = FUN_00488ca0(DAT_01957a30), cVar1 != '\0')) &&
                (cVar1 = FUN_0050e9b0(param_1), cVar1 == '\0')) &&
               (((&DAT_011e8cf4)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&DAT_011e8cf0)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              if ((DAT_01942bf0 & 1) == 0) {
                DAT_01942bf0 = DAT_01942bf0 | 1;
                DAT_01942be0 = 0;
                DAT_01942be4 = 0;
                DAT_01942be8 = 0;
                DAT_01942bec = 0;
              }
              std::bad_alloc::ctor_dtor
                        (0,param_3,param_4,param_2,param_5,param_5,&DAT_01942be0,&DAT_01942be0,
                         0x4014000000000000,0,0x4014000000000000,0x3fe0000000000000,0,1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_64 = iStack_64 + 1;
    } while (iStack_64 < iVar2);
  }
  return;
}



// ===== 008c6770 FUN_008c6770

void FUN_008c6770(void)

{
  if (DAT_01959e74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e74)(1);
  }
  DAT_01959e74 = (undefined4 *)0x0;
  return;
}



// ===== 008c71f0 FUN_008c71f0

void FUN_008c71f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 008d03a0 FUN_008d03a0

void FUN_008d03a0(undefined4 param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e652a6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  if (((char)in_ECX[0xd4] == '\0') &&
     (*(undefined1 *)(in_ECX + 0xd4) = 1, ((uint)in_ECX[10] >> 3 & 1) == 0)) {
    iVar4 = FUN_004dbf00(uVar3);
    FUN_004e8df0(0xff);
    if (iVar4 != 0) {
      cVar2 = FUN_00488ca0(DAT_019579e8);
      if (cVar2 != '\0') {
        local_18 = *(int *)(iVar4 + 0x80);
      }
    }
    iVar5 = FUN_0071ebf0();
    *(undefined1 *)((int)in_ECX + 0x342) = 1;
    *(undefined1 *)(in_ECX + 0xfb) = 0;
    *(undefined1 *)((int)in_ECX + 0x3eb) = 0;
    if ((param_2 != '\0') &&
       ((*(int *)(iVar5 + 0x348) != DAT_01277b08 || (*(int *)(iVar5 + 0x34c) != DAT_01277b0c)))) {
      iVar6 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar6 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (iVar5 + 0x348,in_ECX + 0xf6,3,0,param_1,0,0,FUN_007fc340);
      }
      piVar7[0x21] = local_18;
      local_4 = 0xffffffff;
      (**(code **)(*piVar7 + 0x20))(0,iVar4,1,0);
      if (*(char *)((int)in_ECX + 0x3ce) != '\0') {
        iVar4 = in_ECX[0xf8];
        *(undefined1 *)((int)piVar7 + 0xe5) = 1;
        piVar7[0x3a] = iVar4;
      }
      (**(code **)(*piVar7 + 8))();
    }
    if ((*(int *)(iVar5 + 0x340) != DAT_01277b08) || (*(int *)(iVar5 + 0x344) != DAT_01277b0c)) {
      iVar4 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 1;
      if (iVar4 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  ((int *)(iVar5 + 0x340),in_ECX + 0xf6,3,0,param_1,0,0,FUN_007fc340
                                  );
      }
      pcVar1 = *(code **)(*piVar7 + 0x20);
      piVar7[0x21] = local_18;
      local_4 = 0xffffffff;
      (*pcVar1)();
      if (*(char *)((int)in_ECX + 0x3ce) != '\0') {
        iVar4 = in_ECX[0xf8];
        *(undefined1 *)((int)piVar7 + 0xe5) = 1;
        piVar7[0x3a] = iVar4;
      }
      (**(code **)(*piVar7 + 8))();
    }
    FUN_007fb8d0(0);
// ===== 008d0e70 FUN_008d0e70

undefined4 FUN_008d0e70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6530b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((char)param_1 != '\0')) ||
       ((*(ushort *)(in_ECX + 1) & 0x8000) != 0)) || ((*(ushort *)(in_ECX + 1) >> 0xd & 3) != 1)) &&
     ((*(char *)((int)in_ECX + 0x3ea) == '\0' &&
      (iVar1 = FUN_0071ebf0(DAT_01106d90 ^ (uint)(auStack_e + -0x12)), iVar1 != 0)))) {
    in_ECX[0xfe] = *(int *)(iVar1 + 0x3e0);
    if (((*(int *)(iVar1 + 0x338) != DAT_01277b08) || (*(int *)(iVar1 + 0x33c) != DAT_01277b0c)) &&
       ((char)in_ECX[0xe1] != '\0')) {
      iVar2 = FUN_004ce200();
      iVar3 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        param_1 = 0x3b;
        piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  ((int *)(iVar1 + 0x338),&param_1,3,0,iVar2 + 0x90,in_ECX + 0xf0,0,
                                   FUN_007fc340);
      }
      local_4 = 0xffffffff;
      iVar2 = *piVar4;
      uVar5 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar2 + 0x18))(uVar5);
      (**(code **)(*piVar4 + 8))();
    }
    iVar2 = *(int *)(iVar1 + 1000);
    if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 1) & 0x8000) != 0)) ||
       ((*(ushort *)(in_ECX + 1) >> 0xd & 3) != 1)) {
      *(undefined1 *)((int)in_ECX + 0x3eb) = 1;
      in_ECX[0xfc] = iVar2;
    }
    *(undefined1 *)((int)in_ECX + 0x3ea) = 1;
    in_ECX[0x107] = 0;
    if (*(char *)(iVar1 + 0x401) == '\0') {
      if (0.0 < *(float *)(iVar1 + 0x3e4)) {
        *(undefined1 *)((int)in_ECX + 0x342) = 0;
        if (*(int *)(iVar1 + 0x3ec) == 0) {
          FUN_008cf580(*(undefined4 *)(iVar1 + 0x3e4));
        }
        *(undefined1 *)((int)in_ECX + 0x447) = 1;
        FUN_008d0830();
        ExceptionList = local_c;
        return 1;
      }
      *(undefined1 *)((int)in_ECX + 0x342) = 1;
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x447) = 1;
      FUN_008d0830();
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 008d58b0 FUN_008d58b0

void FUN_008d58b0(int param_1,int *param_2,undefined1 param_3)

{
  float *pfVar1;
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
  int *piVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  int in_ECX;
  int iVar17;
  undefined1 auStackY_bc [128];
  int local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65518;
  local_c = ExceptionList;
  uVar14 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  uVar15 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_1c = (&DAT_011e8cf0)[uVar15 * 2];
  if ((&DAT_011e8cf4)[uVar15 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_1c = 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x3b8) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x3b8) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x3bc) = 0;
  }
  else {
    *(int *)(in_ECX + 0x3bc) = param_2[1];
  }
  pfVar1 = (float *)(in_ECX + 0x354);
  *(undefined1 *)(in_ECX + 900) = param_3;
  FUN_00bc4a40(local_1c + 0x388);
  FUN_00bc4a40(local_1c + 0x3a0);
  uVar15 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar17 = 0;
  if ((&DAT_011e8cf4)[uVar15 * 2] == *(int *)(in_ECX + 0x60)) {
    iVar17 = (&DAT_011e8cf0)[uVar15 * 2];
  }
  if (param_2 != (int *)0x0) {
    pfVar16 = (float *)(**(code **)(*param_2 + 0x108))(uVar14);
    fVar2 = pfVar16[1];
    fVar3 = *pfVar16;
    fVar4 = pfVar16[2];
    fVar5 = *(float *)(iVar17 + 0x9c);
    fVar6 = *(float *)(iVar17 + 0xa0);
    fVar7 = *(float *)(iVar17 + 0xa4);
    fVar8 = *(float *)(iVar17 + 0xa8);
    fVar9 = *(float *)(iVar17 + 0xac);
    fVar10 = *(float *)(iVar17 + 0xb0);
    if (*(char *)(local_1c + 0x3fe) != '\0') {
      fVar11 = *(float *)(local_1c + 0x3bc);
      fVar12 = *(float *)(local_1c + 0x3c0);
      *pfVar1 = *(float *)(local_1c + 0x3b8) *
                (*(float *)(iVar17 + 0x94) * fVar2 + *(float *)(iVar17 + 0x90) * fVar3 +
                *(float *)(iVar17 + 0x98) * fVar4) + *pfVar1;
      *(float *)(in_ECX + 0x358) =
           *(float *)(in_ECX + 0x358) + fVar11 * (fVar5 * fVar3 + fVar6 * fVar2 + fVar7 * fVar4);
      *(float *)(in_ECX + 0x35c) =
           *(float *)(in_ECX + 0x35c) + fVar12 * (fVar8 * fVar3 + fVar9 * fVar2 + fVar10 * fVar4);
// ===== 008da1c0 FUN_008da1c0

void FUN_008da1c0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x341) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// ===== 008fe030 FUN_008fe030

void FUN_008fe030(void)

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



// ===== 008fe310 FUN_008fe310

void FUN_008fe310(byte param_1)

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



// ===== 00917410 FUN_00917410

void FUN_00917410(void)

{
  FUN_00916ce0();
  return;
}



// ===== 0091e140 FUN_0091e140

undefined4 * FUN_0091e140(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 009225c0 FUN_009225c0

void FUN_009225c0(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x1a0) != 0) {
    iVar1 = (*(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0)) / 0x38;
  }
  if (param_2 < iVar1) {
    *(bool *)(*(int *)(in_ECX + 0x1a0) + 0x35 + param_2 * 0x38) = param_1 == '\0';
  }
  return;
}



// ===== 00924780 FUN_00924780

void FUN_00924780(int *param_1,int param_2,int *param_3)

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



// ===== 00924fa0 FUN_00924fa0

int FUN_00924fa0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x30;
    param_3 = param_3 + -0x30;
    FUN_00923fd0(param_2);
  }
  return param_3;
}



// ===== 00928a60 FUN_00928a60

void FUN_00928a60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_009248f0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0092aa20 FUN_0092aa20

void FUN_0092aa20(float param_1,float param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined1 **ppuStack_228;
  undefined1 **ppuStack_224;
  float fStack_204;
  float local_200;
  float local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  float local_1e8;
  float local_1e4;
  undefined1 *puStack_1e0;
  int iStack_1dc;
  float local_1d8;
  float local_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 *puStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_184;
  undefined1 *puStack_180;
  undefined1 *puStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined1 auStack_154 [4];
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined1 local_144 [4];
  int local_140;
  int local_13c;
  float local_138;
  float afStack_134 [3];
  uint local_128;
  uint auStack_124 [2];
  uint uStack_11c;
  float fStack_118;
  float fStack_114;
// ===== 0093df90 FUN_0093df90

undefined4 * FUN_0093df90(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0093ee70 FUN_0093ee70

void FUN_0093ee70(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x874) = 0xbf800000;
  *(undefined8 *)(in_ECX + 0x880) = 0;
  *(undefined8 *)(in_ECX + 0x850) = 0;
  *(undefined8 *)(in_ECX + 0x828) = 0;
  *(undefined1 *)(in_ECX + 0x848) = 0;
  *(undefined1 *)(in_ECX + 0x833) = 7;
  *(undefined1 *)(in_ECX + 0x834) = 7;
  *(undefined1 *)(in_ECX + 0x835) = 7;
  *(undefined4 *)(in_ECX + 0x364) = 1;
  *(undefined4 *)(in_ECX + 0x808) = 0;
  *(undefined1 *)(in_ECX + 0x830) = 0;
  *(undefined1 *)(in_ECX + 0x831) = 0;
  *(undefined1 *)(in_ECX + 0x832) = 0;
  *(undefined1 *)(in_ECX + 0x849) = 0;
  *(undefined1 *)(in_ECX + 0x858) = 0;
  *(undefined4 *)(in_ECX + 0x84c) = 0;
  *(undefined4 *)(in_ECX + 0x868) = 0;
  *(undefined4 *)(in_ECX + 0x890) = 0;
  return;
}



// ===== 00944610 FUN_00944610

void FUN_00944610(int param_1,float param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69f40;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_18 + -0x10);
  ExceptionList = &local_c;
  uVar7 = *(undefined4 *)(param_1 + 8);
  if ((char)in_ECX[0x212] != '\0') {
    (**(code **)(*in_ECX + 0x25c))();
  }
  if (*(byte *)((int)in_ECX + 0x833) < 4) {
    piVar3 = in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e;
  }
  else {
    piVar3 = (int *)0x0;
  }
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar6 = FUN_0071eb40(uVar2);
  }
  if (0.0 < (float)in_ECX[0x213]) {
    in_ECX[0x213] = (int)((float)in_ECX[0x213] - param_2);
  }
  if (0.0 < (float)in_ECX[0x21a]) {
    in_ECX[0x21a] = (int)((float)in_ECX[0x21a] - param_2);
  }
  if (iVar6 == 0) {
    ExceptionList = local_c;
    return;
  }
  piVar3 = (int *)FUN_0071eac0();
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  cVar1 = (**(code **)(*piVar3 + 0x4c))();
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return;
  }
  cVar1 = FUN_008919c0();
  if (cVar1 != '\0') {
    (**(code **)(*in_ECX + 0x25c))();
  }
  iVar6 = FUN_009440f0(uVar7,0xffffffff);
  if ((((iVar6 == 0) || (cVar1 = FUN_00488ca0(), cVar1 == '\0')) ||
      (cVar1 = FUN_00488ca0(), cVar1 == '\0')) ||
     ((iVar4 = FUN_006f8020(), iVar4 == 0 || (*(char *)(iVar4 + 0x1b8) != '\0')))) {
    iVar6 = FUN_00890c50();
    if (iVar6 != 0) {
      ExceptionList = local_c;
      return;
    }
    cVar1 = FUN_0088d6d0();
    if (cVar1 == '\0') {
      ExceptionList = local_c;
      return;
    }
// ===== 00954660 FUN_00954660

void FUN_00954660(void)

{
  FUN_007abfb0();
  return;
}



// ===== 0097d7c0 FUN_0097d7c0

undefined4 FUN_0097d7c0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 009837b0 FUN_009837b0

void FUN_009837b0(int param_1,int param_2,int param_3,char param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  float10 fVar8;
  char local_61;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  undefined1 local_30 [4];
  int *local_2c;
  int *local_28;
  char local_24 [32];
  undefined4 local_4;
  
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[0] = '\0';
  local_4 = 0;
  local_40 = DAT_01279074;
  local_44 = in_ECX;
  local_38 = FUN_00982780();
  local_61 = '\0';
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_60 = 0;
  do {
    if (param_2 == 0) {
      iVar5 = *(int *)(param_3 + 100);
    }
    else {
      iVar5 = *(int *)(param_2 + 0x58);
    }
    if (*(char *)(in_ECX + 0x2c40 + local_60 + iVar5 * 9) != '\0') {
      if (*(int *)(param_1 + 4) == 3) {
        if (*(char *)(local_40 + 0x10d) == '\0') {
          pcVar7 = (char *)(in_ECX + 0x27c + local_60 * 0x24);
        }
        else {
          pcVar7 = (char *)(in_ECX + 0x3c0 + (local_60 + *(int *)(param_2 + 0x50) * 9) * 0x24);
        }
        local_61 = *(int *)(pcVar7 + 0x20) != 0;
        if (pcVar7[3] != '\0') {
          local_5c = FUN_004888e0(*(undefined4 *)(pcVar7 + 0x14),0xc4960000,0x44960000,0x12,1);
          local_58 = FUN_004888e0(*(undefined4 *)(pcVar7 + 0x18),0xc4960000,0x44960000,0x12,1);
          local_54 = FUN_004888e0(*(undefined4 *)(pcVar7 + 0x1c),0xc4960000,0x44960000,0x12,1);
          local_50 = FUN_004888e0(*(undefined4 *)(pcVar7 + 8),0xc4960000,0x44960000,0x12,1);
          local_4c = FUN_004888e0(*(undefined4 *)(pcVar7 + 0xc),0xc4960000,0x44960000,0x12,1);
          local_48 = FUN_004888e0(*(undefined4 *)(pcVar7 + 0x10),0xc4960000,0x44960000,0x12,1);
        }
      }
      else {
        pcVar7 = local_24;
      }
      if (*(int *)(param_1 + 4) == 2) {
        FUN_0065cca0(&local_61);
      }
// ===== 00987800 FUN_00987800

undefined4 FUN_00987800(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  int in_ECX;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  int local_60;
  DWORD local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int *local_48;
  _FILETIME local_44 [7];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c238;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00987060(&local_60,DAT_01106d90 ^ (uint)&local_44[-6].dwHighDateTime);
  local_4 = 0;
  FUN_0045cc40(&DAT_00f1b794);
  uVar2 = FUN_0046a300(&local_5c,&local_60,&DAT_00f620ec);
  local_4._0_1_ = 1;
  FUN_004924a0(uVar2,0);
  local_4._0_1_ = 3;
  if ((local_5c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_5c - 4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_5c - 4,DAT_011e86d8);
  }
  GetSystemTimeAsFileTime(local_44);
  while( true ) {
    w_InterlockedIncrement(&local_58);
    local_4._0_1_ = 4;
    cVar1 = FUN_00466df0();
    local_4._0_1_ = 3;
    if ((local_58 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_58 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_58 + -4,DAT_011e86d8);
    }
    if (cVar1 != '\0') {
      if (*(char *)(in_ECX + 0xb2) == '\0') {
        lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x80);
        do {
          WaitForSingleObject(*(HANDLE *)(in_ECX + 0xa0),0xffffffff);
          bVar9 = *(int *)(in_ECX + 0x14) == 0;
          while (((!bVar9 && (*(char *)(in_ECX + 0xaf) != '\0')) &&
                 (*(char *)(in_ECX + 0xb5) == '\0'))) {
            piVar8 = (int *)0x0;
            *(undefined1 *)(in_ECX + 0xb0) = 1;
            local_48 = (int *)0x0;
            EnterCriticalSection(lpCriticalSection);
            bVar9 = *(int *)(in_ECX + 0x14) == 0;
            if (!bVar9) {
              uVar6 = *(uint *)(in_ECX + 0x10) >> 2;
              if (*(uint *)(in_ECX + 0xc) <= uVar6) {
                uVar6 = uVar6 - *(uint *)(in_ECX + 0xc);
              }
              piVar8 = *(int **)(*(int *)(*(int *)(in_ECX + 8) + uVar6 * 4) +
                                (*(uint *)(in_ECX + 0x10) & 3) * 4);
              local_48 = piVar8;
              if (*(int *)(in_ECX + 0x14) != 0) {
                *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
                if ((uint)(*(int *)(in_ECX + 0xc) * 4) <= *(uint *)(in_ECX + 0x10)) {
                  *(undefined4 *)(in_ECX + 0x10) = 0;
                }
                iVar5 = *(int *)(in_ECX + 0x14) + -1;
// ===== 00988748 FUN_00988748

void FUN_00988748(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_0198f000,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x00988757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// ===== 0098dcb0 FUN_0098dcb0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0098dcb0(undefined4 *param_1)

{
  uint uVar1;
  wchar_t *_Str;
  size_t sVar2;
  uint uVar3;
  undefined4 local_c4;
  undefined4 local_c0;
  uint local_bc;
  ushort local_b8;
  wchar_t local_b6 [79];
  uint local_18;
  
  local_18 = 0x98dcc1;
  uVar1 = AK::MemoryMgr::GetMaxPools();
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      _Str = AK::MemoryMgr::GetPoolName(uVar3);
      if (_Str != (wchar_t *)0x0) {
        local_c4 = 0x20000;
        local_c0 = DAT_0195aeec;
        local_bc = uVar3;
        sVar2 = wcslen(_Str);
        local_b8 = (short)sVar2 + 1;
        if (0x4f < local_b8) {
          local_b8 = 0x50;
        }
        wcsncpy(local_b6,_Str,(uint)local_b8);
        local_18 = local_18 & 0xffff0000;
        (**(code **)*param_1)(&local_c4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}



// ===== 00990360 FUN_00990360

undefined4 FUN_00990360(void)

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



// ===== 009995f0 FUN_009995f0

undefined4 FUN_009995f0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 0x14);
  if (0 < LVar1) {
    return 0;
  }
  FUN_00998bd0(param_1);
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return 1;
}



// ===== 0099ec30 FUN_0099ec30

undefined4 FUN_0099ec30(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009a3d00 FUN_009a3d00

undefined4 FUN_009a3d00(void)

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



// ===== 009a4230 FUN_009a4230

undefined4 FUN_009a4230(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  piVar2 = (int *)0x0;
  while( true ) {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
      return 2;
    }
    if ((piVar1[1] == param_1) && (piVar1[2] == *param_2)) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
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
  return 1;
}



// ===== 009a6900 FUN_009a6900

void FUN_009a6900(void)

{
  FUN_009c14e0();
  return;
}



// ===== 009a7230 FUN_009a7230

void FUN_009a7230(void)

{
  return;
}



// ===== 009a8530 FUN_009a8530

undefined4 * FUN_009a8530(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x44,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1bc0(param_1,param_2);
  *puVar1 = &PTR_FUN_00f63484;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009aa480 FUN_009aa480

void FUN_009aa480(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009c17c0(param_1);
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *in_ECX = &PTR_FUN_00f63538;
  return;
}



// ===== 009ad270 FUN_009ad270

int FUN_009ad270(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098ca80(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x144))(piVar1);
  if (iVar2 != 1) goto LAB_009ad2f6;
  (**(code **)(*piVar1 + 0x28))();
  (**(code **)(*in_ECX + 4))();
  piVar3 = (int *)FUN_009ac580(param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ad310();
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_1;
      piVar3 = piVar3 + 1;
      goto LAB_009ad2eb;
    }
  }
  else {
LAB_009ad2eb:
    *piVar3 = (int)piVar1;
    if (piVar3 != (int *)0x0) goto LAB_009ad2f6;
  }
  iVar2 = 2;
LAB_009ad2f6:
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// ===== 009ae560 FUN_009ae560

void FUN_009ae560(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0098e850(param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],
               param_1[3],0x18);
  return;
}



// ===== 009b0050 FUN_009b0050

void FUN_009b0050(int param_1)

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
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009b7c30 FUN_009b7c30

uint FUN_009b7c30(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009b7010(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009b9b40 FUN_009b9b40

undefined4 FUN_009b9b40(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
  *(byte *)(in_ECX + 0x17) =
       *(byte *)(in_ECX + 0x17) ^ ((char)param_2 << 5 ^ *(byte *)(in_ECX + 0x17)) & 0x20;
  iVar1 = (**(code **)(*in_ECX + 0x10))();
  if (iVar1 == 0) {
    FUN_0098ed30(in_ECX[3],4 - (uint)((char)param_2 != '\0'),param_1);
  }
  (**(code **)(*in_ECX + 0xf0))(param_2);
  (**(code **)(*in_ECX + 0x44))(unaff_retaddr,param_2,0,0);
  return 1;
}



// ===== 009bff70 FUN_009bff70

undefined4 FUN_009bff70(int param_1)

{
  void *pvVar1;
  int *in_ECX;
  
  if (param_1 != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1 * 0x18);
    in_ECX[1] = (int)pvVar1;
    in_ECX[2] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 2;
    }
    *in_ECX = param_1;
  }
  return 1;
}



// ===== 009c0fd0 FUN_009c0fd0

void FUN_009c0fd0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x14);
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      if (*piVar1 == param_1) break;
      piVar1 = piVar1 + 6;
    } while (piVar1 != *(int **)(in_ECX + 0x18));
  }
  if (piVar1 == *(int **)(in_ECX + 0x18)) {
    return;
  }
  FUN_009c0c20();
  return;
}



// ===== 009c34a0 FUN_009c34a0

void FUN_009c34a0(int *param_1)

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



// ===== 009c36d0 FUN_009c36d0

int * FUN_009c36d0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f649a8;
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



// ===== 009c5b90 FUN_009c5b90

uint FUN_009c5b90(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009c5910(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009d0190 FUN_009d0190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009d0190(int *param_1)

{
  ushort uVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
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
  float *local_15c;
  float *local_158;
  uint local_154;
  float local_150 [4];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_40 [15];
  
  FUN_009cf390(param_1 + 8,0x3b000000);
  pfVar4 = (float *)*param_1;
  pfVar6 = local_40;
  pfVar7 = local_150;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  fVar45 = local_150[1] + local_150[0];
// ===== 009d0620 FUN_009d0620

void FUN_009d0620(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009cfd20;
  *(undefined2 *)(param_2 + 4) = 6;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d2630 FUN_009d2630

int * FUN_009d2630(undefined4 *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  
  if (((param_2 == '\0') && (iVar1 = FUN_009c7590(0x48,DAT_01106f8c), iVar1 != 0)) &&
     (piVar2 = (int *)FUN_009d1b00(), piVar2 != (int *)0x0)) {
    iVar1 = FUN_009d23d0(*param_1);
    if (iVar1 == 1) {
      return piVar2;
    }
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)*piVar2)(1);
    AK::MemoryMgr::Free(DAT_01106f8c,piVar2);
  }
  piVar2 = (int *)FUN_009c7590(0x20,DAT_01106f8c);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2[6] = 0;
  piVar2[1] = 0x4f000000;
  piVar2[2] = -0x31000000;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *piVar2 = (int)&PTR_LAB_00f65434;
  DVar3 = GetTickCount();
  piVar2[7] = DVar3;
  piVar2[6] = 3;
  return piVar2;
}



// ===== 009d6300 FUN_009d6300

void FUN_009d6300(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStack_8 [8];
  
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))();
    if (param_1 == 1) {
      if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(in_ECX + 0x38) != 0)) {
        (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
        uVar2 = *(uint *)(in_ECX + 0x40);
        uVar1 = *(uint *)(in_ECX + 0x38);
        if (uVar2 < uVar1) {
          uVar2 = *(uint *)(in_ECX + 0x4c);
        }
        *(undefined4 *)(in_ECX + 0x30) = 0;
        *(undefined4 *)(in_ECX + 0x34) = 0;
        *(undefined4 *)(in_ECX + 0x38) = 0;
        *(uint *)(in_ECX + 0x40) = uVar2 - uVar1;
        return;
      }
    }
    else if (param_1 == 0) {
      if (*(int *)(in_ECX + 0x38) != 0) {
        (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
        *(undefined4 *)(in_ECX + 0x30) = 0;
        *(undefined4 *)(in_ECX + 0x34) = 0;
        *(undefined4 *)(in_ECX + 0x38) = 0;
      }
      iVar3 = 0;
      (**(code **)(**(int **)(in_ECX + 0x24) + 0x24))(*(undefined4 *)(in_ECX + 0x2c),0,0,auStack_8);
      *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x2c) - iVar3;
      *(int *)(in_ECX + 0x40) = iVar3;
      *(undefined2 *)(in_ECX + 0x20) = *(undefined2 *)(*(int *)(in_ECX + 0xc) + 0xcc);
      *(undefined1 *)(in_ECX + 0x3c) = 0;
    }
  }
  return;
}



// ===== 009d7cb0 FUN_009d7cb0

uint FUN_009d7cb0(undefined4 *param_1,int *param_2)

{
  float *pfVar1;
  ulonglong *puVar2;
  float *pfVar3;
  ulonglong uVar4;
  ushort uVar5;
  float *pfVar6;
  int iVar7;
  ulonglong *puVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar5 = *(ushort *)((int)param_1 + 6);
  uVar10 = (uint)uVar5;
  puVar8 = (ulonglong *)*param_1;
  pfVar6 = (float *)*param_2;
  uVar12 = (uint)(uVar5 >> 4);
  pfVar1 = pfVar6 + *(ushort *)(param_2 + 2);
  iVar7 = uVar10 + uVar12 * -0x10;
  pfVar9 = pfVar1;
  pfVar11 = pfVar6;
  if ((0xf < uVar12 * 0x10) && (puVar2 = puVar8 + uVar12 * 4, puVar8 < puVar2)) {
    do {
      uVar4 = *puVar8;
      uVar13 = uVar4 & 0xff00ff00ff00ff;
      *pfVar11 = ((float)((uint)uVar13 & 0xffff) - 128.0) * 0.0078125;
      pfVar11[1] = ((float)(ushort)(uVar13 >> 0x10) - 128.0) * 0.0078125;
      pfVar11[2] = ((float)(ushort)(uVar13 >> 0x20) - 128.0) * 0.0078125;
      pfVar11[3] = ((float)(ushort)(uVar13 >> 0x30) - 128.0) * 0.0078125;
      *pfVar9 = ((float)(ushort)((ushort)uVar4 >> 8) - 128.0) * 0.0078125;
      pfVar9[1] = ((float)(ushort)((ushort)(uVar4 >> 0x10) >> 8) - 128.0) * 0.0078125;
      pfVar9[2] = ((float)(ushort)((ushort)(uVar4 >> 0x20) >> 8) - 128.0) * 0.0078125;
      pfVar9[3] = ((float)(ushort)(uVar4 >> 0x38) - 128.0) * 0.0078125;
      uVar4 = puVar8[1];
      uVar13 = uVar4 & 0xff00ff00ff00ff;
      pfVar3 = (float *)((int)pfVar6 + (0x10 - (int)pfVar1) + (int)pfVar9);
      *pfVar3 = ((float)((uint)uVar13 & 0xffff) - 128.0) * 0.0078125;
      pfVar3[1] = ((float)(ushort)(uVar13 >> 0x10) - 128.0) * 0.0078125;
      pfVar3[2] = ((float)(ushort)(uVar13 >> 0x20) - 128.0) * 0.0078125;
      pfVar3[3] = ((float)(ushort)(uVar13 >> 0x30) - 128.0) * 0.0078125;
      pfVar9[4] = ((float)(ushort)((ushort)uVar4 >> 8) - 128.0) * 0.0078125;
      pfVar9[5] = ((float)(ushort)((ushort)(uVar4 >> 0x10) >> 8) - 128.0) * 0.0078125;
      pfVar9[6] = ((float)(ushort)((ushort)(uVar4 >> 0x20) >> 8) - 128.0) * 0.0078125;
      pfVar9[7] = ((float)(ushort)(uVar4 >> 0x38) - 128.0) * 0.0078125;
      uVar4 = puVar8[2];
      uVar13 = uVar4 & 0xff00ff00ff00ff;
      pfVar11[8] = ((float)((uint)uVar13 & 0xffff) - 128.0) * 0.0078125;
      pfVar11[9] = ((float)(ushort)(uVar13 >> 0x10) - 128.0) * 0.0078125;
      pfVar11[10] = ((float)(ushort)(uVar13 >> 0x20) - 128.0) * 0.0078125;
      pfVar11[0xb] = ((float)(ushort)(uVar13 >> 0x30) - 128.0) * 0.0078125;
      pfVar9[8] = ((float)(ushort)((ushort)uVar4 >> 8) - 128.0) * 0.0078125;
      pfVar9[9] = ((float)(ushort)((ushort)(uVar4 >> 0x10) >> 8) - 128.0) * 0.0078125;
      pfVar9[10] = ((float)(ushort)((ushort)(uVar4 >> 0x20) >> 8) - 128.0) * 0.0078125;
      pfVar9[0xb] = ((float)(ushort)(uVar4 >> 0x38) - 128.0) * 0.0078125;
      uVar4 = puVar8[3];
      uVar13 = uVar4 & 0xff00ff00ff00ff;
      pfVar11[0xc] = ((float)((uint)uVar13 & 0xffff) - 128.0) * 0.0078125;
      pfVar11[0xd] = ((float)(ushort)(uVar13 >> 0x10) - 128.0) * 0.0078125;
      pfVar11[0xe] = ((float)(ushort)(uVar13 >> 0x20) - 128.0) * 0.0078125;
      pfVar11[0xf] = ((float)(ushort)(uVar13 >> 0x30) - 128.0) * 0.0078125;
      pfVar9[0xc] = ((float)(ushort)((ushort)uVar4 >> 8) - 128.0) * 0.0078125;
      pfVar9[0xd] = ((float)(ushort)((ushort)(uVar4 >> 0x10) >> 8) - 128.0) * 0.0078125;
      pfVar9[0xe] = ((float)(ushort)((ushort)(uVar4 >> 0x20) >> 8) - 128.0) * 0.0078125;
      pfVar9[0xf] = ((float)(ushort)(uVar4 >> 0x38) - 128.0) * 0.0078125;
      puVar8 = puVar8 + 4;
      pfVar11 = pfVar11 + 0x10;
      pfVar9 = pfVar9 + 0x10;
    } while (puVar8 < puVar2);
  }
  if (iVar7 == 0) {
    *(ushort *)((int)param_2 + 6) = uVar5;
    return uVar10;
  }
  do {
// ===== 009da520 FUN_009da520

void FUN_009da520(void)

{
  undefined4 *in_ECX;
  
  FUN_009dc170();
  *in_ECX = &PTR_FUN_00f6595c;
  in_ECX[2] = &PTR_FUN_00f6592c;
  in_ECX[0x26] = &PTR_LAB_00f65928;
  return;
}



// ===== 009da910 FUN_009da910

void FUN_009da910(void)

{
  undefined4 *in_ECX;
  
  FUN_009dc9f0();
  *in_ECX = &PTR_LAB_00f65994;
  in_ECX[1] = &PTR_LAB_00f65990;
  return;
}



// ===== 009dd070 FUN_009dd070

void FUN_009dd070(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  *(undefined4 *)(in_ECX + 0xa0) = *param_1;
  *(undefined4 *)(in_ECX + 0xa4) = param_1[1];
  if (*(char *)(in_ECX + 0xce) == '\0') {
    *(undefined4 *)(in_ECX + 0x60) = *param_1;
    *(undefined4 *)(in_ECX + 100) = param_1[1];
  }
  else {
    *(char *)(in_ECX + 0xcf) = *(char *)(in_ECX + 0xce);
  }
  if (((*(ushort *)(in_ECX + 0xcc) == 0xffff) ||
      (*(int *)(in_ECX + 0xa0) !=
       *(uint *)(in_ECX + 0xac) - *(uint *)(in_ECX + 0xac) % *(uint *)(in_ECX + 0x7c))) ||
     (*(int *)(in_ECX + 0xa4) != 0)) {
    *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) | 8;
    FUN_009dc8f0();
  }
  else {
    iVar4 = *(ushort *)(in_ECX + 0xcc) - 1;
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
    if ((int)(uint)*(byte *)(in_ECX + 0xce) <= iVar4) {
      do {
        iVar1 = iVar4 * 8;
        *(int *)(in_ECX + 0xb8) =
             *(int *)(in_ECX + 0xb8) - *(int *)(iVar1 + 4 + *(int *)(in_ECX + 0xc4));
        AK::MemoryMgr::Free(*(long *)(*(int *)(in_ECX + 0x70) + 0x74),
                            *(void **)(iVar1 + *(int *)(in_ECX + 0xc4)));
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 200) + -8);
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 0xc4) + iVar1);
        if (puVar5 < puVar2) {
          uVar3 = ((uint)((int)puVar2 + (-1 - (int)puVar5)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
          puVar2 = puVar5 + 2;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        *(int *)(in_ECX + 200) = *(int *)(in_ECX + 200) + -8;
        iVar4 = iVar4 + -1;
      } while ((int)(uint)*(byte *)(in_ECX + 0xce) <= iVar4);
    }
    iVar4 = *(int *)(in_ECX + 0x70);
    if ((*(char *)(iVar4 + 0x18) != '\0') &&
       (*(undefined1 *)(iVar4 + 0x18) = 0, 0 < *(int *)(iVar4 + 0x14))) {
      SetEvent(*(HANDLE *)(iVar4 + 0xc));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
  }
  *(undefined2 *)(in_ECX + 0xcc) = 0xffff;
  *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) | 8;
  FUN_009dc6e0(0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  return;
}



// ===== 009ec730 FUN_009ec730

undefined4 FUN_009ec730(undefined4 *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float10 fVar24;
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
  float *local_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint *puStack_1b4;
  uint *puStack_1b0;
  uint uStack_1ac;
  float *pfStack_1a8;
  undefined4 *puStack_1a4;
  int local_19c;
  float *pfStack_198;
  undefined4 local_18c;
  uint uStack_188;
  float *pfStack_17c;
  float *pfStack_178;
  float *pfStack_174;
  float *pfStack_170;
  int local_168;
  undefined4 *puStack_160;
  float *apfStack_15c [4];
  float *pfStack_14c;
  float *apfStack_148 [4];
  float *pfStack_138;
  float *apfStack_134 [4];
  float *pfStack_124;
  float *apfStack_120 [4];
  float *pfStack_110;
  float *apfStack_10c [4];
// ===== 00a0f320 FUN_00a0f320

void FUN_00a0f320(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fStack_c;
  float fStack_8;
  
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  fStack_c = (float)piVar5[8];
  (**(code **)(*piVar5 + 0x18))();
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  fStack_8 = (float)piVar5[9];
  (**(code **)(*piVar5 + 0x18))();
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  (**(code **)(*piVar5 + 0x18))();
  fVar8 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar8;
  fVar9 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar6 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x14c) = uVar6;
  if ((float)fVar8 - fVar9 <= 0.0) {
    fVar9 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar9 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar9;
  fStack_c = *(float *)(in_ECX + 0x28) + fStack_c;
  fStack_8 = *(float *)(in_ECX + 0x30) + fStack_8;
  if (20.0 <= fStack_c) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_c) {
      fStack_c = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_c = 20.0;
  }
  if (20.0 <= fStack_8) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_8) {
      fStack_8 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_8 = 20.0;
  }
  fVar9 = (float)*(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x18) < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x34) = (fStack_8 - fStack_c) / fVar9;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    return;
  }
  fStack_8 = (float)param_2;
  do {
    fVar9 = (float)*(int *)(in_ECX + 0x10);
    if (*(int *)(in_ECX + 0x10) < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 4);
    if (*(int *)(in_ECX + 4) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = ((fVar9 * *(float *)(in_ECX + 0x34) + fStack_c) * 512.0) / fVar3;
// ===== 00a3ecf0 FUN_00a3ecf0

void FUN_00a3ecf0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00a47c20 FUN_00a47c20

void FUN_00a47c20(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = 0;
  if (3 < iVar1) {
    puVar2 = (undefined4 *)(param_2 + 0x38);
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-0x38 - param_2);
        puVar2[-0xe] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[-0xd] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[-0xc] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[-0xb] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 4 + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-0x38 - param_2);
        puVar2[-2] = *(undefined4 *)(iVar3 + 0x30 + (int)puVar2);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + iVar3 + 0x34);
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar3 + 0x38);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar3 + 0x3c);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 8 + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (0x28 - param_2);
        puVar2[10] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[0xb] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[0xc] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[0xd] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (0x58 - param_2);
        puVar2[0x16] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[0x17] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[0x18] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[0x19] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      iVar4 = iVar4 + 4;
      puVar2 = puVar2 + 0x30;
    } while (iVar4 < iVar1 + -3);
  }
  if (iVar4 < iVar1) {
    puVar2 = (undefined4 *)(iVar4 * 0x30 + 8 + param_2);
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-8 - param_2);
        puVar2[-2] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0xc;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00a4b3e0 FUN_00a4b3e0

void FUN_00a4b3e0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b914;
  if (DAT_0195b914 != (undefined4 *)0x0) {
    if (*(short *)(DAT_0195b914 + 1) == 0) {
      DAT_0195b914 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_0195b914 + 6) = *(short *)((int)DAT_0195b914 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_0195b914 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  DAT_0195b914 = (undefined4 *)param_1;
  return;
}



// ===== 00a4c520 FUN_00a4c520

undefined4 * FUN_00a4c520(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_00a4c480();
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x1c);
      for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
      }
      iVar2 = iVar3 - iVar2;
      iVar1 = in_ECX;
      do {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
        if (-1 < iVar2) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x18) + iVar2 * 0x14);
          goto LAB_00a4c55f;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
LAB_00a4c55f:
      iVar1 = FUN_00a4de70(*puVar4,param_1);
      if (iVar1 == 0) {
        return puVar4;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00a4c480();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}



// ===== 00a4c5e0 FUN_00a4c5e0

undefined4 FUN_00a4c5e0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar3 = iVar3 + *(int *)(iVar1 + 0x1c);
  }
  param_1 = param_1 - iVar3;
  while (param_1 = param_1 + *(int *)(in_ECX + 0x1c), param_1 < 0) {
    in_ECX = *(int *)(in_ECX + 4);
    if (in_ECX == 0) {
      return 1;
    }
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + param_1 * 4);
  if (iVar1 < 0) {
    return 1;
  }
  iVar3 = *param_2;
  uVar2 = FUN_00a50080();
  (**(code **)(iVar3 + 0xc))(*(int *)(in_ECX + 0x20) + iVar1,uVar2);
  return 0;
}



// ===== 00a56d80 FUN_00a56d80

void FUN_00a56d80(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a71190 FUN_00a71190

void FUN_00a71190(undefined1 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,char param_10)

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
  
  fVar1 = *param_8 - *param_7;
  fVar2 = param_8[1] - param_7[1];
  fVar3 = param_8[2] - param_7[2];
  fVar4 = *param_9 - *param_7;
  fVar5 = param_9[1] - param_7[1];
  fVar6 = param_9[2] - param_7[2];
  fVar7 = fVar6 * param_6[1] - fVar5 * param_6[2];
  fVar9 = fVar4 * param_6[2] - *param_6 * fVar6;
  fVar8 = *param_6 * fVar5 - fVar4 * param_6[1];
  fVar10 = fVar8 * fVar3 + fVar2 * fVar9 + fVar1 * fVar7;
  if (((param_10 != '\0') || (-0.0001 < fVar10)) && (fVar10 < 0.0001)) {
    *param_1 = 0;
    return;
  }
  fVar11 = 1.0 / fVar10;
  fVar12 = *param_5 - *param_7;
  fVar13 = param_5[1] - param_7[1];
  fVar14 = param_5[2] - param_7[2];
  fVar7 = fVar13 * fVar9 + fVar12 * fVar7 + fVar14 * fVar8;
  *param_3 = fVar7;
  if (fVar7 < 0.0) {
    *param_1 = 0;
    return;
  }
  if (fVar10 < fVar7) {
    *param_1 = 0;
    return;
  }
  fVar7 = fVar13 * fVar3 - fVar14 * fVar2;
  fVar3 = fVar1 * fVar14 - fVar12 * fVar3;
  fVar1 = fVar12 * fVar2 - fVar13 * fVar1;
  fVar2 = fVar3 * param_6[1] + fVar7 * *param_6 + fVar1 * param_6[2];
  *param_4 = fVar2;
  if ((0.0 <= fVar2) && (fVar2 + *param_3 <= fVar10)) {
    *param_2 = fVar11 * (fVar1 * fVar6 + fVar5 * fVar3 + fVar4 * fVar7);
    *param_1 = 1;
    *param_3 = fVar11 * *param_3;
    *param_4 = fVar11 * *param_4;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00a9a460 FUN_00a9a460

void FUN_00a9a460(undefined1 param_1,undefined1 param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161aec == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_ANG";
    FUN_00bd9210("TYPE_ANG",local_c);
    FUN_00a50050();
    FUN_00a511c0(pcVar3,psVar1);
    DAT_01161aec = local_c[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161aec;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"firstConstrainedAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"numConstrainedAxes");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_2;
  return;
}



// ===== 00aa0630 FUN_00aa0630

void FUN_00aa0630(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 in_ECX;
  int *unaff_ESI;
  
  FUN_00bd9080(in_ECX,in_EAX);
  FUN_00bd9080(param_1,param_2);
  puVar2 = (undefined4 *)FUN_00bd9120(0);
  puVar3 = (undefined4 *)FUN_00bd9120(1);
  *puVar3 = *puVar2;
  iVar4 = FUN_00bd9100();
  iVar1 = *unaff_ESI;
  puVar2 = (undefined4 *)FUN_00bd9120(1);
  (**(code **)(iVar1 + 0x10))(*puVar2,iVar4 + 4);
  return;
}



// ===== 00aa1b60 FUN_00aa1b60

void FUN_00aa1b60(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00aa4520 FUN_00aa4520

void FUN_00aa4520(void)

{
  return;
}



// ===== 00aa5860 FUN_00aa5860

void FUN_00aa5860(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa4) != 0) {
    FUN_0060a190();
  }
  return;
}



// ===== 00aa7ea0 FUN_00aa7ea0

void FUN_00aa7ea0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar3 = 0;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x1ec) != 0) {
    piVar2 = *(int **)(param_2 + 0x1e8);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_00aa7ed8;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_2 + 0x1ec));
  }
  iVar1 = -1;
LAB_00aa7ed8:
  *(short *)(param_2 + 0x1ec) = *(short *)(param_2 + 0x1ec) + -1;
  *(undefined4 *)(*(int *)(param_2 + 0x1e8) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_2 + 0x1e8) + (uint)*(ushort *)(param_2 + 0x1ec) * 4);
  *(byte *)(*(int *)(param_2 + 0x90) + 0x27) = *(byte *)(*(int *)(param_2 + 0x90) + 0x27) & 0xfd | 1
  ;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  iVar1 = 0;
  if (0 < (int)local_1c) {
    do {
      if ((*(int *)(unaff_EBX + iVar1 * 4) != param_2) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBX + iVar1 * 4) + 0x90), *(short *)(iVar3 + 0x20) != -1))
      break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)local_1c);
  }
  if (iVar3 != param_1[3]) {
    FUN_00ad1090(param_1);
    FUN_00ad14f0(param_1);
  }
  iVar3 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(unaff_EBX,iVar3 * 4,0x15);
  }
  return;
}



// ===== 00aa8320 FUN_00aa8320

void FUN_00aa8320(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int iVar7;
  undefined4 unaff_ESI;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_20 = CONCAT31(local_20._1_3_,0x10);
    local_1c = param_1;
    local_18 = CONCAT22(local_18._2_2_,(undefined2)param_2);
    FUN_00ac8ce0(&local_20);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  iVar7 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_2 | 0x80000000;
  local_10 = local_4;
  if (0 < (int)param_2) {
    do {
      *(int *)(local_10 + local_c * 4) = *(int *)(param_1 + iVar7 * 4) + 0x24;
      local_c = local_c + 1;
      FUN_00acc6e0();
      FUN_00ac3e30();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  uVar4 = *(uint *)(in_ECX + 0x308);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_14 = piVar2[8];
  uVar5 = uVar4 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar5;
  if ((uint)piVar2[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_18 = uVar4 | 0x80000000;
  local_20 = local_14;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x14))(&local_10,&local_20);
  FUN_00bdbf20(unaff_EBX,unaff_ESI);
  iVar7 = local_1c;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar7;
  if (iVar7 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar7);
  }
// ===== 00aabf00 FUN_00aabf00

int FUN_00aabf00(void)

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



// ===== 00ad3a70 FUN_00ad3a70

void FUN_00ad3a70(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  *(int *)(param_4 + 0x10) = param_2;
  iVar3 = *(int *)(param_1 + 0x50);
  *(int *)(param_4 + 0x20) = param_2;
  iVar2 = param_2 + 0x90 + *(int *)(param_1 + 0x50) * 0x80;
  iVar1 = (*(int *)(param_1 + 0x1c) / 0x90) * 2 + 8;
  *(int *)(param_4 + 0x30) = iVar2;
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = iVar2 + 0x10 + iVar1 * 0x10 + *(int *)(param_1 + 0xc);
  *(int *)(param_4 + 0x34) = iVar2;
  *(uint *)(param_4 + 0x18) =
       (((iVar1 * 3 + iVar4) * 4 + 0x17U & 0xfffffff0) - *(int *)(param_4 + 0x10)) + iVar2;
  if (*(int *)(param_4 + 0x10) != 0) {
    puVar5 = *(undefined1 **)(param_4 + 0x20);
    *puVar5 = 1;
    puVar5[1] = 1;
    *(undefined4 *)(puVar5 + 0x3c) = 0;
    *(undefined4 *)(puVar5 + 0x38) = 0;
    *(undefined4 *)(puVar5 + 0x34) = 0;
    *(undefined4 *)(puVar5 + 0x30) = 0;
    *(undefined4 *)(puVar5 + 0x1c) = 0;
    *(undefined4 *)(puVar5 + 0x18) = 0;
    *(undefined4 *)(puVar5 + 0x14) = 0;
    *(undefined4 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x2c) = 0;
    *(undefined4 *)(puVar5 + 0x28) = 0;
    *(undefined4 *)(puVar5 + 0x24) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0;
    *(undefined4 *)(puVar5 + 0x4c) = 0;
    *(undefined4 *)(puVar5 + 0x48) = 0;
    *(undefined4 *)(puVar5 + 0x44) = 0;
    *(undefined4 *)(puVar5 + 0x40) = 0;
    *(undefined4 *)(puVar5 + 0x50) = 0;
    *(undefined4 *)(puVar5 + 0x54) = 0;
    *(undefined4 *)(puVar5 + 0x58) = 0;
    *(undefined4 *)(puVar5 + 0x5c) = 0;
    *(undefined4 *)(puVar5 + 0x60) = 0;
    *(undefined4 *)(puVar5 + 100) = 0;
    *(undefined4 *)(puVar5 + 0x68) = 0;
    *(undefined4 *)(puVar5 + 0x6c) = 0;
    *(undefined4 *)(puVar5 + 0x70) = 0;
    *(undefined4 *)(puVar5 + 0x74) = 0;
    *(undefined4 *)(puVar5 + 0x78) = 0;
    *(undefined4 *)(puVar5 + 0x7c) = 0;
    puVar5[(iVar3 + 1) * 0x80] = 2;
  }
  return;
}



// ===== 00ae0050 FUN_00ae0050

void FUN_00ae0050(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(in_ECX + 0x16) = 1;
  return;
}



// ===== 00ae4370 FUN_00ae4370

char * FUN_00ae4370(char *param_1,float *param_2,float *param_3)

{
  float *unaff_ESI;
  float *unaff_EDI;
  
  FUN_00ae3db0(param_1,param_2,0x1e);
  if (*param_1 == '\0') {
    *param_3 = 1.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    param_3[3] = 0.0;
    *unaff_EDI = 0.0;
    unaff_EDI[2] = 0.0;
    unaff_EDI[3] = 0.0;
    unaff_EDI[1] = 1.0;
    *unaff_ESI = 0.0;
    unaff_ESI[1] = 0.0;
    unaff_ESI[3] = 0.0;
    unaff_ESI[2] = 1.0;
    return param_1;
  }
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  *unaff_EDI = param_2[4];
  unaff_EDI[1] = param_2[5];
  unaff_EDI[2] = param_2[6];
  unaff_EDI[3] = param_2[7];
  *unaff_ESI = param_2[8];
  unaff_ESI[1] = param_2[9];
  unaff_ESI[2] = param_2[10];
  unaff_ESI[3] = param_2[0xb];
  if ((unaff_EDI[1] * *param_3 - *unaff_EDI * param_3[1]) * unaff_ESI[2] +
      *unaff_ESI * (unaff_EDI[2] * param_3[1] - unaff_EDI[1] * param_3[2]) +
      unaff_ESI[1] * (param_3[2] * *unaff_EDI - *param_3 * unaff_EDI[2]) < 0.0) {
    *unaff_ESI = -*unaff_ESI;
    unaff_ESI[1] = -unaff_ESI[1];
    unaff_ESI[2] = -unaff_ESI[2];
    unaff_ESI[3] = -unaff_ESI[3];
  }
  return param_1;
}



// ===== 00b2a620 FUN_00b2a620

char * FUN_00b2a620(char *param_1,int param_2,short *param_3,short *param_4,short *param_5,
                   short *param_6)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  
  if (((param_3 == param_4) || (*param_3 != *param_4)) ||
     (bVar3 = true,
     *(short *)(param_2 + (uint)(ushort)param_3[1] * 8) ==
     *(short *)(param_2 + (uint)(ushort)param_4[1] * 8))) {
    bVar3 = false;
  }
  if (((param_5 == param_6) || (*param_5 != *param_6)) ||
     (bVar4 = true,
     *(short *)(param_2 + (uint)(ushort)param_5[1] * 8) ==
     *(short *)(param_2 + (uint)(ushort)param_6[1] * 8))) {
    bVar4 = false;
  }
  if ((!bVar3) || (!bVar4)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    return param_1;
  }
  if (((((param_3 == param_6) || (*param_3 != *param_6)) ||
       (*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) !=
        *(short *)(param_2 + (uint)(ushort)param_6[1] * 8))) &&
      ((param_5 != param_6 && (sVar2 = *param_6, *param_5 == sVar2)))) &&
     (*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) ==
      *(short *)(param_2 + (uint)(ushort)param_6[1] * 8))) {
LAB_00b2a72d:
    if ((*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) != sVar2) ||
       (*(short *)(param_2 + (uint)(ushort)param_6[1] * 8) != *param_5)) goto LAB_00b2a75e;
    bVar3 = (short *)(param_2 + (uint)(ushort)param_5[1] * 8) == param_6;
  }
  else {
    sVar2 = *param_6;
    if (((*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) != sVar2) ||
        (*(short *)(param_2 + (uint)(ushort)param_6[1] * 8) != *param_3)) ||
       ((short *)(param_2 + (uint)(ushort)param_3[1] * 8) == param_6)) goto LAB_00b2a72d;
LAB_00b2a75e:
    bVar3 = true;
  }
  if ((((param_3 == param_4) || (*param_3 != *param_4)) ||
      (*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) !=
       *(short *)(param_2 + (uint)(ushort)param_4[1] * 8))) &&
     (((param_5 != param_4 && (sVar2 = *param_4, *param_5 == sVar2)) &&
      (*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) ==
       *(short *)(param_2 + (uint)(ushort)param_4[1] * 8))))) {
LAB_00b2a7df:
    if ((*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) == sVar2) &&
       (*(short *)(param_2 + (uint)(ushort)param_4[1] * 8) == *param_5)) {
      bVar4 = (short *)(param_2 + (uint)(ushort)param_5[1] * 8) == param_4;
      goto LAB_00b2a807;
    }
  }
  else {
    sVar2 = *param_4;
    if (((*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) != sVar2) ||
        (*(short *)(param_2 + (uint)(ushort)param_4[1] * 8) != *param_3)) ||
       ((short *)(param_2 + (uint)(ushort)param_3[1] * 8) == param_4)) goto LAB_00b2a7df;
  }
  bVar4 = true;
LAB_00b2a807:
  if ((bVar3) && (bVar4)) {
    *param_1 = '\x01';
    return param_1;
  }
  *param_1 = '\0';
  return param_1;
}

// ===== 00b361b0 FUN_00b361b0

/* Source: e.cpp */

void FUN_00b361b0(int *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *in_ECX;
  uint auStack_3bc [96];
  undefined1 *puStack_23c;
  int *piStack_238;
  byte *pbStack_234;
  int local_220;
  int local_21c;
  int *local_218;
  undefined1 local_208 [516];
  
  local_218 = in_ECX;
LAB_00b361d0:
  uVar6 = (uint)*param_2;
  piStack_238 = param_1;
  switch(uVar6) {
  case 0:
    goto switchD_00b361e3_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    param_2 = param_2 + 4;
    goto LAB_00b361d0;
  case 5:
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_00b361d0;
  case 6:
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_00b361d0;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_00b361d0;
  default:
    pbStack_234 = (byte *)0x200;
    piStack_238 = (int *)local_208;
    puStack_23c = (undefined1 *)0xb363bd;
    hkErrStream::ctor_dtor();
    pbStack_234 = (byte *)0xfea388;
    piStack_238 = (int *)0xb363cb;
    FUN_00a4a3f0();
    pbStack_234 = (byte *)0x71;
    piStack_238 = (int *)0xfeab48;
    puStack_23c = local_208;
    auStack_3bc[0x5f] = 0x1298fedd;
    auStack_3bc[0x5e] = 3;
    auStack_3bc[0x5d] = 0xb363eb;
    (**(code **)(*DAT_0195b8f4 + 8))();
    pbStack_234 = (byte *)0xb363f4;
    hkBaseObject::ctor_dtor();
    goto LAB_00b361d0;
  case 9:
    if (param_1 != &local_220) {
      local_220 = *param_1;
      local_21c = param_1[1];
      param_1 = &local_220;
    }
    local_220 = local_220 + (uint)param_2[1];
    param_2 = param_2 + 2;
    goto LAB_00b361d0;
  case 10:
    if (param_1 != &local_220) {
      local_220 = *param_1;
      local_21c = param_1[1];
      param_1 = &local_220;
    }
    local_220 = local_220 + (uint)CONCAT11(param_2[1],param_2[2]);
  case 0x26:
  case 0x27:
// ===== 00b4b9c0 FUN_00b4b9c0

void FUN_00b4b9c0(undefined4 *param_1)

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



// ===== 00b4d780 FUN_00b4d780

void * FUN_00b4d780(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *in_EAX;
  uint *puVar4;
  void *_Dst;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_78 [4];
  void *local_74;
  size_t local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_50;
  int iStack_38;
  int local_34 [13];
  
  iVar7 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x80000000;
  hkOstream::ctor_dtor(&local_70);
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = -0x80000000;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0x80000000;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0x80000000;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0x80000000;
  local_34[0xc] = 0;
  FUN_00a4d860();
  if (0 < in_EAX[1]) {
    do {
      iVar5 = *(int *)(*in_EAX + iVar7 * 4) * 8;
      puVar8 = (undefined4 *)(*param_1 + iVar5);
      FUN_00b465f0(&DAT_01164460);
      FUN_00b465f0(&DAT_01164460);
      hkObjectCopier::ctor_dtor(&local_74,local_78,0);
      puVar4 = (uint *)(*param_2 + iVar5);
      uVar6 = puVar4[1];
      *puVar4 = local_6c;
      FUN_00a4cc80(*puVar8,local_6c);
      hkObjectCopier::vf02(*puVar8,puVar8[1],local_50,uVar6,local_34);
      hkBaseObject::ctor_dtor();
      iVar7 = iVar7 + 1;
    } while (iVar7 < in_EAX[1]);
  }
  uVar6 = local_6c;
  iVar7 = 0;
  if (local_6c == 0) {
    FUN_00a4d8b0();
    FUN_00b50730();
    hkBaseObject::ctor_dtor();
    if ((local_68 & 0x80000000) == 0) {
      uVar6 = local_68 & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(local_70,uVar6,0x15);
    }
    return (void *)0x0;
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49ed0(uVar6,5);
  (**(code **)(*param_3 + 8))(_Dst);
  memcpy(_Dst,local_74,local_70);
  iVar5 = 0;
  if (0 < in_EAX[1]) {
    do {
      piVar2 = (int *)(*param_1 + *(int *)(*in_EAX + iVar5 * 4) * 8);
      *piVar2 = *piVar2 + (int)_Dst;
// ===== 00b5def0 FUN_00b5def0

void FUN_00b5def0(uint param_1)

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
  iVar4 = param_1 * 0x40 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b5ec80 FUN_00b5ec80

undefined4 FUN_00b5ec80(float param_1,float param_2,float *param_3)

{
  float fVar1;
  
  if ((NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) &&
     (NAN(param_1) || param_1 < 0.0 == (param_1 == 0.0))) {
    fVar1 = param_1 * param_2 * param_1 * 0.4;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[8] = 1.0;
    param_3[0xd] = 1.0;
    param_3[0x12] = 1.0;
    param_3[8] = fVar1;
    param_3[0xd] = fVar1;
    param_3[0x12] = fVar1;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    *param_3 = param_1 * 4.1887903 * param_1 * param_1;
    param_3[1] = param_2;
    return 0;
  }
  return 1;
}



// ===== 00b71c60 FUN_00b71c60

void FUN_00b71c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  FUN_00b71aa0(local_40,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b73d70 FUN_00b73d70

void FUN_00b73d70(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00b7845b FUN_00b7845b

void FUN_00b7845b(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b773af();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7894f FUN_00b7894f

void FUN_00b7894f(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0acc;
  iVar2 = FUN_00b7891e();
  in_ECX[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00b788df();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[4] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = 1;
  return;
}



// ===== 00b78cca FUN_00b78cca

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78cca(void)

{
  if ((_DAT_019879e8 & 1) == 0) {
    _DAT_019879e8 = _DAT_019879e8 | 1;
    FUN_00b85c4f(&DAT_019879d4);
    FUN_0098982e(&LAB_00f01429);
  }
  _DAT_019879d4 = 6;
  _DAT_019879d8 = 0xff0f0f80;
  return &DAT_019879d4;
}



// ===== 00b79bc3 FUN_00b79bc3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79bc3(void)

{
  if ((_DAT_01987bfc & 1) == 0) {
    _DAT_01987bfc = _DAT_01987bfc | 1;
    FUN_00b85c71(&DAT_01987be8,0);
    FUN_0098982e(&LAB_00f01460);
  }
  return &DAT_01987be8;
}



// ===== 00b79e01 FUN_00b79e01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79e01(undefined4 *param_1)

{
  if ((_DAT_01987d54 & 1) == 0) {
    _DAT_01987d54 = _DAT_01987d54 | 1;
    _DAT_01987d24 = 0;
    _DAT_01987d28 = 4;
    _DAT_01987d2c = 0;
    _DAT_01987d30 = L"Direction";
    _DAT_01987d34 = 3;
    _DAT_01987d38 = FUN_00b79dd4();
    _DAT_01987d3c = 0;
    _DAT_01987d40 = 0;
    _DAT_01987d48 = 0;
    _DAT_01987d4c = 0;
    _DAT_01987d44 = FUN_00b76f12;
    _DAT_01987d50 = L"ScrollendDirectionEditor";
  }
  *param_1 = 1;
  return &DAT_01987d20;
}



// ===== 00b7bffe FUN_00b7bffe

int FUN_00b7bffe(void)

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
  local_24[1] = L"XuiButton";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7805b;
  local_10 = &LAB_00b78091;
  local_24[3] = (wchar_t *)&LAB_00b761ae;
  local_c = FUN_00b744d5(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871dc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7fb72 FUN_00b7fb72

void FUN_00b7fb72(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b7fe61 FUN_00b7fe61

void FUN_00b7fe61(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x23);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b8002f FUN_00b8002f

undefined4 FUN_00b8002f(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 4);
  if (((uVar1 & 4) == 0) && (((uVar1 & 8) == 0 || ((uVar1 & 2) != 0)))) {
    return 1;
  }
  return 0;
}



// ===== 00b80a16 FUN_00b80a16

undefined4 FUN_00b80a16(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_019885c4;
  if ((DAT_019885c4 == 0) || (iVar2 = FUN_00b75ba6(param_1), iVar2 != iVar3)) {
    bVar1 = 0;
    while ((iVar3 = FUN_00b809a0(bVar1), iVar3 == 0 ||
           (iVar2 = FUN_00b75ba6(param_1), iVar3 != iVar2))) {
      bVar1 = bVar1 + 1;
      if (3 < bVar1) {
        return 0;
      }
    }
  }
  return 1;
}



// ===== 00b844c2 FUN_00b844c2

int FUN_00b844c2(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_34 [4];
  int local_30;
  undefined **local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00b85c4f(local_34);
  *param_2 = 0;
  local_8 = 0;
  iVar4 = FUN_00b7bcff(*param_1,&local_8);
  if (iVar4 < 0) {
    thunk_FUN_00b85cb4(local_34);
    return iVar4;
  }
  if ((param_3 == 0) && (iVar4 = FUN_00b75b31(local_8,DAT_019871c4), iVar4 != 0)) {
    local_c = 0;
    iVar4 = FUN_00b75505(iVar4,&local_c);
    if ((-1 < iVar4) && (local_c != 0)) {
      *(uint *)(local_c + 0xec) = *(uint *)(local_c + 0xec) | 0x2000;
    }
  }
  local_20 = &PTR_LAB_00ff22b0;
  local_1c = local_8;
  local_10 = 0;
  iVar4 = 0;
  while( true ) {
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar1;
    }
    if (iVar5 <= iVar4) break;
    iVar5 = FUN_00b803d3(&local_20,piVar1[1] * iVar4 + 8 + (int)piVar1,&local_10);
    if (iVar5 < 0) goto LAB_00b84750;
    iVar4 = iVar4 + 1;
  }
  if (local_10 != 0) {
    local_c = 0;
    local_c = FUN_00b7acff(local_10);
    if (((local_c == 0) && (DAT_019872a4 != (int *)0x0)) &&
       (iVar4 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,local_10,&local_c), iVar4 < 0)) {
      local_c = 0;
    }
    iVar4 = FUN_00b755d5(local_8);
    if ((local_c != 0) && (local_c != iVar4)) {
      iVar4 = FUN_00b77ca5(local_c,iVar4);
      if (iVar4 == 0) {
        FUN_00b813a5(local_8,&param_1);
        iVar5 = -0x7fcfffea;
      }
      else {
        local_14 = 0;
        iVar5 = FUN_00b7b9cc(local_10,local_8,&local_14);
        if (-1 < iVar5) {
          local_8 = local_14;
          goto LAB_00b84615;
        }
      }
LAB_00b84750:
      if (local_8 != 0) {
        FUN_00b7bd38(local_8);
      }
      thunk_FUN_00b85cb4(local_34);
      return iVar5;
// ===== 00b85b13 FUN_00b85b13

void FUN_00b85b13(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = DAT_01988684;
  DAT_01988684 = 0;
  if (iVar1 != 0) {
    FUN_00b85635(0x35);
    FUN_00b7adf4(iVar1,extraout_ECX);
    if (DAT_019872a4 != (int *)0x0) {
      (**(code **)(*DAT_019872a4 + 0x14))(DAT_019872a4,iVar1);
    }
  }
  return;
}



// ===== 00b85c5d FUN_00b85c5d

void FUN_00b85c5d(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// ===== 00b88a8a FUN_00b88a8a

void FUN_00b88a8a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b88c15 FUN_00b88c15

void FUN_00b88c15(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e6);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88d94 FUN_00b88d94

undefined4 FUN_00b88d94(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b885f0();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b897f7 FUN_00b897f7

undefined4 FUN_00b897f7(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x38] != 0) {
    FUN_00b7e5d7(in_ECX[0x38]);
  }
  iVar1 = in_ECX[0x38];
  if (iVar1 != 0) {
    thunk_FUN_00b7f1a5(iVar1);
    FUN_00427720(iVar1);
  }
  in_ECX[0x38] = param_1;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b75ba6(*in_ECX);
    *(undefined4 *)in_ECX[0x38] = uVar2;
    uVar2 = FUN_00b7f0ab(in_ECX[0x38]);
  }
  return uVar2;
}



// ===== 00b8a296 FUN_00b8a296

void FUN_00b8a296(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_28 [36];
  
  if (param_1 == 2) {
    FUN_00b886cc(&param_1,param_2,param_3);
  }
  else {
    FUN_00b886f8(&param_1,param_2,param_3);
  }
  param_3 = 0;
  FUN_00b81065(param_2,&param_3);
  FUN_00b7aeca(param_3,local_28);
  return;
}



// ===== 00b8c95b FUN_00b8c95b

void FUN_00b8c95b(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 1;
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff5;
    return;
  }
  if (iVar1 == 1) {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffffa;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) {
      return;
    }
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff0;
  }
  *(undefined4 *)(in_ECX + 100) = 1;
  return;
}



// ===== 00b8cbe0 FUN_00b8cbe0

void FUN_00b8cbe0(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar1 != 0) {
    FUN_00b75505(iVar1,&local_c);
    if (local_c != 0) {
      *(uint *)(local_c + 0xec) = *(uint *)(local_c + 0xec) | 0x20;
      FUN_00b810a1(param_1,&local_8);
      while (local_8 != 0) {
        FUN_00b8cbe0(local_8);
        FUN_00b81119(local_8,&local_8);
      }
    }
  }
  return;
}



// ===== 00b9520c FUN_00b9520c

int FUN_00b9520c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined1 local_dc [64];
  undefined1 local_9c [64];
  undefined1 local_5c [28];
  int local_40;
  undefined1 local_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined ***local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b88534(*piVar1,piVar1[1]);
  iVar2 = FUN_00b7556c(*in_ECX,&local_20);
  iVar3 = 0;
  if ((-1 < iVar2) && (iVar2 = FUN_00b7adf4(local_20,local_5c), -1 < iVar2)) {
    if (local_40 == 0) {
      iVar2 = 0;
    }
    else {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      param_1 = 0;
      if (0 < (int)in_ECX[2]) {
        do {
          FUN_00b94d97(in_ECX[1] + iVar3);
          if (param_1 < in_ECX[2] + -1) {
            FUN_00b94d97(in_ECX[1] + 8 + iVar3);
            FUN_00b94d97(in_ECX[1] + 0x10 + iVar3);
          }
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (param_1 < (int)in_ECX[2]);
      }
      if (1 < (int)in_ECX[2]) {
        iVar2 = (in_ECX[2] + -1) * 0x1c;
        FUN_00b94d97(in_ECX[1] + 8 + iVar2);
        FUN_00b94d97(in_ECX[1] + 0x10 + iVar2);
        FUN_00b94d97(in_ECX[1]);
      }
      local_24 = local_14 + -3;
      local_38 = &PTR_FUN_00ff2784;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_1c = 0;
      if (0 < local_24) {
        param_1 = local_18;
        do {
          local_28 = &local_38;
          iVar2 = FUN_00b8f55c(param_1,local_3c);
          if (iVar2 < 0) goto LAB_00b953b8;
          local_1c = local_1c + 3;
          param_1 = param_1 + 0x18;
        } while (local_1c < local_24);
      }
      FUN_00b811e9(*in_ECX,local_9c);
      D3DXMatrixInverse(local_dc,0,local_9c);
      local_8 = (float)piVar1[1];
      local_c = (float)*piVar1;
      D3DXVec2TransformCoord(&local_c,&local_c,local_dc);
      local_c = local_c / (float)in_ECX[0x33];
// ===== 00b97193 FUN_00b97193

void FUN_00b97193(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_00ba244f(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x20,*(undefined4 *)(in_ECX + -4),&LAB_00b97114);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b9abbc FUN_00b9abbc

void FUN_00b9abbc(void)

{
  FUN_00b9ab04(0x7d7);
  w_memset();
  return;
}



// ===== 00b9d602 FUN_00b9d602

int FUN_00b9d602(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = FUN_00b9cfd8(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00ba2c35 FUN_00ba2c35

void FUN_00ba2c35(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x7f7fffff;
  in_ECX[1] = 0x7f7fffff;
  in_ECX[2] = 0xff7fffff;
  in_ECX[3] = 0xff7fffff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  return;
}



// ===== 00ba3e6c FUN_00ba3e6c

undefined4 FUN_00ba3e6c(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(in_ECX + 0xc0) = param_1;
    FUN_00ba3e2b(2,2);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00bab610 FUN_00bab610

void FUN_00bab610(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00bab51d();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00baf13d FUN_00baf13d

void FUN_00baf13d(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  uVar1 = FUN_00bb2d7e(param_1,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00bb0fef FUN_00bb0fef

void FUN_00bb0fef(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_00baebcb(param_1);
  uVar3 = *(uint *)(param_1 + 0xbc);
  if (*(char *)(param_1 + 0x113) == '\0') {
    iVar6 = *(int *)(param_1 + 0xb8);
    *(uint *)(param_1 + 0xc0) = uVar3;
    *(int *)(param_1 + 0xd0) = iVar6;
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 200) + 1;
  }
  else {
    if ((*(byte *)(param_1 + 0x60) & 2) == 0) {
      uVar3 = uVar3 + 7 >> 3;
    }
    iVar6 = *(int *)(param_1 + 0xb8);
    *(uint *)(param_1 + 0xc0) = uVar3;
    iVar4 = (uint)*(byte *)(param_1 + 0x114) * 4;
    uVar3 = ((iVar6 - *(int *)(&DAT_00ff398c + iVar4)) + -1 + *(uint *)(&DAT_00ff39a8 + iVar4)) /
            *(uint *)(&DAT_00ff39a8 + iVar4);
    *(uint *)(param_1 + 0xd0) = uVar3;
    *(uint *)(param_1 + 0xcc) = (*(byte *)(param_1 + 0x119) * uVar3 + 7 >> 3) + 1;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x119);
  uVar2 = *(uint *)(param_1 + 0x60);
  if (((uVar2 & 4) != 0) && (*(byte *)(param_1 + 0x117) < 8)) {
    uVar3 = 8;
  }
  if ((uVar2 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    if (cVar1 == '\x03') {
      uVar3 = (uint)(*(short *)(param_1 + 0x10a) != 0) * 8 + 0x18;
    }
    else if (cVar1 == '\0') {
      if (uVar3 < 8) {
        uVar3 = 8;
      }
      if (*(short *)(param_1 + 0x10a) != 0) {
        uVar3 = uVar3 * 2;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x10a) != 0)) {
      uVar3 = (uVar3 << 2) / 3;
    }
  }
  if ((uVar2 & 0x8000) != 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    if (cVar1 == '\x03') {
      uVar3 = 0x20;
    }
    else if (cVar1 == '\0') {
      uVar3 = ((8 < uVar3) - 1 & 0xfffffff0) + 0x20;
    }
    else if (cVar1 == '\x02') {
      uVar3 = ((0x20 < uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if ((uVar2 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x10a) == 0) || ((uVar2 & 0x1000) == 0)) && ((uVar2 & 0x8000) == 0))
       && (*(char *)(param_1 + 0x116) != '\x04')) {
      uVar3 = ((8 < (int)uVar3) - 1 & 0xffffffe8) + 0x30;
    }
    else {
      uVar3 = ((0x10 < (int)uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  uVar5 = FUN_00bb0846(param_1,((iVar6 + 7U & 0xfffffff8) * uVar3 + 7 >> 3) + 1 +
                               ((int)(uVar3 + 7) >> 3));
  *(undefined4 *)(param_1 + 0xdc) = uVar5;
  uVar5 = FUN_00bb0846(param_1,*(int *)(param_1 + 200) + 1);
  *(undefined4 *)(param_1 + 0xd8) = uVar5;
// ===== 00bb293b FUN_00bb293b

undefined4 FUN_00bb293b(int *param_1,float *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80000006;
  }
  else {
    *param_2 = ((float)(int)*(short *)(*param_1 + 0x29a) * (float)param_1[2]) /
               (float)(int)*(short *)(*param_1 + 0x294);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00bb3db0 FUN_00bb3db0

void FUN_00bb3db0(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}



// ===== 00bb6af3 FUN_00bb6af3

void FUN_00bb6af3(int param_1,undefined4 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_98 [33];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar4 = 0;
  if (*(char *)(param_1 + 0x15) != '\0') {
    param_2 = &DAT_00ff4350;
  }
  local_10 = iVar7;
  if (0 < local_c + -1) {
    do {
      local_8 = 0;
      FUN_00bb6ca5(param_2,iVar7 + iVar4 * 8,local_98 + 0x20,1);
      local_98[0] = local_98[0x20];
      local_98[1] = local_14;
      iVar3 = iVar4 + 1;
      do {
        if ((*(byte *)(iVar3 + iVar1) & 7) == 1) {
          iVar7 = 0;
          do {
            iVar6 = iVar7;
            iVar5 = iVar3;
            iVar4 = iVar5 + 1;
            if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            iVar7 = iVar6 + 1;
          } while (((iVar7 != 0xf) && (!bVar2)) &&
                  (iVar3 = iVar4, (*(byte *)(iVar4 + iVar1) & 7) == 1));
          FUN_00bb6ca5(param_2,local_10 + (iVar4 - iVar7) * 8,local_98 + 2,iVar7);
          if (((bVar2) && (param_3 == 0)) && ((*(byte *)(iVar5 + iVar1) & 0x80) == 0)) {
            local_8 = 1;
          }
          iVar3 = (*param_4)(param_5,local_98,iVar6 + 2,local_8);
          local_98[0] = local_98[iVar7 * 2];
          local_98[1] = local_98[iVar7 * 2 + 1];
          iVar7 = local_10;
        }
        else {
          FUN_00bb6ca5(param_2,iVar7 + iVar3 * 8,local_98 + 2,3);
          iVar4 = iVar3 + 3;
          if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
            bVar2 = true;
            if ((param_3 == 0) && ((*(byte *)(iVar3 + 2 + iVar1) & 0x80) == 0)) {
              local_8 = 1;
            }
          }
          else {
            bVar2 = false;
          }
          iVar3 = FUN_00bb6977(param_4,param_5,local_8);
          local_98[0] = local_98[6];
          local_98[1] = local_98[7];
        }
        if (iVar3 < 0) {
          return;
        }
        iVar3 = iVar4;
      } while (!bVar2);
      if ((param_3 != 0) || ((*(byte *)(iVar4 + -1 + iVar1) & 0x80) != 0)) {
        local_98[2] = local_98[0x20];
// ===== 00bc3430 FUN_00bc3430

void FUN_00bc3430(uint param_1)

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



// ===== 00bd9110 FUN_00bd9110

undefined4 FUN_00bd9110(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00bd91c0 FUN_00bd91c0

int FUN_00bd91c0(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x30 + *in_ECX;
}



// ===== 00bd92a0 FUN_00bd92a0

void FUN_00bd92a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00a50040();
  *param_1 = *in_ECX;
  param_1[1] = uVar1;
  return;
}



// ===== 00bda520 FUN_00bda520

void FUN_00bda520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd9cb0(param_1,0,param_2,0,param_3);
  return;
}



// ===== 00bebd30 FUN_00bebd30

void FUN_00bebd30(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                 )

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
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
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
// ===== 00c1e5e0 FUN_00c1e5e0

void FUN_00c1e5e0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [28];
  
LAB_00c1e5f0:
  switch(param_1[0xc]) {
  case 1:
    FUN_00c1d790(param_1);
    return;
  case 2:
    FUN_00c1d790(param_1);
    uVar2 = param_1[1];
    FUN_00c1d720(&local_4d);
    iVar5 = param_1[0xf];
    if (local_4d == '\0') {
      *(undefined4 *)(iVar5 + 0x10) = local_40;
      *(undefined4 *)(iVar5 + 0x14) = local_3c;
      *(undefined4 *)(iVar5 + 0x18) = local_38;
      *(undefined4 *)(iVar5 + 0x1c) = local_34;
      *param_1 = param_1[3];
      param_1[1] = param_1[4];
      param_1[2] = param_1[5];
      param_1[0xc] = 1;
      return;
    }
    FUN_00c1dc60(param_1,uVar2,param_1[4],param_1[0xe] + 0x10);
    return;
  case 3:
    FUN_00c1d790(param_1);
    puVar6 = param_1 + 1;
    FUN_00c1d720(&local_50);
    if ((local_50 == '\0') && (FUN_00c1d720(&local_4f), local_4f == '\0')) {
      iVar5 = param_1[0xf];
      *(undefined4 *)(iVar5 + 0x10) = local_40;
      *(undefined4 *)(iVar5 + 0x14) = local_3c;
      *(undefined4 *)(iVar5 + 0x18) = local_38;
      *(undefined4 *)(iVar5 + 0x1c) = local_34;
      *param_1 = param_1[6];
      param_1[1] = param_1[7];
      param_1[2] = param_1[8];
      param_1[0xc] = 1;
      return;
    }
    local_4c = param_1 + 4;
    iVar5 = 0;
    do {
      if ((int)param_1[0xc] < 3) goto LAB_00c1e5f0;
      FUN_00c1dc60(param_1,*puVar6,param_1[7],param_1[0xe] + 0x10);
      FUN_00c1d720(&local_4e);
      if (local_4e == '\0') {
        param_1[iVar5 * -3 + 3] = param_1[3];
        param_1[iVar5 * -3 + 4] = param_1[4];
        param_1[iVar5 * -3 + 5] = param_1[5];
        param_1[3] = param_1[6];
        param_1[4] = param_1[7];
        param_1[5] = param_1[8];
        param_1[0xc] = 2;
        goto LAB_00c1e5f0;
      }
      local_4c = local_4c + -3;
      iVar5 = iVar5 + 1;
// ===== 00c1f0e0 FUN_00c1f0e0

float10 FUN_00c1f0e0(float *param_1,int param_2,int param_3)

{
  return (float10)(*(float *)(param_3 + 0x24) * param_1[9] + *(float *)(param_2 + 0x24) * param_1[5]
                   + param_1[1] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
                   param_1[8] * *(float *)(param_3 + 0x20) + *(float *)(param_2 + 0x20) * param_1[4]
                   + *param_1 * (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) +
                  *(float *)(param_3 + 0x28) * param_1[10] + *(float *)(param_2 + 0x28) * param_1[6]
                  + param_1[2] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
}




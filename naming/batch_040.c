// ===== 004020f0 FUN_004020f0

void FUN_004020f0(void)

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



// ===== 00416f60 FUN_00416f60

uint FUN_00416f60(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c1c800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40c9e000413ac0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004194b0 FUN_004194b0

void FUN_004194b0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0041fea0 FUN_0041fea0

int FUN_0041fea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_011b63d8 == 0) {
    return 0;
  }
  iVar1 = FUN_00414780(param_1,0,&param_1);
  if (-1 < iVar1) {
    local_8 = param_5;
    local_4 = param_6;
    iVar2 = FUN_00b83ec3(param_1,param_2,&local_8,&param_5,2);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_0041f1b0(&param_5);
    FUN_00452460(&param_1);
  }
  return iVar1;
}



// ===== 00422ac0 FUN_00422ac0

void FUN_00422ac0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0041f490(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00424810 FUN_00424810

undefined4 FUN_00424810(int param_1)

{
  if (param_1 != 0) {
    FUN_00422e20();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return 0;
}



// ===== 00425520 FUN_00425520

undefined4 FUN_00425520(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b3fb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x15e8,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CStats::ctor_dtor(uVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// ===== 00427740 FUN_00427740

void FUN_00427740(void)

{
  FUN_00427680();
  return;
}



// ===== 00427ab0 FUN_00427ab0

undefined4 FUN_00427ab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00b810a1(param_1,&param_1);
  uVar2 = param_3;
  uVar1 = param_2;
  while( true ) {
    if (param_1 == 0) {
      return 0x80300017;
    }
    iVar3 = FUN_00b813d2(param_1,uVar1,uVar2);
    if ((iVar3 == 0) || (iVar3 = FUN_00427ab0(param_1,uVar1,uVar2), iVar3 == 0)) break;
    FUN_00b81119(param_1,&param_1);
  }
  return 0;
}



// ===== 00427cc0 FUN_00427cc0

void FUN_00427cc0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int local_88;
  WCHAR local_84 [64];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_88;
  iVar1 = FUN_00427400(param_1);
  if (-1 < iVar1) {
    local_88 = 0;
    FUN_00b813a5(param_1,&local_88);
    if (local_88 != 0) {
      wsprintfW(local_84,L"%s_%d",local_88,iVar1 + 1);
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),local_84,local_84,local_84);
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x20),local_84,local_84,local_84);
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_88);
  return;
}



// ===== 00435400 FUN_00435400

undefined4 FUN_00435400(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00435230(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 004444a0 FUN_004444a0

void FUN_004444a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0x150;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0x150) {
            FUN_00443ef0(param_1,param_2,param_4,0,0);
          }
          FUN_00444400(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_00444010(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0x150 < (param_2 - local_4) / 0x150) {
        FUN_004444a0(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_004444a0(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0x150;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_00444240(param_1,param_2,param_4);
  }
  return;
}



// ===== 00449f50 FUN_00449f50

void FUN_00449f50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00449820(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 0044f770 FUN_0044f770

void FUN_0044f770(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044f740(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00455500 FUN_00455500

undefined4 FUN_00455500(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// ===== 0045a0f0 FUN_0045a0f0

void FUN_0045a0f0(void)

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
  return;
}



// ===== 004636f0 FUN_004636f0

void FUN_004636f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d2e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 != 0) {
    if (0x3fffffff < param_1) {
      uVar1 = std::length_error::ctor_dtor();
    }
    iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 4) = iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    local_8 = 0;
    FUN_00462210(iVar2,param_1,param_2);
    *(uint *)(in_ECX + 8) = iVar2 + param_1 * 4;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00469490 FUN_00469490

void FUN_00469490(void)

{
  wchar_t wVar1;
  int iVar2;
  int *in_ECX;
  wchar_t *pwVar3;
  wchar_t *_Str2;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str2 = (wchar_t *)*in_ECX;
  iVar2 = wcsncmp(L"m_",_Str2,2);
  if (iVar2 == 0) {
    wVar1 = _Str2[2];
    pwVar3 = _Str2 + 2;
    do {
      pwVar3 = pwVar3 + 1;
      *_Str2 = wVar1;
      wVar1 = *pwVar3;
      _Str2 = _Str2 + 1;
    } while (wVar1 != L'\0');
  }
  *_Str2 = L'\0';
  return;
}



// ===== 0046e3c0 FUN_0046e3c0

void FUN_0046e3c0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_011e8cd8;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      w_DeleteCriticalSection();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x11e8cec);
  if (DAT_01268cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01268cf0)(1);
  }
  DAT_01268cf0 = (undefined4 *)0x0;
  return;
}



// ===== 0046e4e0 FUN_0046e4e0

undefined4 FUN_0046e4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d9a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = param_3;
  local_18 = param_4;
  local_20 = 0;
  local_14 = param_2;
  local_10 = '\0';
  FUN_00447bb0(&param_3,0x7e,&LAB_0046e4a0,&local_20,0,0,DAT_01106d90 ^ (uint)&local_20);
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_1,&param_3);
  local_4 = 0xffffffff;
  FUN_00489250();
  while (local_10 == '\0') {
    FUN_00475200(0x3f800000);
  }
  ExceptionList = local_c;
  return local_20;
}



// ===== 00478bc0 FUN_00478bc0

void FUN_00478bc0(void)

{
  int in_ECX;
  
  FUN_004781b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00478fa0 FUN_00478fa0

int FUN_00478fa0(int *param_1)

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
  puStack_8 = &LAB_00e2e4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004767b0(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00479006:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0047900b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00479006;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0047900b:
    if (-1 < iVar4) goto LAB_00479066;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_00478dc0(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_00479066:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 00485630 FUN_00485630

void FUN_00485630(void)

{
  int in_ECX;
  
  FUN_00485220(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00489610 FUN_00489610

void FUN_00489610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x68);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      FUN_00471e30(iVar2,param_2);
      FUN_00471e30(iVar2,param_3);
      FUN_00471e30(iVar2,param_4);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 0048a9b0 FUN_0048a9b0

void FUN_0048a9b0(void)

{
  uint *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f6ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = *in_ECX & 0xffff7000 | 0x7000;
  *(undefined1 *)((int)in_ECX + 2) = 0;
  *in_ECX = *in_ECX & 0xffffff | 0x20000000;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x18,0x1c,0x10,w_InitializeCriticalSection,w_DeleteCriticalSection);
  memset(in_ECX + 1,0,0x40);
  ExceptionList = local_c;
  return;
}



// ===== 004921d0 FUN_004921d0

void FUN_004921d0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00495920 FUN_00495920

void FUN_00495920(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e303f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488510(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00495d70 FUN_00495d70

void FUN_00495d70(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30518;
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



// ===== 00496ca0 FUN_00496ca0

void FUN_00496ca0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30908;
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



// ===== 0049a730 FUN_0049a730

bool FUN_0049a730(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_26 [26];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30e28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar3 = false;
  cVar1 = FUN_00466df0(DAT_01106d90 ^ (uint)(auStack_26 + -10));
  if (cVar1 == '\0') {
    FUN_00674140(PTR_s_Software_Microsoft_Fasa_SR_PC_010f135c,0x80000002,1,0);
    local_4 = 0;
    iVar2 = FUN_00674230(*param_1,*param_2);
    bVar3 = iVar2 == 0;
    local_4 = 0xffffffff;
    FUN_00674500();
  }
  ExceptionList = local_c;
  return bVar3;
}



// ===== 0049cc80 FUN_0049cc80

undefined4 * FUN_0049cc80(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = FUN_0049b290(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0049b290(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_0049aec0();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_0049add0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_0049ce02;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0049ce02:
  puVar4 = (undefined4 *)FUN_0049c330(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 0049de60 FUN_0049de60

void FUN_0049de60(void)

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



// ===== 0049fc30 FUN_0049fc30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049fc30(undefined4 *param_1,float param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  int local_60;
  float local_c [3];
  
  if (*(char *)(in_ECX + 0x60) != '\0') {
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = *param_3;
    *(undefined4 *)(in_ECX + 0x68) = param_3[1];
    *(undefined4 *)(in_ECX + 0x6c) = param_3[2];
    *(undefined4 *)(in_ECX + 0x88) = *param_3;
    *(undefined4 *)(in_ECX + 0x8c) = param_3[1];
    *(undefined4 *)(in_ECX + 0x90) = param_3[2];
  }
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  iVar6 = (in_ECX + 0x88) - (int)param_3;
  pfVar12 = (float *)(in_ECX + 0x3c);
  iVar7 = (in_ECX + 0x18) - (int)pfVar12;
  iVar4 = (in_ECX + 0x24) - (int)pfVar12;
  iVar13 = (in_ECX + 0xc) - (int)pfVar12;
  iVar9 = (in_ECX + 0x48) - (int)pfVar12;
  local_c[0] = DAT_01277994;
  iVar2 = (int)param_3 - (int)pfVar12;
  iVar8 = (in_ECX + 0x7c) - (int)pfVar12;
  iVar11 = (in_ECX + 0x30) - (int)pfVar12;
  iVar5 = (int)local_c - (int)pfVar12;
  local_c[1] = (float)DAT_01277998;
  iVar14 = (in_ECX + 0x70) - (int)pfVar12;
  local_c[2] = (float)DAT_0127799c;
  iVar10 = (in_ECX + 100) - (int)pfVar12;
  local_60 = 3;
  do {
    pfVar3 = (float *)(iVar2 + (int)pfVar12);
    fVar17 = *(float *)(iVar2 + (int)pfVar12) - *(float *)((int)pfVar3 + iVar6);
    fVar17 = fVar17 - (float)(int)(((float)((uint)fVar17 & 0xc0490fdb | 0x40490fdb) + fVar17) /
                                  6.2831855) * 6.2831855;
    *(float *)((int)pfVar12 + iVar5) = fVar17;
    if (param_4 < ABS(fVar17)) {
      *(float *)((int)pfVar12 + iVar5) = fVar17 / param_2;
    }
    *(float *)((int)pfVar3 + iVar6) = *pfVar3;
    fVar17 = *(float *)((int)pfVar12 + iVar10);
    fVar17 = fVar17 - (float)(int)(((float)((uint)fVar17 & 0xc0490fdb | 0x40490fdb) + fVar17) /
                                  6.2831855) * 6.2831855;
    *(float *)((int)pfVar12 + iVar10) = fVar17;
    fVar16 = *pfVar3;
    param_3 = (undefined4 *)
              (fVar16 - (float)(int)(((float)((uint)fVar16 & 0xc0490fdb | 0x40490fdb) + fVar16) /
                                    6.2831855) * 6.2831855);
    if ((float)param_3 - fVar17 <= 3.1415927) {
      if ((float)param_3 - fVar17 < -3.1415927) {
        param_3 = (undefined4 *)((float)param_3 + 6.2831855);
      }
// ===== 004af650 FUN_004af650

float10 FUN_004af650(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 100) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004af65e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 100) + 0x68))();
    return fVar1;
  }
  if (*(int **)(in_ECX + 0x60) == (int *)0x0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x004af66e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x60) + 0x68))();
  return fVar1;
}



// ===== 004af740 FUN_004af740

float10 FUN_004af740(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  
  piVar1 = *(int **)(in_ECX + 0x60);
  if (piVar1 == (int *)0x0) {
    return (float10)-1.0;
  }
  if ((float)piVar1[0xe] == -3.0) {
                    /* WARNING: Could not recover jumptable at 0x004af76f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar2 = (float10)(**(code **)(*piVar1 + 0x2c))();
    return fVar2;
  }
  fVar2 = (float10)(**(code **)(*piVar1 + 0x2c))();
  return (float10)(float)(fVar2 / (float10)(float)piVar1[0xe]);
}



// ===== 004b71f0 FUN_004b71f0

void FUN_004b71f0(void)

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



// ===== 004b8410 FUN_004b8410

int FUN_004b8410(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01277b1c + 1;
  bVar2 = DAT_01277b1c == 0;
  DAT_01277b1c = iVar1;
  if (bVar2) {
    FUN_006749b0(0,0x3e800000,0);
    FUN_00466c20();
    FUN_00466c30();
    FUN_004c9320();
    FUN_004c9330();
  }
  return DAT_01277b1c;
}



// ===== 004b84d0 FUN_004b84d0

int FUN_004b84d0(void)

{
  DAT_01277b1c = DAT_01277b1c + -1;
  if (DAT_01277b1c == 0) {
    FUN_00674a10();
  }
  return DAT_01277b1c;
}



// ===== 004b9800 FUN_004b9800

void FUN_004b9800(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004d1000 FUN_004d1000

void * FUN_004d1000(byte param_1)

{
  void *in_ECX;
  
  if ((param_1 & 2) != 0) {
    _eh_vector_destructor_iterator_(in_ECX,0x34,*(int *)((int)in_ECX + -4),FUN_004d0fc0);
    if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((void *)((int)in_ECX + -4),DAT_011e86d8);
    }
    return (void *)((int)in_ECX + -4);
  }
  if (*(int *)((int)in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0x1c),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0xc),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return in_ECX;
}



// ===== 004d1e00 FUN_004d1e00

void FUN_004d1e00(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  FUN_004d1ce0(param_1);
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 != (int *)(param_1 + 0x10)) {
    uVar2 = *(uint *)(param_1 + 0x14);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
      if (uVar2 != *(uint *)(in_ECX + 0x14)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x14) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x14)) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x14));
      }
    }
  }
  return;
}



// ===== 004dcd90 FUN_004dcd90

void FUN_004dcd90(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == 0) {
    in_ECX[1] = 0;
    return;
  }
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 004de990 FUN_004de990

void FUN_004de990(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 004dfbb0 FUN_004dfbb0

void FUN_004dfbb0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_004dfbb0(*(undefined4 *)(param_1 + 8));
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



// ===== 004ffa60 FUN_004ffa60

uint FUN_004ffa60(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_14;
  
  uVar3 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  iVar5 = 0;
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    iVar6 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x124);
  local_14 = 0;
  uVar4 = uVar3;
  if (0 < (int)uVar3) {
    do {
      puVar1 = (uint *)(*(int *)(iVar6 + 0x17c) +
                       (uint)*(ushort *)(*(int *)(in_ECX + 0x120) + 0x70 + iVar5) * 4);
      uVar4 = *puVar1 & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
      if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) {
        iVar2 = 0;
      }
      if ((*(ushort *)(iVar2 + 0x124) ^ *(ushort *)(in_ECX + 0x140)) == param_1) {
        return CONCAT31((uint3)(byte)(*(ushort *)(in_ECX + 0x140) >> 8),1);
      }
      uVar4 = local_14 + 1;
      iVar5 = iVar5 + 0x80;
      local_14 = uVar4;
    } while ((int)uVar4 < (int)uVar3);
  }
  return uVar4 & 0xffffff00;
}



// ===== 0050e9b0 FUN_0050e9b0

uint FUN_0050e9b0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  undefined4 in_ECX;
  
  if ((param_1 == 0) || (in_EAX = 0, DAT_01278d08 == 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_004d3560(in_ECX,param_1);
  return uVar1;
}



// ===== 00517ec0 FUN_00517ec0

void FUN_00517ec0(short param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    if (param_1 == -1) {
      *(undefined1 *)(in_ECX + 0x1d2) = 0xff;
      return;
    }
    *(undefined1 *)(in_ECX + 0x1d2) = 0;
    *(short *)(in_ECX + 0x1d0) = param_1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == -1) {
    *(byte *)(in_ECX + 0x1d2) = *(byte *)(in_ECX + 0x1d2) | bVar1;
    return;
  }
  *(short *)(in_ECX + 0x1d0) = param_1;
  *(byte *)(in_ECX + 0x1d2) = *(byte *)(in_ECX + 0x1d2) & ~bVar1;
  return;
}



// ===== 0051b870 FUN_0051b870

void FUN_0051b870(void)

{
  FUN_00480d20();
  return;
}



// ===== 005265b0 FUN_005265b0

void FUN_005265b0(void)

{
  if (DAT_012793f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793f8)(1);
  }
  DAT_012793f8 = (undefined4 *)0x0;
  return;
}



// ===== 005282d0 FUN_005282d0

undefined4 FUN_005282d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0052ca90 FUN_0052ca90

void FUN_0052ca90(void)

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



// ===== 00531910 FUN_00531910

void FUN_00531910(int *param_1)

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



// ===== 00533380 FUN_00533380

void FUN_00533380(void)

{
  int in_ECX;
  
  FUN_00532730(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0053c9e0 FUN_0053c9e0

void FUN_0053c9e0(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e381b3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_4 = 1;
  if (param_1 != in_ECX[1]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_1;
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),&DAT_011e86e0,uVar1);
    *in_ECX = iVar2;
  }
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar2 * 4) = param_2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[1]);
  }
  if (param_1 != in_ECX[3]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[3] = param_1;
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),&DAT_011e86e0,uVar1);
    in_ECX[2] = iVar2;
  }
  iVar2 = 0;
  if (0 < in_ECX[3]) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[3]);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00541010 FUN_00541010

int FUN_00541010(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  float *extraout_EDX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float local_6c;
  float local_68;
  float local_64;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_60 = *param_1;
  local_5c = param_1[1];
  local_58 = param_1[2];
  local_4c = param_1[5];
  local_44 = param_1[4];
  local_30 = param_1[3];
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  iVar3 = 0;
  *param_3 = -3.4028235e+38;
  param_3[1] = -3.4028235e+38;
  param_3[2] = -3.4028235e+38;
  puVar4 = &local_60;
  iVar2 = 8;
  local_54 = local_60;
  local_50 = local_5c;
  local_48 = local_60;
  local_40 = local_58;
  local_3c = local_60;
  local_38 = local_44;
  local_34 = local_4c;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_30;
  local_20 = local_5c;
  local_1c = local_4c;
  local_18 = local_30;
  local_14 = local_44;
  local_10 = local_58;
  local_c = local_30;
  local_8 = local_44;
  local_4 = local_4c;
  do {
    cVar1 = FUN_0053fc80(puVar4,&local_6c);
    if (cVar1 != '\0') {
      if (local_6c < *extraout_EDX) {
        *extraout_EDX = local_6c;
      }
      if (local_68 < extraout_EDX[1]) {
        extraout_EDX[1] = local_68;
      }
      if (local_64 < extraout_EDX[2]) {
// ===== 00562c30 FUN_00562c30

void FUN_00562c30(void)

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



// ===== 0056e010 FUN_0056e010

void FUN_0056e010(void)

{
  if (DAT_01279b70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b70)(1);
  }
  DAT_01279b70 = (undefined4 *)0x0;
  return;
}



// ===== 00577830 FUN_00577830

void FUN_00577830(void)

{
  undefined1 auStackY_9c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e30f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uStack_4 = 2;
  FUN_004b5090(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  FUN_004756d0();
  FUN_004756d0();
  uStack_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = pvStack_c;
  return;
}



// ===== 0057daa0 FUN_0057daa0

void FUN_0057daa0(void)

{
  if (DAT_01279be4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279be4)(1);
  }
  DAT_01279be4 = (undefined4 *)0x0;
  return;
}



// ===== 00588e70 FUN_00588e70

int * FUN_00588e70(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar3 = param_3 + -2;
    piVar4 = param_2 + -2;
    if (param_3[-2] != 0) {
      LVar2 = InterlockedDecrement((LONG *)(param_3[-2] + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar3 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[-1] = param_2[-1];
    param_3 = piVar3;
    param_2 = piVar4;
  } while (piVar4 != param_1);
  return piVar3;
}



// ===== 0058be40 FUN_0058be40

int FUN_0058be40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// ===== 00592ba0 FUN_00592ba0

undefined * FUN_00592ba0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return &DAT_00f2a590;
  }
  iVar1 = FUN_00590fb0(*param_1);
  if (iVar1 == -1) {
    return (undefined *)0x0;
  }
  puVar2 = (undefined *)FUN_005923f0(iVar1);
  return puVar2;
}



// ===== 00596330 FUN_00596330

void FUN_00596330(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x40,*(int *)((int)pvVar1 + -4),FUN_005dfe10);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00598770 FUN_00598770

void FUN_00598770(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  return;
}



// ===== 005a3730 FUN_005a3730

void FUN_005a3730(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1dc) = 1;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x1f8))(param_1);
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// ===== 005a7f00 FUN_005a7f00

void FUN_005a7f00(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x2c + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x2c;
  }
  FUN_00446a70(param_2,1,param_3);
  *param_1 = iVar3 * 0x2c + *(int *)(in_ECX + 4);
  return;
}



// ===== 005a7f70 FUN_005a7f70

undefined4 FUN_005a7f70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x368,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = gaia::Squad::ctor_dtor(DAT_01279cd4);
  return uVar2;
}



// ===== 005ae120 FUN_005ae120

void FUN_005ae120(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_005add60(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 005ae700 FUN_005ae700

void FUN_005ae700(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_005ae350(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005ad8e0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 005b60c0 FUN_005b60c0

void FUN_005b60c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005b6090(uVar3,param_2,&param_3);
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
// ===== 005b8500 FUN_005b8500

void FUN_005b8500(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x19) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x19) == '\0');
  }
  return;
}



// ===== 005ba660 FUN_005ba660

int FUN_005ba660(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  LONG LVar8;
  int in_ECX;
  ushort *puVar9;
  bool bVar10;
  undefined1 auStack_1e [2];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar7 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3da30;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  iVar3 = FUN_005b8850(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    puVar9 = *(ushort **)(iVar3 + 0xc);
    puVar4 = (ushort *)*piVar7;
    do {
      uVar1 = *puVar4;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_005ba6c7:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_005ba6cc;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_005ba6c7;
      puVar4 = puVar4 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
LAB_005ba6cc:
    if (-1 < iVar5) goto LAB_005ba76c;
  }
  puVar6 = (undefined4 *)FUN_005f5eb0(uVar2);
  local_18 = *piVar7;
  local_4 = 0;
  if (local_18 != 0) {
    InterlockedIncrement((LONG *)(local_18 + -4));
  }
  local_14 = *puVar6;
  local_10 = puVar6[1];
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar7 = (int *)FUN_005ba400(&param_1,iVar3,&local_18);
  iVar3 = *piVar7;
  FUN_005b8c60();
  if ((local_1c != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_1c + -4,DAT_011e86d8);
  }
LAB_005ba76c:
  ExceptionList = local_c;
  return iVar3 + 0x10;
}



// ===== 005c5160 FUN_005c5160

int FUN_005c5160(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x23c))(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_005cfe80(param_1,param_2);
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// ===== 005d1a70 FUN_005d1a70

void FUN_005d1a70(void)

{
  return;
}



// ===== 005d27d0 FUN_005d27d0

void FUN_005d27d0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_4 [4];
  
  *(undefined4 *)(in_ECX + 0x1a0) = 1;
  std::bad_alloc::ctor_dtor(in_ECX + 8);
  FUN_005d24b0(local_4,*(undefined4 *)(in_ECX + 0x194),*(undefined4 *)(in_ECX + 0x198));
  iVar3 = in_ECX + 0x248;
  puVar2 = (undefined4 *)(in_ECX + 0x1f8);
  iVar1 = 0x14;
  do {
    puVar2[-0x14] = 0xffffffff;
    *puVar2 = 0;
    FUN_005e6eb0(&DAT_010f4024);
    *(undefined4 *)(iVar3 + 0x20) = DAT_010f4044;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 0x24;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005dbb80 FUN_005dbb80

undefined1 FUN_005dbb80(undefined4 param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  
  uVar3 = 0;
  FUN_005e6eb0(param_1);
  cVar1 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar1 == '\0') {
    FUN_005e6eb0(param_2);
    if (param_3 == '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) == 0) ||
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) == 0xfff))
      goto LAB_005dbcc9;
    }
    cVar1 = FUN_005da6c0(local_20,local_20,8,0);
    if (cVar1 != '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
        FUN_005e6eb0(local_20);
      }
    }
  }
  else {
    uVar3 = 1;
  }
LAB_005dbcc9:
  if ((param_4 != '\0') && (*(int *)(param_2 + 4) != -1)) {
    FUN_005da4a0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x10),param_2);
  }
  return uVar3;
}



// ===== 005dd5e0 FUN_005dd5e0

undefined4 FUN_005dd5e0(int *param_1,float *param_2,int *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar10 = 0;
  if (param_3 != (int *)0x0) {
    iVar10 = in_ECX[1];
    if (((iVar10 == 1) || (iVar10 == 4)) || (iVar10 == 3)) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
    uVar12 = (int)(param_4 / *(float *)(iVar10 * 0x5c + 0x6c + **(int **)(DAT_01279d80 + 0x3c0))) +
             1;
    if (uVar12 != param_3[1]) {
      if ((int)uVar12 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      iVar10 = std::bad_alloc::ctor_dtor
                         (-(uint)((int)((ulonglong)uVar12 * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)uVar12 * 0xc),&DAT_011e86e0);
      if (*param_3 != 0) {
        uVar11 = param_3[1];
        if ((int)uVar12 < param_3[1]) {
          uVar11 = uVar12;
        }
        if (uVar11 != 0) {
          puVar8 = (undefined4 *)(iVar10 + 8 + uVar11 * 0xc);
          do {
            puVar9 = puVar8 + -3;
            puVar5 = (undefined4 *)((int)puVar9 + *param_3 + (-8 - iVar10));
            uVar11 = uVar11 - 1;
            puVar8[-5] = *puVar5;
            puVar8[-4] = puVar5[1];
            *puVar9 = puVar5[2];
            puVar8 = puVar9;
          } while (uVar11 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      *param_3 = iVar10;
      param_3[1] = uVar12;
    }
    piVar2 = (int *)*param_3;
    *piVar2 = param_1[5];
    iVar10 = 1;
    piVar2[1] = param_1[6];
    piVar2[2] = param_1[7];
// ===== 005e1800 FUN_005e1800

void FUN_005e1800(int param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int local_30;
  int local_28;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar4 = *(int *)(in_ECX + 4);
  iVar6 = 0;
  if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  fVar1 = *(float *)(iVar4 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_14 = *(float *)(param_1 + 0x18) + fVar1;
  local_c = 0xff9acd32;
  FUN_005d5d00(&local_18);
  iVar4 = param_3[1];
  if (0 < iVar4) {
    local_30 = 0;
    do {
      puVar5 = (undefined4 *)(*param_3 + local_30);
      local_10 = puVar5[2];
      local_18 = *puVar5;
      fVar2 = (float)iVar6 / (float)iVar4;
      local_14 = fVar2 * 0.5 + (float)puVar5[1];
      FUN_005d5d00(&local_18);
      local_28 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar4 = -local_28;
      local_28 = (int)(longlong)ROUND(fVar2 * 140.0);
      iVar3 = -local_28;
      local_28 = (int)(longlong)ROUND(fVar2 * 30.0);
      local_c = ((iVar4 - 0x66U | 0xffffff00) << 8 | iVar3 - 0x33U & 0xff) << 8 |
                0x32U - local_28 & 0xff;
      FUN_005d5d00(&local_18);
      iVar4 = param_3[1];
      local_30 = local_30 + 0xc;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  FUN_005d5d00(&local_18);
  return;
}



// ===== 005e76d0 FUN_005e76d0

undefined4 FUN_005e76d0(int param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  param_1 = param_1 - in_ECX;
  do {
    cVar1 = FUN_005fcff0(param_1 + in_ECX);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
    in_ECX = in_ECX + 0x38;
  } while (iVar2 < 0x10);
  return 1;
}



// ===== 005eb4b0 FUN_005eb4b0

float10 FUN_005eb4b0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x104 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// ===== 005eff70 FUN_005eff70

int FUN_005eff70(void)

{
  int in_ECX;
  
  return in_ECX + 8;
}



// ===== 005f8eb0 FUN_005f8eb0

undefined4 FUN_005f8eb0(int param_1,int param_2)

{
  int in_ECX;
  float fVar1;
  
  if ((param_1 != 0) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0001 ||
      ((param_1 == 3 && (0.41421 < ABS(*(float *)(in_ECX + 0x78) / *(float *)(in_ECX + 0x80))))))))
  {
    return 0;
  }
  if (param_2 != 0) {
    fVar1 = 0.0;
    if (*(float *)(in_ECX + 0x80) <= 0.0) {
      return 0;
    }
    if (*(char *)(in_ECX + 0x1f) == '\0') {
      *(float *)(in_ECX + 0x10) =
           SQRT(*(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0x6c) +
                *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74));
      *(undefined1 *)(in_ECX + 0x1f) = 1;
    }
    if (param_2 == 3) {
      if (0.001 < *(float *)(in_ECX + 0x10)) {
        fVar1 = *(float *)(in_ECX + 0x7c) / *(float *)(in_ECX + 0x10);
      }
      if (0.41421 < ABS(fVar1)) {
        return 0;
      }
    }
  }
  return 1;
}



// ===== 005f97a0 FUN_005f97a0

undefined1 FUN_005f97a0(float param_1,float param_2)

{
  int in_ECX;
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 1;
  if ((0.0 <= param_1) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0 ||
      (fVar2 = (float10)FUN_005f91a0(), param_1 < (float)ABS(fVar2))))) {
    uVar1 = 0;
  }
  if (param_2 < 0.0) {
    return uVar1;
  }
  if ((0.0 < *(float *)(in_ECX + 0x80)) &&
     (fVar2 = (float10)FUN_005f9270(), (float)ABS(fVar2) <= param_2)) {
    return uVar1;
  }
  return 0;
}



// ===== 005f9cb0 FUN_005f9cb0

void FUN_005f9cb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00609fd0 FUN_00609fd0

void FUN_00609fd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  return;
}



// ===== 0060b070 FUN_0060b070

void FUN_0060b070(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e401bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (*(code *)PTR__aligned_malloc_0110ecbc)(0x330,0x10,DAT_01106d90 ^ (uint)(auStack_e + -10))
  ;
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = hkThreadMemory::ctor_dtor(DAT_0195b8e4,0x10);
  }
  uStack_4 = 0xffffffff;
  *param_1 = uVar2;
  FUN_00a4afa0(uVar2);
  uVar2 = *(undefined4 *)(&DAT_010f41c8 + param_3 * 4);
  TlsGetValue(DAT_0195b754);
  uVar3 = FUN_00a49ed0(uVar2,1);
  *param_2 = uVar3;
  (**(code **)(*(int *)*param_1 + 8))(uVar3,uVar2);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  iVar1 = 0;
  do {
    if ((&DAT_01279ec8)[iVar1] == 0) {
      (&DAT_01279ec8)[iVar1] = *param_1;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  ExceptionList = unaff_ESI;
  return;
}



// ===== 0061c3b0 FUN_0061c3b0

float10 FUN_0061c3b0(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar1 = ABS(*(float *)(in_ECX + 0xc));
  if (ABS(fVar1) < 1.0) {
    fVar2 = (float10)_CIacos(fVar1);
    return (float10)((float)fVar2 + (float)fVar2);
  }
  if (0.0 < fVar1) {
    return (float10)0.0;
  }
  return (float10)6.2831855;
}



// ===== 0062e8e0 FUN_0062e8e0

undefined4 FUN_0062e8e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0062fd10 FUN_0062fd10

undefined4 FUN_0062fd10(int param_1)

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



// ===== 00633210 FUN_00633210

void FUN_00633210(int *param_1,int param_2)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    if ((char)param_1[0x82] != '\0') {
      param_1[0x83] = *(int *)(param_2 + 0x20c);
    }
    if (*param_1 != 0) {
      FUN_00633210(*param_1,param_1);
    }
  }
  return;
}



// ===== 0063d850 FUN_0063d850

undefined1 FUN_0063d850(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xef0);
}



// ===== 0063dfa0 FUN_0063dfa0

void FUN_0063dfa0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00656e30 FUN_00656e30

void FUN_00656e30(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined *puVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44646;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  iStack_4 = 0;
  puVar6 = DAT_0153dbb4;
  if (DAT_0153dbb4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dbb4 == (undefined *)0x0) {
      if ((DAT_0153dbb0 & 1) == 0) {
        DAT_0153dbb0 = DAT_0153dbb0 | 1;
        iStack_4._0_1_ = 1;
        FUN_00633920(1,"network:GameSearch");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153dbb4 = &DAT_0153dba4;
    }
    puVar6 = DAT_0153dbb4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    FUN_006337a0(puVar6,"session %I64x was unjoinable",*(undefined4 *)((int)param_1 + 2),
                 *(undefined4 *)((int)param_1 + 6));
  }
  piVar2 = *(int **)(in_ECX + 0x90);
  if (piVar2 != (int *)0x0) {
    iVar4 = FUN_00656190(param_1);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0xc))(iVar4);
      *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + 1;
    }
  }
  cVar3 = FUN_00656270(param_1);
  if (cVar3 == '\0') {
    if ((*(char *)(in_ECX + 0x28) == '\0') && (*(int *)(in_ECX + 0x2c) == *(int *)(in_ECX + 0x30)))
    {
      uVar5 = (*(int *)(in_ECX + 0x30) + 1U) % *(uint *)(in_ECX + 0x24);
      *(uint *)(in_ECX + 0x30) = uVar5;
      *(bool *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x2c) == uVar5;
    }
    puVar1 = (undefined8 *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x2c) * 10);
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)(in_ECX + 0x28) = 0;
    *(uint *)(in_ECX + 0x2c) = (*(int *)(in_ECX + 0x2c) + 1U) % *(uint *)(in_ECX + 0x24);
  }
  FUN_00656d60(param_1);
  iStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00663980 FUN_00663980

undefined1 * FUN_00663980(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined1 auStackY_100 [200];
  undefined4 uStackY_38;
  undefined *puStackY_34;
  char *pcStackY_30;
  undefined4 uStackY_2c;
  int iStackY_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4558e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = auStackY_100;
  if (*(int *)(in_ECX + 0x2564) != *(int *)(in_ECX + 0x2568)) {
    iStackY_28 = 0x6639c7;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    iVar1 = *(int *)(in_ECX + 0x2570 + *(int *)(in_ECX + 0x2568) * 4);
    *(uint *)(in_ECX + 0x2568) = *(int *)(in_ECX + 0x2568) + 1U & 0x7f;
    iStackY_28 = 0x6639e7;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    puVar3 = DAT_01540250;
    bVar4 = DAT_01540250 == (undefined *)0x0;
    *param_1 = iVar1;
    if (bVar4) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540250 == (undefined *)0x0) {
        if ((DAT_0154024c & 1) == 0) {
          DAT_0154024c = DAT_0154024c | 1;
          iStackY_28 = 0;
          local_4 = 0;
          uStackY_2c = 0x663a3b;
          FUN_00633920();
          local_4 = 0xffffffff;
        }
        DAT_01540250 = &DAT_01540240;
      }
      puVar3 = DAT_01540250;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      puVar2 = (undefined1 *)0x1;
    }
    else {
      if (*(char *)(in_ECX + 0xa804) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0xa800))();
      }
      iVar1 = *param_1;
      if (*(char *)(iVar1 + 0xac) == '\0') {
        (*(code *)**(undefined4 **)(iVar1 + 0xa8))();
      }
      uStackY_2c = *(undefined4 *)(*param_1 + 0x48);
      pcStackY_30 = "packet #%d %s->%s popped from receive queue";
      uStackY_38 = 0x663aa6;
      puStackY_34 = puVar3;
      iStackY_28 = iVar1 + 0xac;
      FUN_006337a0();
      puVar2 = (undefined1 *)0x1;
    }
  }
  ExceptionList = local_c;
  return puVar2;
}



// ===== 00667dc0 FUN_00667dc0

void FUN_00667dc0(undefined4 param_1)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined8 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  w_memset(in_ECX + 0x1d8,0,8);
  *in_ECX = 1;
  return;
}



// ===== 00668fd0 FUN_00668fd0

void FUN_00668fd0(void)

{
  int in_ECX;
  int unaff_ESI;
  undefined *puVar1;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  void *pvStack_18;
  undefined1 local_14 [4];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45cfe;
  local_c = ExceptionList;
  uStack_24 = DAT_01106d90 ^ (uint)(local_14 + -0xc);
  ExceptionList = &local_c;
  puStack_28 = local_14;
  w_timeGetTime();
  puStack_28 = (undefined1 *)0x1;
  Ordinal_1083(in_ECX + 4,0);
  w_timeGetTime(&puStack_28);
  puVar1 = DAT_015408f0;
  if (DAT_015408f0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_015408f0 == (undefined *)0x0) {
      if ((DAT_015408ec & 1) == 0) {
        DAT_015408ec = DAT_015408ec | 1;
        uStack_10 = 0;
        FUN_00633920(1,"network:status");
        uStack_10 = 0xffffffff;
      }
      DAT_015408f0 = &DAT_015408e0;
    }
    puVar1 = DAT_015408f0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"waited %d milliseconds for overlapped completion",
                 (int)puStack_28 - unaff_ESI);
  }
  ExceptionList = pvStack_18;
  return;
}



// ===== 00669fc0 FUN_00669fc0

void FUN_00669fc0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  w_memset(in_ECX + 6,0,0x10);
  in_ECX[0xd] = 0;
  w_memset(in_ECX + 0xe,0,0x140);
  w_memset(in_ECX + 0x5e,0,0x10);
  in_ECX[0x62] = 0;
  return;
}



// ===== 0066a670 FUN_0066a670

void FUN_0066a670(void)

{
  FUN_006699a0();
  return;
}



// ===== 00670730 FUN_00670730

void FUN_00670730(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0x80000000;
  return;
}



// ===== 00678310 FUN_00678310

undefined4 FUN_00678310(uint param_1)

{
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      return 4;
    }
    switch(param_1) {
    case 0x14:
      return 0x18;
    case 0x15:
    case 0x16:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x43:
    case 0x47:
    case 0x4b:
    case 0x4d:
    case 0x4f:
    case 0x52:
    case 0x53:
    case 0x70:
    case 0x72:
      return 0x20;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1d:
    case 0x1e:
    case 0x28:
    case 0x33:
    case 0x3c:
    case 0x3d:
    case 0x46:
    case 0x49:
    case 0x50:
    case 0x51:
    case 0x6f:
    case 0x75:
      return 0x10;
    case 0x1b:
    case 0x1c:
    case 0x29:
    case 0x32:
    case 0x34:
      goto switchD_0067832c_caseD_1b;
    case 0x24:
    case 0x6e:
    case 0x71:
    case 0x73:
      return 0x40;
    default:
      return 0xffffffff;
    case 0x74:
      return 0x80;
    }
  }
  if (param_1 < 0x34545845) {
    if ((((param_1 != 0x34545844) && (param_1 != 0x32495441)) && (param_1 != 0x32545844)) &&
       (param_1 != 0x33545844)) {
      return 0xffffffff;
    }
  }
  else if (param_1 != 0x35545844) {
    if (param_1 == 0x42475247) {
      return 0x10;
    }
    if (param_1 == 0x47424752) {
      return 0x10;
    }
    return 0xffffffff;
  }
// ===== 0068a0b0 FUN_0068a0b0

void FUN_0068a0b0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e0b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x11;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068d780 FUN_0068d780

void FUN_0068d780(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006932a0 FUN_006932a0

void FUN_006932a0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x38);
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



// ===== 0069d230 FUN_0069d230

void FUN_0069d230(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  return;
}



// ===== 0069d6d0 FUN_0069d6d0

void FUN_0069d6d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  FUN_0069d690();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return;
}



// ===== 006a1af0 FUN_006a1af0

void FUN_006a1af0(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = (char *)(in_ECX + 0x168);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(pcVar1);
  }
  else {
    FUN_0065cc60(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x118);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062fa30(in_ECX + 0x16c);
    }
    else {
      FUN_0062fa20(in_ECX + 0x16c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065cca0(in_ECX + 0x170);
    }
    else {
      FUN_0065cc60(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0063b170(in_ECX + 0x60);
    }
    else {
      FUN_0063b120(in_ECX + 0x60);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_00639dd0(in_ECX);
      return;
    }
    FUN_00639da0(in_ECX);
  }
  return;
}



// ===== 006a21b0 FUN_006a21b0

undefined4 * FUN_006a21b0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar3 + 0x149);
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
    cVar1 = *(char *)((int)puVar4 + 0x149);
  }
  return puVar2;
}



// ===== 006a3f90 FUN_006a3f90

int FUN_006a3f90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  uint *puVar4;
  uint *puVar5;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c [108];
  
  iVar1 = FUN_006a2150(param_1);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if (iVar1 == -0x10) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = (uint *)(iVar1 + 0x58);
    }
    if (param_1 == 0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4 = (uint *)(param_1 + 0x48);
    }
    if ((puVar5[1] < puVar4[1]) || ((puVar5[1] <= puVar4[1] && (*puVar5 <= *puVar4)))) {
      return iVar1 + 0x60;
    }
  }
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  uVar2 = Netlib::Moniker::ctor_dtor(param_1,&local_84);
  piVar3 = (int *)FUN_006a3a00(local_6c,iVar1,uVar2);
  return *piVar3 + 0x60;
}



// ===== 006ae780 FUN_006ae780

undefined4 FUN_006ae780(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x220,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = PixelStorm::Component::ctor_dtor(DAT_01941a30);
  return uVar2;
}



// ===== 006bab30 FUN_006bab30

undefined4 FUN_006bab30(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
    if (ABS(*in_ECX - *param_1) <= *param_2) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 006bd6e0 FUN_006bd6e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bd6e0(float param_1,float *param_2)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float local_48;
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
  
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  fVar7 = *param_2;
  if (((_DAT_01277a08 < ABS(fVar7 - DAT_012779f8)) ||
      (_DAT_01277a0c < ABS(param_2[1] - DAT_012779fc))) ||
     (_DAT_01277a10 < ABS(param_2[2] - DAT_01277a00))) {
    fVar1 = 1.0 / SQRT(param_2[1] * param_2[1] + fVar7 * fVar7 + param_2[2] * param_2[2]);
    *(float *)(in_ECX + 0x8c) = fVar7 * fVar1;
    *(float *)(in_ECX + 0x90) = param_2[1] * fVar1;
    *(float *)(in_ECX + 0x94) = param_2[2] * fVar1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x90) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  if (*(char *)(in_ECX + 0x32) != '\0') {
    if (-0.998 <= *(float *)(in_ECX + 0x94)) {
      if (0.0 < *(float *)(in_ECX + 0x94)) {
        fVar7 = *(float *)(in_ECX + 0x90);
        fVar1 = SQRT(1.0 - fVar7 * fVar7);
        if (*(float *)(in_ECX + 0x8c) < 0.0) {
          *(float *)(in_ECX + 0x34) = -0.0 - fVar1;
          *(float *)(in_ECX + 0x38) = -0.0 - fVar7;
        }
        else {
          *(float *)(in_ECX + 0x34) = fVar1;
          *(float *)(in_ECX + 0x38) = -0.0 - fVar7;
        }
        goto LAB_006bd9fb;
      }
      fVar7 = -0.0 - *(float *)(in_ECX + 0x90);
      *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x8c);
    }
// ===== 006c3cd0 FUN_006c3cd0

void FUN_006c3cd0(void)

{
  if (DAT_01942114 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942114)(1);
  }
  DAT_01942114 = (undefined4 *)0x0;
  return;
}



// ===== 006e85e0 FUN_006e85e0

void FUN_006e85e0(void)

{
  if (DAT_019427ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019427ac)(1);
  }
  DAT_019427ac = (undefined4 *)0x0;
  return;
}



// ===== 006f4f60 FUN_006f4f60

float10 FUN_006f4f60(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x24);
}



// ===== 006f5a50 FUN_006f5a50

void FUN_006f5a50(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 006f80b0 FUN_006f80b0

void FUN_006f80b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006f99e0 FUN_006f99e0

void FUN_006f99e0(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 006fd920 FUN_006fd920

void FUN_006fd920(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00700010 FUN_00700010

void FUN_00700010(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 0xd8))) {
    iVar1 = FUN_005391e0();
    if (iVar1 != 0) goto LAB_00700052;
  }
  iVar1 = FUN_005391e0();
  if (iVar1 == 0) {
    iVar1 = FUN_0053abe0();
  }
LAB_00700052:
  FUN_0055cbf0(iVar1,9);
  return;
}



// ===== 0070d690 FUN_0070d690

void FUN_0070d690(void)

{
  if (DAT_0127905c == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0070d69f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0127905c + 0x1c))();
  return;
}



// ===== 00711bb0 FUN_00711bb0

void FUN_00711bb0(undefined4 param_1)

{
  if (DAT_01279030 != 0) {
    FUN_004e1d30(param_1,0);
  }
  return;
}



// ===== 00714ab0 FUN_00714ab0

void FUN_00714ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007145e0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00714bd0 FUN_00714bd0

void FUN_00714bd0(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Netlib::Moniker::ctor_dtor(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x150;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0071ebf0 FUN_0071ebf0

undefined4 FUN_0071ebf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0072b020 FUN_0072b020

void FUN_0072b020(void)

{
  FUN_004f7b00();
  return;
}



// ===== 0072f450 FUN_0072f450

void FUN_0072f450(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x170) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x170)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0xf8),*(undefined4 *)(in_ECX + 0xfc));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x170) = 0;
  }
  return;
}



// ===== 0072f690 FUN_0072f690

void FUN_0072f690(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x180) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x180)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x118),*(undefined4 *)(in_ECX + 0x11c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x180) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x180) = 0;
  }
  return;
}



// ===== 00731360 FUN_00731360

void FUN_00731360(void)

{
  return;
}



// ===== 007340c0 FUN_007340c0

bool FUN_007340c0(void)

{
  char cVar1;
  
  if (DAT_011e5708 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_011e5708 + 0x60))();
    if ((cVar1 == '\0') && (*(int **)(DAT_011b63d8 + 0x68) == DAT_011e5708)) {
      return *(int *)(DAT_011b63d8 + 100) == 0;
    }
  }
  return false;
}



// ===== 00736c30 FUN_00736c30

int FUN_00736c30(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  undefined4 *puVar5;
  
  iVar3 = FUN_00742a00(4);
  if (*(int *)(iVar3 + 0x14) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x14) + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar3 + 0x14) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar3 + 0x14) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x98) = *puVar5;
  uVar2 = puVar5[1];
  *(undefined1 *)(iVar3 + 0x54) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = uVar2;
  *(undefined1 *)(iVar3 + 0xa1) = 0;
  *(undefined1 *)(iVar3 + 0xa0) = 0;
  *(undefined1 *)(iVar3 + 0xa2) = 0;
  return iVar3;
}



// ===== 0073a680 FUN_0073a680

void FUN_0073a680(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5036e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_01953ec8;
  if (DAT_01953ec8 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_14 + -8));
    if (DAT_01953ec8 == (int *)0x0) {
      if ((DAT_01953ec4 & 1) == 0) {
        DAT_01953ec4 = DAT_01953ec4 | 1;
        local_4 = 0;
        FUN_00473140(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953ec8 = &DAT_01953eb8;
    }
    piVar4 = DAT_01953ec8;
    FUN_00471d80();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"quick match started next phase %d",*(undefined4 *)(in_ECX + 8));
  }
  uVar2 = *(uint *)(in_ECX + 8);
  if (((uVar2 & 1) == 0) && (uVar2 < 4)) {
    *(undefined4 *)(in_ECX + 0x8c) = 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = 1;
  }
  switch(uVar2) {
  case 0:
  case 1:
    *(undefined4 *)(in_ECX + 0x90) = 2;
    break;
  case 2:
  case 3:
    *(undefined4 *)(in_ECX + 0x90) = 4;
    break;
  default:
    *(undefined4 *)(in_ECX + 0x90) = 8;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  switch(uVar2) {
  case 0:
  case 1:
    *(undefined4 *)(in_ECX + 0x60) = 1;
    break;
  case 2:
  case 3:
    *(undefined4 *)(in_ECX + 0x60) = 2;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x60) = 3;
  }
  FUN_00738ec0();
  FUN_00739970();
  FUN_00654a70(in_ECX + 0x10,*(undefined4 *)(in_ECX + 0x8c),*(undefined2 *)(in_ECX + 0xac),
               in_ECX + 0xb0,*(undefined2 *)(in_ECX + 0x98),in_ECX + 0x9c);
  (**(code **)(**(int **)(in_ECX + 4) + 8))();
  puVar3 = (undefined4 *)w_timeGetTime(auStack_14);
  *(undefined4 *)(in_ECX + 0x68) = *puVar3;
  *(undefined4 *)(in_ECX + 0x6c) = puVar3[1];
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
// ===== 0075c860 FUN_0075c860

void FUN_0075c860(void)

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



// ===== 0077be40 FUN_0077be40

char FUN_0077be40(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x340) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x350) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x360) != param_1) + '\x02';
}



// ===== 0077cf30 FUN_0077cf30

void FUN_0077cf30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    FUN_00721b20(in_ECX,param_1,param_2,param_3,param_4);
  }
  return;
}



// ===== 007820f0 FUN_007820f0

void FUN_007820f0(int param_1,float param_2,float param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x2d4);
  if (piVar3 != *(int **)(in_ECX + 0x2d8)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 4)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        *(undefined1 *)(*piVar3 + 2) = 1;
        *(undefined8 *)(*piVar3 + 8) = *(undefined8 *)(DAT_0126deec + 0x30);
        if (param_3 <= param_2) {
          *(undefined1 *)(*piVar3 + 1) = 0;
        }
        else {
          *(undefined1 *)(*piVar3 + 1) = 1;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x2d8));
  }
  return;
}



// ===== 0078d6f0 FUN_0078d6f0

void FUN_0078d6f0(void)

{
  int in_ECX;
  
  FUN_0078d2b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0078d780 FUN_0078d780

void FUN_0078d780(void)

{
  FUN_0078c4e0();
  return;
}



// ===== 007909c0 FUN_007909c0

undefined4 FUN_007909c0(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00797900 FUN_00797900

void FUN_00797900(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00bcd650(param_1);
  iVar1 = *(int *)(in_ECX + 0xb0);
  *param_2 = *(undefined4 *)(iVar1 + iVar2 * 8);
  *param_3 = *(undefined4 *)(iVar1 + iVar2 * 8 + 4);
  return;
}



// ===== 00798bb0 FUN_00798bb0

void FUN_00798bb0(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    FUN_007ab680(6,0);
  }
  FUN_007c4db0(0);
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    FUN_0076b240(0);
    return;
  }
  FUN_0076b240(0);
  return;
}



// ===== 0079f830 FUN_0079f830

undefined4 FUN_0079f830(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x70))(param_2,param_3,0);
  if (iVar2 != 0) {
    cVar1 = FUN_008d8930(in_ECX,param_2,iVar2,param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') {
      FUN_00554150(param_2);
      (**(code **)(*param_1 + 0x74))(param_2,iVar2,0);
      return 1;
    }
  }
  return 0;
}



// ===== 0079ffe0 FUN_0079ffe0

void FUN_0079ffe0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined1 uStack_e;
  undefined1 local_d;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e56bf0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00bbb660(uVar4);
    local_4 = 0;
    FUN_00aa48d0(&local_d,*(undefined4 *)(in_ECX + 0x10));
    FUN_00ac1820();
    local_4 = 0xffffffff;
    FUN_00bbb6a0();
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00bbb660(uVar4);
    local_4 = 1;
    FUN_0062e010(**(undefined4 **)(in_ECX + 0xc));
    puVar2 = *(undefined4 **)(in_ECX + 8);
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0xc) + 4);
    if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    iVar3 = *(int *)(in_ECX + 0xc);
    piVar1 = (int *)(iVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar3 + 8))(1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar3,DAT_011e86d8);
    }
    local_4 = 0xffffffff;
    FUN_00bbb6a0();
  }
  ExceptionList = local_c;
  return;
}



// ===== 007aa350 FUN_007aa350

void FUN_007aa350(int *param_1)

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



// ===== 007ab1b0 FUN_007ab1b0

undefined1 FUN_007ab1b0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x9ca);
}



// ===== 007cd980 FUN_007cd980

void FUN_007cd980(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_012799ac;
  if (DAT_012799ac != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0x100))();
    uStack_8 = DAT_01277b08;
    uStack_4 = DAT_01277b0c;
    cVar2 = FUN_00488ca0(DAT_01959e18);
    if (cVar2 != '\0') {
      uStack_8 = *(undefined4 *)(iVar3 + 0x1b0);
      uStack_4 = *(undefined4 *)(iVar3 + 0x1b4);
    }
    (**(code **)(*piVar1 + 0x68))(&uStack_8);
  }
  return;
}



// ===== 007d50d0 FUN_007d50d0

void FUN_007d50d0(undefined4 *param_1,int *param_2)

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



// ===== 007d6610 FUN_007d6610

bool FUN_007d6610(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = FUN_007ab7b0();
    if (iVar1 != 0) {
      iVar1 = FUN_0071eac0();
      if (iVar1 == 0) {
        return iVar2 == 4;
      }
      iVar2 = FUN_0077bdc0(iVar2);
      return iVar2 != 3;
    }
  }
  return false;
}



// ===== 007d69d0 FUN_007d69d0

char FUN_007d69d0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar2 = param_3;
  iVar1 = *(int *)(param_3 + 0x1c);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 0x11)) {
    param_3 = 8;
    FUN_007d5520(local_c,&param_3);
    if (((local_8 != local_4) && (piVar4 = (int *)FUN_007ab7b0(), piVar4 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
  }
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 0x11)) {
    uVar5 = FUN_006fd750();
    cVar3 = FUN_007ab1a0(uVar5);
    if ((((cVar3 != '\0') && (piVar4 = (int *)FUN_007ab800(), piVar4 != (int *)0x0)) &&
        (cVar3 = FUN_00488ca0(DAT_01959cb4), cVar3 != '\0')) &&
       (cVar3 = (**(code **)(*piVar4 + 0xc4))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
  }
  if (iVar1 == 0) {
    param_3 = 1;
    FUN_007d5520(local_c,&param_3);
    if (((local_8 != local_4) && (piVar4 = (int *)FUN_007ab7b0(), piVar4 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
    param_3 = 6;
    FUN_007d5520(local_c,&param_3);
    if ((local_8 != local_4) && (piVar4 = (int *)FUN_007ab7b0(), piVar4 != (int *)0x0)) {
      cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5);
      return cVar3;
    }
  }
  return '\0';
}



// ===== 007eb4b0 FUN_007eb4b0

void FUN_007eb4b0(void)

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



// ===== 007efdc0 FUN_007efdc0

undefined4 * FUN_007efdc0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_10 [2];
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[4] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[4])) {
    local_10[0] = *param_1;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)FUN_007ef8a0(&param_1,puVar4,local_10);
    return (undefined4 *)(*piVar3 + 0x18);
  }
  return puVar4 + 6;
}



// ===== 00805030 FUN_00805030

void FUN_00805030(undefined4 *param_1)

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
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  return;
}



// ===== 0082ac00 FUN_0082ac00

void FUN_0082ac00(void)

{
  FUN_0082a800();
  return;
}



// ===== 0082b290 FUN_0082b290

void FUN_0082b290(void)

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



// ===== 00838be0 FUN_00838be0

void FUN_00838be0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0xc) {
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0xc);
  }
  return;
}



// ===== 00844520 FUN_00844520

void FUN_00844520(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_008444f0(uVar2,param_2,&param_3);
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
// ===== 00846530 FUN_00846530

void FUN_00846530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  float local_30;
  int *local_24;
  undefined1 local_14 [16];
  
  piVar5 = in_ECX + 0x94;
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[0x94] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x94] & 0xffffU) * 2] != *piVar5) {
    piVar6 = (int *)0x0;
  }
  iVar2 = FUN_004808c0();
  if (iVar2 == 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  else {
    if ((piVar6 != (int *)0x0) && (piVar3 = (int *)FUN_00845060(), piVar3 != in_ECX)) {
      *piVar5 = 0;
      piVar6 = (int *)0x0;
    }
    if (in_ECX[0x82] == 2) {
      FUN_00480c70();
      piVar3 = (int *)FUN_00480de0();
      while (piVar3 != (int *)0x0) {
        FUN_00480d20();
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar1 = FUN_004e9f90(uVar4);
          if ((((cVar1 != '\0') && (cVar1 = FUN_00488ca0(DAT_019541c4), cVar1 != '\0')) &&
              (cVar1 = FUN_0077e230(), cVar1 != '\0')) &&
             (iVar2 = FUN_004f1460(), *(char *)(*(int *)(iVar2 + 0x1d8) + 0x1e3) != '\0')) {
            *piVar5 = piVar3[1];
            iVar2 = FUN_00845060();
            if (iVar2 != 0) {
              FUN_00845060();
              FUN_00845700();
            }
            piVar3[0x90] = in_ECX[1];
            if (piVar6 == (int *)0x0) {
              return;
            }
            bVar7 = piVar6 == piVar3;
            goto LAB_008466bc;
          }
        }
        piVar3 = (int *)FUN_00480de0();
      }
      bVar7 = piVar6 == (int *)0x0;
LAB_008466bc:
      if (!bVar7) {
        piVar6[0x90] = 0;
        return;
      }
    }
    else if (in_ECX[0x82] == 0xc) {
      if (piVar6 != (int *)0x0) {
        cVar1 = FUN_0077e230();
        if (cVar1 != '\0') {
          return;
        }
        piVar5 = (int *)FUN_0071ea70();
        if (piVar5 == (int *)0x0) {
          return;
        }
// ===== 00855140 FUN_00855140

void FUN_00855140(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 0085edc0 FUN_0085edc0

void FUN_0085edc0(void)

{
  int in_ECX;
  
  FUN_0085e000();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0086fd10 FUN_0086fd10

void FUN_0086fd10(void)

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



// ===== 00872cd0 FUN_00872cd0

void FUN_00872cd0(int param_1)

{
  FUN_0047c770(param_1);
  FUN_00871ec0(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  return;
}



// ===== 00872ec0 FUN_00872ec0

void FUN_00872ec0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[6] = *param_3;
  in_ECX[7] = param_3[1];
  in_ECX[8] = param_3[2];
  in_ECX[9] = *param_4;
  in_ECX[10] = param_4[1];
  in_ECX[0xb] = param_4[2];
  return;
}



// ===== 0087e7d0 FUN_0087e7d0

void FUN_0087e7d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_0087e4d0(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982c30(in_ECX,param_1,param_2);
  }
  return;
}



// ===== 00887900 FUN_00887900

void FUN_00887900(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = w_Ordinal_5020(param_1);
    FUN_00863070(uVar1,param_1);
  }
  return;
}



// ===== 008a14b0 FUN_008a14b0

void FUN_008a14b0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_008a02e0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 008a62c0 FUN_008a62c0

void FUN_008a62c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_008a6260(uVar3,param_2,&param_3);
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
// ===== 008af0e0 FUN_008af0e0

void FUN_008af0e0(void)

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



// ===== 008b6d80 FUN_008b6d80

bool FUN_008b6d80(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x1d4)) {
    iVar3 = 0;
    uVar2 = DAT_01279ce8;
    fVar5 = DAT_01279cdc;
    fVar6 = DAT_01279ce0;
    do {
      if ((uVar2 & 1) == 0) {
        uVar2 = uVar2 | 1;
        fVar5 = 3.4028235e+38;
        fVar6 = 3.4028235e+38;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
        DAT_01279ce8 = uVar2;
      }
      pfVar1 = (float *)(*(int *)(in_ECX + 0x1d0) + iVar3);
      if ((((*(float *)(*(int *)(in_ECX + 0x1d0) + iVar3) != fVar5) || (pfVar1[1] != fVar6)) ||
          (pfVar1[2] != DAT_01279ce4)) &&
         ((param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
          (*param_1 - *pfVar1) * (*param_1 - *pfVar1) +
          (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) < 9.0)) {
        local_4 = local_4 + 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(in_ECX + 0x1d4));
  }
  return local_4 < 3;
}



// ===== 008bb5e0 FUN_008bb5e0

void FUN_008bb5e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// ===== 008bc2a0 FUN_008bc2a0

void FUN_008bc2a0(int param_1)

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



// ===== 008bc590 FUN_008bc590

void FUN_008bc590(undefined4 param_1)

{
  FUN_008bc3d0(param_1);
  return;
}



// ===== 008cf170 FUN_008cf170

void FUN_008cf170(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  FUN_0065d6a0(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 008df510 FUN_008df510

void FUN_008df510(void)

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



// ===== 008ef640 FUN_008ef640

int * FUN_008ef640(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 009082d0 FUN_009082d0

void FUN_009082d0(int *param_1,int *param_2,int *param_3,undefined8 param_4,char param_5,
                 double param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  char cVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xd8);
  EnterCriticalSection(lpCriticalSection);
  iVar5 = *(int *)(in_ECX + 0xbc) + -1;
  if (((*(int *)(in_ECX + 0xb0) != 3) && (piVar1 = (int *)**(int **)(in_ECX + 0xd0), *piVar1 == 1))
     && ((param_5 != '\0' ||
         (0.10000000149011612 < *(double *)(DAT_0126deec + 0x30) - *(double *)(piVar1 + 2))))) {
    cVar3 = FUN_00429800(param_1,piVar1[1]);
    if (cVar3 == '\0') {
      *(undefined8 *)(**(int **)(in_ECX + 0xd0) + 8) = *(undefined8 *)(DAT_0126deec + 0x30);
      iVar5 = **(int **)(in_ECX + 0xd0);
      *(int *)(iVar5 + 0x20) = *param_2;
      *(int *)(iVar5 + 0x24) = param_2[1];
      *(int *)(iVar5 + 0x28) = param_2[2];
      *(int *)(iVar5 + 0x2c) = param_2[3];
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    iVar5 = 0;
  }
  piVar1 = *(int **)(*(int *)(in_ECX + 0xd0) + iVar5 * 4);
  piVar1[8] = *param_2;
  piVar1[9] = param_2[1];
  piVar1[10] = param_2[2];
  piVar1[0xb] = param_2[3];
  if (piVar1[1] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[1] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[1] + -4,DAT_011e86d8);
    }
  }
  iVar2 = *param_1;
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(undefined8 *)(piVar1 + 2) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(DAT_0126deec + 0x30);
  if (param_6 < 0.0) {
    param_6 = (double)*(float *)(in_ECX + 0xc0);
  }
  *(double *)(piVar1 + 6) = param_6;
  *piVar1 = 2 - (uint)(param_5 != '\0');
  piVar1[0x10] = *param_3;
  piVar1[0x11] = param_3[1];
  piVar1[0x12] = param_3[2];
  piVar1[0x13] = param_3[3];
  *(undefined8 *)(piVar1 + 0xc) = param_4;
  if (iVar5 != 0) {
    qsort(*(void **)(in_ECX + 0xd0),*(size_t *)(in_ECX + 0xbc),4,(_PtFuncCompare *)&LAB_009075d0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00918970 FUN_00918970

void FUN_00918970(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00917440(piVar6[1]);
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



// ===== 0091a8c0 FUN_0091a8c0

undefined4 * FUN_0091a8c0(int *param_1)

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
    piVar3 = (int *)FUN_0091a380(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 0091ab90 FUN_0091ab90

void FUN_0091ab90(void)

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



// ===== 0091b990 FUN_0091b990

void FUN_0091b990(void)

{
  if (DAT_0195a1c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1c4)(1);
  }
  DAT_0195a1c4 = (undefined4 *)0x0;
  return;
}



// ===== 00924270 FUN_00924270

int FUN_00924270(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      FUN_00922ac0(param_1);
    }
    param_1 = param_1 + 0x30;
    param_3 = param_3 + 0x30;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 00924520 FUN_00924520

void FUN_00924520(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 009313f0 FUN_009313f0

void FUN_009313f0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    FUN_00928b20(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00924720(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// ===== 0093b1a0 FUN_0093b1a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0093b1a0(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined **ppuVar3;
  undefined1 auStack_4078 [2];
  undefined1 uStack_4076;
  char cStack_4075;
  undefined1 local_4074 [4];
  int *local_4070;
  undefined4 local_406c;
  _RTL_CRITICAL_SECTION local_4068;
  undefined1 auStack_404c [53];
  undefined1 uStack_4017;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69896;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4078;
  ExceptionList = &local_c;
  local_4070 = (int *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_4078 + -0xc));
  local_406c = 0;
  InitializeCriticalSection(&local_4068);
  local_4 = 0;
  ppuVar3 = &PTR_ctor_dtor_01106464;
  do {
    (*(code *)*ppuVar3)(local_4074);
    ppuVar3 = ppuVar3 + 3;
  } while ((int)ppuVar3 < 0x1106578);
  cStack_4075 = '\0';
  do {
    Adept::NetMessage::ctor_dtor(0x35);
    local_4 = CONCAT31(local_4._1_3_,1);
    Netlib::Bitstream::vf03(0);
    cVar2 = FUN_0093ae50(local_4074,auStack_404c,0,&cStack_4075);
    Netlib::Bitstream::vf04();
    uStack_4017 = 1;
    if (cVar2 != '\0') {
      PCNetwork::WrapperMessage::ctor_dtor(param_1,auStack_404c,1,0,0,0);
    }
    local_4 = local_4 & 0xffffff00;
    Netlib::Bitstream::ctor_dtor();
  } while (cStack_4075 == '\0');
  DeleteCriticalSection(&local_4068);
  piVar1 = (int *)*local_4070;
  *local_4070 = (int)local_4070;
  local_4070[1] = (int)local_4070;
  local_406c = 0;
  if (piVar1 == local_4070) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_4070,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1,DAT_011e86d8);
}



// ===== 0093f950 FUN_0093f950

void FUN_0093f950(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = DAT_01277b0c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x850);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x84c) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(iVar4 + 0x84c) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// ===== 00940150 FUN_00940150

void FUN_00940150(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      FUN_00888790();
    }
    *(undefined1 *)(in_ECX + 0x830) = 0;
    *(undefined1 *)(in_ECX + 0x831) = 0;
    *(undefined1 *)(in_ECX + 0x848) = 0;
  }
  return;
}



// ===== 00941320 FUN_00941320

void FUN_00941320(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStack_1a [6];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69d39;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  cVar3 = FUN_008dc7e0();
  if ((cVar3 == '\0') && ((char)param_3 != '\a')) {
    uVar8 = param_3 & 0xff;
    iVar2 = param_2 * 8;
    piVar5 = (int *)FUN_008159d0(uVar4);
    if (piVar5 != (int *)0x0) {
      piVar9 = DAT_0195a2b4;
      if (DAT_0195a2b4 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0195a2b4 == (int *)0x0) {
          if ((DAT_0195a2b0 & 1) == 0) {
            DAT_0195a2b0 = DAT_0195a2b0 | 1;
            local_4 = 0;
            FUN_00473140(0,"peterbu");
            local_4 = 0xffffffff;
          }
          DAT_0195a2b4 = &DAT_0195a2a4;
        }
        piVar9 = DAT_0195a2b4;
        FUN_00471d80();
      }
      iVar1 = *piVar9;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar9[1])) {
        uVar6 = (**(code **)(*piVar5 + 0x24))();
        FUN_00472900(piVar9,"Biped::PickupProjectileInternal; slot %d already used by %S [0x%08x]",
                     uVar8,uVar6);
      }
      if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
        (**(code **)(*piVar5 + 0x54))();
      }
    }
    puVar7 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x86c) + iVar2) + uVar8 * 4);
    if (param_4 == 0) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *(undefined4 *)(param_4 + 4);
    }
    FUN_008d09d0(in_ECX,param_1);
    FUN_008cf630();
    piVar5 = (int *)FUN_0071eac0();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x130))();
      cVar3 = FUN_007afa30();
      if (cVar3 != '\0') {
        cVar3 = FUN_00488ca0();
        if ((cVar3 != '\0') && ((char)param_5 == '\0')) {
          param_3 = 0;
// ===== 009546f0 FUN_009546f0

void FUN_009546f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009534d0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00954720 FUN_00954720

void FUN_00954720(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 5;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0095bc00 FUN_0095bc00

void FUN_0095bc00(int param_1)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int in_ECX;
  float *pfVar16;
  float fVar17;
  int local_7a4;
  float local_790;
  float local_78c;
  float local_788;
  float local_784;
  float local_780;
  float local_77c;
  float local_778;
  float local_774;
  float local_770;
  float local_76c;
  float local_768;
  float local_764;
  int local_758;
  uint local_754;
  float local_750;
  float local_74c;
  float local_748;
  float local_744;
  double local_738;
  float local_730;
  float local_72c;
  float local_728;
  float local_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  float local_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_6a4;
  float local_6a0;
  float local_69c;
// ===== 00976840 FUN_00976840

void FUN_00976840(char param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x120) + 0x3a0);
  if (iVar1 == 1) {
    if (*(ushort *)(in_ECX + 0x26) < 65000) {
      *(ushort *)(in_ECX + 0x26) = *(ushort *)(in_ECX + 0x26) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x26) = 65000;
    }
  }
  else if (iVar1 == 4) {
    if (*(ushort *)(in_ECX + 0x24) < 65000) {
      *(ushort *)(in_ECX + 0x24) = *(ushort *)(in_ECX + 0x24) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x24) = 65000;
    }
  }
  else if (iVar1 == 2) {
    if (*(ushort *)(in_ECX + 0x22) < 65000) {
      *(ushort *)(in_ECX + 0x22) = *(ushort *)(in_ECX + 0x22) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x22) = 65000;
    }
  }
  else if (iVar1 == 3) {
    if (*(ushort *)(in_ECX + 0x20) < 65000) {
      *(ushort *)(in_ECX + 0x20) = *(ushort *)(in_ECX + 0x20) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x20) = 65000;
    }
  }
  if (param_1 != '\0') {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x120) + 0x3a0);
    if (iVar1 == 1) {
      if (*(ushort *)(in_ECX + 0x76) < 65000) {
        *(ushort *)(in_ECX + 0x76) = *(ushort *)(in_ECX + 0x76) + 1;
      }
    }
    else if (iVar1 == 4) {
      if (*(ushort *)(in_ECX + 0x78) < 65000) {
        *(ushort *)(in_ECX + 0x78) = *(ushort *)(in_ECX + 0x78) + 1;
      }
    }
    else if (iVar1 == 2) {
      if (*(ushort *)(in_ECX + 0x7c) < 65000) {
        *(ushort *)(in_ECX + 0x7c) = *(ushort *)(in_ECX + 0x7c) + 1;
      }
    }
    else if ((iVar1 == 3) && (*(ushort *)(in_ECX + 0x7a) < 65000)) {
      *(ushort *)(in_ECX + 0x7a) = *(ushort *)(in_ECX + 0x7a) + 1;
    }
    cVar2 = *(short *)(in_ECX + 0x76) != 0;
    if (*(short *)(in_ECX + 0x78) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (*(short *)(in_ECX + 0x7a) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (*(short *)(in_ECX + 0x7c) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (cVar2 == '\x04') {
      if (*(ushort *)(in_ECX + 0x50) < 65000) {
        *(ushort *)(in_ECX + 0x50) = *(ushort *)(in_ECX + 0x50) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x50) = 65000;
      }
      *(short *)(in_ECX + 0x76) = *(short *)(in_ECX + 0x76) + -1;
      *(short *)(in_ECX + 0x78) = *(short *)(in_ECX + 0x78) + -1;
// ===== 009774a0 FUN_009774a0

void FUN_009774a0(void)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;
  HANDLE hObject;
  int in_ECX;
  undefined8 *puVar4;
  undefined4 unaff_EBX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_ESI;
  int iVar7;
  undefined4 unaff_EDI;
  wchar_t *pwVar8;
  undefined4 uStack_1c8;
  undefined8 *puStack_1c4;
  HANDLE pvStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [4];
  undefined4 auStack_198 [93];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  wchar_t *pwStack_18;
  int local_4;
  
  iVar7 = DAT_01959e8c;
  if ((*(char *)(in_ECX + 0x38d) == '\0') || (*(char *)(in_ECX + 0x38e) == '\0')) {
    return;
  }
  pwVar8 = (wchar_t *)0x0;
  local_4 = in_ECX;
  do {
    uVar1 = *(ushort *)(iVar7 + 0xc + (int)pwVar8 * 2);
    if ((*(ushort *)(in_ECX + (int)pwVar8 * 2) < uVar1) || (uVar1 == 0)) {
      if (pwVar8 == (wchar_t *)0x2a) {
        iStack_1c = *(int *)(in_ECX + 0x334);
        uStack_20 = *(undefined4 *)(in_ECX + 0x330);
        pwStack_18 = (wchar_t *)&local_4;
        uStack_24 = 0x97750c;
        Ordinal_5020();
        if (local_4 != 1) {
          iVar5 = *(int *)(in_ECX + 0x120) + 0x224;
          pwStack_18 = L"BulletBaitFasa";
          uStack_20 = 0x97752a;
          iStack_1c = iVar5;
          cVar3 = FUN_00429800();
          if (cVar3 != '\0') {
            pwStack_18 = L"mantis";
            uStack_20 = 0x97753c;
            iStack_1c = iVar5;
            cVar3 = FUN_00429800();
            if (cVar3 != '\0') goto LAB_0097755d;
          }
          pwStack_18 = (wchar_t *)0x2a;
          goto LAB_00977556;
        }
      }
      else if ((pwVar8 == (wchar_t *)0xe) && (*(char *)(in_ECX + 0x114) != '\0')) {
        pwStack_18 = pwVar8;
        goto LAB_00977556;
      }
    }
    else {
      iStack_1c = 0x9774e8;
      pwStack_18 = pwVar8;
      cVar3 = w_Ordinal_5020();
      if (cVar3 == '\0') {
        pwStack_18 = pwVar8;
LAB_00977556:
        iStack_1c = 0x97755d;
        FUN_00976d30();
      }
// ===== 00979cf0 FUN_00979cf0

void FUN_00979cf0(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  
  *(undefined1 *)(in_ECX + 0x231) = 1;
  FUN_005cd520(in_ECX + 0x170);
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
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 0x270) = local_8;
  *(undefined4 *)(in_ECX + 0x274) = local_8;
  *(float *)(in_ECX + 0x278) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x26c) = param_2;
  FUN_004b4cc0(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x264) = 1;
  FUN_00bc8110();
  return;
}



// ===== 0098da30 FUN_0098da30

void FUN_0098da30(wchar_t *param_1,uint param_2,LPSTR param_3)

{
  size_t sVar1;
  uint cchWideChar;
  
  sVar1 = wcslen(param_1);
  if (sVar1 + 1 < param_2) {
    sVar1 = wcslen(param_1);
    cchWideChar = sVar1 + 1;
  }
  else {
    cchWideChar = param_2;
  }
  WideCharToMultiByte(0,0,param_1,cchWideChar,param_3,param_2,(LPCSTR)0x0,(LPBOOL)0x0);
  return;
}



// ===== 0098fa70 FUN_0098fa70

undefined4 FUN_0098fa70(void)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  undefined2 local_3c;
  undefined2 local_3a;
  
  bVar1 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if ((*(int *)(in_ECX + 0x28) != *(int *)(in_ECX + 0x30)) ||
     (*(int *)(in_ECX + 0x2c) != *(int *)(in_ECX + 0x34))) {
    local_3a = 0;
    local_3c = 4;
    iVar2 = FUN_00992b20(&local_3c,4);
    if (iVar2 == 1) {
      *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + 1;
      bVar1 = true;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if (bVar1) {
    SetEvent(*(HANDLE *)(in_ECX + 0x88));
  }
  return 1;
}



// ===== 009902b0 FUN_009902b0

void FUN_009902b0(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(*(int *)(puVar1[2] + 8) + 0x14) == 0x5011) {
      FUN_009a8950(param_1);
    }
  }
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(*(int *)(puVar1[2] + 8) + 0x14) == 0x5011) {
      FUN_009a8950(param_1);
    }
  }
  return;
}



// ===== 00991aa0 FUN_00991aa0

undefined4 FUN_00991aa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined1 local_8 [8];
  
  puVar4 = *(undefined4 **)(in_ECX + 0x38);
  puVar6 = (undefined4 *)0x0;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[2];
    iVar2 = *(int *)(iVar1 + 8);
    if ((((param_1 == 0) ||
         (cVar5 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar5 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) &&
       ((*(int *)(iVar2 + 0x14) == 0x5011 &&
        (cVar5 = FUN_009a8dd0(param_1,*(undefined4 *)(iVar1 + 0x34),iVar1), cVar5 != '\0')))) {
      FUN_00990150(iVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar6 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x38,puVar3,puVar6);
      puVar4 = (undefined4 *)*puVar6;
      puVar6 = (undefined4 *)puVar6[1];
    }
    else {
      puVar4 = (undefined4 *)*puVar3;
      puVar6 = puVar3;
    }
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x58);
  puVar6 = (undefined4 *)0x0;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[2];
    iVar2 = *(int *)(iVar1 + 8);
    if ((((param_1 == 0) ||
         (cVar5 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar5 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) &&
       ((*(int *)(iVar2 + 0x14) == 0x5011 &&
        (cVar5 = FUN_009a8dd0(param_1,*(undefined4 *)(iVar1 + 0x34),iVar1), cVar5 != '\0')))) {
      FUN_00990150(iVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar6 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x58,puVar3,puVar6);
      puVar4 = (undefined4 *)*puVar6;
      puVar6 = (undefined4 *)puVar6[1];
    }
    else {
      puVar4 = (undefined4 *)*puVar3;
      puVar6 = puVar3;
    }
  }
  return 1;
}



// ===== 00992c50 FUN_00992c50

undefined4 FUN_00992c50(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[10] = param_1;
  if (*(char *)((int)in_ECX + 0x25) == '\0') {
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    *(undefined1 *)((int)in_ECX + 0x25) = 1;
    in_ECX[8] = 0x4483126f;
    *(undefined1 *)(in_ECX + 9) = 0x32;
    return 1;
  }
  return 2;
}



// ===== 00993bb0 FUN_00993bb0

undefined4 FUN_00993bb0(int param_1,undefined4 param_2,long param_3)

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



// ===== 009948d0 FUN_009948d0

undefined4 FUN_009948d0(int param_1,undefined4 param_2,long param_3)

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



// ===== 00994a70 FUN_00994a70

void FUN_00994a70(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  return;
}



// ===== 00994d80 FUN_00994d80

void FUN_00994d80(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
LAB_00994d9d:
      *param_2 = 0;
      *param_3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        if ((puVar1[0x10] != 0) && ((*(byte *)(puVar1 + 0x12) & 2) != 0)) {
          *param_2 = 1;
        }
        if ((*(byte *)(puVar1 + 0x12) & 4) != 0) {
          *param_3 = 1;
        }
      }
      return;
    }
    if (puVar1[2] == *(int *)(param_1 + 0x48)) {
      puVar1 = puVar1 + 4;
      goto LAB_00994d9d;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 00996560 FUN_00996560

uint FUN_00996560(void)

{
  uint uVar1;
  
  uVar1 = DAT_01106e8c | 0x40000000;
  DAT_01106e8c = DAT_01106e8c + 1;
  return uVar1;
}



// ===== 0099d640 FUN_0099d640

undefined4 FUN_0099d640(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return *(undefined4 *)(piVar2[1] + 8);
    }
  }
  return *(undefined4 *)(iRam00000000 + 8);
}



// ===== 0099fa00 FUN_0099fa00

void FUN_0099fa00(int param_1,uint param_2,float param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  uVar8 = param_2;
  iVar7 = param_1;
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar9 = (uVar2 ^ param_2) & 0xffff ^ param_2;
  *(uint *)(param_1 + 0x14) = uVar9;
  uVar9 = uVar9 & 0xffff;
  bVar1 = *(byte *)(param_1 + 0x38);
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 2) != 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    if (param_5 == 2) {
      switch(uVar9) {
      case 1:
        param_3 = param_3 + *(float *)(param_1 + 0xc);
        break;
      case 2:
        param_3 = (float)(int)param_3 + *(float *)(param_1 + 0xc);
        break;
      default:
        goto switchD_0099fa7b_caseD_3;
      case 4:
        param_3 = (float)((uint)param_3 & 0xffff) + *(float *)(param_1 + 0xc);
        break;
      case 8:
        param_3 = (float)(int)param_3._0_2_ + *(float *)(param_1 + 0xc);
        break;
      case 0x10:
        param_3 = (float)((uint)param_3 & 0xff) + *(float *)(param_1 + 0xc);
      }
      goto LAB_0099fbf8;
    }
    switch(uVar9) {
    case 1:
      *(float *)(param_1 + 0xc) = param_3;
      goto switchD_0099fa7b_caseD_3;
    case 2:
      goto switchD_0099fae9_caseD_2;
    default:
      goto switchD_0099fa7b_caseD_3;
    case 4:
      param_3 = (float)((uint)param_3 & 0xffff);
      break;
    case 8:
      param_3 = (float)(int)param_3._0_2_;
      break;
    case 0x10:
      param_3 = (float)((uint)param_3 & 0xff);
    }
    goto LAB_0099fbf8;
  }
  if ((bVar1 & 2) == 0) {
    puVar10 = &param_1;
    param_1 = 0;
  }
  else {
    puVar10 = (undefined4 *)(param_1 + 8);
    *puVar10 = *(undefined4 *)(param_1 + 0x10);
  }
  FUN_0099f430(uVar9,puVar10,&param_3);
  if (param_5 == 2) {
    switch(uVar9) {
    case 1:
      param_3 = param_3 * *(float *)(iVar7 + 0xc);
      break;
// ===== 009a4840 FUN_009a4840

float10 FUN_009a4840(int param_1,int param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x10c);
  local_4 = 0.0;
  if (piVar1 != (int *)0x0) {
    while ((piVar1[1] != param_1 || (piVar1[2] != param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return (float10)0.0;
      }
    }
    fVar2 = (float10)FUN_009a4730(piVar1 + 1,param_3,0xffffffff);
    local_4 = (float)fVar2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (float10)local_4;
}



// ===== 009a79f0 FUN_009a79f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a79f0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  LARGE_INTEGER local_8;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x200) != 0) {
    QueryPerformanceCounter(&local_8);
    fVar1 = (float)CONCAT44((local_8.s.HighPart - DAT_0195af2c) -
                            (uint)(local_8.s.LowPart < DAT_0195af28),
                            local_8.s.LowPart - DAT_0195af28) / _DAT_0195aec0;
    fVar2 = (float)DAT_01106ef0;
    if (DAT_01106ef0 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= fVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
         (puVar4 = (undefined4 *)FUN_009926b0(0x20), puVar4 != (undefined4 *)0x0)) {
        _DAT_0195aec8 = DAT_0195aed0;
        _DAT_0195aecc = DAT_0195aed4;
        DAT_0195aed0 = 0;
        DAT_0195aed4 = 0;
        *puVar4 = 0x200;
        puVar4[1] = DAT_0195aeec;
        puVar4[2] = *(undefined4 *)(DAT_0195aee0 + 0xa8);
        FUN_0099fd50(puVar4 + 3,(int)puVar4 + 0xe,puVar4 + 4,(int)puVar4 + 0x12);
        *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(DAT_0195ae38 + 0xa4);
        puVar4[6] = fVar1;
        puVar4[7] = (float)CONCAT44(_DAT_0195aecc,_DAT_0195aec8) / _DAT_0195aec0;
        iVar3 = DAT_0195aee0;
        FUN_00992850(puVar4,0x20);
        SetEvent(*(HANDLE *)(iVar3 + 0xc));
        FUN_009a7430(local_8.s.LowPart,local_8.s.HighPart);
        FUN_009a7320(local_8.s.LowPart,local_8.s.HighPart);
        FUN_009a74f0(local_8.s.LowPart,local_8.s.HighPart);
        FUN_009a77f0(local_8.s.LowPart,local_8.s.HighPart);
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x400000) != 0) {
          FUN_009a0cc0();
        }
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x1000000) != 0) {
          FUN_009a0ea0();
        }
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x800000) != 0) {
          FUN_009a1160();
        }
        FUN_009a78e0();
        DAT_0195af28 = local_8.s.LowPart;
        DAT_0195af2c = local_8.s.HighPart;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    }
  }
  return;
}



// ===== 009a8010 FUN_009a8010

void FUN_009a8010(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x134);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x14c + uVar2 * 4);
  *(int *)(iVar1 + 0x14c + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 009aba50 FUN_009aba50

undefined4 FUN_009aba50(int param_1)

{
  void *pvVar1;
  int *in_ECX;
  
  if (param_1 != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1 * 8);
    in_ECX[1] = (int)pvVar1;
    in_ECX[2] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 2;
    }
    *in_ECX = param_1;
  }
  return 1;
}



// ===== 009afd40 FUN_009afd40

undefined4 FUN_009afd40(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  piVar1 = (int *)FUN_0098ca80(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00991c00(param_1,param_3);
    if (*(int *)(param_2 + 4) == 1) {
      local_10 = *(undefined4 *)(param_2 + 8);
      local_8 = 0;
      local_6 = 0;
      local_c = 4;
      local_18 = 0;
      local_14 = param_3;
      local_7 = 0;
      uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
      (**(code **)(*piVar1 + 8))();
      return uVar2;
    }
    (**(code **)(*piVar1 + 0x24))(param_3,*(undefined4 *)(in_ECX + 0xc));
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



// ===== 009b2330 FUN_009b2330

int * FUN_009b2330(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_009ad350(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 009b28d0 FUN_009b28d0

undefined4 FUN_009b28d0(void)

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



// ===== 009b5b60 FUN_009b5b60

int FUN_009b5b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x98);
  iVar2 = 1;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b5b94:
      puVar1 = (undefined4 *)FUN_009b5a90(param_1);
      if (puVar1 == (undefined4 *)0x0) {
        iVar2 = 2;
      }
      else {
        FUN_009c6520(in_ECX);
      }
LAB_009b5baf:
      FUN_0098ed30(*(undefined4 *)(in_ECX + 0xc),1,0);
      if (iVar2 == 1) {
        FUN_009b2f00(puVar1,param_2,2,param_4,param_3);
      }
      return iVar2;
    }
    if (puVar1[1] == param_1) {
      puVar1 = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) goto LAB_009b5baf;
      goto LAB_009b5b94;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009bd1b0 FUN_009bd1b0

undefined4 * FUN_009bd1b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_009b4300(&param_1,param_1,param_2);
  puVar1 = *(undefined4 **)(in_ECX + 8);
  if (param_1 != puVar1) {
    if (param_1 < puVar1 + -3) {
      uVar2 = (int)(puVar1 + -3) + (-1 - (int)param_1);
      puVar1 = (undefined4 *)(uVar2 * -0x55555555);
      puVar3 = param_1 + 3;
      for (uVar2 = (uVar2 / 0xc + 1) * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
    }
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  }
  return puVar1;
}



// ===== 009be130 FUN_009be130

void FUN_009be130(undefined4 param_1,undefined4 *param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  uint local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x130);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = param_2;
  if (param_3 != '\0') {
    uVar2 = ~param_2[1] & 1 | local_4 & 0xfffffffc;
    FUN_009b4300(&param_2,*param_2,uVar2);
    if ((param_2 != *(undefined4 **)(in_ECX + 0x20)) && (param_2 != (undefined4 *)0xfffffff8)) {
      if ((*(byte *)(puVar1 + 1) & 1) != 0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      FUN_009bd1b0(*puVar1,uVar2);
    }
  }
  if (((char)param_1 == -1) && ((param_3 == '\0' || ((*(byte *)(puVar1 + 1) & 1) != 0)))) {
    FUN_009bd1b0(*puVar1,puVar1[1]);
  }
  else {
    FUN_009b5180(*puVar1,puVar1[1],param_1);
  }
  FUN_009bc850();
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 009c02a0 FUN_009c02a0

void FUN_009c02a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_8 [4];
  uint local_4;
  
  if (*(int *)(in_ECX + 0x18) != *(int *)(in_ECX + 0x14)) {
    iVar4 = *(int *)(in_ECX + 0x14);
    local_4 = (uint)(param_1 == 0) | local_4 & 0xfffffffc;
    if (iVar4 != *(int *)(in_ECX + 0x18)) {
      do {
        piVar1 = *(int **)(iVar4 + 8);
        if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
          iVar2 = *piVar1;
          uVar7 = 1;
          puVar6 = local_8;
          iVar5 = param_1;
          uVar3 = FUN_009a2070(param_2);
          (**(code **)(iVar2 + 0x34))(uVar3,iVar5,puVar6,uVar7);
        }
        iVar4 = iVar4 + 0x18;
      } while (iVar4 != *(int *)(in_ECX + 0x18));
    }
  }
  return;
}



// ===== 009c30e0 FUN_009c30e0

int * FUN_009c30e0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64920;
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



// ===== 009c5c50 FUN_009c5c50

void FUN_009c5c50(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    in_ECX[3] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0;
  }
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// ===== 009c9a60 FUN_009c9a60

undefined4 * FUN_009c9a60(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[2];
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  if ((int *)in_ECX[1] == (int *)0x0) {
    *in_ECX = iVar1;
  }
  else {
    *(int *)in_ECX[1] = iVar1;
  }
  in_ECX[1] = in_ECX[2];
  in_ECX[2] = *(int *)in_ECX[2];
  *(undefined4 *)in_ECX[1] = 0;
  iVar1 = in_ECX[1];
  in_ECX[3] = in_ECX[3] + 1;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined4 *)(iVar1 + 8) = param_1[1];
  *(undefined4 *)(iVar1 + 0xc) = param_1[2];
  *(undefined4 *)(iVar1 + 0x10) = param_1[3];
  *(undefined4 *)(iVar1 + 0x14) = param_1[4];
  return (undefined4 *)(iVar1 + 4);
}



// ===== 009de590 FUN_009de590

undefined4 FUN_009de590(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_0110c818,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009de620 FUN_009de620

undefined4 FUN_009de620(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_0110c818,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009e4550 FUN_009e4550

void FUN_009e4550(float *param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  pfVar2 = *(float **)(in_ECX + 0x1f8 + param_2 * 4);
  pfVar1 = *(float **)(in_ECX + 0x1d8 + param_2 * 4);
  uVar3 = (uint)((int)pfVar1 - (int)pfVar2 >> 2) >> 1;
  if (uVar3 < param_3) {
    if (uVar3 != param_3) {
      uVar4 = 0;
      if (param_3 != 0) {
        do {
          uVar5 = 0;
          if (3 < (int)uVar3) {
            iVar6 = (uVar3 - 4 >> 2) + 1;
            uVar5 = iVar6 * 4;
            do {
              fVar8 = *param_1;
              fVar7 = (fVar8 - pfVar2[1]) * 0.7 + *pfVar2;
              pfVar2[1] = fVar7;
              *pfVar2 = fVar8;
              *param_1 = fVar7;
              fVar8 = param_1[1];
              fVar7 = (fVar8 - pfVar2[3]) * 0.7 + pfVar2[2];
              pfVar2[3] = fVar7;
              pfVar2[2] = fVar8;
              param_1[1] = fVar7;
              fVar8 = param_1[2];
              fVar7 = (fVar8 - pfVar2[5]) * 0.7 + pfVar2[4];
              pfVar2[5] = fVar7;
              pfVar2[4] = fVar8;
              param_1[2] = fVar7;
              fVar8 = (param_1[3] - pfVar2[7]) * 0.7 + pfVar2[6];
              pfVar2[6] = param_1[3];
              pfVar2[7] = fVar8;
              param_1[3] = fVar8;
              param_1 = param_1 + 4;
              pfVar2 = pfVar2 + 8;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          if (uVar5 < uVar3) {
            iVar6 = uVar3 - uVar5;
            do {
              fVar8 = (*param_1 - pfVar2[1]) * 0.7 + *pfVar2;
              *pfVar2 = *param_1;
              pfVar2[1] = fVar8;
              *param_1 = fVar8;
              param_1 = param_1 + 1;
              pfVar2 = pfVar2 + 2;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          if (pfVar1 <= pfVar2) {
            pfVar2 = *(float **)(in_ECX + 0x1b8 + param_2 * 4);
          }
          uVar4 = uVar4 + uVar3;
          uVar3 = (uint)((int)pfVar1 - (int)pfVar2 >> 2) >> 1;
          if (param_3 - uVar4 <= uVar3) {
            uVar3 = param_3 - uVar4;
          }
        } while (uVar4 < param_3);
      }
      goto LAB_009e47de;
    }
  }
  else {
    uVar3 = param_3;
  }
  uVar4 = 0;
// ===== 00a111b0 FUN_00a111b0

void FUN_00a111b0(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  *param_1 = in_ECX[7];
  param_1[1] = in_ECX[8];
  param_1[2] = in_ECX[9];
  param_1[3] = in_ECX[10];
  param_1[4] = in_ECX[0xb];
  param_1[5] = in_ECX[0xc];
  (**(code **)(*in_ECX + 0x18))();
  return;
}



// ===== 00a3ed20 FUN_00a3ed20

void FUN_00a3ed20(void)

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



// ===== 00a4a4a0 FUN_00a4a4a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a4a0(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a4aa;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca588,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a7b460 FUN_00a7b460

void FUN_00a7b460(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  int *in_EAX;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int *unaff_ESI;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  iVar4 = *unaff_ESI;
  iVar5 = *in_EAX;
  pfVar18 = (float *)in_EAX[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_20 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)unaff_ESI[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_40 + 2;
  pfVar19 = (float *)(iVar4 + 0x38);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
// ===== 00a7e6e0 FUN_00a7e6e0

void FUN_00a7e6e0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a7dc70;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,5,3);
  local_14 = &LAB_00a7dbe0;
  local_10 = Havok::hk_00a7de30;
  local_c = Havok::hk_00a7e430;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,3,5);
  return;
}



// ===== 00a98e80 FUN_00a98e80

void FUN_00a98e80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_58;
  undefined4 local_54;
  
  FUN_00bd9080(param_2,"gains");
  FUN_00a4c520("gains");
  local_54 = FUN_00a50040();
  local_58 = FUN_00bd9110();
  FUN_00bd9080(&local_58,"onOffGain");
  FUN_00bd9080(param_1,"onOffGain");
  puVar1 = (undefined4 *)FUN_00bd9150(0);
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = *puVar1;
  FUN_00bd9080(&local_58,"ascendingGain");
  FUN_00bd9080(param_1,"ascendingGain");
  puVar1 = (undefined4 *)FUN_00bd9150(0);
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = *puVar1;
  FUN_00bd9080(&local_58,"standAscendingGain");
  FUN_00bd9080(param_1,"standAscendingGain");
  puVar1 = (undefined4 *)FUN_00bd9150(0);
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = *puVar1;
  FUN_00bd9080(&local_58,"descendingGain");
  FUN_00bd9080(param_1,"descendingGain");
  puVar1 = (undefined4 *)FUN_00bd9150(0);
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = *puVar1;
  return;
}



// ===== 00a9f780 FUN_00a9f780

void FUN_00a9f780(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00bd9280(param_2);
  FUN_00bd9280(param_1);
  FUN_00bd90c0(local_38,local_34,&DAT_00fc896c);
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  FUN_00bd9210();
  uVar3 = FUN_00a50050();
  uVar3 = FUN_00a4c2c0(uVar3);
  uVar1 = FUN_00a9c760(uVar3);
  *puVar2 = uVar1;
  FUN_00bd90c0(local_40,local_3c,"motionState");
  FUN_00bd90c0(local_38,local_34,"motionState");
  uVar3 = FUN_00bd92a0(local_20);
  uVar4 = FUN_00bd92a0(&local_18);
  FUN_00a9f620(uVar4,uVar3);
  FUN_00bd90c0(local_40,local_3c,"linearDamping");
  puVar5 = (undefined4 *)FUN_00bd9150(0);
  uVar3 = 0;
  FUN_00bd9220(&local_18,"linearDamping");
  puVar6 = (undefined4 *)FUN_00bd9150(uVar3);
  *puVar6 = *puVar5;
  FUN_00bd90c0(local_40,local_3c,"angularDamping");
  puVar5 = (undefined4 *)FUN_00bd9150(0);
  uVar3 = 0;
  FUN_00bd9220(&local_18,"angularDamping");
  puVar6 = (undefined4 *)FUN_00bd9150(uVar3);
  *puVar6 = *puVar5;
  uVar3 = FUN_00a4c2c0();
  iVar7 = FUN_00a4de70("hkBoxMotion",uVar3);
  if (iVar7 != 0) {
    uVar3 = FUN_00a4c2c0();
    iVar7 = FUN_00a4de70("hkStabilizedBoxMotion",uVar3);
    if (iVar7 != 0) {
      uVar3 = FUN_00a4c2c0();
      iVar7 = FUN_00a4de70("hkThinBoxMotion",uVar3);
      if (iVar7 != 0) {
        FUN_00bd90c0(local_40,local_3c,"particleMinInertiaDiagInv");
        puVar5 = (undefined4 *)FUN_00bd9150(0);
        local_18 = *puVar5;
        local_14 = local_18;
        local_10 = local_18;
        FUN_00bd90c0(local_40,local_3c,"massInv");
        puVar5 = (undefined4 *)FUN_00bd9150(0);
        local_c = *puVar5;
        FUN_00bd90c0(local_38,local_34,"inertiaAndMassInv");
        puVar6 = (undefined4 *)FUN_00bd91b0(0);
        *puVar6 = local_18;
        puVar6[1] = local_14;
        puVar6[2] = local_10;
        uVar3 = local_c;
        goto LAB_00a9fa1d;
      }
    }
  }
  FUN_00bd90c0(local_40,local_3c,"inertiaAndMassInv");
  FUN_00bd90c0(local_38,local_34,"inertiaAndMassInv");
  puVar5 = (undefined4 *)FUN_00bd91b0(0);
  puVar6 = (undefined4 *)FUN_00bd91b0(0);
  *puVar6 = *puVar5;
  puVar6[1] = puVar5[1];
// ===== 00aa6a30 FUN_00aa6a30

void FUN_00aa6a30(void *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_14;
  void *local_10;
  int local_c [3];
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_14 = CONCAT31(local_14._1_3_,0x1f);
    TlsGetValue(DAT_0195b754);
    local_10 = (void *)FUN_00a49c70(0x20,4);
    memcpy(local_10,param_1,0x20);
    FUN_00ac8ce0(&local_14);
    return;
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0x80000000;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x30))(param_1,local_c);
  iVar2 = 0;
  if (0 < (int)local_10) {
    do {
      iVar1 = *(int *)(local_14 + 4 + iVar2 * 8);
      iVar1 = *(char *)(iVar1 + 5) + iVar1;
      if ((*(char *)(iVar1 + 0x18) == '\x01') && (*(char *)(iVar1 + 0x10) + iVar1 != 0)) {
        FUN_00ac27d0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_10);
  }
  iVar2 = local_c[0];
  if (-1 < local_c[0]) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_14,iVar2 * 8,0x15);
  }
  return;
}



// ===== 00aa9e30 FUN_00aa9e30

void FUN_00aa9e30(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    FUN_00aa7cf0();
    return;
  }
  local_8[0] = 0xb;
  local_4 = param_1;
  FUN_00ac8ce0(local_8);
  return;
}



// ===== 00ab2860 FUN_00ab2860

void FUN_00ab2860(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  uVar10 = 0;
  puVar9 = &DAT_01164200;
  (**(code **)(*param_1 + 0x18))(&DAT_01164200,0,&local_30);
  fVar1 = fStack_2c - fStack_3c;
  *param_2 = fVar1;
  fVar2 = fStack_28 - fStack_38;
  param_2[1] = fVar2;
  fVar3 = fStack_24 - fStack_34;
  param_2[2] = fVar3;
  param_2[3] = fStack_20 - local_30;
  fVar4 = (fStack_3c + fStack_2c) * 0.5 - *(float *)(in_ECX + 0x130);
  fVar5 = (fStack_28 + fStack_38) * 0.5 - *(float *)(in_ECX + 0x134);
  fVar6 = (fStack_34 + fStack_24) * 0.5 - *(float *)(in_ECX + 0x138);
  fVar7 = (float10)_CIsqrt(puVar9,uVar10,fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar8 = (float10)_CIsqrt(puVar9,uVar10,fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  *(float *)(in_ECX + 0x150) = (float)fVar8 + (float)fVar7 * 0.5;
  return;
}



// ===== 00ab4f70 FUN_00ab4f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ab4f70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x1c) == (*(uint *)(in_ECX + 0x20) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x18),0x50);
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(int *)(in_ECX + 0x1c) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x50 + *(int *)(in_ECX + 0x18));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = *param_2;
  puVar2[5] = param_2[1];
  puVar2[6] = param_2[2];
  puVar2[7] = param_2[3];
  puVar2[8] = *param_3;
  puVar2[9] = param_3[1];
  puVar2[10] = param_3[2];
  puVar2[0xb] = param_3[3];
  puVar2[0x10] = param_4;
  if (*(short *)(param_4 + 4) != 0) {
    *(short *)(param_4 + 6) = *(short *)(param_4 + 6) + 1;
  }
  puVar2[0x11] = param_5;
  if (*(short *)(param_5 + 4) != 0) {
    *(short *)(param_5 + 6) = *(short *)(param_5 + 6) + 1;
  }
  puVar2[0x12] = param_6;
  if (*(short *)(param_6 + 4) != 0) {
    *(short *)(param_6 + 6) = *(short *)(param_6 + 6) + 1;
  }
  *(undefined1 *)(puVar2 + 0x13) = 0;
  puVar2[0xc] = _DAT_01164250;
  puVar2[0xd] = _DAT_01164254;
  puVar2[0xe] = _DAT_01164258;
  puVar2[0xf] = _DAT_0116425c;
  return;
}



// ===== 00acdac0 FUN_00acdac0

void FUN_00acdac0(int param_1,int param_2)

{
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf7 | 4;
  *(undefined1 *)(param_2 + 0x26) = 0;
  *(undefined1 *)(param_2 + 0x25) = 0;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(param_1 + 0x40),4);
    }
    *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  return;
}



// ===== 00ad07d0 FUN_00ad07d0

undefined4 FUN_00ad07d0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 + 1 == in_ECX[2]) {
    return *in_ECX;
  }
  return 0x200;
}



// ===== 00ad9270 FUN_00ad9270

void FUN_00ad9270(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  float10 fVar16;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = ABS(*param_2);
  local_1c = ABS(param_2[1]);
  local_18 = ABS(param_2[2]);
  local_14 = ABS(param_2[3]);
  local_30 = ABS(*param_3);
  local_2c = ABS(param_3[1]);
  local_28 = ABS(param_3[2]);
  local_24 = ABS(param_3[3]);
  if (1e+06 <= local_20) {
    bVar12 = 0;
  }
  else {
    bVar12 = 8;
  }
  if (1e+06 <= local_1c) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  if (1e+06 <= local_18) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  if (1e+06 <= local_30) {
    bVar10 = 0;
  }
  else {
    bVar10 = 8;
  }
  if (1e+06 <= local_2c) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if (1e+06 <= local_28) {
    bVar5 = 0;
  }
  else {
    bVar5 = 2;
  }
  if (NAN(*param_2)) {
    bVar9 = 0;
  }
  else {
    bVar9 = 8;
  }
  if (NAN(param_2[1])) {
// ===== 00ae9b10 FUN_00ae9b10

void FUN_00ae9b10(uint *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar5 = *param_1;
  pfVar10 = (float *)param_1[1];
  pfVar1 = (float *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_34 = (float *)0x0;
  pfVar11 = pfVar1;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    iVar8 = ((uVar5 & 0xfffffffc) - 1 >> 2) + 1;
    local_34 = (float *)(iVar8 * 4);
    pfVar6 = (float *)(in_ECX + 0x38);
    pfVar7 = pfVar10 + 9;
    pfVar9 = pfVar10;
    pfVar12 = pfVar1;
    do {
      fVar2 = pfVar7[-5];
      pfVar11 = pfVar12 + 0x10;
      fVar3 = pfVar7[-1];
      pfVar10 = pfVar9 + 0x10;
      fVar4 = pfVar7[3];
      *pfVar12 = *pfVar9;
      pfVar6[-5] = fVar2;
      pfVar6[-4] = fVar3;
      pfVar6[-3] = fVar4;
      fVar2 = pfVar7[-4];
      fVar3 = *pfVar7;
      fVar4 = pfVar7[4];
      pfVar6[-2] = pfVar7[-8];
      pfVar6[-1] = fVar2;
      *pfVar6 = fVar3;
      pfVar6[1] = fVar4;
      fVar2 = pfVar7[-3];
      fVar3 = pfVar7[1];
      fVar4 = pfVar7[5];
      pfVar6[2] = pfVar7[-7];
      pfVar6[3] = fVar2;
      pfVar6[4] = fVar3;
      pfVar6[5] = fVar4;
      fVar2 = pfVar7[-2];
      fVar3 = pfVar7[2];
      fVar4 = pfVar7[6];
      pfVar6[6] = pfVar7[-6];
      pfVar6[7] = fVar2;
      pfVar6[8] = fVar3;
      pfVar6[9] = fVar4;
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
      iVar8 = iVar8 + -1;
      pfVar6 = pfVar6 + 0x10;
      pfVar7 = pfVar7 + 0x10;
      pfVar9 = pfVar10;
      pfVar12 = pfVar11;
    } while (iVar8 != 0);
  }
  iVar8 = *param_1 - (int)local_34;
  pfVar6 = pfVar10 + 4;
  if (iVar8 == 1) {
    pfVar6 = pfVar10;
LAB_00ae9c5e:
// ===== 00af05b0 FUN_00af05b0

void FUN_00af05b0(int param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *in_ECX = param_3;
  in_ECX[0xc] = param_1;
  in_ECX[8] = (int)ROUND((*param_2 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c)) + -1;
  in_ECX[4] = (int)ROUND((param_2[4] - *(float *)(in_ECX[0xc] + 0x10)) *
                         *(float *)(in_ECX[0xc] + 0x1c)) + 1;
  in_ECX[9] = (int)ROUND((param_2[1] - *(float *)(in_ECX[0xc] + 0x14)) *
                         *(float *)(in_ECX[0xc] + 0x1c)) + -1;
  in_ECX[5] = (int)ROUND((param_2[5] - *(float *)(in_ECX[0xc] + 0x14)) *
                         *(float *)(in_ECX[0xc] + 0x1c)) + 1;
  in_ECX[10] = (int)ROUND((param_2[2] - *(float *)(in_ECX[0xc] + 0x18)) *
                          *(float *)(in_ECX[0xc] + 0x1c)) + -1;
  local_40 = (int)*(short *)((int)in_ECX + 0x22);
  local_50 = *(short *)((int)in_ECX + 0x12) + 1;
  local_3c = (int)*(short *)((int)in_ECX + 0x26);
  iVar1 = (int)ROUND((param_2[6] - *(float *)(in_ECX[0xc] + 0x18)) * *(float *)(in_ECX[0xc] + 0x1c))
          + 1;
  in_ECX[6] = iVar1;
  local_4c = *(short *)((int)in_ECX + 0x16) + 1;
  local_48 = (iVar1 >> 0x10) + 1;
  local_38 = (int)*(short *)((int)in_ECX + 0x2a);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_00aefae0(&local_50,*(undefined4 *)(param_1 + 0x20),0);
  return;
}



// ===== 00b10260 FUN_00b10260

int FUN_00b10260(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *in_ECX;
  uint uVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  float local_ec;
  float local_a4;
  int local_84 [32];
  
  local_ec = 0.0;
  local_a4 = 3.40282e+38;
  fVar1 = in_ECX[0x30];
  fVar2 = *in_ECX;
  local_84[0] = 0;
  local_84[1] = 0;
  local_84[2] = 0;
  local_84[3] = 0;
  local_84[4] = 0;
  fVar3 = in_ECX[0x31];
  fVar4 = in_ECX[1];
  fVar5 = in_ECX[0x32];
  fVar6 = in_ECX[2];
  fVar11 = (fVar5 - fVar6) * (fVar5 - fVar6) +
           (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4);
  if (0.0 < fVar11) {
    local_ec = fVar11;
  }
  if (fVar11 < 3.40282e+38) {
    local_a4 = fVar11;
  }
  fVar13 = local_a4;
  fVar12 = (fVar5 - in_ECX[0xe]) * (fVar5 - in_ECX[0xe]) +
           (fVar1 - in_ECX[0xc]) * (fVar1 - in_ECX[0xc]) +
           (fVar3 - in_ECX[0xd]) * (fVar3 - in_ECX[0xd]);
  bVar9 = local_ec < fVar12;
  if (bVar9) {
    local_ec = fVar12;
  }
  uVar19 = (uint)bVar9;
  if (fVar12 < local_a4) {
    local_a4 = fVar12;
  }
  uVar21 = (uint)(fVar12 < fVar13);
  fVar13 = (fVar5 - in_ECX[0x1a]) * (fVar5 - in_ECX[0x1a]) +
           (fVar1 - in_ECX[0x18]) * (fVar1 - in_ECX[0x18]) +
           (fVar3 - in_ECX[0x19]) * (fVar3 - in_ECX[0x19]);
  if (local_ec < fVar13) {
    uVar19 = 2;
    local_ec = fVar13;
  }
  if (fVar13 < local_a4) {
    uVar21 = 2;
    local_a4 = fVar13;
  }
  fVar1 = (fVar5 - in_ECX[0x26]) * (fVar5 - in_ECX[0x26]) +
          (fVar1 - in_ECX[0x24]) * (fVar1 - in_ECX[0x24]) +
          (fVar3 - in_ECX[0x25]) * (fVar3 - in_ECX[0x25]);
// ===== 00b25f80 FUN_00b25f80

void FUN_00b25f80(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b2b8c0 FUN_00b2b8c0

float10 FUN_00b2b8c0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float local_4c;
  float fStack_48;
  
  fVar1 = *param_2 - *param_4;
  fVar2 = param_2[1] - param_4[1];
  fVar3 = param_2[2] - param_4[2];
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar4 < *(float *)(param_1 + 8)) {
    return (float10)0;
  }
  if (fVar4 == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_4c = 1.0 / (float)fVar8;
  }
  fVar1 = local_4c * fVar1;
  fVar2 = local_4c * fVar2;
  fVar3 = local_4c * fVar3;
  fVar4 = -(param_3[2] * fVar3 + param_3[1] * fVar2 + *param_3 * fVar1);
  fVar7 = (param_4[1] - param_5[1]) * param_3[2] - (param_4[2] - param_5[2]) * param_3[1];
  fVar6 = (param_4[2] - param_5[2]) * *param_3 - (*param_4 - *param_5) * param_3[2];
  fVar5 = (*param_4 - *param_5) * param_3[1] - *param_3 * (param_4[1] - param_5[1]);
  if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_4c = 1.0 / (float)fVar8;
  }
  fVar1 = local_4c * fVar5 * fVar3 + local_4c * fVar6 * fVar2 + local_4c * fVar7 * fVar1;
  if (fVar4 * fVar4 + fVar1 * fVar1 < *(float *)(param_1 + 8)) {
    return (float10)1.70141e+38;
  }
  fVar2 = ABS(fVar4);
  if ((1e-06 <= fVar2) || (1e-07 <= ABS(fVar1))) {
    if (ABS(fVar1) < fVar2) {
      local_4c = 2.0 - fVar1 / fVar4;
      if (-1e-06 <= fVar4) {
        local_4c = local_4c + 0.0;
      }
      else {
        local_4c = local_4c + 4.0;
      }
      goto LAB_00b2bc4f;
    }
    if ((-0.999999 <= fVar1) || (1e-06 <= fVar2)) {
      if (-1e-06 <= fVar1) {
        fStack_48 = 0.0;
      }
      else {
        fStack_48 = 4.0;
      }
      local_4c = fStack_48 + fVar4 / fVar1;
    }
    else {
      local_4c = 4.0;
    }
    if (*(float *)(param_1 + 0x30) <= ABS(local_4c)) {
      if ((fVar1 <= 1e-06) || (1e-07 <= fVar2)) {
        fStack_48 = 0.0;
      }
      else {
        fStack_48 = 8.0;
      }
      local_4c = local_4c + fStack_48;
      goto LAB_00b2bc4f;
// ===== 00b378e0 FUN_00b378e0

undefined4 FUN_00b378e0(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  int local_58;
  undefined4 local_54;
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
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = *(float **)(param_2 + 0x10);
  local_40 = *param_3 - *pfVar1;
  local_3c = param_3[1] - pfVar1[1];
  local_38 = param_3[2] - pfVar1[2];
  local_34 = param_3[3] - pfVar1[3];
  pfVar1 = *(float **)(param_2 + 0x20);
  local_30 = *param_3 - *pfVar1;
  local_2c = param_3[1] - pfVar1[1];
  local_28 = param_3[2] - pfVar1[2];
  local_24 = param_3[3] - pfVar1[3];
  pfVar1 = *(float **)(param_2 + 0x30);
  local_20 = *param_3 - *pfVar1;
  local_1c = param_3[1] - pfVar1[1];
  local_18 = param_3[2] - pfVar1[2];
  local_14 = param_3[3] - pfVar1[3];
  FUN_00b3c140(&local_40,param_2);
  if ((local_48 < *(float *)(in_ECX + 0x48) || local_4c < *(float *)(in_ECX + 0x44)) ||
      local_50 < *(float *)(in_ECX + 0x40)) {
    *param_4 = 0;
    return 1;
  }
  local_58 = 0;
  iVar2 = FUN_00b3ab80(param_2,param_3,&local_58,&local_54);
  if (iVar2 != 0) {
    *param_4 = 3;
    return 1;
  }
  if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10)) + 0x37 < local_58) {
    *param_4 = 2;
    return 1;
  }
  iVar2 = FUN_00b3abf0(local_58,local_54,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  *param_4 = 3;
  return 1;
}



// ===== 00b4d5d0 FUN_00b4d5d0

void FUN_00b4d5d0(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_1c;
  int local_18;
  int local_14;
  
  if (0 < param_4) {
    local_14 = param_4;
    do {
      local_18 = 0;
      iVar1 = FUN_00a4c480();
      if (0 < iVar1) {
        do {
          iVar1 = FUN_00a4c4a0(local_18);
          FUN_00bd9060(param_1,iVar1);
          piVar5 = param_3;
          switch(*(undefined1 *)(iVar1 + 0xc)) {
          case 0x16:
          case 0x1a:
            piVar3 = (int *)FUN_00bd91f0(0);
            if (*(char *)(iVar1 + 0xd) == '\x1c') {
              local_1c = piVar3[1];
              if (0 < local_1c) {
                piVar5 = (int *)(*piVar3 + 4);
                do {
                  if (*piVar5 != 0) {
                    iVar1 = *param_3;
                    uVar2 = FUN_00a4c2c0();
                    iVar1 = (**(code **)(iVar1 + 0xc))(uVar2);
                    *piVar5 = iVar1;
                  }
                  piVar5 = piVar5 + 2;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
            }
            else if (*(char *)(iVar1 + 0xd) == '\x19') {
              uVar2 = FUN_00a50040();
              iVar1 = piVar3[1];
              iVar4 = *piVar3;
              goto LAB_00b4d722;
            }
            break;
          case 0x19:
            iVar1 = FUN_00a50060();
            if (iVar1 == 0) {
              iVar1 = 1;
            }
            else {
              iVar1 = FUN_00a50060();
            }
            uVar2 = FUN_00a50040();
            iVar4 = FUN_00bd9100(uVar2,param_3,iVar1);
LAB_00b4d722:
            FUN_00b4d5d0(iVar4,uVar2,piVar5,iVar1);
            break;
          case 0x1c:
            iVar1 = FUN_00a50060();
            if (iVar1 == 0) {
              local_1c = 1;
            }
            else {
              local_1c = FUN_00a50060();
            }
            iVar1 = FUN_00bd9100();
            if (0 < local_1c) {
              piVar5 = (int *)(iVar1 + 4);
              do {
                if (*piVar5 != 0) {
                  iVar1 = *param_3;
                  uVar2 = FUN_00a4c2c0();
                  iVar1 = (**(code **)(iVar1 + 0xc))(uVar2);
                  *piVar5 = iVar1;
// ===== 00b55270 FUN_00b55270

void FUN_00b55270(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b5ee10 FUN_00b5ee10

void FUN_00b5ee10(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  
  *param_3 = *param_3 - param_2 * (param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  param_3[5] = param_3[5] - param_2 * (*param_1 * *param_1 + param_1[2] * param_1[2]);
  param_3[10] = param_3[10] - param_2 * (*param_1 * *param_1 + param_1[1] * param_1[1]);
  fVar1 = *param_1 * param_2 * param_1[1] + param_3[1];
  param_3[1] = fVar1;
  param_3[4] = fVar1;
  fVar1 = param_2 * param_1[1] * param_1[2] + param_3[6];
  param_3[6] = fVar1;
  param_3[9] = fVar1;
  fVar1 = param_2 * param_1[2] * *param_1 + param_3[8];
  param_3[8] = fVar1;
  param_3[2] = fVar1;
  return;
}



// ===== 00b5ef60 FUN_00b5ef60

void FUN_00b5ef60(float param_1)

{
  int in_EAX;
  
  *(float *)(in_EAX + 4) = param_1 * *(float *)(in_EAX + 4);
  FUN_00b41c00(param_1);
  return;
}



// ===== 00b5ffd0 FUN_00b5ffd0

undefined4 FUN_00b5ffd0(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  undefined1 local_40 [60];
  
  if ((((0.0 < param_2) && (param_3 < *param_1)) && (param_3 < param_1[1])) &&
     ((param_3 < param_1[2] && (NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0))))) {
    local_c0 = *param_1 - param_3;
    local_bc = param_1[1] - param_3;
    local_b8 = param_1[2] - param_3;
    local_b4 = 0;
    fVar1 = param_1[2] * param_1[1] * *param_1 * 8.0;
    fVar2 = local_c0 * 8.0 * local_bc * local_b8;
    FUN_00b5ec20();
    FUN_00b5ec20();
    FUN_00b5ed30(param_1,fVar1,&local_b0);
    FUN_00b5ed30(&local_c0,fVar2,&local_60);
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    FUN_00504270(local_90);
    FUN_00b41b90(local_40);
    param_4[1] = local_ac - local_5c;
    *param_4 = local_b0 - local_60;
    FUN_00b5ef60(param_2 / (fVar1 - fVar2));
    return 0;
  }
  return 1;
}



// ===== 00b70d50 FUN_00b70d50

void FUN_00b70d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  FUN_00b3c240(param_1,param_2);
  FUN_00b3c240(param_1,param_3);
  FUN_00b70cf0(local_20,local_30,param_4,param_5);
  return;
}



// ===== 00b76136 FUN_00b76136

void FUN_00b76136(void)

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



// ===== 00b76192 FUN_00b76192

void FUN_00b76192(void)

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



// ===== 00b78895 FUN_00b78895

undefined4 FUN_00b78895(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_1)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    uVar2 = FUN_00b77b3f(in_ECX,param_2,(param_1 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,in_ECX,
                         param_3);
  }
  return uVar2;
}



// ===== 00b7af68 FUN_00b7af68

undefined4 FUN_00b7af68(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = FUN_00b763a7(param_1);
  puVar3 = (uint *)FUN_00427700(0x14);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[2] = *param_2;
  }
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_00b7645b(param_1);
    if (iVar4 != 0) {
      *puVar3 = uVar2;
      puVar1 = (uint *)(in_ECX + (uVar2 % 0x1b) * 4);
      puVar3[3] = *puVar1;
      if (*puVar1 != 0) {
        *(uint **)(*puVar1 + 0x10) = puVar3;
      }
      *puVar1 = (uint)puVar3;
      return 1;
    }
    FUN_00b77ef0(1);
  }
  return 0;
}



// ===== 00b7b2cc FUN_00b7b2cc

void FUN_00b7b2cc(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined1 *puVar5;
  undefined1 local_28 [36];
  
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  iVar1 = in_ECX[10];
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xec) & 0x20) != 0)) {
    if (((byte)in_ECX[0x39] & 5) == 5) {
      param_1 = (*(float *)(iVar1 + 0xc) * param_1) / *(float *)(iVar1 + 0xfc);
    }
    if (((byte)in_ECX[0x39] & 10) == 10) {
      param_2 = (*(float *)(iVar1 + 0x10) * param_2) / *(float *)(iVar1 + 0x100);
    }
  }
  uVar2 = in_ECX[0x3b];
  in_ECX[0x3b] = uVar2 | 0x10;
  FUN_00b74a59(in_ECX[3],in_ECX[4],param_1,param_2);
  puVar5 = local_28;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  uVar4 = FUN_00b75ba6(*in_ECX);
  FUN_00b7adf4(uVar4,puVar5);
  if (((byte)uVar2 & 0x10) != 0x10) {
    in_ECX[0x3b] = in_ECX[0x3b] & 0xffffffef;
  }
  puVar3 = (undefined4 *)in_ECX[6];
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00b74a22(in_ECX[3],in_ECX[4],param_1,param_2);
    puVar5 = local_28;
    uVar4 = FUN_00b75ba6(*puVar3);
    FUN_00b7adf4(uVar4,puVar5);
  }
  return;
}



// ===== 00b7b467 FUN_00b7b467

undefined4 FUN_00b7b467(undefined4 param_1,float param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b89712(param_2);
  if ((iVar1 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    param_2 = (float)param_3[1];
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    FUN_00b7b2cc(*(undefined4 *)(iVar1 + 0xc),param_2);
    *(float *)(iVar1 + 0x10) = param_2;
    FUN_00b89b2f(*(undefined4 *)(iVar1 + 0xc),param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b7c93e FUN_00b7c93e

void FUN_00b7c93e(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00b7e00b FUN_00b7e00b

void FUN_00b7e00b(float *param_1,float *param_2,float *param_3,float param_4)

{
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - param_2[1]) * param_4 + param_2[1];
  param_1[2] = (param_3[2] - param_2[2]) * param_4 + param_2[2];
  return;
}



// ===== 00b8016b FUN_00b8016b

undefined4 FUN_00b8016b(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fe44();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b83e1d FUN_00b83e1d

int FUN_00b83e1d(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [8];
  int local_14;
  int local_8;
  
  if (param_3 != 0) {
    DAT_01988590 = DAT_01988590 + 1;
  }
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7fca8(&local_8);
  iVar2 = FUN_00b7adf4(uVar1,local_1c);
  if (-1 < iVar2) {
    if (local_8 == 0) {
      if (local_14 == 0) {
        param_1 = 0;
        FUN_00b810a1(uVar1,&param_1);
        if (param_1 != 0) {
          do {
            iVar3 = FUN_00b83e1d(param_1,param_2,param_3);
            if (iVar3 == 0) break;
            FUN_00b81119(param_1,&param_1);
          } while (param_1 != 0);
          if (param_1 != 0) goto LAB_00b83eaf;
        }
      }
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = FUN_00b8275b(uVar1,param_2);
    }
  }
LAB_00b83eaf:
  if (param_3 != 0) {
    DAT_01988590 = DAT_01988590 + -1;
  }
  return iVar2;
}



// ===== 00b85746 FUN_00b85746

bool FUN_00b85746(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b80808(param_1);
  return *piVar1 != 0;
}



// ===== 00b87547 FUN_00b87547

int FUN_00b87547(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00b8732f(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00b86973(param_2,puVar1,param_3);
    FUN_00b8694b(param_2);
  }
  return iVar2;
}



// ===== 00b88004 FUN_00b88004

undefined4 FUN_00b88004(ushort param_1)

{
  ushort *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (ushort *)*in_ECX;
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return 0;
    }
    if ((*puVar1 <= param_1) && (param_1 <= puVar1[1])) break;
    puVar1 = *(ushort **)(puVar1 + 2);
  }
  return 1;
}



// ===== 00b890a9 FUN_00b890a9

undefined4 FUN_00b890a9(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  if ((undefined4 *)in_ECX[10] != (undefined4 *)0x0) {
    in_ECX[0x3b] = in_ECX[0x3b] | 2;
    local_8 = FUN_00b75ba6(*(undefined4 *)in_ECX[10]);
    if (in_ECX[8] == 0) {
      *(undefined4 *)(in_ECX[10] + 0x1c) = in_ECX[9];
    }
    else {
      *(undefined4 *)(in_ECX[8] + 0x24) = in_ECX[9];
    }
    if (in_ECX[9] == 0) {
      *(undefined4 *)(in_ECX[10] + 0x18) = in_ECX[8];
    }
    else {
      *(undefined4 *)(in_ECX[9] + 0x20) = in_ECX[8];
    }
    in_ECX[10] = 0;
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    uVar1 = FUN_00b75ba6(*in_ECX);
    FUN_00b884e2(uVar1);
    FUN_00b7adf4(local_8,local_20);
    if (param_1 == 0) {
      iVar2 = w_TlsGetValue();
      if (iVar2 == 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar1 = local_8;
        uVar3 = FUN_00b75ba6(*in_ECX);
        FUN_00b89008(uVar3,uVar4,uVar1,uVar5);
      }
    }
  }
  return 0;
}



// ===== 00b89730 FUN_00b89730

undefined4 FUN_00b89730(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined1 local_58 [64];
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
    FUN_00b88dfc(*in_ECX,&local_8,&local_c);
    FUN_00b891eb();
    D3DXMatrixInverse(local_58,0,in_ECX + 0x28);
    local_14 = (float)piVar1[1];
    local_18 = (float)*piVar1;
    local_10 = 0;
    D3DXVec3TransformCoord(&local_18,&local_18,local_58);
    if ((((!NAN(local_18) && -1.0 < local_18 != (local_18 == -1.0)) &&
         (local_8 = local_8 + 1.0,
         (!NAN(local_18) && !NAN(local_8)) && local_18 < local_8 != (local_18 == local_8))) &&
        (!NAN(local_14) && -1.0 < local_14 != (local_14 == -1.0))) &&
       (local_c = local_c + 1.0,
       (!NAN(local_14) && !NAN(local_c)) && local_14 < local_c != (local_14 == local_c))) {
      piVar1[2] = 1;
      return 0;
    }
  }
  piVar1[2] = 0;
  return 0;
}



// ===== 00b8af53 FUN_00b8af53

int FUN_00b8af53(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  
  iVar7 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x7d5) {
    if (uVar1 == 0x7d4) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
    }
    else if (uVar1 == 4) {
      uVar6 = **(undefined4 **)(param_1 + 0x10);
      iVar7 = FUN_00b75b31(uVar6,DAT_019871e8);
      if ((iVar7 != 0) || (iVar7 = FUN_00b75b31(uVar6,DAT_019871ec), iVar7 != 0)) {
        uVar6 = FUN_00b75b31(uVar6,DAT_019871d0);
        FUN_00b8aa24(*in_ECX,uVar6,in_ECX + 2);
      }
    }
    else if (uVar1 == 0xc) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      uVar6 = *puVar4;
      uVar8 = FUN_00b75ba6(*in_ECX);
      FUN_00b8a296(2,uVar8,uVar6);
      if (in_ECX[1] == 0) {
        FUN_00b810a1(*in_ECX,&param_1);
        while (param_1 != 0) {
          uVar6 = FUN_00b8098e();
          iVar5 = FUN_00b83e1d(param_1,*(undefined1 *)(puVar4 + 1),uVar6);
          if (iVar5 == 0) goto LAB_00b8b0a1;
          FUN_00b81119(param_1,&param_1);
        }
      }
      else {
        iVar5 = thunk_FUN_00b8275b(in_ECX[1],*(undefined1 *)(puVar4 + 1));
        if (-1 < iVar5) {
LAB_00b8b0a1:
          *(undefined4 *)(iVar7 + 8) = 1;
        }
      }
    }
    else if (uVar1 == 0xe) {
      piVar2 = *(int **)(param_1 + 0x10);
      iVar7 = *piVar2;
      if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar3 = (undefined1 *)piVar2[3];
        iVar7 = piVar2[1];
        if (iVar7 == in_ECX[1]) {
          in_ECX[1] = 0;
        }
        iVar7 = FUN_00b8aee5(iVar7);
        if (iVar7 < 0) {
          return iVar7;
        }
        FUN_00b8a378(*in_ECX,*puVar3);
      }
      else {
        if (iVar7 == 2) {
          iVar7 = *(int *)piVar2[3];
          iVar5 = FUN_00b81416(*in_ECX,piVar2[1]);
          if (iVar5 == 0) {
            return 0;
          }
          if ((iVar7 != 0) && (iVar7 = FUN_00b81416(*in_ECX,iVar7), iVar7 != 0)) {
            return 0;
          }
          uVar6 = 1;
        }
        else {
// ===== 00b8c87a FUN_00b8c87a

int FUN_00b8c87a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00b84c34(in_ECX[0x1a],&local_8,1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00b8c78f(param_1,local_8), -1 < iVar1)) {
    FUN_00b88e70(local_8,0);
    uVar3 = local_8;
    uVar2 = FUN_00b75ba6(*in_ECX);
    iVar1 = FUN_00b81017(uVar2,uVar3);
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX[0x1c] + param_1 * 4) = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b8d04e FUN_00b8d04e

undefined4 FUN_00b8d04e(void)

{
  int in_ECX;
  
  if ((-0.001 < *(float *)(in_ECX + 0x9c)) && (*(float *)(in_ECX + 0x9c) < 0.001)) {
    return 1;
  }
  return 0;
}



// ===== 00b8dee4 FUN_00b8dee4

void FUN_00b8dee4(wchar_t *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 *param_10)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [20];
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  wchar_t local_28;
  undefined1 local_26 [30];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_26 + 0x22);
  local_30 = param_2;
  local_3c = param_3;
  local_38 = param_10;
  FUN_00b85c4f(local_58);
  pwVar2 = L"XuiMessageBox ";
  pwVar5 = &local_28;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pwVar5 = *(undefined4 *)pwVar2;
    pwVar2 = pwVar2 + 2;
    pwVar5 = pwVar5 + 2;
  }
  *pwVar5 = *pwVar2;
  if (local_38 != (undefined4 *)0x0) {
    *local_38 = 0;
  }
  if (8 < param_6 - 1U) {
    thunk_FUN_00b85cb4(local_58);
    goto LAB_00b8e09f;
  }
  if ((-1 < param_8) && (param_8 <= (int)(param_6 - 1U))) {
    if (local_30 == 0) {
      iVar4 = local_3c;
      do {
        local_30 = iVar4;
        iVar4 = FUN_00b81065(iVar4,&local_34);
        if (iVar4 < 0) goto LAB_00b8e084;
        iVar4 = local_34;
      } while (local_34 != 0);
    }
    if (param_1 == (wchar_t *)0x0) {
      pwVar2 = &local_28;
      do {
        wVar1 = *pwVar2;
        pwVar2 = pwVar2 + 1;
      } while (wVar1 != L'\0');
      *(short *)(local_26 + ((int)pwVar2 - (int)local_26 >> 1) * 2 + -4) = (short)param_6 + 0x30;
      param_1 = &local_28;
    }
    puVar7 = local_60;
    puVar6 = local_5c;
    uVar3 = FUN_00b88d94(local_30);
    iVar4 = FUN_00b8335a(param_1,uVar3,puVar6,puVar7);
    if ((-1 < iVar4) && (iVar4 = FUN_00b7bcff(L"XuiMessageBox",&local_2c), -1 < iVar4)) {
      iVar4 = FUN_00b75693(local_2c,L"Visual",&local_40);
      if (((-1 < iVar4) &&
          (((iVar4 = FUN_00b85da5(local_58,param_1), -1 < iVar4 &&
            (iVar4 = FUN_00b77cf1(local_2c,local_40,0,local_58), -1 < iVar4)) &&
           (iVar4 = FUN_00b75505(local_2c,local_44), -1 < iVar4)))) &&
         (iVar4 = FUN_00b81017(local_30,local_2c), -1 < iVar4)) {
        FUN_00b8845d(0x29);
        FUN_00b7bdd2(local_2c,extraout_ECX);
        iVar4 = FUN_00b8dcb2(local_30,local_3c,param_4,param_5,param_6,param_7,param_8,param_9);
// ===== 00b8e4b1 FUN_00b8e4b1

undefined4 FUN_00b8e4b1(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0xc) {
    if (in_ECX[4] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    uVar8 = *puVar3;
    uVar6 = FUN_00b75ba6(*in_ECX);
    FUN_00b8a296(2,uVar6,uVar8);
    uVar8 = thunk_FUN_00b8275b(in_ECX[4],*(undefined1 *)(puVar3 + 1));
    return uVar8;
  }
  if (iVar4 == 0xf) {
    iVar4 = FUN_00b75ba6(**(undefined4 **)(param_1 + 0x10));
    iVar5 = FUN_00b75ba6(*in_ECX);
    if (iVar4 != iVar5) {
      return 0;
    }
    if ((in_ECX[1] & 8) == 0) {
      return 0;
    }
    in_ECX[1] = in_ECX[1] & 0xfffffff7;
    return 0;
  }
  if (iVar4 == 0x13) {
    FUN_00b8845d(3000);
    FUN_00b7adf4(*in_ECX,extraout_ECX);
    if (local_10 == 0) {
      FUN_00b8e3ef();
    }
    if ((uint)in_ECX[3] < (uint)in_ECX[2]) {
      return 0;
    }
    uVar2 = in_ECX[5];
    if ((uVar2 == 0) || ((uint)in_ECX[2] < uVar2)) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar2 - 1;
    }
    FUN_00b8e34e(iVar4,0);
    return 0;
  }
  if (iVar4 == 0x1d) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x24) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  iVar4 = FUN_00b808ba(*piVar1,0);
  if ((*(byte *)(in_ECX + 1) & 0x10) == 0) {
    if ((iVar4 != 2) && (*piVar1 != 0x5804)) {
      if (iVar4 != 1) {
        bVar7 = *piVar1 == 0x5805;
LAB_00b8e50f:
        if (!bVar7) {
          return 0;
        }
      }
LAB_00b8e511:
      uVar8 = 0xffffffff;
// ===== 00b90baa FUN_00b90baa

int FUN_00b90baa(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    local_8 = 0;
    do {
      iVar2 = FUN_00b90987(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4),
                           *(int *)(in_ECX + 0x18) + local_8);
      if (iVar2 < 0) break;
      local_8 = local_8 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  FUN_00b81355(param_1,in_ECX + 0x1c);
  return iVar2;
}



// ===== 00b96913 FUN_00b96913

void FUN_00b96913(undefined1 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    FUN_00b9673f(in_ECX[0x1d] + in_ECX[0x1b],&param_1,1);
  }
  return;
}



// ===== 00b97738 FUN_00b97738

uint FUN_00b97738(void)

{
  uint uVar1;
  byte *in_ECX;
  
  uVar1 = (uint)*in_ECX;
  if ((char)*in_ECX < '\0') {
    uVar1 = uVar1 & 0xffffff7f;
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        return (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                              (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
      }
      if (uVar1 == 4) {
        uVar1 = *(uint *)(in_ECX + 1);
        return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      }
      return 0;
    }
    uVar1 = (uint)in_ECX[1];
  }
  return uVar1;
}



// ===== 00b98f38 FUN_00b98f38

int FUN_00b98f38(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      if (*(int *)(param_2 + 4) != param_3[1]) {
        *(int *)(param_2 + 4) = param_3[1];
        FUN_00b98c8a();
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b9a3b7 FUN_00b9a3b7

undefined4 FUN_00b9a3b7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_00b9a201(param_1,param_2,&local_10,param_3);
  FUN_00b751b5();
  return uVar1;
}



// ===== 00b9b5f3 FUN_00b9b5f3

void FUN_00b9b5f3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 local_28 [36];
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  FUN_00b9ab72(param_1,uVar1);
  FUN_00b7aeca(uVar1,local_28);
  return;
}



// ===== 00b9be94 FUN_00b9be94

void FUN_00b9be94(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [12];
  
  FUN_00b81211(*(undefined4 *)(in_ECX + 0x40),local_10);
  iVar1 = FUN_009899c0();
  *param_1 = *param_1 - iVar1;
  iVar1 = FUN_009899c0();
  *param_2 = *param_2 - iVar1;
  return;
}



// ===== 00b9c53d FUN_00b9c53d

int FUN_00b9c53d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = FUN_00b9bd96(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9cf0b FUN_00b9cf0b

int FUN_00b9cf0b(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int local_8;
  
  iVar1 = FUN_00b9c56e();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x24) < param_2 + *(int *)(in_ECX + 0x20)) {
    param_2 = *(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20);
  }
  puVar2 = (undefined4 *)0x0;
  local_8 = 0;
  if (*(int *)(in_ECX + 0x9c) != *(int *)(in_ECX + 0xa0)) {
    iVar1 = FUN_00b9bb36(&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00b9ce0c();
    if (iVar1 < 0) goto LAB_00b9cfab;
  }
  iVar1 = FUN_00427700(0x24);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00b9b1d8();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_00b9b222(in_ECX,param_1,param_2);
    if ((-1 < iVar1) && (iVar1 = FUN_00b9bb08(puVar2), -1 < iVar1)) {
      puVar2 = (undefined4 *)0x0;
    }
  }
LAB_00b9cfab:
  if (local_8 != 0) {
    iVar1 = FUN_00b9bb7f();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  FUN_00b9b5f3(0xd);
  return iVar1;
}



// ===== 00b9dbae FUN_00b9dbae

undefined4 FUN_00b9dbae(ushort param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined2 *puVar2;
  
  if (7 < param_1) {
    if (param_1 < 10) {
      return 0;
    }
    if (param_1 == 0xd) {
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        return 0;
      }
      puVar2 = (undefined2 *)&DAT_00f2cc64;
      goto LAB_00b9dbde;
    }
    if (param_1 == 0x1b) {
      return 0;
    }
  }
  if ((param_1 < 0x20) || (param_1 == 0x7f)) {
    return 0;
  }
  puVar2 = &param_1;
LAB_00b9dbde:
  uVar1 = FUN_00b9cf0b(puVar2,1);
  return uVar1;
}



// ===== 00b9e76b FUN_00b9e76b

undefined4 FUN_00b9e76b(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 3);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b9d510(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00ba05cb FUN_00ba05cb

void FUN_00ba05cb(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba02f2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba3e90 FUN_00ba3e90

int FUN_00ba3e90(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_8 = uVar1 >> 0x18;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)local_8 * 0.003921569;
  iVar2 = FUN_00ba393d(0);
  if (-1 < iVar2) {
    (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,0,&local_18,1);
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba48ca FUN_00ba48ca

undefined4 FUN_00ba48ca(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_2);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba5f16 FUN_00ba5f16

void FUN_00ba5f16(undefined4 param_1,undefined4 param_2)

{
  FUN_00ba4875(param_1,param_2,0);
  return;
}



// ===== 00ba68f5 FUN_00ba68f5

int FUN_00ba68f5(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00427700(0x3c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00ba326f();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_00ba63b3(param_1,param_2,param_3);
    if (iVar2 < 0) {
      FUN_00ba3293();
      FUN_00427720(iVar1);
    }
    else {
      *param_4 = iVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba9b12 FUN_00ba9b12

void FUN_00ba9b12(char param_1)

{
  FUN_00ba9577();
  DAT_01988bd8 = 0;
  if (DAT_01988bdc != (int *)0x0) {
    (**(code **)(*DAT_01988bdc + 4))();
    DAT_01988bdc = (int *)0x0;
  }
  if (DAT_01988bd0 != 0) {
    FUN_00427760(DAT_01988bd0);
    FUN_00427720(DAT_01988bd0);
    DAT_01988bd0 = 0;
  }
  FUN_00ba755a();
  if (param_1 == '\0') {
    FUN_00ba8d5a();
  }
  return;
}



// ===== 00baadb9 FUN_00baadb9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00baadb9(int param_1,short *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            float *param_6)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_6 == (float *)0x0) {
LAB_00baadc8:
    uVar2 = 0x80070057;
  }
  else {
    if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
      uVar2 = 0;
      param_6[2] = *param_6;
      fVar1 = param_6[1];
    }
    else {
      local_14 = FUN_009899c0();
      local_10 = FUN_009899c0();
      local_c = FUN_009899c0();
      local_8 = FUN_009899c0();
      if (param_1 == 0) goto LAB_00baadc8;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar2 = FUN_00baabd1(param_2,param_3,param_4,param_5,&local_14);
      uVar3 = FUN_00ba42d8();
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      *param_6 = (float)local_14;
      param_6[1] = (float)local_10;
      param_6[2] = (float)local_c;
      fVar1 = (float)local_8;
    }
    param_6[3] = fVar1;
  }
  return uVar2;
}



// ===== 00baf0bb FUN_00baf0bb

void * FUN_00baf0bb(int param_1)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)FUN_00bb07fa(2);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,0x40);
    }
  }
  return _Dst;
}



// ===== 00bb17d1 FUN_00bb17d1

void FUN_00bb17d1(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_c + 8);
  local_10 = param_2;
  if ((*(uint *)(param_1 + 0x58) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((*(uint *)(param_1 + 0x58) & 4) != 0) ||
     ((param_2 != 0 && ((*(byte *)(param_2 + 8) & 0x10) != 0)))) goto LAB_00bb194f;
  cVar1 = *(char *)(param_1 + 0x116);
  if (cVar1 == '\x03') {
    if ((*(byte *)(param_1 + 0x58) & 2) == 0) {
      FUN_00bac1ba(param_1,&DAT_00f0b108);
    }
    if ((*(ushort *)(param_1 + 0x108) < param_3) || (0x100 < param_3)) {
      FUN_00bac1ba(param_1,&DAT_00f0b108);
    }
    else {
      if (param_3 != 0) {
        uVar3 = FUN_00bb0846(param_1,param_3);
        *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
        *(undefined4 *)(param_1 + 0x15c) = uVar3;
        FUN_00bb0900(param_1,uVar3,param_3);
        *(short *)(param_1 + 0x10a) = (short)param_3;
        param_2 = local_10;
        goto LAB_00bb1924;
      }
      FUN_00bac1ba(param_1,&DAT_00f0b108);
    }
LAB_00bb1958:
    FUN_00bb1208(param_1,param_3);
  }
  else {
    if (cVar1 == '\x02') {
      if (param_3 != 6) {
LAB_00bb194f:
        FUN_00bac1ba(param_1,&DAT_00f0b108);
        goto LAB_00bb1958;
      }
      FUN_00bb0900(param_1,&local_10,6);
      *(ushort *)(param_1 + 0x162) = CONCAT11((undefined1)local_10,local_10._1_1_);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = FUN_00bb08e9((int)&local_10 + 2);
      *(undefined2 *)(param_1 + 0x164) = uVar2;
      uVar2 = FUN_00bb08e9(local_c);
      *(undefined2 *)(param_1 + 0x166) = uVar2;
    }
    else {
      if ((cVar1 != '\0') || (param_3 != 2)) goto LAB_00bb194f;
      FUN_00bb0900(param_1,&local_10,2);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      *(ushort *)(param_1 + 0x168) = CONCAT11((undefined1)local_10,local_10._1_1_);
    }
LAB_00bb1924:
    iVar4 = FUN_00bb1208(param_1,0);
    if (iVar4 == 0) {
      FUN_00bb3e07(param_1,param_2,*(undefined4 *)(param_1 + 0x15c),*(undefined2 *)(param_1 + 0x10a)
                   ,param_1 + 0x160);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_c + 8));
  return;
}



// ===== 00bb1da4 FUN_00bb1da4

void FUN_00bb1da4(void)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  byte local_10;
  byte local_f;
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_14 + 0x10);
  local_20 = 0;
  local_24 = 0;
  if (0xb < *(uint *)(in_ECX + 0x1c)) {
    iVar1 = FUN_00bb419d(in_ECX + 0x14,0,0xc,local_14);
    if (((-1 < iVar1) &&
        (local_18 = (int)(short)((ushort)local_10 << 8) | (uint)local_f, local_18 - 3 < 0x1e)) &&
       (iVar1 = FUN_00bb40ba(in_ECX + 0x14,0xc,local_18 << 4,&local_1c), -1 < iVar1)) {
      if (0 < (int)local_18) {
        iVar1 = 0;
        do {
          _Str1 = (char *)(local_1c + iVar1);
          uVar3 = CONCAT31(CONCAT21(CONCAT11(_Str1[8],_Str1[9]),_Str1[10]),_Str1[0xb]);
          iVar2 = strncmp(_Str1,"glyf",4);
          if (iVar2 == 0) {
            local_20 = uVar3;
          }
          else if (local_24 < uVar3) {
            local_24 = uVar3;
          }
          iVar1 = iVar1 + 0x10;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        if (local_20 != 0) {
          if (local_20 < local_24) {
            *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x1c);
            iVar1 = FUN_00bb40ba(in_ECX + 0x14,0,*(undefined4 *)(in_ECX + 0x1c),in_ECX + 0x20);
            if (iVar1 < 0) {
              *(undefined4 *)(in_ECX + 0x28) = 0;
            }
            else {
              *(undefined4 *)(in_ECX + 0x2c) = 1;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x2c) = 0;
            *(uint *)(in_ECX + 0x28) = local_20;
            iVar1 = FUN_00bb40ba(in_ECX + 0x14,0,local_20,(undefined4 *)(in_ECX + 0x20));
            if (iVar1 < 0) {
              *(undefined4 *)(in_ECX + 0x20) = 0;
            }
          }
        }
      }
      FUN_00bb417a(in_ECX + 0x14,local_1c);
      local_1c = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x2c) != 0) && (*(int *)(in_ECX + 0x14) == 0)) {
    FUN_00bb420a((int *)(in_ECX + 0x14));
  }
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}



// ===== 00bb6e26 FUN_00bb6e26

void FUN_00bb6e26(undefined4 *param_1)

{
  param_1[6] = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0x3f800000;
  return;
}



// ===== 00bb73f7 FUN_00bb73f7

int FUN_00bb73f7(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  int local_14;
  undefined2 local_10;
  int local_c;
  int local_8;
  
  puVar5 = *(undefined2 **)(in_EAX + 0x20);
  iVar3 = 0;
  param_2 = param_2 + -1;
  local_14 = 0;
  local_8 = 0;
  bVar1 = true;
  if (param_2 < 0) {
LAB_00bb7587:
    *(undefined2 **)(in_EAX + 0x20) = puVar5;
    return local_14;
  }
  do {
    iVar2 = local_8;
    local_8 = param_1[1] + 8 >> 4;
    local_c = *param_1 + 8 >> 4;
    if (local_c < -0xc000) {
      local_c = -0xc000;
    }
    else if (0x4000 < local_c) {
      local_c = 0x4000;
    }
    if (local_8 < -0xc000) {
      local_8 = -0xc000;
    }
    else if (0x4000 < local_8) {
      local_8 = 0x4000;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else if (iVar2 != local_8) {
      if (iVar2 < local_8) {
        if ((*(short *)(in_EAX + 6) < local_8) && (iVar2 < *(short *)(in_EAX + 10))) {
LAB_00bb74bc:
          if (local_c < iVar3) {
            bVar6 = SBORROW4(local_c,(int)*(short *)(in_EAX + 8));
            iVar4 = local_c - *(short *)(in_EAX + 8);
          }
          else {
            bVar6 = SBORROW4(iVar3,(int)*(short *)(in_EAX + 8));
            iVar4 = iVar3 - *(short *)(in_EAX + 8);
          }
          if (bVar6 != iVar4 < 0) {
            bVar6 = *(undefined2 **)(in_EAX + 0x24) <= puVar5;
            if ((((bVar6) || (*(short *)(in_EAX + 0x2c) < 1 == iVar2 <= local_8)) ||
                (puVar5 == *(undefined2 **)(in_EAX + 0x28))) ||
               ((iVar3 != (short)puVar5[-2] || (iVar2 != (short)puVar5[-1])))) {
              *(undefined2 **)(in_EAX + 0x20) = puVar5;
              local_14 = FUN_00bb718d();
              if (local_14 < 0) goto LAB_00bb7587;
              if (bVar6) {
                iVar4 = FUN_00bb6ed4(7);
                *(int *)(in_EAX + 0x24) = iVar4;
                if (iVar4 == 0) {
                  local_14 = -8;
                  goto LAB_00bb7587;
                }
                puVar5 = (undefined2 *)FUN_00bb6ed4(*(undefined4 *)(in_EAX + 0x14));
                *(undefined2 **)(in_EAX + 0x28) = puVar5;
              }
              *(ushort *)(in_EAX + 0x2c) = (ushort)(iVar2 < local_8) * 2 + -1;
              local_10 = (undefined2)iVar3;
              *puVar5 = local_10;
              puVar5[1] = (short)iVar2;
// ===== 00bbfaa0 FUN_00bbfaa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbfaa0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *in_ECX;
  float fVar8;
  float fVar9;
  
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
  in_ECX[0xb] = 0;
  param_1 = -0.0 - param_1;
  fVar9 = -0.0 - param_1;
  fVar1 = param_2 - param_2;
  fVar2 = param_4 - param_3;
  fVar8 = -0.0 - param_2;
  fVar3 = fVar8 - param_2;
  param_4 = param_4 - param_4;
  fVar4 = param_4 * fVar1 - fVar3 * fVar2;
  fVar5 = fVar2 * (fVar9 - fVar9) - param_4 * (fVar9 - fVar9);
  fVar6 = fVar3 * (fVar9 - fVar9) - (fVar9 - fVar9) * fVar1;
  fVar7 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
  if (0.0001 < ABS(fVar7 - 0.0)) {
    fVar7 = 1.0 / fVar7;
    in_ECX[8] = fVar4 * fVar7;
    in_ECX[10] = fVar6 * fVar7;
    in_ECX[9] = fVar5 * fVar7;
    in_ECX[0xb] = -0.0 - (fVar4 * fVar7 * fVar9 + fVar5 * fVar7 * param_2 + fVar6 * fVar7 * param_3)
    ;
  }
  in_ECX[0xf] = 0;
  fVar4 = param_1 - param_1;
  fVar5 = param_4 * fVar3 - (param_2 - fVar8) * fVar2;
  fVar6 = fVar2 * (param_1 - param_1) - param_4 * fVar4;
  fVar3 = (param_2 - fVar8) * fVar4 - fVar3 * (param_1 - param_1);
  fVar7 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3);
  if (0.0001 < ABS(fVar7 - 0.0)) {
    fVar7 = 1.0 / fVar7;
    in_ECX[0xc] = fVar5 * fVar7;
    in_ECX[0xe] = fVar3 * fVar7;
    in_ECX[0xd] = fVar6 * fVar7;
    in_ECX[0xf] = -0.0 - (fVar5 * fVar7 * param_1 + fVar6 * fVar7 * param_2 +
                         fVar3 * fVar7 * param_3);
  }
  in_ECX[0x13] = 0;
  fVar3 = param_4 * fVar1 - (param_2 - param_2) * fVar2;
  fVar5 = fVar2 * (fVar9 - param_1) - param_4 * fVar4;
  fVar1 = (param_2 - param_2) * fVar4 - fVar1 * (fVar9 - param_1);
  fVar4 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar1 * fVar1);
  if (0.0001 < ABS(fVar4 - 0.0)) {
    fVar4 = 1.0 / fVar4;
    in_ECX[0x10] = fVar3 * fVar4;
    in_ECX[0x12] = fVar1 * fVar4;
// ===== 00bc1a60 FUN_00bc1a60

void FUN_00bc1a60(int param_1)

{
  if (*(char *)(param_1 + 0x29) != '\0') {
    return;
  }
  FUN_00bc1a60(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 0x1c),DAT_011e86d8);
}



// ===== 00bc4cc0 FUN_00bc4cc0

void FUN_00bc4cc0(float param_1,float *param_2,int param_3,float *param_4,float *param_5,int param_6
                 ,int param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  int local_78;
  float local_58 [7];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  iVar6 = param_6 - (int)param_5;
  iVar8 = param_3 - (int)param_5;
  iVar7 = (int)local_58 - (int)param_5;
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  pfVar9 = param_5 + 3;
  local_78 = 3;
  do {
    pfVar1 = (float *)(iVar6 + (int)param_5);
    fVar2 = *(float *)((int)pfVar1 + (param_7 - param_6));
    if (0.0001 < ABS(fVar2)) {
      fVar4 = *pfVar1 / fVar2;
      fVar3 = *param_5;
      fVar11 = (float10)_CIexp();
      fVar5 = (float)fVar11 * (fVar3 - fVar4);
      *(float *)(iVar8 + (int)param_5) = fVar5 + fVar4;
      *(float *)(iVar7 + (int)param_5) = ((fVar3 - fVar4) - fVar5) / fVar2 + fVar4 * param_1;
    }
    else {
      fVar2 = *pfVar1;
      fVar3 = *param_5;
      *(float *)(iVar7 + (int)param_5) = fVar2 * param_1 * 0.5 * param_1 + fVar3 * param_1;
      *(float *)(iVar8 + (int)param_5) = fVar3 + fVar2 * param_1;
    }
    param_5 = param_5 + 1;
    local_78 = local_78 + -1;
  } while (local_78 != 0);
  iVar7 = (param_6 + 0xc) - (int)pfVar9;
  iVar8 = (param_3 + 0xc) - (int)pfVar9;
  iVar6 = (int)local_58 + (0xc - (int)pfVar9);
  iVar10 = 3;
  do {
    pfVar1 = (float *)(iVar7 + (int)pfVar9);
    fVar2 = *(float *)((int)pfVar1 + ((param_7 + 0xc) - (param_6 + 0xc)));
    if (0.0001 < ABS(fVar2)) {
      fVar4 = *pfVar1 / fVar2;
      fVar3 = *pfVar9;
      fVar11 = (float10)_CIexp();
      fVar5 = (float)fVar11 * (fVar3 - fVar4);
      *(float *)(iVar8 + (int)pfVar9) = fVar5 + fVar4;
      *(float *)(iVar6 + (int)pfVar9) = ((fVar3 - fVar4) - fVar5) / fVar2 + fVar4 * param_1;
    }
    else {
      fVar2 = *pfVar1;
      fVar3 = *pfVar9;
      *(float *)(iVar6 + (int)pfVar9) = fVar2 * param_1 * 0.5 * param_1 + fVar3 * param_1;
      *(float *)(iVar8 + (int)pfVar9) = fVar3 + fVar2 * param_1;
    }
    pfVar9 = pfVar9 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  FUN_004f11a0(local_58 + 3);
// ===== 00bcad00 FUN_00bcad00

void FUN_00bcad00(void)

{
  int in_ECX;
  
  FUN_00bc9930(*(undefined8 *)(in_ECX + 0x78),*(undefined8 *)(in_ECX + 0xd0),in_ECX + 0x50);
  return;
}



// ===== 00bcd650 FUN_00bcd650

int FUN_00bcd650(int param_1)

{
  if (param_1 < 8) {
    return 0;
  }
  if (param_1 < 0xc) {
    return 1;
  }
  return 3 - (uint)(5 < param_1 - 0xaaU);
}



// ===== 00bd9c30 FUN_00bd9c30

void FUN_00bd9c30(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  FUN_0060a190();
  iVar1 = *(int *)(in_ECX + 0x40);
  if (param_2 == 0) {
    FUN_00ade040(param_1);
  }
  else {
    FUN_00bda8b0(param_1);
  }
  if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x1c) != 0)) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    w_ReleaseSemaphore(1);
  }
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 00bdb020 FUN_00bdb020

uint FUN_00bdb020(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *in_ECX;
  char *pcVar6;
  uint uVar7;
  
  cVar5 = *param_1;
  uVar3 = 0;
  if (cVar5 != '\0') {
    pcVar6 = param_1;
    do {
      iVar4 = (int)cVar5;
      cVar5 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      uVar3 = iVar4 + uVar3 * 0x1f;
    } while (cVar5 != '\0');
  }
  iVar4 = *in_ECX;
  uVar1 = in_ECX[2];
  uVar7 = uVar1 & uVar3 & 0x7fffffff;
  uVar2 = *(uint *)(iVar4 + uVar7 * 4);
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return in_ECX[2] + 1;
    }
    if ((uVar2 == (uVar3 & 0x7fffffff)) &&
       (iVar4 = FUN_00a4de70(param_1,*(undefined4 *)(iVar4 + 4 + (uVar1 + uVar7) * 4)), iVar4 == 0))
    break;
    uVar1 = in_ECX[2];
    iVar4 = *in_ECX;
    uVar7 = uVar7 + 1 & uVar1;
    uVar2 = *(uint *)(iVar4 + uVar7 * 4);
  }
  return uVar7;
}



// ===== 00be2140 FUN_00be2140

void FUN_00be2140(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_EDI;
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
  
  uVar3 = (uint)*(byte *)(unaff_EDI + 2);
  if (uVar3 < *(byte *)(unaff_EDI + 3) + uVar3) {
    do {
      local_30 = *(undefined4 *)((uint)(byte)(&DAT_00ff6ba0)[uVar3] + param_2);
      iVar1 = (uint)(byte)(&DAT_00ff6ba0)[uVar3] + param_2;
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_28 = *(undefined4 *)(iVar1 + 8);
      local_24 = *(undefined4 *)(iVar1 + 0xc);
      puVar2 = (undefined4 *)((uint)(byte)(&DAT_00ff6ba1)[uVar3] + param_2);
      local_40 = *puVar2;
      local_3c = puVar2[1];
      local_38 = puVar2[2];
      local_34 = puVar2[3];
      puVar2 = (undefined4 *)((uint)(byte)(&DAT_00ff6ba2)[uVar3] + param_3);
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      FUN_00bdf540(&local_40,param_1,param_4);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)((uint)*(byte *)(unaff_EDI + 3) + (uint)*(byte *)(unaff_EDI + 2)));
  }
  return;
}



// ===== 00be2df0 FUN_00be2df0

void FUN_00be2df0(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  fVar6 = 0.0;
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar1 = *param_1;
  if (*(char *)(iVar4 + 1) == '\0') {
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    *param_3 = fVar2 * *(float *)(iVar4 + 0x60) + fVar1 * *(float *)(iVar4 + 0x50) +
               fVar3 * *(float *)(iVar4 + 0x70);
    param_3[1] = *(float *)(iVar4 + 0x74) * fVar3 +
                 *(float *)(iVar4 + 0x54) * fVar1 + *(float *)(iVar4 + 100) * fVar2;
    param_3[2] = fVar3 * *(float *)(iVar4 + 0x78) +
                 *(float *)(iVar4 + 0x68) * fVar2 + *(float *)(iVar4 + 0x58) * fVar1;
    param_3[3] = 0.0;
  }
  else {
    *param_3 = fVar1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
  }
  if (*(char *)(iVar5 + 1) == '\0') {
    fVar1 = -*param_1;
    fVar2 = -param_1[1];
    fVar3 = -param_1[2];
    param_3[4] = fVar2 * *(float *)(iVar5 + 0x60) + fVar1 * *(float *)(iVar5 + 0x50) +
                 fVar3 * *(float *)(iVar5 + 0x70);
    param_3[5] = *(float *)(iVar5 + 0x74) * fVar3 +
                 *(float *)(iVar5 + 100) * fVar2 + *(float *)(iVar5 + 0x54) * fVar1;
    param_3[6] = *(float *)(iVar5 + 0x58) * fVar1 + *(float *)(iVar5 + 0x68) * fVar2 +
                 *(float *)(iVar5 + 0x78) * fVar3;
  }
  else {
    param_3[4] = -*param_1;
    param_3[5] = -param_1[1];
    param_3[6] = -param_1[2];
    fVar6 = -param_1[3];
  }
  param_3[7] = fVar6;
  fVar1 = 1.0 / (*(float *)(iVar5 + 0x30) * param_3[4] * param_3[4] +
                 *(float *)(iVar4 + 0x30) * *param_3 * *param_3 +
                 *(float *)(iVar5 + 0x34) * param_3[5] * param_3[5] +
                 *(float *)(iVar4 + 0x34) * param_3[1] * param_3[1] +
                 *(float *)(iVar5 + 0x38) * param_3[6] * param_3[6] +
                 *(float *)(iVar4 + 0x38) * param_3[2] * param_3[2] + 1.1920929e-07);
  param_3[3] = fVar1;
  *param_4 = fVar1;
  return;
}



// ===== 00c08270 FUN_00c08270

void FUN_00c08270(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
            *(float *)(param_5 + 0x20) * param_3[8] + param_3[4] * *(float *)(param_4 + 0x20) +
            *param_3 * (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) +
           *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
           param_3[2] * (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)))) * param_3[7];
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
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar12 * fVar1;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * fVar12;
  *(float *)(param_4 + 0x28) = fVar8 * fVar3 * fVar12 + *(float *)(param_4 + 0x28);
  *(float *)(param_5 + 0x20) = fVar9 * fVar4 * fVar12 + *(float *)(param_5 + 0x20);
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar5 * fVar12;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_6 = fVar12 + *param_6;
  return;
}



// ===== 00c17b40 FUN_00c17b40

float10 FUN_00c17b40(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  return (float10)(param_3[3] * param_4 -
                  (*param_3 * (*(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40)) +
                   param_3[8] * *(float *)(param_2 + 0x50) + param_3[4] * *(float *)(param_1 + 0x50)
                   + param_3[1] * (*(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44)) +
                     param_3[9] * *(float *)(param_2 + 0x54) +
                     param_3[5] * *(float *)(param_1 + 0x54) +
                  param_3[2] * (*(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48)) +
                  param_3[10] * *(float *)(param_2 + 0x58) + param_3[6] * *(float *)(param_1 + 0x58)
                  ) * param_5);
}




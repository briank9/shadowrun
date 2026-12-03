// ===== 004023e0 FUN_004023e0

void FUN_004023e0(int param_1,uint *param_2)

{
  char *_Str1;
  size_t _MaxCount;
  int iVar1;
  errno_t eVar2;
  char local_118 [8];
  char local_110 [8];
  char local_108 [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_118;
  if ((param_1 == 1) && (0x23 < *param_2)) {
    _Str1 = (char *)param_2[3];
    builtin_strncpy(local_118,"srs_",5);
    _MaxCount = strnlen(local_118,5);
    builtin_strncpy(local_110,"srsw_",6);
    iVar1 = strncmp(_Str1,local_118,_MaxCount);
    if ((iVar1 == 0) &&
       ((eVar2 = strcpy_s(local_108,0x104,local_110), eVar2 == 0 &&
        (eVar2 = strcat_s(local_108,0x104,_Str1 + _MaxCount), eVar2 == 0)))) {
      thunk_FUN_00402210(local_108);
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_118);
  return;
}



// ===== 00408110 FUN_00408110

void FUN_00408110(void)

{
  return;
}



// ===== 00408150 FUN_00408150

void FUN_00408150(void)

{
  return;
}



// ===== 00408c50 FUN_00408c50

void FUN_00408c50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00408bf0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  return;
}



// ===== 0041b320 FUN_0041b320

undefined4 FUN_0041b320(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(200,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = FinalLoading::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041b370 FUN_0041b370

uint FUN_0041b370(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c5cc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413e20004182a0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041d940 FUN_0041d940

void FUN_0041d940(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d8d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e37a8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00422c30 FUN_00422c30

void FUN_00422c30(void)

{
  int in_ECX;
  undefined1 local_10 [2];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b00e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  FUN_00458270(DAT_01106d90 ^ (uint)(local_10 + -4));
  if (*(int *)(in_ECX + 0x34) == 0) {
    FUN_0041c380();
    local_4 = 0xffffffff;
    FUN_0041f310(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(in_ECX + 0x34),DAT_011e86d8);
}



// ===== 00423e90 FUN_00423e90

void FUN_00423e90(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b146;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 2,0x10,2,(_func_void_void_ptr *)&LAB_0041c1c0,
             (_func_void_void_ptr *)&LAB_004239d0);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 10,8,2,(_func_void_void_ptr *)&LAB_004153c0,FUN_004153d0);
  *(undefined1 *)(in_ECX + 1) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00429800 FUN_00429800

undefined4 FUN_00429800(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  bool bVar4;
  
  puVar2 = (ushort *)*param_1;
  if (puVar2 == (ushort *)0x0) {
    if (param_2 == (ushort *)0x0) {
      return 0;
    }
  }
  else if (param_2 != (ushort *)0x0) {
    while( true ) {
      uVar1 = *puVar2;
      bVar4 = uVar1 < *param_2;
      if (uVar1 != *param_2) break;
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = puVar2[1];
      bVar4 = uVar1 < param_2[1];
      if (uVar1 != param_2[1]) break;
      puVar2 = puVar2 + 2;
      param_2 = param_2 + 2;
      if (uVar1 == 0) {
        return 0;
      }
    }
    iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}



// ===== 0042c3a0 FUN_0042c3a0

undefined4 FUN_0042c3a0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042c310(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0042d750 FUN_0042d750

void FUN_0042d750(void)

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



// ===== 00433e60 FUN_00433e60

void FUN_00433e60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 004365c0 FUN_004365c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004365c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (DAT_011b63eb != '\0') {
    *param_3 = 1;
    return 0;
  }
  iVar3 = 0;
  iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41f0 + 4));
  iVar2 = param_1;
  if (0 < iVar1) {
    while (iVar1 = FUN_00435350(*(undefined4 *)(DAT_011e41f0 + 4)), iVar2 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41f0 + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      FUN_00435320(*(undefined4 *)(in_ECX + 4));
      DAT_010eea08 = (&DAT_010c7520)[iVar3];
      _DAT_010eea0c = DAT_010eea08 >> 0x1f;
      DAT_0118f4d8 = iVar3 == 1;
      DAT_011b63eb = '\x01';
      iVar2 = FUN_004352e0(*(undefined4 *)(DAT_011e41ec + 4));
      DAT_011b63ec = iVar2 == 5;
      FUN_00711d40(*(undefined4 *)(DAT_011e41e8 + 0x2c));
      FUN_00712880(DAT_010eea08);
      param_1 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
      iVar2 = FUN_00737990(&param_1);
      if (DAT_0118f4d8 == '\0') {
        switch(*(undefined4 *)(in_ECX + 8)) {
        case 1:
          *(undefined1 *)(iVar2 + 0xf4) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          FUN_004357b0(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 2:
          *(undefined1 *)(iVar2 + 0xf5) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          FUN_00435950(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 3:
          *(undefined1 *)(iVar2 + 0xf6) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          FUN_00435af0(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 4:
          FUN_00435c90(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 5:
          FUN_00435e30(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 6:
          FUN_00435fd0(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        }
      }
      else {
        FUN_00436170(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
      }
      *param_3 = 1;
    }
  }
  return 0;
}
// ===== 00437da0 FUN_00437da0

undefined4 FUN_00437da0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar4 = (ushort *)*param_2;
  puVar3 = (ushort *)*param_1;
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) break;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// ===== 00438410 FUN_00438410

undefined4 FUN_00438410(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar4 = (ushort *)*param_2;
  puVar3 = (ushort *)*param_1;
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) break;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// ===== 00438c50 FUN_00438c50

int * FUN_00438c50(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = param_3 + -1;
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar2 = *param_2;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  } while (param_2 != param_1);
  return param_3;
}



// ===== 004503a0 FUN_004503a0

void FUN_004503a0(void)

{
  FUN_00450280();
  w_memset();
  return;
}



// ===== 00451e10 FUN_00451e10

void FUN_00451e10(undefined4 *param_1,undefined4 param_2)

{
  FUN_00451d30();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004532c0 FUN_004532c0

void FUN_004532c0(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  return;
}



// ===== 00459e60 FUN_00459e60

void FUN_00459e60(void)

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



// ===== 0045fdb0 FUN_0045fdb0

void FUN_0045fdb0(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"movement",(int *)(in_ECX + 0x19c));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"camera",in_ECX + 0x1a0);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"actions",in_ECX + 0x1a4);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),&DAT_00f1a910,in_ECX + 0x1a8);
  *(undefined4 *)(in_ECX + 0x1b4) = *(undefined4 *)(in_ECX + 0x170);
  iVar1 = *(int *)(in_ECX + 0x19c);
  *(undefined4 *)(in_ECX + 0x1b0) = *(undefined4 *)(in_ECX + 0x16c);
  *(undefined4 *)(in_ECX + 0x1ac) = *(undefined4 *)(in_ECX + 0x168);
  *(undefined4 *)(in_ECX + 0x1b8) = *(undefined4 *)(in_ECX + 0x174);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,iVar1 + 1,0,0);
  return;
}



// ===== 00461dc0 FUN_00461dc0

void FUN_00461dc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00464a70 FUN_00464a70

undefined4 *
FUN_00464a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d3c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_00463620(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// ===== 0046c370 FUN_0046c370

void FUN_0046c370(void)

{
  int in_ECX;
  
  FUN_0046bd30();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0046e8c0 FUN_0046e8c0

void FUN_0046e8c0(int param_1)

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



// ===== 00470c10 FUN_00470c10

void FUN_00470c10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x39) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 004721c0 FUN_004721c0

void FUN_004721c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*param_1 + 0xc))(0);
  iVar3 = param_1[4];
  param_1[1] = -0x14;
  if (DAT_01268d40 != 0) {
    FUN_004915b0(iVar3,iVar1 - iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar3,DAT_011e86d8);
}



// ===== 00477350 FUN_00477350

int FUN_00477350(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *in_ECX;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar3 = 0;
  if (0 < *in_ECX) {
    puVar2 = (ushort *)*param_1;
    puVar6 = (undefined4 *)in_ECX[4];
    do {
      puVar4 = (ushort *)*puVar6;
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_004773a7:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_0047739b:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_004773a7;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_0047739b;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_004773a7;
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar3 < *in_ECX);
  }
  return -1;
}



// ===== 00478dc0 FUN_00478dc0

undefined4 * FUN_00478dc0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_00476430();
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
      FUN_004763a0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00478f3b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00478f3b:
  puVar4 = (undefined4 *)FUN_00478bf0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 0047f010 FUN_0047f010

int FUN_0047f010(void)

{
  DAT_01268e3c = DAT_01268e3c + -1;
  if (DAT_01268e3c == 0) {
    FUN_0049f680();
    FUN_004a04a0();
    FUN_004a1230();
    FUN_004a17b0();
    FUN_004a1f80();
    FUN_004a2780();
    FUN_004a26e0();
    FUN_004a2650();
    FUN_004a3e90();
    FUN_004a3ac0();
    FUN_004a3930();
    FUN_004a8da0();
    FUN_004a8d70();
    FUN_004ab460();
    FUN_004ad630();
    FUN_004a8d40();
    FUN_004a8cf0();
    FUN_004ab430();
    FUN_004ad590();
    FUN_004ad520();
    FUN_004a8c00();
    FUN_004a8c30();
    FUN_004af540();
    FUN_004b2030();
    FUN_004b2550();
    FUN_004b2520();
    FUN_004b3e20();
    FUN_004b4380();
    FUN_004b2490();
    FUN_004b47b0();
    FUN_004b4c80();
  }
  return DAT_01268e3c;
}



// ===== 00481dd0 FUN_00481dd0

undefined4 FUN_00481dd0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 4;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// ===== 00482fc0 FUN_00482fc0

void FUN_00482fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00482a80(param_1,param_2,param_3);
  return;
}



// ===== 0048b700 FUN_0048b700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048b700(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(&DAT_01276684,param_1);
  DAT_01276688 = wcsnlen((wchar_t *)*DAT_01276684,0x7fffffff);
  std::bad_alloc::ctor_dtor(&DAT_0127668c,param_2);
  _DAT_01276690 = strnlen((char *)*DAT_0127668c,0x7fffffff);
  _DAT_012766a0 = 0;
  DAT_012768a8 = 0;
  return;
}



// ===== 0048ba60 FUN_0048ba60

bool FUN_0048ba60(wchar_t *param_1)

{
  wchar_t *pwVar1;
  BOOL BVar2;
  LONG LVar3;
  LPCWSTR local_28;
  undefined1 local_24 [36];
  
  pwVar1 = wcschr(param_1,L'{');
  if (pwVar1 == (wchar_t *)0x0) {
    BVar2 = GetFileAttributesExW(param_1,GetFileExInfoStandard,local_24);
    return BVar2 != 0;
  }
  FUN_00467320(param_1);
  local_28[(int)pwVar1 - (int)param_1 >> 1] = L'\0';
  BVar2 = GetFileAttributesExW(local_28,GetFileExInfoStandard,local_24);
  if (local_28 != (LPCWSTR)0x0) {
    LVar3 = InterlockedDecrement((LONG *)(local_28 + -2));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_28 + -2,DAT_011e86d8);
    }
  }
  return BVar2 != 0;
}



// ===== 004930c0 FUN_004930c0

undefined4
FUN_004930c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00492d10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 004937b0 FUN_004937b0

void FUN_004937b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00494160 FUN_00494160

void FUN_00494160(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *in_ECX = param_1;
  in_ECX[8] = 0xffffffff;
  return;
}



// ===== 0049b750 FUN_0049b750

void FUN_0049b750(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00402cf0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0049b880 FUN_0049b880

void FUN_0049b880(int param_1)

{
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(param_1 + 0x24));
  in_ECX[1] = **(int **)(param_1 + 4);
  return;
}



// ===== 0049e400 FUN_0049e400

void FUN_0049e400(void)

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



// ===== 004a1fb0 FUN_004a1fb0

undefined4 FUN_004a1fb0(undefined4 param_1)

{
  return param_1;
}



// ===== 004a3860 FUN_004a3860

undefined1 FUN_004a3860(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa4);
}



// ===== 004a3ee0 FUN_004a3ee0

void FUN_004a3ee0(void)

{
  return;
}



// ===== 004b88f0 FUN_004b88f0

undefined4 FUN_004b88f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32648;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = 0;
  uVar2 = FUN_004b85c0(local_44,param_2,param_3,uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar2;
}



// ===== 004b89f0 FUN_004b89f0

int FUN_004b89f0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x14) + *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4) * 2;
}



// ===== 004be950 FUN_004be950

void FUN_004be950(uint *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *param_2;
  uVar3 = uVar1 & 0x3ff;
  if ((uVar1 & 0x7c00) == 0) {
    if ((uVar1 & 0x3ff) == 0) {
      uVar4 = 0xffffff90;
    }
    else {
      uVar4 = 1;
      do {
        uVar3 = uVar3 * 2;
        uVar4 = uVar4 - 1;
      } while ((uVar3 & 0x400) == 0);
      uVar3 = uVar3 & 0x3ff;
    }
  }
  else {
    uVar4 = uVar1 >> 10 & 0x1f;
  }
  uVar2 = param_2[1];
  *param_1 = ((uVar1 & 0xffff8000) * 8 | uVar3) << 0xd | (uVar4 + 0x70) * 0x800000;
  uVar3 = uVar2 & 0x3ff;
  if ((uVar2 & 0x7c00) == 0) {
    if ((uVar2 & 0x3ff) == 0) {
      uVar4 = 0xffffff90;
    }
    else {
      uVar4 = 1;
      do {
        uVar3 = uVar3 * 2;
        uVar4 = uVar4 - 1;
      } while ((uVar3 & 0x400) == 0);
      uVar3 = uVar3 & 0x3ff;
    }
  }
  else {
    uVar4 = uVar2 >> 10 & 0x1f;
  }
  uVar1 = param_2[2];
  uVar5 = uVar1 & 0x3ff;
  param_1[1] = ((uVar2 & 0xffff8000) * 8 | uVar3) << 0xd | (uVar4 + 0x70) * 0x800000;
  if ((uVar1 & 0x7c00) == 0) {
    if ((uVar1 & 0x3ff) == 0) {
      uVar3 = 0xffffff90;
    }
    else {
      uVar3 = 1;
      do {
        uVar5 = uVar5 * 2;
        uVar3 = uVar3 - 1;
      } while ((uVar5 & 0x400) == 0);
      uVar5 = uVar5 & 0x3ff;
    }
  }
  else {
    uVar3 = uVar1 >> 10 & 0x1f;
  }
  uVar2 = param_2[3];
  uVar4 = uVar2 & 0x3ff;
  param_1[2] = ((uVar1 & 0xffff8000) * 8 | uVar5) << 0xd | (uVar3 + 0x70) * 0x800000;
  if ((uVar2 & 0x7c00) == 0) {
    if ((uVar2 & 0x3ff) == 0) {
      uVar3 = 0xffffff90;
    }
    else {
      uVar3 = 1;
      do {
        uVar4 = uVar4 * 2;
        uVar3 = uVar3 - 1;
      } while ((uVar4 & 0x400) == 0);
      uVar4 = uVar4 & 0x3ff;
// ===== 004c0220 FUN_004c0220

void FUN_004c0220(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13)

{
  undefined4 uVar1;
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
  
  uVar1 = *param_13;
  FUN_004bef60(param_1,param_2,uVar1);
  FUN_004bef60(param_4,param_5,uVar1);
  FUN_004bef60(param_7,param_8,uVar1);
  FUN_004bef60(param_10,param_11,uVar1);
  *param_3 = local_50;
  param_3[1] = local_4c;
  param_3[2] = local_48;
  param_3[3] = local_44;
  *param_6 = local_40;
  param_6[1] = local_3c;
  param_6[2] = local_38;
  param_6[3] = local_34;
  *param_9 = local_30;
  param_9[1] = local_2c;
  param_9[2] = local_28;
  param_9[3] = local_24;
  *param_12 = local_20;
  param_12[1] = local_1c;
  param_12[2] = local_18;
  param_12[3] = local_14;
  return;
}



// ===== 004dd8f0 FUN_004dd8f0

void FUN_004dd8f0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004dd8f0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00505630 FUN_00505630

void FUN_00505630(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35148;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc0));
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0xe0)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0xdc) + iVar2 * 4) + 0x1c))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xe0));
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc0));
  ExceptionList = local_c;
  return;
}



// ===== 0052d430 FUN_0052d430

void FUN_0052d430(uint param_1)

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
  puStack_c = &LAB_00e37290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_0052cf50(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_0052cff0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005327f0 FUN_005327f0

void FUN_005327f0(void)

{
  FUN_00531c90();
  return;
}



// ===== 00533720 FUN_00533720

void FUN_00533720(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_005324f0(piVar6[1]);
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



// ===== 0053ab50 FUN_0053ab50

void FUN_0053ab50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  int aiStack_214 [128];
  
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_214[param_1 + 0x80] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + 0x18 + *(int *)(in_ECX + 0x10)) = 0;
  *(undefined4 *)(iVar1 + 0x1c + *(int *)(in_ECX + 0x10)) = 0;
  *(undefined4 *)(iVar1 + 0x24 + *(int *)(in_ECX + 0x10)) = param_4;
  *(undefined4 *)(iVar1 + 0x20 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 0x34 + *(int *)(in_ECX + 0x10)) = param_5;
  *(undefined4 *)(iVar1 + 0x3c + *(int *)(in_ECX + 0x10)) = param_6;
  return;
}



// ===== 0053e3a0 FUN_0053e3a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053e3a0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_8;
  float fStack_4;
  
  iVar11 = param_5 * 0x60 + *(int *)(in_ECX + 0x164);
  *(float *)(iVar11 + 0x40) = param_3 / param_4;
  *(undefined4 *)(iVar11 + 0x5c) = 0xbf800000;
  *(undefined4 *)(iVar11 + 0x54) = param_1;
  *(undefined4 *)(iVar11 + 0x58) = param_2;
  D3DXMatrixOrthoLH(iVar11,param_3,param_4,param_1,param_2);
  *(float *)(iVar11 + 0x48) = fStack_8 * 0.5;
  *(float *)(iVar11 + 0x44) = (-0.0 - fStack_8) * 0.5;
  *(float *)(iVar11 + 0x4c) = fStack_4 * 0.5;
  *(float *)(iVar11 + 0x50) = (-0.0 - fStack_4) * 0.5;
  if (param_5 == 0) {
    FUN_00bbfaa0(fStack_8 * 0.5,fStack_4 * 0.5,*(undefined4 *)(iVar11 + 0x54),
                 *(undefined4 *)(iVar11 + 0x58));
    *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0xc) = *(undefined4 *)(iVar11 + 0x54);
    if ((_DAT_01279948 & 1) == 0) {
      _DAT_01279948 = _DAT_01279948 | 1;
      DAT_0127993c = 0x80000000;
      DAT_01279940 = 0x80000000;
      DAT_01279944 = 0xbf800000;
    }
    puVar6 = *(undefined4 **)(in_ECX + 0x180);
    *puVar6 = DAT_0127993c;
    puVar6[1] = DAT_01279940;
    puVar6[2] = DAT_01279944;
    puVar6[7] = -0.0 - *(float *)(iVar11 + 0x58);
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0;
      DAT_01279930 = 0;
      DAT_01279934 = 0x3f800000;
    }
    iVar7 = *(int *)(in_ECX + 0x180);
    *(undefined4 *)(iVar7 + 0x10) = DAT_0127992c;
    *(undefined4 *)(iVar7 + 0x14) = DAT_01279930;
    *(undefined4 *)(iVar7 + 0x18) = DAT_01279934;
    fVar1 = *(float *)(iVar11 + 0x4c);
    fVar2 = *(float *)(iVar11 + 0x48);
    fVar3 = *(float *)(iVar11 + 0x50);
    fVar4 = *(float *)(iVar11 + 0x58);
    fVar5 = *(float *)(iVar11 + 0x54);
    fVar12 = -0.0 - *(float *)(iVar11 + 0x44);
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    fVar8 = fVar5 - fVar5;
    fVar4 = fVar4 - fVar5;
    fVar14 = fVar4 * (fVar1 - fVar3) - fVar8 * (fVar1 - fVar1);
    fVar16 = fVar8 * (fVar12 - fVar12) - fVar4 * (fVar12 - fVar12);
    fVar9 = (fVar1 - fVar1) * (fVar12 - fVar12) - (fVar1 - fVar3) * (fVar12 - fVar12);
    fVar10 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar9 * fVar9);
    if (0.0001 < ABS(fVar10 - 0.0)) {
      fVar10 = 1.0 / fVar10;
      *(float *)(iVar7 + 0x24) = fVar16 * fVar10;
      *(float *)(iVar7 + 0x20) = fVar14 * fVar10;
      *(float *)(iVar7 + 0x28) = fVar9 * fVar10;
      *(float *)(iVar7 + 0x2c) =
// ===== 005580c0 FUN_005580c0

void FUN_005580c0(void)

{
  FUN_00555480();
  return;
}



// ===== 0055cf30 FUN_0055cf30

void FUN_0055cf30(void)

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



// ===== 0055e160 FUN_0055e160

undefined4 FUN_0055e160(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00560430 FUN_00560430

void FUN_00560430(void)

{
  FUN_005601b0();
  return;
}



// ===== 00563f70 FUN_00563f70

void FUN_00563f70(undefined4 *param_1,int *param_2)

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
    FUN_00562c30();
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



// ===== 005715b0 FUN_005715b0

void FUN_005715b0(void)

{
  if (DAT_01279b8c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b8c)(1);
  }
  DAT_01279b8c = (undefined4 *)0x0;
  return;
}



// ===== 00576af0 FUN_00576af0

undefined4 FUN_00576af0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x120,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::IndexedPrimitive::ctor_dtor(DAT_01279bac);
  return uVar2;
}



// ===== 00577c10 FUN_00577c10

void FUN_00577c10(void)

{
  if (DAT_01279bd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bd8)(1);
  }
  DAT_01279bd8 = (undefined4 *)0x0;
  return;
}



// ===== 0057c100 FUN_0057c100

void FUN_0057c100(void)

{
  FUN_0057b920();
  return;
}



// ===== 00586e00 FUN_00586e00

void FUN_00586e00(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 00591d40 FUN_00591d40

void FUN_00591d40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  FUN_005909f0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// ===== 00591ec0 FUN_00591ec0

void FUN_00591ec0(undefined4 *param_1,uint *param_2,int param_3,uint *param_4,int param_5,
                 uint *param_6,int param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if (param_5 == 0) {
      param_4 = param_4 + -1;
      param_5 = 0x1f;
    }
    else {
      param_5 = param_5 + -1;
    }
    if (param_7 == 0) {
      param_6 = param_6 + -1;
      param_7 = 0x1f;
    }
    else {
      param_7 = param_7 + -1;
    }
    if ((*param_4 & 1 << ((byte)param_5 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// ===== 00592390 FUN_00592390

void FUN_00592390(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int in_ECX;
  uint *puVar5;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  uVar3 = 0;
  if (0 < iVar2) {
    do {
      puVar5 = *(uint **)(in_ECX + 0x24);
      bVar4 = 0;
      if (uVar3 != 0) {
        if (((int)uVar3 < 0) && (uVar3 != 0)) {
          iVar1 = -((-uVar3 - 1 >> 5) * 4 + 4);
        }
        else {
          iVar1 = (uVar3 >> 5) * 4;
        }
        puVar5 = (uint *)((int)puVar5 + iVar1);
        bVar4 = (byte)uVar3 & 0x1f;
      }
      uVar3 = uVar3 + 1;
      *puVar5 = *puVar5 & ~(1 << bVar4);
    } while ((int)uVar3 < iVar2);
  }
  return;
}



// ===== 00593a70 FUN_00593a70

void FUN_00593a70(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  
  FUN_00480c70();
  FUN_005cd330(4);
  cVar1 = *(char *)(DAT_01279074 + 0x10d);
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    if ((cVar1 != '\0') || (cVar2 = (**(code **)(*piVar3 + 0x118))(), cVar2 != '\0')) {
      (**(code **)(*piVar3 + 0xcc))();
    }
    piVar3 = (int *)FUN_00480de0();
  }
  (**(code **)(*DAT_0127905c + 0x1dc))();
  FUN_005cd330(0);
  (**(code **)(*in_ECX + 0x158))();
  return;
}



// ===== 00594020 FUN_00594020

void FUN_00594020(void)

{
  if (DAT_01279c50 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c50)(1);
  }
  DAT_01279c50 = (undefined4 *)0x0;
  return;
}



// ===== 00596180 FUN_00596180

ushort FUN_00596180(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  if (param_1[1] == -1) {
    return 0xfff;
  }
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return *(ushort *)
          (*(int *)(in_ECX + 0x18) + 8 +
          (*(short *)(*(int *)(*(int *)(in_ECX + 0x30 + iVar1 * 8) + 0x20 + param_1[1] * 0x40) +
                     param_1[2] * 2) * 0x1c2 + param_1[3] * 0x1c + param_1[4]) * 2) & 0xfff;
}



// ===== 00598b70 FUN_00598b70

int FUN_00598b70(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x24;
    param_3 = param_3 + -0x24;
    std::bad_alloc::ctor_dtor(param_2);
  }
  return param_3;
}



// ===== 0059b190 FUN_0059b190

void FUN_0059b190(void)

{
  if (DAT_01279c64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c64)(1);
  }
  DAT_01279c64 = (undefined4 *)0x0;
  return;
}



// ===== 005a0880 FUN_005a0880

void FUN_005a0880(void)

{
  int in_ECX;
  
  FUN_005a0550(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 005b63d0 FUN_005b63d0

void FUN_005b63d0(undefined4 param_1,undefined4 param_2)

{
  FUN_005b5fd0(param_1,param_2);
  return;
}



// ===== 005b8d50 FUN_005b8d50

void FUN_005b8d50(void)

{
  FUN_005b8530();
  return;
}



// ===== 005bae40 FUN_005bae40

void FUN_005bae40(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_005ba5a0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 005c3160 FUN_005c3160

/* WARNING: Removing unreachable block (ram,0x005c3261) */
/* WARNING: Removing unreachable block (ram,0x005c3299) */

void FUN_005c3160(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x4c8) != 0) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  piVar2 = *(int **)(in_ECX + 0x23c);
  if (piVar2 != *(int **)(in_ECX + 0x240)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x240));
  }
  if (*(int *)(in_ECX + 0x22c) != *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x22c);
  }
  if (*(int *)(in_ECX + 0x23c) != *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x240) = *(int *)(in_ECX + 0x23c);
  }
  return;
}



// ===== 005c5730 FUN_005c5730

int FUN_005c5730(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined1 uVar4;
  
  if (*(int **)(in_ECX + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xf8))();
    iVar3 = FUN_0058c480();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 4) {
    return 0;
  }
  iVar3 = FUN_00586010();
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(int *)(iVar3 + 0x358) != *(int *)(in_ECX + 0x198)) ||
     (*(char *)(in_ECX + 0x194) != *(char *)(iVar3 + 0x281))) {
    FUN_005c4a50();
  }
  cVar2 = FUN_005c0830();
  if ((cVar2 == '\0') || (*(char *)(in_ECX + 0x194) == '\0')) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 400);
    uVar4 = 1;
    uVar1 = 1;
    if ((*(int *)(iVar3 + 0x88) != 0) && (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 != 0)
       ) goto LAB_005c57d4;
  }
  uVar4 = uVar1;
  iVar3 = *(int *)(in_ECX + 0x188);
LAB_005c57d4:
  *(undefined1 *)(in_ECX + 0x195) = uVar4;
  if ((*(int *)(iVar3 + 0x88) == 0) || (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 == 0))
  {
    return 0;
  }
  return iVar3;
}



// ===== 005c8250 FUN_005c8250

void FUN_005c8250(void)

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



// ===== 005cd9b0 FUN_005cd9b0

void FUN_005cd9b0(void)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e8a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01279d80 == 0) {
    uVar1 = FUN_005bcbb0(4,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01277b18 != 0) {
      FUN_00467320(L"worldai");
      local_4 = 0;
      FUN_004b8060(uVar1,&local_10);
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_10 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 005d2280 FUN_005d2280

int FUN_005d2280(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    FUN_005e6eb0(param_2);
  }
  return param_3;
}



// ===== 005d24b0 FUN_005d24b0

void FUN_005d24b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2;
    if (param_3 != iVar1) {
      do {
        FUN_005e6eb0(param_3);
        param_3 = param_3 + 0x20;
        iVar2 = iVar2 + 0x20;
      } while (param_3 != iVar1);
    }
    *(int *)(in_ECX + 8) = iVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 005d7cc0 FUN_005d7cc0

undefined4 * FUN_005d7cc0(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_005d6df0();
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
      FUN_005d6e50();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_005d7e42;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005d7e42:
  puVar4 = (undefined4 *)FUN_005d79c0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 005dace0 FUN_005dace0

uint FUN_005dace0(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  piVar2 = param_1;
  FUN_005e6e40();
  iVar5 = *param_1;
  local_28 = 0;
  cVar4 = FUN_005fd010(param_1[4],0xff3,&DAT_01279e9c);
  uVar3 = (uint)(iVar5 == 1);
  if (cVar4 != '\0') {
    iVar6 = *param_1;
    if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    uVar1 = *(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8) +
                                  0x20 + param_1[1] * 0x40) + param_1[2] * 2) * 0x1c2 + param_1[4] +
             param_1[3] * 0x1c) * 2);
    if (0xfee < (uVar1 & 0xfff)) {
      return CONCAT22((short)((uint)(param_1[3] * 7) >> 0x10),uVar1) & 0xffff0f00;
    }
    iVar6 = 0;
    param_1 = (int *)(uint)(iVar5 == 1);
    do {
      FUN_00594b20(piVar2,&local_20,iVar6,1);
      cVar4 = FUN_005e6d50(&local_20);
      if (cVar4 != '\0') {
        FUN_00594b20(piVar2,&local_20,iVar6,2);
      }
      cVar4 = FUN_005e6d90(&local_20);
      if (cVar4 != '\0') {
        if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        if ((*(ushort *)
              (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
              (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) +
                                   0x20 + local_1c * 0x40) + local_18 * 2) * 0x1c2 + local_10 +
              local_14 * 0x1c) * 2) & 0xfff) == 0xff1) {
          param_1 = (int *)((int)param_1 + 1);
        }
        else {
          cVar4 = FUN_005daa10(&local_20,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            local_28 = local_28 + 1;
          }
        }
      }
      iVar6 = iVar6 + 1;
      uVar3 = (uint)param_1;
    } while (iVar6 < 8);
  }
  param_1 = (int *)uVar3;
  if (((int)param_1 < 3) || (local_28 < 2)) {
    return 0;
  }
  return 1;
}

// ===== 005e8f70 FUN_005e8f70

void FUN_005e8f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e8e40(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 005f3ed0 FUN_005f3ed0

void FUN_005f3ed0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_005f3830(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// ===== 005f5e30 FUN_005f5e30

float10 FUN_005f5e30(void)

{
  float *in_ECX;
  
  return (float10)*in_ECX;
}



// ===== 005f80a0 FUN_005f80a0

void FUN_005f80a0(undefined4 param_1,undefined8 param_2)

{
  undefined8 *in_ECX;
  
  *(undefined4 *)(in_ECX + 2) = 0;
  *(undefined4 *)(in_ECX + 5) = 0;
  *(undefined2 *)(in_ECX + 3) = 0;
  *(undefined4 *)((int)in_ECX + 0x14) = param_1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)((int)in_ECX + 0x1c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 4) = DAT_01279ce0;
  *(undefined4 *)((int)in_ECX + 0x24) = DAT_01279ce4;
  *in_ECX = param_2;
  return;
}



// ===== 00603820 FUN_00603820

void FUN_00603820(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    FUN_00602880();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
}



// ===== 00610510 FUN_00610510

void FUN_00610510(int param_1)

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



// ===== 00611c90 FUN_00611c90

undefined4 * FUN_00611c90(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar1 = 0;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x78);
  (**(code **)(*in_ECX + 0x140))(param_1);
  return param_1;
}



// ===== 00611ef0 FUN_00611ef0

void FUN_00611ef0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x98),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  return;
}



// ===== 00622340 FUN_00622340

void FUN_00622340(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  return;
}



// ===== 00629e60 FUN_00629e60

void FUN_00629e60(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// ===== 00631840 FUN_00631840

void FUN_00631840(byte param_1)

{
  FUN_00667ce0();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00635f20 FUN_00635f20

void FUN_00635f20(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00668f40(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00635a90();
  ExceptionList = local_c;
  return;
}



// ===== 006372e0 FUN_006372e0

void FUN_006372e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined1 auStack_1a [2];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41e9c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*in_ECX == 0) {
    iVar1 = Ordinal_5270(0x2f,0,DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
    *in_ECX = iVar1;
    if (iVar1 == 0) {
      puVar3 = DAT_0153cae4;
      if (DAT_0153cae4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cae4 == (undefined *)0x0) {
          if ((DAT_0153cae0 & 1) == 0) {
            DAT_0153cae0 = DAT_0153cae0 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"notifications");
            uStack_4 = 0xffffffff;
          }
          DAT_0153cae4 = &DAT_0153cad4;
        }
        puVar3 = DAT_0153cae4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"XNotifyCreateListener failed!");
      }
    }
  }
  puVar3 = DAT_0153cad0;
  if (DAT_0153cad0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cad0 == (undefined *)0x0) {
      if ((DAT_0153cae0 & 2) == 0) {
        DAT_0153cae0 = DAT_0153cae0 | 2;
        uStack_4 = 1;
        FUN_00633920(1,"notifications");
        uStack_4 = 0xffffffff;
      }
      DAT_0153cad0 = &DAT_0153cac4;
    }
    puVar3 = DAT_0153cad0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"RegisterNotification(0x%x, 0x%x, 0x%x): adding registration",param_1,
                 param_2,param_3);
  }
  piVar2 = (int *)in_ECX[2];
  while( true ) {
    if (piVar2 == in_ECX + 4) {
      piVar2 = (int *)std::bad_alloc::ctor_dtor(0x20);
      piStack_10 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar2[3] = 0;
        piVar2[2] = (int)(piVar2 + 4);
        piVar2[5] = 0;
        piVar2[6] = (int)(piVar2 + 1);
        piVar2[7] = 0;
        piStack_10 = piVar2;
// ===== 00638400 FUN_00638400

void FUN_00638400(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 local_70 [4];
  undefined1 auStack_6c [4];
  undefined1 local_68 [80];
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41ff2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_78;
  uVar2 = DAT_01106d90 ^ (uint)(local_70 + -0x18);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x14) != 9) goto LAB_00638d9d;
  if (*(char *)(in_ECX + 0x1d8) == '\0') {
LAB_00638517:
    if (*(int *)(in_ECX + 0x2c0) != 0) {
      uVar4 = *(undefined4 *)(in_ECX + 600);
      Netlib::Moniker::ctor_dtor(uVar4);
      local_78 = 0;
      FUN_00638130(local_70,uVar4);
      cVar1 = Netlib::UserIdentifier::ctor_dtor(local_68,&local_78);
      if (cVar1 == '\0') {
        puVar5 = DAT_0153cbbc;
        if (DAT_0153cbbc == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbbc == (undefined *)0x0) {
            if ((DAT_0153cbdc & 4) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 4;
              local_4 = 2;
              FUN_00633920(2,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbbc = &DAT_0153cbb0;
          }
          puVar5 = DAT_0153cbbc;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar4 = FUN_004d3430();
          FUN_006337a0(puVar5,"Failed to set user context, user no longer logged in %s",uVar4);
        }
      }
      else {
        uVar4 = FUN_00668ec0();
        iVar3 = Ordinal_5292(local_78,local_18,local_14,uVar4);
        *(undefined1 *)(in_ECX + 0x1d8) = 1;
        if (iVar3 != 0x3e5) {
          puVar5 = DAT_0153cbcc;
          if (DAT_0153cbcc == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153cbcc == (undefined *)0x0) {
              if ((DAT_0153cbdc & 2) == 0) {
                DAT_0153cbdc = DAT_0153cbdc | 2;
                local_4 = 1;
                FUN_00633920(3,"LiveConnection:UserContext");
                local_4 = 0xffffffff;
              }
              DAT_0153cbcc = &DAT_0153cbc0;
            }
            puVar5 = DAT_0153cbcc;
// ===== 0063ba60 FUN_0063ba60

void FUN_0063ba60(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e423d2;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if (*(char *)(in_ECX + 0xb98) != '\0') {
    *(undefined1 *)(in_ECX + 0xb98) = 0;
    piVar5 = (int *)(in_ECX + 0xa8);
    iVar4 = 0x34;
    do {
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        FUN_0063b6a0();
      }
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        *(undefined1 *)(in_ECX + 0xb98) = 1;
      }
      piVar5 = piVar5 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (*(char *)(in_ECX + 0xb99) != '\0') {
    *(undefined1 *)(in_ECX + 0xb99) = 0;
    piVar5 = (int *)(in_ECX + 0xb38);
    iVar4 = 2;
    do {
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        FUN_0063b870();
      }
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        *(undefined1 *)(in_ECX + 0xb99) = 1;
      }
      piVar5 = piVar5 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((((*(int *)(in_ECX + 0x98) == -0x80000000) || (*(char *)(in_ECX + 0xbc0) != '\0')) &&
      (*(int *)(in_ECX + 0xbc4) != 0)) &&
     ((*(int *)(DAT_0153cb1c + 0x14) == 9 && (*(char *)(in_ECX + 0xbc8) == '\0')))) {
    w_timeGetTime();
    iVar4 = *(int *)(in_ECX + 0xbe8);
    if (((iVar4 == 0) && (*(int *)(in_ECX + 0xbec) == -0x80000000)) ||
       (299999 < (uint)(local_88 - iVar4))) {
      if ((iVar4 == 0) && (*(int *)(in_ECX + 0xbec) == -0x80000000)) {
        puVar6 = DAT_0153ceb0;
        if (DAT_0153ceb0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ceb0 == (undefined *)0x0) {
            if ((DAT_0153ceac & 1) == 0) {
              DAT_0153ceac = DAT_0153ceac | 1;
              local_44 = 0;
              FUN_00633920();
              local_44 = 0xffffffff;
            }
            DAT_0153ceb0 = &DAT_0153cea0;
          }
          puVar6 = DAT_0153ceb0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0();
        }
      }
// ===== 0063d570 FUN_0063d570

void FUN_0063d570(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf44;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e424ce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf44 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 2;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf44 == (undefined *)0x0) {
      if ((DAT_0153cf40 & 1) == 0) {
        DAT_0153cf40 = DAT_0153cf40 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf44 = &DAT_0153cf34;
    }
    puVar2 = DAT_0153cf44;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: Bandwidth control set to be dynmanic",*(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0063e660 FUN_0063e660

void FUN_0063e660(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0064cba0 FUN_0064cba0

void FUN_0064cba0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar5 = DAT_0153d568;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e438ec;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  bVar6 = DAT_0153d568 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xef0) = 1;
  *(undefined1 *)(in_ECX + 0xef1) = 0;
  *(undefined4 *)(in_ECX + 0xf00) = 0;
  *(undefined4 *)(in_ECX + 0xf04) = 0;
  if (bVar6) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d568 == (undefined *)0x0) {
      if ((DAT_0153d564 & 1) == 0) {
        DAT_0153d564 = DAT_0153d564 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153d568 = &DAT_0153d558;
    }
    puVar5 = DAT_0153d568;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    FUN_006337a0(puVar5,"starting bandwidth test");
  }
  if (DAT_0153df28 == 0) {
    uVar4 = 0x3e800;
    *(undefined4 *)(in_ECX + 0xf08) = 64000;
  }
  else {
    uVar4 = FUN_0065ee60();
    *(undefined4 *)(in_ECX + 0xf08) = 16000;
  }
  puVar5 = DAT_0153d554;
  if (DAT_0153d554 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d554 == (undefined *)0x0) {
      if ((DAT_0153d564 & 2) == 0) {
        DAT_0153d564 = DAT_0153d564 | 2;
        local_4 = 1;
        FUN_00633920(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153d554 = &DAT_0153d548;
    }
    puVar5 = DAT_0153d554;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    FUN_006337a0(puVar5,"initial bandwidth target = %d kbps",uVar4 / 1000);
  }
  FUN_0064c9a0(uVar4);
  iVar2 = 0;
  uVar3 = 0x80000000;
  if (*(int *)(in_ECX + 0x68) == 7) {
    w_timeGetTime(&local_14);
    iVar2 = *(int *)(in_ECX + 0x71c) + local_14;
// ===== 00654b50 FUN_00654b50

void FUN_00654b50(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xcc) != '\0') {
    w_Ordinal_5254();
  }
  if (*(int *)(in_ECX + 0xb4) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xb4),0x7f);
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  if (*(int *)(in_ECX + 0xbc) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
  }
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 5;
  *(undefined1 *)(in_ECX + 0x95) = 1;
  return;
}



// ===== 0065a5d0 FUN_0065a5d0

/* WARNING: Removing unreachable block (ram,0x0065a611) */

void FUN_0065a5d0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 3;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x148) = unaff_retaddr;
  return;
}



// ===== 0065da80 FUN_0065da80

void FUN_0065da80(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2;
  param_2 = 0xffffffffU >> (0x20U - (char)param_2 & 0x1f) & *param_1;
  FUN_0065d700(&param_2,uVar1);
  return;
}



// ===== 0065de00 FUN_0065de00

void FUN_0065de00(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_3 == 0) {
    *(int *)(in_ECX + 0xc) = param_1;
    *(int *)(in_ECX + 0x10) = param_1 + 0x10;
    uVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(param_1 + 0x10,10);
    *(undefined4 *)(in_ECX + 8) = uVar1;
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  else {
    *(int *)(in_ECX + 8) = param_3;
    *(undefined1 *)(in_ECX + 0x30) = 0;
    *(int *)(in_ECX + 0xc) = param_1;
    *(undefined4 *)(in_ECX + 0x10) = param_2;
  }
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0xc) * 8;
  *(undefined4 *)(in_ECX + 4) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0x400;
  return;
}



// ===== 0065f690 FUN_0065f690

void FUN_0065f690(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44f96;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_10 = -0x80000000;
  FUN_0062f7c0(&local_10);
  if (*(char *)(iVar1 + 0x31) == '\0') {
    if (local_10 != DAT_010f5604) {
      puVar5 = DAT_0153e08c;
      if (DAT_0153e08c == (undefined *)0x0) {
        FUN_00633280(uVar2);
        w_EnterCriticalSection();
        if (DAT_0153e08c == (undefined *)0x0) {
          if ((DAT_0153e0bc & 8) == 0) {
            DAT_0153e0bc = DAT_0153e0bc | 8;
            local_4 = 3;
            FUN_00633920(2,"messenger");
            local_4 = 0xffffffff;
          }
          DAT_0153e08c = &DAT_0153e080;
        }
        puVar5 = DAT_0153e08c;
        FUN_00633280(uVar2);
        w_LeaveCriticalSection();
      }
      iVar7 = local_10;
      if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
        ExceptionList = local_c;
        return;
      }
      if (*(char *)(iVar1 + 0x5c) == '\0') {
        (*(code *)**(undefined4 **)(iVar1 + 0x58))();
      }
      if (*(char *)(iVar1 + 0xac) == '\0') {
        (*(code *)**(undefined4 **)(iVar1 + 0xa8))();
      }
      FUN_006337a0(puVar5,"packet from %s sent to %s had a bad protocol version %x",iVar1 + 0xac,
                   iVar1 + 0x5c,iVar7);
      ExceptionList = local_c;
      return;
    }
    param_1 = -0x80000000;
    FUN_0062f230(&param_1);
    if (*(char *)(iVar1 + 0x31) == '\0') {
      iVar7 = param_1;
      FUN_006678f0(param_1);
      piVar3 = (int *)FUN_00667ba0(iVar7);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(iVar1);
        if (piVar3 == (int *)0x0) {
          ExceptionList = local_c;
          return;
        }
        puVar5 = DAT_0153e0c0;
        if (DAT_0153e0c0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153e0c0 == (undefined *)0x0) {
            if ((DAT_0153e0bc & 1) == 0) {
              DAT_0153e0bc = DAT_0153e0bc | 1;
              local_4 = 0;
              FUN_00633920(1,"messenger");
// ===== 00670be0 FUN_00670be0

void FUN_00670be0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0x80000000;
  *(undefined4 *)(in_ECX + 8) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x400c) = 1;
  return;
}



// ===== 00679ce0 FUN_00679ce0

void FUN_00679ce0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46c7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0ec;
  if (DAT_0193e0ec == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0ec == (int *)0x0) {
      if ((DAT_0193e0e8 & 1) == 0) {
        DAT_0193e0e8 = DAT_0193e0e8 | 1;
        local_4 = 0;
        FUN_00473140(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0ec = &DAT_0193e0dc;
    }
    piVar2 = DAT_0193e0ec;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"stoping session enumeration");
  }
  FUN_0069d230();
  ExceptionList = local_c;
  return;
}



// ===== 0067cae0 FUN_0067cae0

void FUN_0067cae0(void)

{
  FUN_0067afc0();
  return;
}



// ===== 0067fe40 FUN_0067fe40

void FUN_0067fe40(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0067fb50(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00680370 FUN_00680370

int FUN_00680370(void)

{
  DAT_0193e154 = DAT_0193e154 + -1;
  if (DAT_0193e154 == 0) {
    FUN_0068dbc0();
    FUN_00682790();
    Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor();
  }
  return DAT_0193e154;
}



// ===== 00680d90 FUN_00680d90

void FUN_00680d90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00641a70(param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                       &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  __RTDynamicCast(uVar1);
  return;
}



// ===== 00684450 FUN_00684450

void FUN_00684450(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x68,3);
  }
  else {
    FUN_0065d700(in_ECX + 0x68,3);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0x70);
  }
  else {
    FUN_0065d250(in_ECX + 0x70);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x6c);
    return;
  }
  FUN_0065cc60(in_ECX + 0x6c);
  return;
}



// ===== 0068cdc0 FUN_0068cdc0

void FUN_0068cdc0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x718) = param_1;
  return;
}



// ===== 00693710 FUN_00693710

undefined1 FUN_00693710(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined1 auStack_5e [2];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48de8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_5e + -10));
  uVar3 = 0;
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x68) == 7) {
    iVar1 = Netlib::Moniker::ctor_dtor(auStack_5c);
    if ((*(int *)(iVar1 + 0x48) != 0) || (*(int *)(iVar1 + 0x4c) != -0x80000000)) {
      iVar1 = Netlib::Moniker::ctor_dtor(auStack_5c);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(iVar1 + 0x48);
      }
      if ((*(int *)(in_ECX + 0x10e8) == *piVar2) && (*(int *)(in_ECX + 0x10ec) == piVar2[1])) {
        uVar3 = 1;
      }
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return uVar3;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 0;
}



// ===== 0069edd0 FUN_0069edd0

void FUN_0069edd0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,3,param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0069ee30 FUN_0069ee30

void FUN_0069ee30(undefined1 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eb70(in_ECX + 0x98,&param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 006ba0e0 FUN_006ba0e0

undefined1 FUN_006ba0e0(void)

{
  return 1;
}



// ===== 006c0100 FUN_006c0100

void FUN_006c0100(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x30,*(int *)((int)pvVar1 + -4),FUN_006a93a0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 006c0d60 FUN_006c0d60

void FUN_006c0d60(void)

{
  if (DAT_01942108 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942108)(1);
  }
  DAT_01942108 = (undefined4 *)0x0;
  return;
}



// ===== 006e6180 FUN_006e6180

void FUN_006e6180(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  __time64_t _Var6;
  
  if (DAT_01100ce8 == 1) {
    _Var6 = _time64((__time64_t *)0x0);
    DAT_01100ce8 = (int)_Var6;
  }
  srand(DAT_01100ce8);
  DAT_01100ce4 = 0;
  uVar5 = 0;
  do {
    iVar1 = rand();
    uVar2 = rand();
    uVar3 = rand();
    *(uint *)((int)&DAT_019421d0 + uVar5) = uVar3 & 1 | (uVar2 | iVar1 << 0xf) * 2;
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x5c8);
  uVar5 = 0x7fffffff;
  uVar2 = 0x40000000;
  iVar1 = 0x1f;
  puVar4 = &DAT_01942208;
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



// ===== 006eb5f0 FUN_006eb5f0

void FUN_006eb5f0(void)

{
  if (DAT_01942bcc != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bcc)(1);
  }
  DAT_01942bcc = (undefined4 *)0x0;
  return;
}



// ===== 006f69e0 FUN_006f69e0

void FUN_006f69e0(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4cf46;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  local_4 = 1;
  DAT_01942c14 = in_ECX;
  *in_ECX = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  FUN_006f5380(uVar1);
  FUN_006f5d40();
  ExceptionList = local_c;
  return;
}



// ===== 00712b00 FUN_00712b00

void FUN_00712b00(void)

{
  std::bad_alloc::ctor_dtor(4,8,0,4);
  return;
}



// ===== 007190b0 FUN_007190b0

void FUN_007190b0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_007dace0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0072f3c0 FUN_0072f3c0

void FUN_0072f3c0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x16c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x16c)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(in_ECX + 0xf4));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x16c) = 0;
  }
  return;
}



// ===== 007327e0 FUN_007327e0

void FUN_007327e0(byte param_1)

{
  undefined4 in_ECX;
  
  Elemental::RenderTargetManager::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007343f0 FUN_007343f0

int FUN_007343f0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e71d0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6fc8,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e71d0 != 0)) {
      *(undefined1 *)(DAT_011e71d0 + 0x27) = 0;
      *(undefined1 *)(DAT_011e71d0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e71d0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e71d0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e71d0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e71d0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00734020(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e71d0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e71d0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e71d0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e71d0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e71d0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e71d0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e71d0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00736cc0 FUN_00736cc0

int FUN_00736cc0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  uVar5 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar1 + 0x10);
  local_4 = 0;
  if (uVar2 != 0) {
    do {
      if (local_4 != 0) {
        return local_4;
      }
      iVar3 = *(int *)(*(int *)(iVar1 + 0xc) + uVar5 * 4);
      cVar4 = FUN_00429800(iVar3 + 0x14,*param_1);
      if (cVar4 == '\0') {
        local_4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  return local_4;
}



// ===== 0074c120 FUN_0074c120

void FUN_0074c120(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x6c);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 00782710 FUN_00782710

void FUN_00782710(void)

{
  FUN_007813a0();
  return;
}



// ===== 0078c530 FUN_0078c530

void FUN_0078c530(void)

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



// ===== 0078ccc0 FUN_0078ccc0

void FUN_0078ccc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x80) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x80)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0078cd0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// ===== 0078d2b0 FUN_0078d2b0

void FUN_0078d2b0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_0078d2b0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00797a00 FUN_00797a00

void FUN_00797a00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x44) + param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (100 < iVar1) {
    iVar1 = 100;
  }
  FUN_00737c30(param_3,iVar1);
  param_1 = *(int *)(param_2 + 0x48) + param_1;
  if (param_1 < 0) {
    FUN_00737c60(param_3,0);
    return;
  }
  if (100 < param_1) {
    param_1 = 100;
  }
  FUN_00737c60(param_3,param_1);
  return;
}



// ===== 0079f970 FUN_0079f970

void FUN_0079f970(void)

{
  FUN_00480d20();
  return;
}



// ===== 007a02b0 FUN_007a02b0

undefined4
FUN_007a02b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_40 = param_1[0x10];
  local_3c = param_1[0x11];
  local_38 = param_1[0x12];
  local_34 = param_1[0x13];
  local_30 = param_1[0x14];
  local_2c = param_1[0x15];
  local_28 = param_1[0x16];
  local_24 = param_1[0x17];
  local_20 = param_1[0x18];
  local_1c = param_1[0x19];
  local_18 = param_1[0x1a];
  cVar1 = FUN_005008d0(&local_40,param_5);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = FUN_00488ca0(DAT_01279b90);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x48))(param_2,param_3);
  }
  else {
    iVar3 = 0;
    if (0 < param_1[0x1d]) {
      do {
        uVar2 = *(uint *)(param_1[0x1c] + iVar3 * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1[0x1c] + iVar3 * 4)) &&
           ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
          FUN_007a02b0((&DAT_011e8cf0)[uVar2 * 2],param_2,param_3,param_4,param_5);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x1d]);
      return 1;
    }
  }
  return 1;
}



// ===== 007ad290 FUN_007ad290

void FUN_007ad290(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xcd0) <= 0.0) && (cVar1 = FUN_008dc7e0(param_1), cVar1 == '\0')) {
    *(undefined4 *)(in_ECX + 0xcec) = 0xffffffff;
    cVar1 = FUN_00959570();
    if (cVar1 == '\0') {
      *(undefined4 *)(in_ECX + 0xcdc) = 0x3e99999a;
      *(undefined4 *)(in_ECX + 0xce0) = *param_2;
      *(undefined4 *)(in_ECX + 0xce4) = param_2[1];
      *(undefined4 *)(in_ECX + 0xce8) = param_2[2];
      *(undefined4 *)(in_ECX + 0x8d4) = 0x3f000000;
      *(undefined1 *)(in_ECX + 0xcd8) = 1;
      FUN_007d9270(param_1,0);
      iVar2 = FUN_0093f060();
      if ((iVar2 != 0) && (iVar2 = FUN_0071eb40(), iVar2 != 0)) {
        FUN_0088d170();
      }
    }
  }
  return;
}



// ===== 007b05d0 FUN_007b05d0

void FUN_007b05d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(int *)(iVar3 + 0x82c) != 0) {
    if (param_1 < 0) {
      FUN_00487f60();
    }
    uVar2 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar2);
  }
  return;
}



// ===== 007b1130 FUN_007b1130

void FUN_007b1130(void)

{
  FUN_007ac000();
  return;
}



// ===== 007b1610 FUN_007b1610

void FUN_007b1610(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a4f30();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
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



// ===== 007c2e20 FUN_007c2e20

float10 FUN_007c2e20(int param_1,int param_2)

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
  return (float10)*(float *)((aiStack_14[param_1] + param_2) * 0x50 + 0x40 + *(int *)(in_ECX + 0x10)
                            );
}



// ===== 007d8410 FUN_007d8410

undefined4 FUN_007d8410(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  code *pcVar5;
  undefined4 uVar4;
  undefined4 uVar6;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xcd0) <= 0.0) {
    cVar1 = FUN_008dc7e0(param_1);
    if (cVar1 == '\0') {
      if (*(float *)(in_ECX + 0x984) <= 0.05) {
        piVar2 = (int *)FUN_007d5e30(param_2);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = FUN_0071eac0();
        if (iVar3 != 0) {
          *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        (**(code **)(*piVar2 + 0xac))(0);
        cVar1 = FUN_00488ca0(DAT_01959ce4);
        if ((cVar1 == '\0') || ((char)piVar2[0x12] == '\0')) {
          pcVar5 = *(code **)(*piVar2 + 0x50);
          uVar4 = 1;
          if ((char)piVar2[0xb] == '\0') {
            uVar6 = (*pcVar5)(1);
            FUN_007ab6e0(uVar6,uVar4);
            FUN_009429c0();
            return 1;
          }
        }
        else {
          pcVar5 = *(code **)(*piVar2 + 0x50);
        }
        uVar6 = 1;
        uVar4 = (*pcVar5)(1);
        FUN_007ab6b0(uVar4,uVar6);
        FUN_009429c0();
        return 1;
      }
      FUN_007d8150();
    }
  }
  return 0;
}



// ===== 007d96c0 FUN_007d96c0

void FUN_007d96c0(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  FUN_007d9270(param_1,0);
  *(undefined1 *)(in_ECX + 0x8c5) = 0;
  param_1 = 0xb;
  FUN_007d6b90(local_c,&param_1);
  if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
    piVar2 = (int *)FUN_007d5e30(0xb);
    (**(code **)(*piVar2 + 0xb0))(0,0);
    FUN_007ab6b0(0xb,0);
  }
  iVar4 = 10;
  do {
    FUN_007d93c0(uVar1,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x14);
  iVar4 = 0;
  do {
    FUN_007d94d0(uVar1,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  piVar2 = (int *)**(int **)(in_ECX + 0x978);
  if (piVar2 != *(int **)(in_ECX + 0x978)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar2[2],DAT_011e86d8);
  }
  piVar2 = *(int **)(in_ECX + 0x978);
  iVar4 = *piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(in_ECX + 0x978) + 4) = *(int *)(in_ECX + 0x978);
  *(undefined4 *)(in_ECX + 0x97c) = 0;
  if (iVar4 != *(int *)(in_ECX + 0x978)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar4,DAT_011e86d8);
  }
  uVar3 = *(uint *)(in_ECX + 0x920) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x920)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0))
  {
    (**(code **)(*DAT_012799ac + 0x54))((&DAT_011e8cf0)[uVar3 * 2]);
  }
  *(undefined4 *)(in_ECX + 0x920) = 0;
  return;
}



// ===== 007e3b70 FUN_007e3b70

void FUN_007e3b70(void)

{
  if (DAT_01957cb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cb0)(1);
  }
  DAT_01957cb0 = (undefined4 *)0x0;
  return;
}



// ===== 007eb320 FUN_007eb320

void FUN_007eb320(void)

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



// ===== 007f6a10 FUN_007f6a10

void FUN_007f6a10(void)

{
  if (DAT_01959530 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959530)(1);
  }
  DAT_01959530 = (undefined4 *)0x0;
  return;
}



// ===== 00817420 FUN_00817420

void FUN_00817420(int param_1)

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



// ===== 00819e20 FUN_00819e20

void FUN_00819e20(void)

{
  if (DAT_019595e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595e8)(1);
  }
  DAT_019595e8 = (undefined4 *)0x0;
  return;
}



// ===== 0081bf20 FUN_0081bf20

void FUN_0081bf20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0081a040(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0081de90 FUN_0081de90

undefined4 FUN_0081de90(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float fStack_c;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  fVar1 = (float)(&DAT_011e8cf4)[uVar3 * 2];
  if (fVar1 != *(float *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x254))(1);
  if (iVar4 != 0) {
    cVar2 = FUN_005ce750();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    FUN_00598270(iVar5 + 0x78);
    if ((ABS(fVar1) <= *(float *)(in_ECX + 0xa4)) && (ABS(fStack_c) <= *(float *)(in_ECX + 0xa4))) {
      return 1;
    }
  }
  return 0;
}



// ===== 008290e0 FUN_008290e0

void FUN_008290e0(void)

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



// ===== 00829c50 FUN_00829c50

undefined4 * FUN_00829c50(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_00829080();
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
      FUN_008290e0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00829dcb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00829dcb:
  puVar4 = (undefined4 *)FUN_00829b40(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 008385f0 FUN_008385f0

void FUN_008385f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// ===== 00843a10 FUN_00843a10

void FUN_00843a10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00846cf0 FUN_00846cf0

void FUN_00846cf0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_0058f320(param_1);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00849d50 FUN_00849d50

int FUN_00849d50(char param_1)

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



// ===== 00857010 FUN_00857010

void FUN_00857010(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00855430(param_1,param_2,param_3);
  return;
}



// ===== 00867f40 FUN_00867f40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00867f40(int param_1,undefined4 param_2)

{
  char cVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int *piVar8;
  int *in_ECX;
  undefined4 uVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piStack_66b0;
  int iStack_66ac;
  int **ppiStack_66a8;
  int **ppiStack_66a4;
  int local_6688;
  int local_6684;
  int *local_6680;
  int *local_667c;
  undefined1 *puStack_6678;
  int local_6674;
  int *local_6670;
  undefined4 local_666c;
  int iStack_6668;
  int *piStack_6664;
  int iStack_6660;
  int *local_665c;
  int local_6658;
  int *piStack_6654;
  undefined4 local_6650;
  int local_664c;
  undefined4 uStack_6648;
  undefined4 uStack_6644;
  int local_6640;
  int *piStack_663c;
  int iStack_6638;
  int *local_6634;
  int *local_6630;
  undefined1 auStack_662c [26140];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6034e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6688;
  ExceptionList = &local_c;
  local_664c = *(int *)(param_1 + 4);
  local_6680 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_6640 = param_1;
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_6680 = (int *)0x0;
  }
  local_666c = (&DAT_011e8cf0)[(local_6680[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[7] & 0xffffU) * 2] != local_6680[7]) {
    local_666c = 0;
  }
  local_665c = (int *)(&DAT_011e8cf0)[(local_6680[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[0x3e4] & 0xffffU) * 2] != local_6680[0x3e4]) {
    local_665c = (int *)0x0;
  }
  local_6688 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_6684 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_6684 == in_ECX[7]) {
    local_6674 = local_6688;
  }
  else {
    local_6674 = 0;
  }
// ===== 0086b910 FUN_0086b910

void FUN_0086b910(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0086b8b0(uVar2,param_2,&param_3);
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
// ===== 0086fbe0 FUN_0086fbe0

undefined4 FUN_0086fbe0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0087e4d0 FUN_0087e4d0

void FUN_0087e4d0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 0087e8b0 FUN_0087e8b0

void FUN_0087e8b0(void)

{
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_0087e4d0(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982540(in_ECX,*(undefined1 *)(in_ECX + 0xb8));
  }
  return;
}



// ===== 008871d0 FUN_008871d0

void FUN_008871d0(void)

{
  int in_ECX;
  int iVar1;
  
  if (0 < *(int *)(in_ECX + 0xe0)) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0xdc) + iVar1 * 4) + 0x1c))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xe0));
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  return;
}



// ===== 0088f470 FUN_0088f470

void FUN_0088f470(void)

{
  FUN_00888240();
  return;
}



// ===== 00892090 FUN_00892090

void FUN_00892090(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x448) & 0xffff) * 2] == *(int *)(in_ECX + 0x448)) {
    FUN_00863070(0,0);
    return;
  }
  FUN_00863070(0,0);
  return;
}



// ===== 00898a10 FUN_00898a10

void FUN_00898a10(void)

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



// ===== 0089d120 FUN_0089d120

void FUN_0089d120(void)

{
  if (DAT_01959dd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dd4)(1);
  }
  DAT_01959dd4 = (undefined4 *)0x0;
  return;
}



// ===== 0089fb50 FUN_0089fb50

void FUN_0089fb50(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 008a47a0 FUN_008a47a0

void FUN_008a47a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 6;
  }
  return;
}



// ===== 008a4820 FUN_008a4820

int FUN_008a4820(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2;
}



// ===== 008b0760 FUN_008b0760

void FUN_008b0760(byte param_1)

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



// ===== 008b6990 FUN_008b6990

void FUN_008b6990(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ec) != 0) {
    uVar1 = FUN_0058b830();
    FUN_00855bf0(uVar1);
  }
  return;
}



// ===== 008bba70 FUN_008bba70

void FUN_008bba70(void)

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



// ===== 008bbf90 FUN_008bbf90

void FUN_008bbf90(int param_1,uint param_2,undefined8 *param_3)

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
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e643f0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = *(undefined4 *)(param_3 + 1);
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
      uVar3 = FUN_008baee0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_008bbb70(uVar3,param_2,&local_24);
      FUN_008baee0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 008c1270 FUN_008c1270

void FUN_008c1270(void)

{
  if (DAT_01959e60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e60)(1);
  }
  DAT_01959e60 = (undefined4 *)0x0;
  return;
}



// ===== 008c5030 FUN_008c5030

void FUN_008c5030(void)

{
  if (DAT_01959e68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e68)(1);
  }
  DAT_01959e68 = (undefined4 *)0x0;
  return;
}



// ===== 008cee10 FUN_008cee10

void FUN_008cee10(void)

{
  if (DAT_01959ea8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ea8)(1);
  }
  DAT_01959ea8 = (undefined4 *)0x0;
  return;
}



// ===== 008eb2e0 FUN_008eb2e0

void FUN_008eb2e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008ef310 FUN_008ef310

uint FUN_008ef310(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    piVar2 = *(int **)(in_ECX + 0x2c);
    do {
      if (*piVar2 == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x30));
  }
  return uVar1 & 0xffffff00;
}



// ===== 008fa390 FUN_008fa390

void FUN_008fa390(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_26 [18];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e669c8;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_26 + -10);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  local_c = 0;
  FUN_004f78a0(uVar1);
  iVar2 = FUN_004f7bb0();
  while (iVar2 != 0) {
    FUN_004f7b00();
    FUN_007f72f0();
    iVar2 = FUN_004f7bb0();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  ExceptionList = local_14;
  return;
}



// ===== 008ffff0 FUN_008ffff0

void FUN_008ffff0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// ===== 00917430 FUN_00917430

void FUN_00917430(void)

{
  FUN_00916da0();
  return;
}



// ===== 00926260 FUN_00926260

void FUN_00926260(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  uint uStack_64;
  undefined1 local_54 [56];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68758;
  local_10 = ExceptionList;
  uStack_64 = DAT_01106d90 ^ (uint)(local_54 + 0x50);
  local_14 = (undefined1 *)&uStack_64;
  ExceptionList = &local_10;
  FUN_00922b40(param_3);
  uVar4 = 0;
  local_8 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar4 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x38;
  }
  if (param_2 != 0) {
    iVar1 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (0x4924924U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
    }
    iVar1 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x4924924 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (uVar4 < iVar1 + param_2) {
        iVar1 = FUN_0091e990();
        uVar4 = iVar1 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_009242b0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_00925830(uVar3,param_2,local_54);
      local_1c = local_1c & 0xffffff00;
      FUN_009242b0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      local_8 = 0;
      iVar1 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (*(int *)(in_ECX + 4) != 0) {
        FUN_009258e0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar4 * 0x38;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar1) * 0x38;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      local_1c = *(uint *)(in_ECX + 8);
      if ((uint)((int)(local_1c - param_1) / 0x38) < param_2) {
// ===== 0093bb50 FUN_0093bb50

undefined4 FUN_0093bb50(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0093c030 FUN_0093c030

void FUN_0093c030(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x94) = 0;
  if (*(char *)(in_ECX + 0xe1) != '\0') {
    *(undefined1 *)(in_ECX + 0x88) = 1;
    return;
  }
  iVar2 = FUN_004dbf00();
  if (iVar2 != 0) {
    cVar1 = FUN_00488ca0(DAT_019579e8);
    if (cVar1 != '\0') {
      iVar2 = FUN_0071eac0();
      if (iVar2 != 0) {
        FUN_0050edd0(iVar2 + 0xb0);
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  return;
}



// ===== 0093d8b0 FUN_0093d8b0

void FUN_0093d8b0(void)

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



// ===== 0093f0a0 FUN_0093f0a0

int FUN_0093f0a0(byte param_1)

{
  int in_ECX;
  
  if (param_1 < 4) {
    return in_ECX + 0x838 + (uint)param_1 * 4;
  }
  return 0;
}



// ===== 0093f4d0 FUN_0093f4d0

void FUN_0093f4d0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (0 < *(int *)(in_ECX + 0x890)) {
    cVar1 = FUN_007d83e0(0x12);
    if (cVar1 != '\0') {
      FUN_007d5e30(0x12);
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x890),param_1);
    }
  }
  return;
}



// ===== 009403f0 FUN_009403f0

undefined4 FUN_009403f0(byte param_1)

{
  int iVar1;
  
  if (param_1 < 4) {
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 00945bb0 FUN_00945bb0

void FUN_00945bb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00954680 FUN_00954680

void FUN_00954680(void)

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



// ===== 009736b0 FUN_009736b0

void FUN_009736b0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  local_c = CONCAT44(DAT_01279044,DAT_01279040);
  local_4 = DAT_01279048;
  local_10 = 0;
  iVar2 = FUN_004eafc0(&local_10);
  if (iVar2 != 0) {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if (cVar1 != '\0') {
      iVar2 = FUN_0074c0d0();
      if (iVar2 != 0) {
        iVar2 = FUN_008f6910();
        if (iVar2 != 0) {
          FUN_007ab420(&local_c);
        }
      }
    }
  }
  *param_1 = (undefined4)local_c;
  param_1[1] = local_c._4_4_;
  param_1[2] = local_4;
  return;
}



// ===== 00981f10 FUN_00981f10

void FUN_00981f10(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    iVar1 = in_ECX[1];
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar1 + 0x98),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x90),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x88),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar1 + 0x80),DAT_011e86d8);
}



// ===== 009822a0 FUN_009822a0

void FUN_009822a0(int *param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    bVar1 = *(byte *)(in_ECX + 0x27d + iVar2 * 0x24);
    iVar2 = in_ECX + iVar2 * 0x24;
    *(uint *)(iVar2 + 0x29c) = *(uint *)(iVar2 + 0x29c) | (uint)((bVar1 & param_2) == 0);
    *(byte *)(iVar2 + 0x27d) = bVar1 | param_2;
    if (param_3 != '\0') {
      *(byte *)(iVar2 + 0x280) = param_4;
    }
    return;
  }
  pbVar3 = (byte *)(in_ECX + 0x3c1 + iVar2 * 0x24);
  iVar2 = 0x20;
  do {
    *(uint *)(pbVar3 + 0x1f) = *(uint *)(pbVar3 + 0x1f) | (uint)((*pbVar3 & param_2) == 0);
    *pbVar3 = *pbVar3 | param_2;
    if (param_3 != '\0') {
      pbVar3[3] = param_4;
    }
    pbVar3 = pbVar3 + 0x144;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 0098f110 FUN_0098f110

void FUN_0098f110(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  in_ECX[0x1b] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  in_ECX[0x2a] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 0098f190 FUN_0098f190

void FUN_0098f190(void)

{
  int iVar1;
  
  if (DAT_0195aee0 == 0) {
    iVar1 = FUN_009c7590(0xac,DAT_01106dd0);
    if (iVar1 != 0) {
      DAT_0195aee0 = FUN_0098f110();
      return;
    }
    DAT_0195aee0 = 0;
  }
  return;
}



// ===== 00992b20 FUN_00992b20

undefined4 FUN_00992b20(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  
  if (0x800U - *(int *)(in_ECX + 0x18) < param_2) {
    uVar3 = *(int *)(in_ECX + 0x14) + 1;
    if ((uint)(*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3) <= uVar3) {
      uVar3 = 0;
    }
    if (*(uint *)(in_ECX + 0xc) == uVar3) {
      puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,0x800);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x34;
      }
      puVar2 = (undefined4 *)FUN_009929c0(uVar3);
      if (puVar2 == (undefined4 *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
        return 0x34;
      }
      *puVar2 = puVar1;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 4) + uVar3 * 8);
    }
    *(uint *)(in_ECX + 0x14) = uVar3;
    uVar3 = param_2 >> 2;
    *(uint *)(in_ECX + 0x18) = param_2;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  else {
    puVar1 = (undefined4 *)
             (*(int *)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0x14) * 8) + *(int *)(in_ECX + 0x18)
             );
    for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + param_2;
  }
  *(undefined4 *)(*(int *)(in_ECX + 4) + 4 + *(int *)(in_ECX + 0x14) * 8) =
       *(undefined4 *)(in_ECX + 0x18);
  return 1;
}



// ===== 00999e10 FUN_00999e10

void FUN_00999e10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00996630(10,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = FUN_00992c50(in_ECX);
    if (iVar1 == 1) {
      iVar1 = FUN_00996820(10,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0xd4) = DAT_01106dd4;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        *(undefined4 *)(in_ECX + 200) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xd0) = 0;
        *(undefined4 *)(in_ECX + 0xc0) = 0;
        *(undefined4 *)(in_ECX + 0xb8) = 0;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        FUN_00999db0();
        return;
      }
    }
  }
  return;
}



// ===== 0099a950 FUN_0099a950

void FUN_0099a950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  w_EnterCriticalSection();
  puVar1 = (undefined4 *)FUN_009c7ff0();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_1,param_2,param_3);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099da30 FUN_0099da30

int * FUN_0099da30(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) break;
      piVar2 = piVar2 + 3;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 = piVar2 + 2, piVar2 != (int *)0x0)) {
      *piVar2 = param_3;
      return piVar2;
    }
  }
  piVar2 = (int *)FUN_0099d380();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2[1] = param_2;
  *piVar2 = param_1;
  piVar2[2] = param_3;
  return piVar2 + 2;
}



// ===== 0099e550 FUN_0099e550

undefined4 FUN_0099e550(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099dc60();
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



// ===== 0099e980 FUN_0099e980

undefined4
FUN_0099e980(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x1f;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_009bf700(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// ===== 0099fe60 FUN_0099fe60

undefined4 FUN_0099fe60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = piVar2;
  if (piVar2 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      if (1 < (uint)((int)piVar1 - (int)piVar2 >> 2)) {
        *piVar3 = piVar1[-1];
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// ===== 009ab030 FUN_009ab030

void FUN_009ab030(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009ac990 FUN_009ac990

void FUN_009ac990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((((char)param_3 == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009aecb0 FUN_009aecb0

undefined4 FUN_009aecb0(int param_1)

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



// ===== 009b4d10 FUN_009b4d10

void FUN_009b4d10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x78))();
      if ((cVar1 == '\0') && ((short)(*(int **)(iVar2 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x3c))(param_1,param_2,param_3,param_4);
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009bb5c0 FUN_009bb5c0

undefined4 FUN_009bb5c0(void)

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



// ===== 009c0660 FUN_009c0660

void FUN_009c0660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_c = 0;
  local_4 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c1760 FUN_009c1760

void FUN_009c1760(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009c2930 FUN_009c2930

undefined4 FUN_009c2930(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  piVar3 = (int *)FUN_0098cb40(*(undefined4 *)(in_ECX + 0x24));
  if (piVar3 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    piVar5 = (int *)piVar3[5];
    if (piVar5 != (int *)piVar3[6]) {
      do {
        iVar2 = *piVar5;
        if (*(int *)(iVar2 + 0x14) == 0x4011) {
          piVar4 = (int *)FUN_0098ca80(*(undefined4 *)(iVar2 + 0x10));
          if (*(int *)(in_ECX + 0x14) == 0x20081) {
            FUN_00991c00(*(undefined4 *)(iVar2 + 0x10),uVar1);
            if (piVar4 != (int *)0x0) {
              FUN_009aa560(uVar1);
              goto LAB_009c2a27;
            }
          }
          else if (*(int *)(in_ECX + 0x14) == 0x30081) {
            FUN_00991970(*(undefined4 *)(iVar2 + 0x10),uVar1,1);
            if (piVar4 != (int *)0x0) {
              FUN_009aa5a0(uVar1);
LAB_009c2a27:
              (**(code **)(*piVar4 + 8))();
            }
          }
          else {
            FUN_00991fe0(*(undefined4 *)(iVar2 + 0x10),uVar1,0);
            FUN_00992080(*(undefined4 *)(iVar2 + 0x10),uVar1,0);
            if (piVar4 != (int *)0x0) {
              FUN_009aa5e0(uVar1);
              goto LAB_009c2a27;
            }
          }
        }
        else if (*(int *)(in_ECX + 0x14) == 0x20081) {
          FUN_00990b20(*(undefined4 *)(iVar2 + 0xc));
        }
        else if (*(int *)(in_ECX + 0x14) == 0x30081) {
          FUN_00990c70(*(undefined4 *)(iVar2 + 0xc));
        }
        else {
          FUN_00990d00(*(undefined4 *)(iVar2 + 0xc));
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)piVar3[6]);
    }
    (**(code **)(*piVar3 + 8))();
  }
  return 1;
}



// ===== 009c4f70 FUN_009c4f70

/* WARNING: Removing unreachable block (ram,0x009c4f89) */

void FUN_009c4f70(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30));
  *pbVar1 = *pbVar1 | '\x01' << ((byte)param_1 & 7);
  return;
}



// ===== 009c6480 FUN_009c6480

void FUN_009c6480(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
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
  *(undefined1 *)(in_ECX + 0xd) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = param_2;
  return;
}



// ===== 009c80c0 FUN_009c80c0

void FUN_009c80c0(void)

{
  uint local_4;
  
  local_4 = (uint)DAT_0195afd8;
  (**(code **)(*DAT_0195afc0 + 4))(&local_4);
  return;
}



// ===== 009ceae0 FUN_009ceae0

void FUN_009ceae0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  LARGE_INTEGER local_8;
  
  piVar3 = DAT_01106ddc;
  if (DAT_01106ddc != (int *)0x0) {
    while (piVar3[2] != param_1) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 != (int *)0xfffffff0) {
      QueryPerformanceCounter(&local_8);
      uVar4 = local_8.s.LowPart - piVar3[8];
      puVar1 = (uint *)(piVar3 + 6);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar4;
      piVar3[7] = piVar3[7] +
                  ((local_8.s.HighPart - piVar3[9]) - (uint)(local_8.s.LowPart < (uint)piVar3[8])) +
                  (uint)CARRY4(uVar2,uVar4);
    }
  }
  return;
}



// ===== 009d27b0 FUN_009d27b0

int FUN_009d27b0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  FUN_009d3a10((float)*(int *)(*(int *)(in_ECX + 0x68) + 8));
  local_c = *param_1;
  FUN_009d39c0(&local_c);
  local_8 = 0;
  iVar3 = 0x2d;
  do {
    if (local_c == 0) goto LAB_009d286c;
    if ((*(short *)(in_ECX + 0x2e) == 0) && (*(char *)(in_ECX + 0x70) == '\0')) {
      local_4 = 0x400;
      iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))(&local_4);
      if (iVar1 != 0x2d) {
        if (iVar1 != 0x11) {
          return iVar1;
        }
        *(undefined1 *)(in_ECX + 0x70) = 1;
      }
      *(undefined2 *)(in_ECX + 0x2e) = (undefined2)local_4;
    }
    uVar2 = (uint)*(ushort *)(in_ECX + 0x2e);
    if (local_c < *(ushort *)(in_ECX + 0x2e)) {
      uVar2 = local_c;
    }
    *(short *)(in_ECX + 0x2e) = *(short *)(in_ECX + 0x2e) - (short)uVar2;
    local_8 = local_8 + uVar2;
    local_c = local_c - uVar2;
  } while ((*(short *)(in_ECX + 0x2e) != 0) || (*(char *)(in_ECX + 0x70) == '\0'));
  iVar3 = 0x11;
LAB_009d286c:
  FUN_009d3990(&local_8);
  *param_1 = local_8;
  return iVar3;
}



// ===== 009d48b0 FUN_009d48b0

void FUN_009d48b0(undefined4 param_1)

{
  int in_ECX;
  
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 8))(param_1);
  MXCSR = MXCSR & 0xffff7fff;
  return;
}



// ===== 009d7430 FUN_009d7430

void FUN_009d7430(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6567c;
  FUN_009d7370();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009d8d90 FUN_009d8d90

void FUN_009d8d90(void)

{
  int *in_EAX;
  int *in_ECX;
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  while( true ) {
    if (unaff_EDI <= in_ECX + iVar1 * 2) {
      return;
    }
    iVar1 = in_ECX[*in_EAX * 2];
    if (iVar1 < 1) break;
    in_ECX[*in_EAX * 2] = 0;
    *in_ECX = *in_ECX + iVar1;
    iVar1 = *in_EAX + iVar1;
    *in_EAX = iVar1;
  }
  return;
}



// ===== 009daca0 FUN_009daca0

void FUN_009daca0(void)

{
  DWORD DVar1;
  int in_ECX;
  
  if (*(HANDLE *)(in_ECX + 0x20) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(in_ECX + 0x20));
    if (*(HANDLE *)(in_ECX + 0x24) != (HANDLE)0x0) {
      DVar1 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x24),3000);
      if (DVar1 == 0x102) {
        TerminateThread(*(HANDLE *)(in_ECX + 0x24),1);
      }
      CloseHandle(*(HANDLE *)(in_ECX + 0x24));
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
    CloseHandle(*(HANDLE *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (*(HANDLE *)(in_ECX + 0x24) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(HANDLE *)(in_ECX + 8) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(HANDLE *)(in_ECX + 0xc) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 009de820 FUN_009de820

void FUN_009de820(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// ===== 009f5d00 FUN_009f5d00

void FUN_009f5d00(int *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float *pfVar5;
  uint local_4;
  
  fVar2 = *(float *)(in_ECX + 0x84);
  local_4 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    piVar4 = (int *)(in_ECX + 0x60);
    do {
      pfVar5 = *(float **)(*param_1 + *piVar4 * 4);
      pfVar1 = pfVar5 + param_1[2];
      iVar3 = (int)pfVar1 + (3 - (int)pfVar5);
      if (3 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
        do {
          *pfVar5 = *pfVar5 * fVar2;
          pfVar5[1] = pfVar5[1] * fVar2;
          pfVar5[2] = pfVar5[2] * fVar2;
          pfVar5[3] = pfVar5[3] * fVar2;
          pfVar5 = pfVar5 + 4;
        } while ((int)pfVar5 < (int)(pfVar1 + -3));
      }
      for (; pfVar5 < pfVar1; pfVar5 = pfVar5 + 1) {
        *pfVar5 = *pfVar5 * fVar2;
      }
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 1;
    } while (local_4 < *(uint *)(in_ECX + 8));
  }
  return;
}



// ===== 00a12750 FUN_00a12750

void FUN_00a12750(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f66e9c;
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[0xc] = *(undefined4 *)(param_1 + 0x30);
  return;
}



// ===== 00a3eeb0 FUN_00a3eeb0

void FUN_00a3eeb0(void)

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



// ===== 00a4ac90 FUN_00a4ac90

void FUN_00a4ac90(void)

{
  LPVOID lpTlsValue;
  undefined4 *puVar1;
  
  lpTlsValue = (LPVOID)std::bad_alloc::ctor_dtor(0x14);
  TlsSetValue(DAT_0195b8f8,lpTlsValue);
  puVar1 = TlsGetValue(DAT_0195b8f8);
  *(undefined1 *)(puVar1 + 4) = 0;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  return;
}



// ===== 00a4d060 FUN_00a4d060

undefined8 FUN_00a4d060(uint param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar1 = in_ECX[2];
  uVar3 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar2 = *in_ECX;
  uVar3 = uVar3 & uVar1;
  uVar4 = *(uint *)(iVar2 + uVar3 * 8);
  uVar5 = *(uint *)(iVar2 + 4 + uVar3 * 8);
  if (uVar4 != 0 || uVar5 != 0) {
    do {
      if ((uVar4 == param_1) && (uVar5 == param_2)) {
        return CONCAT44(*(undefined4 *)(iVar2 + 0xc + (uVar1 + uVar3) * 8),
                        *(undefined4 *)(iVar2 + 8 + (uVar1 + uVar3) * 8));
      }
      uVar3 = uVar3 + 1 & uVar1;
      uVar4 = *(uint *)(iVar2 + uVar3 * 8);
      uVar5 = *(uint *)(iVar2 + 4 + uVar3 * 8);
    } while (uVar4 != 0 || uVar5 != 0);
  }
  return param_3;
}



// ===== 00a60da0 FUN_00a60da0

undefined4 FUN_00a60da0(float *param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_40 = *(undefined4 *)(in_ECX + 0x40);
  local_3c = *(undefined4 *)(in_ECX + 0x44);
  local_38 = *(undefined4 *)(in_ECX + 0x48);
  local_34 = *(undefined4 *)(in_ECX + 0x4c);
  local_2c = *(undefined4 *)(in_ECX + 0x1c);
  local_28 = *(undefined4 *)(in_ECX + 0x1c);
  local_94 = 16777216.0 / *(float *)(in_ECX + 0x4c);
  fVar1 = *(float *)(in_ECX + 0x40);
  local_c4 = *(float *)(in_ECX + 0x4c);
  local_30 = *(undefined4 *)(in_ECX + 0x18);
  local_90[0] = fVar1;
  local_90[1] = *(float *)(in_ECX + 0x44);
  local_90[2] = *(float *)(in_ECX + 0x48);
  local_90[3] = local_c4;
  local_80 = local_94 + fVar1;
  local_7c = local_94 + *(float *)(in_ECX + 0x44);
  local_78 = *(float *)(in_ECX + 0x48) + local_94;
  local_74 = local_c4 + 0.0;
  pfVar5 = local_90;
  pfVar6 = local_c0;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if (fVar1 <= *param_1) {
    local_c0[0] = *param_1;
  }
  if (local_c0[1] <= param_1[1]) {
    local_c0[1] = param_1[1];
  }
  if (local_c0[2] <= param_1[2]) {
    local_c0[2] = param_1[2];
  }
  if (local_c0[3] <= param_1[3]) {
    local_c0[3] = param_1[3];
  }
  if (param_1[4] <= local_b0) {
    local_b0 = param_1[4];
  }
  if (param_1[5] <= local_ac) {
    local_ac = param_1[5];
  }
  if (param_1[6] <= local_a8) {
    local_a8 = param_1[6];
// ===== 00a82b80 FUN_00a82b80

void FUN_00a82b80(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a82b00;
  local_10 = Havok::hk_00a956c0;
  local_c = Havok::hk_00a95860;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,1,1);
  return;
}



// ===== 00a910c0 FUN_00a910c0

void FUN_00a910c0(undefined4 *param_1,int param_2,int param_3)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_50 [11];
  char local_24;
  undefined4 local_20;
  
  *(undefined1 *)(in_ECX + 0x1ce1) = 1;
  puVar2 = param_1;
  puVar3 = local_50;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_20 = 0;
  if ((param_2 != param_3) && (*(char *)((int)param_1 + 0x2d) == '\0')) {
    local_20 = 2;
    puVar2 = local_50;
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0xe94) * 0x40 + 0x16a0 + in_ECX);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00a904b0(in_ECX + 0xea0,*(undefined4 *)(in_ECX + 0xe94),param_3,param_2,param_3,param_2,
                 *(undefined4 *)(in_ECX + 0x1cf8),0);
    if (local_24 != '\0') {
      FUN_00a904b0(in_ECX + 0x12a0,*(undefined4 *)(in_ECX + 0xe94),param_3,param_2,param_3,param_2,
                   *(undefined4 *)(in_ECX + 0x1cfc),0);
    }
    *(int *)(in_ECX + 0xe94) = *(int *)(in_ECX + 0xe94) + 1;
    local_20 = 1;
  }
  puVar2 = local_50;
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 0xe94) * 0x40 + 0x16a0 + in_ECX);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00a904b0(in_ECX + 0xea0,*(undefined4 *)(in_ECX + 0xe94),param_2,param_3,param_2,param_3,
               *(undefined4 *)(in_ECX + 0x1cf8),0);
  if (local_24 != '\0') {
    FUN_00a904b0(in_ECX + 0x12a0,*(undefined4 *)(in_ECX + 0xe94),param_2,param_3,param_2,param_3,
                 *(undefined4 *)(in_ECX + 0x1cfc),0);
  }
  *(int *)(in_ECX + 0xe94) = *(int *)(in_ECX + 0xe94) + 1;
  return;
}



// ===== 00aa52a0 FUN_00aa52a0

undefined1 * FUN_00aa52a0(undefined1 *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0x20);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x50)) {
      do {
        if ((iVar4 != 0) || (*(int *)(**(int **)(iVar1 + 0x4c) + 0x10) != 0)) {
          FUN_00ab77a0(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar1 + 0x50));
    }
    bVar2 = 0 < *(int *)(iVar1 + 0x50);
  }
  piVar3 = *(int **)(param_2 + 0x34);
  if (piVar3 != piVar3 + *(int *)(param_2 + 0x38)) {
    do {
      iVar1 = *piVar3;
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          FUN_00ab77a0(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4));
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x50));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)(*(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x38) * 4));
  }
  if ((*(int *)(param_2 + 0x38) < 1) && (!bVar2)) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}



// ===== 00aa9f00 FUN_00aa9f00

void FUN_00aa9f00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar2 = param_1;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_00aa9d80(&param_1,*(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x18));
  }
  iVar3 = 0;
  if (0 < *(int *)(iVar2 + 0x24)) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + iVar3 * 4);
      if (*(int *)(in_ECX + 0x80) == 0) {
        FUN_00aa7cf0(uVar1);
      }
      else {
        local_8[0] = 0xb;
        local_4 = uVar1;
        FUN_00ac8ce0(local_8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24));
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  if (iVar3 < 4) {
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        FUN_00aa48d0(&param_1,*(undefined4 *)(*(int *)(iVar2 + 8) + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar2 + 0xc));
    }
  }
  else {
    FUN_00aa77f0(*(undefined4 *)(iVar2 + 8),iVar3);
  }
  if (0 < *(int *)(iVar2 + 0x30)) {
    FUN_00aa8320(*(undefined4 *)(iVar2 + 0x2c),*(int *)(iVar2 + 0x30));
  }
  return;
}



// ===== 00aac030 FUN_00aac030

void FUN_00aac030(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00abc9f0 FUN_00abc9f0

void FUN_00abc9f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar6 = *(int *)*param_1;
  iVar5 = (*(int *)(&DAT_01163aa0 + iVar6 * 4) + 5) * 0x10;
  local_30 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_2c = *(float *)(iVar5 + 4);
  local_28 = *(float *)(iVar5 + 8);
  local_24 = *(float *)(iVar5 + 0xc);
  iVar5 = (*(int *)(&DAT_01163aa4 + iVar6 * 4) + 5) * 0x10;
  local_40 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_34 = *(float *)(iVar5 + 0xc);
  iVar6 = (iVar6 + 8) * 0x10;
  local_20 = *(undefined4 *)(iVar6 + param_4);
  iVar6 = iVar6 + param_4;
  local_1c = *(undefined4 *)(iVar6 + 4);
  local_18 = *(undefined4 *)(iVar6 + 8);
  local_14 = *(undefined4 *)(iVar6 + 0xc);
  FUN_00bdf540(&local_40,param_5,param_6);
  fVar1 = -local_30;
  fVar2 = -local_2c;
  fVar3 = -local_28;
  fVar4 = -local_24;
  local_30 = local_40;
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  local_40 = fVar1;
  local_3c = fVar2;
  local_38 = fVar3;
  local_34 = fVar4;
  FUN_00bdf540(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 2;
  return;
}



// ===== 00ae0e50 FUN_00ae0e50

undefined4 FUN_00ae0e50(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(*param_1 + (uint)*(ushort *)(in_ECX + 2) * 4);
  iVar2 = *(int *)(in_ECX + 8);
  if ((iVar2 == 0) || (iVar3 = *(int *)(iVar2 + 0x54), iVar3 == 0)) {
    if (*(ushort *)(in_ECX + 0x10) < 2) {
      return 0;
    }
    *(short *)(in_ECX + 2) = *(short *)(in_ECX + 2) + 1;
    *(ushort *)(in_ECX + 0x10) = *(ushort *)(in_ECX + 0x10) - 1;
    *(undefined2 *)(param_2 + 0x10) = 1;
    return 1;
  }
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar3;
  *(short *)(in_ECX + 2) = (short)param_1[1];
  *(short *)(in_ECX + 0x10) = (short)iVar3;
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 0x18);
  iVar7 = 0;
  if (0 < iVar3) {
    do {
      iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + iVar7 * 4);
      *(undefined2 *)(iVar5 + 0x20) = *(undefined2 *)(iVar4 + 0x2c);
      if (*(uint *)(iVar4 + 0x2c) == (*(uint *)(iVar4 + 0x30) & 0x3fffffff)) {
        FUN_00a4dc60((int *)(iVar4 + 0x28),4);
      }
      *(int *)(*(int *)(iVar4 + 0x28) + *(int *)(iVar4 + 0x2c) * 4) = iVar5;
      *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  iVar3 = *(int *)(iVar2 + 0x58);
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(iVar2 + 0x50),iVar3 * 4,0x15);
  }
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) & 0xc0000000 | 0x80000000;
  uVar1 = *(ushort *)(iVar2 + 0x4a);
  uVar6 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x44);
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(uVar6,(uint)uVar1 * 4,1);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return 1;
}



// ===== 00b099a0 FUN_00b099a0

void FUN_00b099a0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_95;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60 [4];
  float local_50;
  
  pvVar2 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = "TtGJK Ray Cast";
    uVar1 = rdtsc();
    local_94 = (undefined4)uVar1;
    puVar4[1] = local_94;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  puVar4 = local_60;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  local_80 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_64 = 0;
  local_90 = 0x3f800000;
  local_7c = 0x3f800000;
  local_68 = 0x3f800000;
  FUN_00b07ea0(&local_95,param_2,0,&local_90,param_3,local_60);
  pvVar2 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar1 = rdtsc();
    local_94 = (undefined4)uVar1;
    puVar4[1] = local_94;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  if ((local_95 == '\0') || (local_50 == 0.0)) {
    *param_1 = 0;
    return;
  }
  FUN_0060d2e0(local_60);
  *param_1 = 1;
  return;
}



// ===== 00b12170 FUN_00b12170

void FUN_00b12170(int param_1,float *param_2,undefined4 param_3)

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
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  float local_19c;
  float local_198;
  float local_18c;
  int local_184;
  float local_180;
  float local_17c;
  int local_178;
  undefined1 local_120 [192];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_18c = 1.0;
  local_198 = *(float *)(param_1 + 0x80);
  local_184 = *(int *)(param_1 + 0xc);
  local_17c = local_198;
  if (local_184 != 0) {
    while( true ) {
      fVar9 = local_198;
      FUN_00b11a30(param_1,local_198,local_120);
      pfVar10 = *(float **)(param_1 + 8);
      fVar6 = local_18c - local_198;
      local_178 = local_184 + -1;
      local_184 = 0;
      fVar1 = *(float *)(param_1 + 0x44);
      local_180 = local_18c;
      if (-1 < local_178) {
        pfVar11 = pfVar10 + 2;
        do {
          fVar7 = local_58 * (pfVar10[2] - local_48) +
                  (*pfVar10 - local_50) * local_60 + local_5c * (pfVar10[1] - local_4c) + local_54;
          pfVar12 = pfVar11;
          if ((fVar7 <= *param_2 + fVar6 * fVar1) &&
             (fVar8 = ((local_2c * (*pfVar10 - local_20) - (pfVar10[1] - local_1c) * local_30) -
                      local_38) * local_58 +
                      (((pfVar10[1] - local_1c) * local_28 - (pfVar10[2] - local_18) * local_2c) -
                      local_40) * local_60 +
                      ((local_30 * (pfVar10[2] - local_18) - (*pfVar10 - local_20) * local_28) -
                      local_3c) * local_5c,
             fVar8 * fVar6 + (fVar7 - *param_2) <= fVar6 * 0.5 * fVar6 * *(float *)(param_1 + 0x18))
             ) {
            if (*param_2 <= fVar7) {
              fVar2 = *pfVar10;
              fVar3 = pfVar10[1];
              fVar4 = pfVar10[2];
              fVar5 = pfVar10[3];
              *pfVar10 = pfVar11[-2];
              pfVar10[1] = pfVar11[-1];
              local_184 = local_184 + 1;
              pfVar12 = pfVar11 + 4;
// ===== 00b33a50 FUN_00b33a50

void FUN_00b33a50(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 8,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00b353f0 FUN_00b353f0

/* Source: e.cpp */

void FUN_00b353f0(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint auStack_3b0 [85];
  undefined1 *puStack_25c;
  int *local_258;
  byte *pbStack_254;
  undefined4 local_240;
  uint local_23c;
  float local_234;
  float local_230;
  undefined4 local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined1 local_200 [512];
  
  bVar11 = *param_2;
  if (*(char *)(in_ECX + 0xc0) != '\0') {
    return;
  }
LAB_00b35420:
  uVar13 = (uint)bVar11;
  switch(bVar11) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    local_224 = ((uint)param_2[1] << (0x10U - (char)param_1[3] & 0x1f)) + *param_1;
    local_220 = ((uint)param_2[2] << (0x10U - (char)param_1[3] & 0x1f)) + param_1[1];
    local_21c = ((uint)param_2[3] << (0x10U - (char)param_1[3] & 0x1f)) + param_1[2];
    local_218 = param_1[3] + uVar13;
    local_210 = param_1[5];
    local_214 = param_1[4];
    param_1 = &local_224;
    param_2 = param_2 + 4;
    goto LAB_00b356ab;
  case 5:
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_00b356ab;
  case 6:
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_00b356ab;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_00b356ab;
  default:
    pbStack_254 = (byte *)0x200;
    local_258 = (int *)local_200;
    puStack_25c = (undefined1 *)0xb35671;
    hkErrStream::ctor_dtor();
    pbStack_254 = (byte *)0xfea388;
    local_258 = (int *)0xb3567f;
    FUN_00a4a3f0();
    pbStack_254 = (byte *)0x251;
    local_258 = (int *)0xfeab08;
// ===== 00b3c030 FUN_00b3c030

void FUN_00b3c030(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = *param_2 - param_1[0xc];
  fVar2 = param_2[1] - param_1[0xd];
  fVar3 = param_2[2] - param_1[0xe];
  *in_ECX = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  in_ECX[1] = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
  in_ECX[2] = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  in_ECX[3] = 0.0;
  return;
}



// ===== 00b3e920 FUN_00b3e920

void FUN_00b3e920(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  char local_af;
  
  FUN_00b42930(param_2,&local_e0);
  *in_ECX = local_e0;
  in_ECX[1] = local_dc;
  in_ECX[2] = local_d8;
  *(bool *)param_1 = local_af == '\0';
  in_ECX[3] = local_d4;
  in_ECX[4] = local_d0;
  in_ECX[5] = local_cc;
  in_ECX[6] = local_c8;
  in_ECX[7] = local_c4;
  in_ECX[8] = local_c0;
  in_ECX[9] = local_bc;
  in_ECX[10] = local_b8;
  in_ECX[0xb] = local_b4;
  return;
}



// ===== 00b47bb0 FUN_00b47bb0

undefined4 FUN_00b47bb0(int param_1)

{
  int in_ECX;
  
  FUN_00b47b60(*(undefined4 *)(*(int *)(in_ECX + 0x20) + param_1 * 4));
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + param_1 * 4) = 0;
  return 0;
}



// ===== 00b49170 FUN_00b49170

void FUN_00b49170(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_00a4d8b0();
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 8,0x15);
  }
  return;
}



// ===== 00b64fc0 FUN_00b64fc0

/* Source: s.cpp */

undefined4 FUN_00b64fc0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [512];
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  switch(uVar2) {
  case 0:
    *param_2 = piVar1[8];
    param_2[1] = piVar1[9];
    param_2[2] = piVar1[10];
    param_2[3] = piVar1[0xb];
    *param_3 = piVar1[0xc];
    param_3[1] = piVar1[0xd];
    param_3[2] = piVar1[0xe];
    param_3[3] = piVar1[0xf];
    return 0;
  case 1:
  case 2:
  case 7:
    *param_2 = piVar1[0x14];
    param_2[1] = piVar1[0x15];
    param_2[2] = piVar1[0x16];
    param_2[3] = piVar1[0x17];
    *param_3 = piVar1[0x24];
    param_3[1] = piVar1[0x25];
    param_3[2] = piVar1[0x26];
    param_3[3] = piVar1[0x27];
    return 0;
  default:
    hkErrStream::ctor_dtor(auStack_200,0x200);
    FUN_00a4a3f0("Unsupported type of constraint in prepareSystemForRagdoll()");
    (**(code **)(*DAT_0195b8f4 + 8))
              (1,0xabbabf3b,auStack_200,
               "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp"
               ,200);
    hkBaseObject::ctor_dtor();
    return 1;
  }
}



// ===== 00b667b0 FUN_00b667b0

void FUN_00b667b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return;
}



// ===== 00b7700f FUN_00b7700f

int FUN_00b7700f(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00b75bf5(param_2 + 8,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b96112();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b78615 FUN_00b78615

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78615(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01987810 & 1) == 0) {
    _DAT_01987810 = _DAT_01987810 | 1;
    _DAT_011651ac = 0;
    _DAT_011651b0 = 0x20;
    _DAT_011651b4 = 0;
    _DAT_011651b8 = L"Text";
    _DAT_011651bc = 5;
    _DAT_011651c0 = FUN_00b77dea();
    _DAT_011651e0 = 1;
    _DAT_011651c4 = 0;
    _DAT_011651c8 = 0;
    _DAT_011651cc = 0;
    _DAT_011651d0 = 0;
    _DAT_011651d4 = 0;
    _DAT_011651d8 = L"TextEditor";
    _DAT_011651dc = 0;
    _DAT_011651e4 = 4;
    _DAT_011651e8 = 0;
    _DAT_011651ec = L"TextColor";
    _DAT_011651f0 = 6;
    _DAT_011651f4 = FUN_00b784b2();
    iVar2 = 6;
    puVar3 = &DAT_011651f8;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01165210 = 0;
    _DAT_01165214 = 2;
    _DAT_01165218 = 8;
    _DAT_0116521c = 0;
    _DAT_01165220 = L"DropShadowColor";
    _DAT_01165224 = 6;
    _DAT_01165228 = FUN_00b784f1();
    puVar3 = &DAT_0116522c;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01165244 = 0xc;
    _DAT_01165248 = 3;
    _DAT_0116524c = 0xc;
    _DAT_01165250 = 0;
    _DAT_01165254 = L"PointSize";
    _DAT_01165258 = 4;
    _DAT_0116525c = FUN_00b78530();
    _DAT_01165260 = 0;
    _DAT_01165264 = 0;
    _DAT_01165268 = FUN_00b767d8;
    DAT_0116526c = 0;
    DAT_01165270 = 0;
    DAT_01165274 = 0;
    _DAT_01165278 = 0;
    _DAT_0116527c = 4;
    _DAT_01165280 = 0x10;
    _DAT_01165284 = 0;
    _DAT_01165288 = L"Font";
    _DAT_0116528c = 5;
    _DAT_01165290 = FUN_00b77dea();
    _DAT_01165294 = 0;
    _DAT_01165298 = 0;
    _DAT_0116529c = FUN_00b767a0;
    _DAT_011652a0 = 0;
    _DAT_011652a4 = 0;
    _DAT_011652a8 = L"FontPicker";
    _DAT_011652ac = 8;
    _DAT_011652b0 = 5;
    _DAT_011652b4 = 0x18;
    _DAT_011652b8 = 0;
    _DAT_011652bc = L"TextStyle";
// ===== 00b7b21f FUN_00b7b21f

undefined4 FUN_00b7b21f(int param_1)

{
  if (param_1 != 0) {
    FUN_00b76649();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7c9db FUN_00b7c9db

int FUN_00b7c9db(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  if (param_2 == 0) {
    iVar3 = FUN_00b7b751(param_1);
    iVar1 = DAT_019872a0;
    if (iVar3 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = 0;
      if (((DAT_019872a0 == 0) || (param_3 != 0)) &&
         (iVar2 = FUN_00b98845(iVar3,&local_8), -1 < iVar2)) {
        iVar2 = FUN_00b84c34(local_8,&param_3,0,0,0);
        if (-1 < iVar2) {
          iVar2 = FUN_00427700(0x10);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00b99956();
          }
          if (iVar2 == 0) {
            iVar2 = -0x7ff8fff2;
          }
          else {
            iVar2 = FUN_00b9a3ff(param_3,0);
            if (-1 < iVar2) {
              param_2 = FUN_00b99ad4();
            }
          }
          FUN_00b7bd38(param_3);
        }
        if (local_8 != 0) {
          FUN_00b97288(local_8);
          FUN_00427720(local_8);
        }
        if (-1 < iVar2) {
          FUN_00b99ad7(param_2);
          iVar2 = FUN_00b9a3ec(param_1);
          FUN_00b81e77(param_2);
        }
      }
      if (iVar1 != 0) {
        param_3 = 0;
        iVar2 = FUN_00b77c23(iVar3,&param_3);
        if (-1 < iVar2) {
          iVar2 = FUN_00b833aa(param_3,&param_2);
          FUN_00427720(param_3);
          if (-1 < iVar2) {
            FUN_00b99ad7(param_2);
            iVar2 = FUN_00b9a3ec(param_1);
            FUN_00b81e77(param_2);
          }
        }
      }
    }
  }
  else {
    FUN_00b99ad7(param_2);
    iVar2 = FUN_00b9a3ec(param_1);
  }
  return iVar2;
}



// ===== 00b7f432 FUN_00b7f432

int FUN_00b7f432(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00427700(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    iVar2 = FUN_00b75bf5(puVar1,*param_1);
    if ((((-1 < iVar2) && (iVar2 = FUN_00b75bf5(puVar1 + 1,param_1[1]), -1 < iVar2)) &&
        (iVar2 = FUN_00b75bf5(puVar1 + 2,param_1[2]), -1 < iVar2)) &&
       (iVar2 = FUN_00b75bf5(puVar1 + 4,param_1[4]), -1 < iVar2)) {
      puVar1[3] = param_1[3];
      *param_2 = puVar1;
      return 0;
    }
  }
  FUN_00b7f1f3(puVar1);
  return iVar2;
}



// ===== 00b8069e FUN_00b8069e

int FUN_00b8069e(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  wchar_t wVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined4 *puVar10;
  int local_c;
  int local_8;
  
  *param_3 = 0x42700000;
  *param_4 = 0x42200000;
  local_8 = 0;
  bVar3 = 0;
  local_c = 0;
  do {
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar2;
    }
    if ((iVar6 <= local_c) || (2 < local_8)) {
      return (-(uint)bVar3 & 0x7fcffff9) + 0x80300007;
    }
    iVar6 = piVar2[1] * local_c + 8 + (int)piVar2;
    pwVar5 = *(wchar_t **)(*(int *)(iVar6 + 4) + 0x10);
    pwVar7 = L"Pivot";
    pwVar8 = pwVar5;
    do {
      wVar1 = *pwVar8;
      bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_00b8072a:
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00b8072f;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar8[1];
      bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_00b8072a;
      pwVar8 = pwVar8 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_00b8072f:
    if (iVar4 == 0) {
      FUN_00b9a845(iVar6,param_2);
      bVar3 = 1;
LAB_00b807bb:
      local_8 = local_8 + 1;
    }
    else {
      pwVar7 = L"Width";
      pwVar8 = pwVar5;
      do {
        wVar1 = *pwVar8;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_00b80770:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00b80775;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar8[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_00b80770;
        pwVar8 = pwVar8 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_00b80775:
// ===== 00b80898 FUN_00b80898

undefined4 * FUN_00b80898(byte param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xff) {
    puVar1 = &DAT_019885c4;
  }
  else {
    puVar1 = (undefined4 *)(&DAT_019885c8 + (uint)param_1 * 4);
  }
  return puVar1;
}



// ===== 00b82707 FUN_00b82707

undefined4 FUN_00b82707(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00b77cf1(*(int *)(in_ECX + 4),param_1,param_2,param_3);
  }
  return uVar1;
}



// ===== 00b82988 FUN_00b82988

int FUN_00b82988(int param_1,int param_2,int param_3)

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
  
  FUN_00b810a1(param_1,&param_1);
  while( true ) {
    iVar3 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar1 = FUN_00b8027c(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = FUN_00b802ca(iVar3), iVar1 != 0)))) &&
       (((iVar1 = FUN_00b809cc(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = FUN_00b80311(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    FUN_00b81119(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7ff44(2,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7adf4(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// ===== 00b82bb0 FUN_00b82bb0

void FUN_00b82bb0(int param_1,int param_2,int param_3)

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
      FUN_00b81155(iVar4,&param_1);
      iVar4 = param_1;
      if (param_1 == 0) break;
      if ((((param_3 == 0) || (iVar2 = FUN_00b8027c(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = FUN_00b802ca(iVar4), iVar2 != 0)))) &&
         (((iVar2 = FUN_00b809cc(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = FUN_00b80311(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7ff44(3,uVar3);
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
      FUN_00b82a39(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// ===== 00b8691a FUN_00b8691a

void FUN_00b8691a(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}



// ===== 00b88240 FUN_00b88240

void FUN_00b88240(float *param_1,float param_2)

{
  float *in_ECX;
  
  *param_1 = *in_ECX * (1.0 / param_2);
  param_1[1] = in_ECX[1] * (1.0 / param_2);
  return;
}



// ===== 00b88dc8 FUN_00b88dc8

undefined4 FUN_00b88dc8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b885d3();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b89a8c FUN_00b89a8c

undefined4 FUN_00b89a8c(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  *param_2 = 0;
  puVar6 = *(undefined4 **)(in_ECX + 0x18);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return 0x80300017;
    }
    puVar5 = (ushort *)puVar6[1];
    if (puVar5 != (ushort *)0x0) {
      puVar2 = param_1;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b89acb:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b89ad0;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b89acb;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00b89ad0:
      if (iVar3 == 0) {
        uVar4 = FUN_00b75ba6(*puVar6);
        *param_2 = uVar4;
        return 0;
      }
    }
    puVar6 = (undefined4 *)puVar6[8];
  } while( true );
}



// ===== 00b89dce FUN_00b89dce

undefined4 FUN_00b89dce(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  uint local_8;
  
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 0x10;
  local_8 = (uint)(((byte)*(undefined4 *)(in_ECX + 0xec) & 0x20) == 0x20);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[8]) {
    iVar2 = FUN_00b814dc(*puVar1,local_c);
    if (-1 < iVar2) {
      FUN_00b89bc7(*puVar1,param_1,param_2,local_8);
    }
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xffffffef;
  return 0;
}



// ===== 00b8a3c3 FUN_00b8a3c3

void FUN_00b8a3c3(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  uVar2 = FUN_00b75ba6(*in_ECX);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar3 = FUN_00b89365(uVar2);
  if (iVar3 == 0) {
    param_1 = 0;
    FUN_00b82e9b(uVar2,&param_1);
    if (param_1 == 0) {
      return;
    }
    FUN_00b816c7(param_1,L"PressDisable",&local_c);
    FUN_00b816c7(param_1,L"EndPressDisable",&local_10);
    if (local_c < 0) {
      return;
    }
    if (local_10 < 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      FUN_00b8082e(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    FUN_00b893e8(uVar2,1);
  }
  else {
    iVar3 = FUN_00b893c3(uVar2);
    if (iVar3 != 0) {
      FUN_00b8a327(uVar2,*(undefined1 *)(puVar1 + 1),1);
      return;
    }
    iVar3 = FUN_00b8a327(uVar2,*(undefined1 *)(puVar1 + 1),0);
    if (iVar3 != 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      FUN_00b8082e(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    FUN_00b893e8(uVar2,1);
    iVar3 = FUN_00b8951a(uVar2);
    FUN_00b8953f(uVar2,iVar3 == 0);
    param_1 = 0;
    FUN_00b82e9b(uVar2,&param_1);
    if (param_1 == 0) {
      FUN_00b8a378(uVar2,*(undefined1 *)(puVar1 + 1));
      FUN_00b893e8(uVar2,0);
      FUN_00b8082e(uVar2,0,*(undefined1 *)(puVar1 + 1));
      return;
    }
  }
  *(undefined1 *)(local_8 + 0xc) = *(undefined1 *)(puVar1 + 1);
  FUN_00b894d2(uVar2);
  return;
}



// ===== 00b8e3ef FUN_00b8e3ef

void FUN_00b8e3ef(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int local_40;
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if (((*(byte *)(in_ECX + 1) & 0x20) == 0) && (uVar2 = 0, in_ECX[2] != 0)) {
    do {
      uVar1 = uVar2 + 1;
      w__vswprintf(local_3c,L"Tab%u",uVar1);
      local_40 = 0;
      FUN_00b813d2(*in_ECX,local_3c,&local_40);
      if ((local_40 != 0) && (uVar2 != in_ECX[3])) {
        FUN_00b88e70(local_40,0);
      }
      uVar2 = uVar1;
    } while (uVar1 < (uint)in_ECX[2]);
  }
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// ===== 00b98319 FUN_00b98319

int FUN_00b98319(byte *param_1,uint param_2,int param_3,int param_4,byte *param_5,int *param_6,
                int *param_7,undefined4 param_8)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_6;
  piVar4 = (int *)param_5;
  *param_7 = 0;
  pbVar2 = *(byte **)param_5;
  *(byte **)param_5 = pbVar2 + (*pbVar2 & 7) + 1;
  *param_6 = *param_6 + (-1 - (*pbVar2 & 7));
  local_c = 0;
  if (((*pbVar2 & 7) != 0) && (local_8 = 0, param_2 != 0)) {
    param_5 = param_1;
    do {
      iVar6 = FUN_00b976ec(local_8);
      if (iVar6 != 0) {
        local_10 = 1;
        if ((*param_5 & 1) != 0) {
          iVar6 = *piVar4;
          iVar7 = FUN_00b9776a();
          *piVar4 = iVar7 + iVar6;
          iVar6 = FUN_00b9776a();
          *piVar5 = *piVar5 - iVar6;
          local_10 = FUN_00b97738();
        }
        param_6 = (int *)0x0;
        if (local_10 != 0) {
          param_1 = (byte *)(local_c * 0x10 + 4 + param_3);
          do {
            puVar9 = (ushort *)0x0;
            if (param_3 != 0) {
              *(undefined2 *)((int)param_1 + -2) = param_6._0_2_;
              puVar9 = (ushort *)((int)param_1 + -4);
              *(byte **)param_1 = param_5;
              *(int *)((int)param_1 + 8) = param_4;
            }
            iVar6 = *(int *)(param_5 + 0x14);
            if (iVar6 == 9) {
              uVar8 = (**(code **)(param_5 + 0x28))(&local_14);
              uVar1 = *(undefined2 *)*piVar4;
              *piVar4 = (int)((undefined2 *)*piVar4 + 1);
              *piVar5 = *piVar5 + -2;
              if ((local_14 != 0) && (puVar9 != (ushort *)0x0)) {
                *puVar9 = *puVar9 | 0x10;
                iVar6 = FUN_00b98249(CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)));
                *(int *)(puVar9 + 4) = iVar6;
                if (iVar6 == 0) {
                  return -0x7ff8fff2;
                }
              }
              iVar6 = 0;
              local_18 = 0;
              if (puVar9 != (ushort *)0x0) {
                iVar6 = *(int *)(puVar9 + 4) + 8;
              }
              iVar6 = FUN_00b98319(uVar8,local_14,iVar6,param_4,piVar4,piVar5,&local_18,param_8);
              if (iVar6 < 0) {
                return iVar6;
              }
              if (puVar9 != (ushort *)0x0) {
                *puVar9 = *puVar9 | 4;
              }
              goto LAB_00b98524;
            }
// ===== 00b9b664 FUN_00b9b664

void FUN_00b9b664(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x9c);
  if (iVar1 < *(int *)(in_ECX + 0xa0)) {
    *param_1 = iVar1;
    iVar1 = *(int *)(in_ECX + 0xa0);
  }
  else {
    *param_1 = *(int *)(in_ECX + 0xa0);
    iVar1 = *(int *)(in_ECX + 0x9c);
  }
  *param_2 = iVar1;
  return;
}



// ===== 00b9baa2 FUN_00b9baa2

void FUN_00b9baa2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  return;
}



// ===== 00b9d5b2 FUN_00b9d5b2

undefined4 FUN_00b9d5b2(int param_1)

{
  if (param_1 != 0) {
    FUN_00b9c24f();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b9df2c FUN_00b9df2c

undefined4 FUN_00b9df2c(byte param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 & 4) == 0) {
    if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
      if (*(int *)(in_ECX + 0x98) < 1) goto LAB_00b9df33;
      FUN_00b9ce97(*(int *)(in_ECX + 0x98) + -1,1);
    }
    else {
      FUN_00b9ce0c();
    }
    uVar1 = 1;
  }
  else {
LAB_00b9df33:
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b9fa8b FUN_00b9fa8b

undefined4 FUN_00b9fa8b(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ===== 00ba043d FUN_00ba043d

int FUN_00ba043d(short *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    iVar1 = -0x7fcfffee;
  }
  else {
    iVar1 = FUN_00b75378(&local_8,param_1);
    if (-1 < iVar1) {
      iVar1 = w__wcslwr(local_8);
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)FUN_00ba02d3(local_8);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -0x7fcfffed;
        }
        else {
          puVar3 = param_2;
          for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          param_2[6] = puVar2[3];
          param_2[5] = puVar2[2];
          param_2[8] = puVar2[1];
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *puVar2;
          }
          iVar1 = 0;
        }
      }
    }
  }
  FUN_00b75333(local_8);
  return iVar1;
}



// ===== 00ba0f45 FUN_00ba0f45

DWORD FUN_00ba0f45(undefined4 param_1,short *param_2,LPVOID param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)0x0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar1 = 0x80300012;
  }
  else {
    DVar1 = FUN_00b75bf5(&local_8,param_2);
    if (-1 < (int)DVar1) {
      DVar1 = FUN_00ba0f27(local_8);
      if (-1 < (int)DVar1) {
        BVar2 = GetFileAttributesExW(local_8,GetFileExInfoStandard,param_3);
        if (BVar2 == 0) {
          DVar1 = GetLastError();
          if ((int)DVar1 < 1) {
            DVar1 = GetLastError();
          }
          else {
            DVar1 = GetLastError();
            DVar1 = DVar1 & 0xffff | 0x80070000;
          }
        }
        else {
          DVar1 = 0;
        }
      }
    }
  }
  return DVar1;
}



// ===== 00ba174d FUN_00ba174d

LONG FUN_00ba174d(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff2b2c;
      FUN_00427720(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 00ba3d66 FUN_00ba3d66

undefined4 FUN_00ba3d66(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0xbc) = param_1;
  if (param_1 == (int *)0x0) {
    FUN_00ba2a2e(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 4))();
  }
  return uVar1;
}



// ===== 00ba529d FUN_00ba529d

int FUN_00ba529d(int param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  if (param_1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00ba38bf(1);
    if (-1 < iVar1) {
      iVar1 = FUN_00ba4311(in_ECX);
    }
  }
  return iVar1;
}



// ===== 00ba740a FUN_00ba740a

void FUN_00ba740a(void)

{
  undefined2 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x1e) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x26) = 0;
  *(undefined4 *)(in_ECX + 0x22) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[0x17] = 0;
  *(undefined4 *)(in_ECX + 10) = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 0x55) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x12) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  in_ECX[0x16] = 0;
  return;
}



// ===== 00baa3e6 FUN_00baa3e6

int FUN_00baa3e6(int param_1,short *param_2,int param_3,uint param_4,float param_5,int *param_6,
                float param_7)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  short *psVar9;
  int in_ECX;
  double dVar10;
  short sVar11;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60;
  uint local_5c;
  short *local_58;
  int local_54;
  short *local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  float local_3c;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  psVar9 = param_2;
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar3 = -0x7fff0001;
  }
  else {
    if (((param_3 != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
      local_64 = in_ECX;
      local_48 = FUN_00ba7c18();
      iVar3 = param_6[3] - param_6[1];
      local_2c = param_6[2] - *param_6;
      if ((0 < iVar3) && (0 < local_2c)) {
        local_14 = 0;
        local_20 = 0;
        local_54 = 0;
        local_4c = 0;
        param_2 = (short *)iVar3;
        if (DAT_01988bd4 == '\0') {
          if (param_3 < 0) {
            psVar4 = psVar9;
            do {
              sVar11 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar11 != 0);
            param_3 = (int)psVar4 - (int)(psVar9 + 1) >> 1;
          }
          local_4c = FUN_00427700();
          if (local_4c == 0) {
            return -0x7ff8fff2;
// ===== 00bab27c FUN_00bab27c

void FUN_00bab27c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x150))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9);
  return;
}



// ===== 00bab48d FUN_00bab48d

LONG FUN_00bab48d(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 4));
  if ((LVar1 == 0) && (param_1 != 0)) {
    FUN_00bab048();
    FUN_00427720(param_1);
  }
  return LVar1;
}



// ===== 00babce5 FUN_00babce5

void FUN_00babce5(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    iVar1 = *(int *)(param_1 + 0x48);
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x44);
      if ((*(int *)(iVar2 + 0x2c) == DAT_01988ba4) || (*(int *)(iVar2 + 0x2c) == DAT_01988ba4 + -1))
      break;
      if (*(int *)(iVar2 + 8) == 0) {
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - *(int *)(iVar2 + 0x38);
        if (*(int *)(iVar2 + 0x34) != 0) {
          *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
        }
        FUN_00babc5d(iVar2);
        FUN_00bab51d();
        FUN_00427720(iVar2);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}



// ===== 00bac3d1 FUN_00bac3d1

void FUN_00bac3d1(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = param_1;
  if (*(byte *)(param_1 + 0x11c) < 8) {
    uVar3 = (uint)*(byte *)(param_1 + 0x11c);
    iVar4 = -uVar3 + 8;
    FUN_00baeece(param_1,uVar3 + 0x20 + param_2,iVar4);
    *(undefined1 *)(iVar1 + 0x11c) = 8;
    iVar4 = FUN_00baef69(param_2 + 0x20,uVar3,iVar4);
    if (iVar4 != 0) {
      if (uVar3 < 4) {
        FUN_00baef69(param_2 + 0x20,uVar3,-uVar3 + 4);
      }
                    /* WARNING: Subroutine does not return */
      w_longjmp(iVar1,&DAT_00f0b108);
    }
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_00baeece(iVar1,&param_1,4);
          uVar2 = FUN_00bb11e0(iVar1,&param_1);
          FUN_00baf028(iVar1);
          FUN_00bb0900(iVar1,(int *)(iVar1 + 0x10c),4);
          iVar4 = *(int *)(iVar1 + 0x10c);
          if (iVar4 != 0x52444849) break;
          FUN_00bb1291(iVar1,param_2,uVar2);
        }
        if (iVar4 != 0x45544c50) break;
        FUN_00bb1473(iVar1,param_2,uVar2);
      }
      if (iVar4 != 0x444e4549) break;
      FUN_00bb159c(iVar1,param_2,uVar2);
    }
    if (iVar4 == 0x54414449) break;
    if (iVar4 == 0x414d4167) {
      FUN_00bb15e1(iVar1,param_2,uVar2);
    }
    else if (iVar4 == 0x42475273) {
      FUN_00bb16ee(iVar1,param_2,uVar2);
    }
    else if (iVar4 == 0x534e5274) {
      FUN_00bb17d1(iVar1,param_2,uVar2);
    }
    else {
      FUN_00bb196f(iVar1,param_2,uVar2);
    }
  }
  if (((*(uint *)(iVar1 + 0x58) & 1) == 0) ||
     ((*(char *)(iVar1 + 0x116) == '\x03' && ((*(uint *)(iVar1 + 0x58) & 2) == 0)))) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(iVar1,&DAT_00f0b108);
  }
  *(uint *)(iVar1 + 0x58) = *(uint *)(iVar1 + 0x58) | 4;
  *(undefined4 *)(iVar1 + 0xfc) = uVar2;
  return;
}



// ===== 00bad74d FUN_00bad74d

void FUN_00bad74d(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x4000;
  return;
}



// ===== 00baf355 FUN_00baf355

float10 FUN_00baf355(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb27f3(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf433 FUN_00baf433

undefined4 FUN_00baf433(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    thunk_FUN_00bb219f();
    *(undefined4 *)(in_ECX + 8) = param_1;
    *(undefined1 *)(in_ECX + 4) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}



// ===== 00bb014b FUN_00bb014b

undefined4
FUN_00bb014b(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10
            )

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else if ((param_1 == 0) || (param_4 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00baf694();
    iVar2 = FUN_00baf6c9(uVar1);
    FUN_00bafad3(iVar2 + param_9 * 8,uVar1);
    uVar1 = FUN_00baf822(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x14));
  }
  return uVar1;
}



// ===== 00bb0316 FUN_00bb0316

void FUN_00bb0316(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bb0239(param_1,0xf,param_2,param_3);
  return;
}



// ===== 00bb087c FUN_00bb087c

void FUN_00bb087c(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00427720(param_2);
  }
  return;
}



// ===== 00bb1d35 FUN_00bb1d35

void FUN_00bb1d35(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_019897f0;
  if (DAT_019897f0 != (undefined4 *)&DAT_019897f8) {
    do {
      if (puVar2[2] == in_EAX) {
        puVar3 = (undefined4 *)*puVar2;
        FUN_00bb3ea0(puVar2);
        if (puVar2[5] != 0) {
          FUN_00427720(puVar2[5]);
        }
        FUN_00427720(puVar2);
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)&DAT_019897f8);
  }
  iVar1 = *(int *)(in_EAX + 0x20);
  if (iVar1 != 0) {
    if (*(int *)(in_EAX + 0x10) == 0) {
      FUN_00bb417a(in_EAX + 0x14,iVar1);
    }
    else {
      FUN_00427720(iVar1);
    }
    *(undefined4 *)(in_EAX + 0x20) = 0;
  }
  FUN_00bb420a(in_EAX + 0x14);
  return;
}



// ===== 00bb2326 FUN_00bb2326

int FUN_00bb2326(int param_1,float param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_4 == 3) {
    param_2 = param_2 * 1.3333334;
  }
  else if (param_4 != 0) {
    return -0x7ffffffa;
  }
  *param_5 = 0;
  if (param_1 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    iVar2 = FUN_00427700(0x74);
    *param_5 = iVar2;
    if (iVar2 == 0) {
      iVar1 = -8;
    }
    else {
      iVar1 = FUN_00bb2281(param_2,param_3);
      if (iVar1 < 0) {
        FUN_00427720(iVar2);
        *param_5 = 0;
      }
    }
  }
  return iVar1;
}



// ===== 00bb2d7e FUN_00bb2d7e

int FUN_00bb2d7e(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  puVar2 = DAT_01988f38;
  do {
    if (puVar2 == (undefined4 *)&DAT_01988f40) {
      puVar3 = param_1;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar1 != 0);
      puVar2 = (undefined4 *)FUN_00427700(((int)puVar3 - (int)(param_1 + 1) >> 1) * 2 + 0x2d2);
      if (puVar2 == (undefined4 *)0x0) {
        iVar4 = -8;
      }
      else {
        puVar3 = param_1;
        do {
          uVar1 = *puVar3;
          *(ushort *)(((int)(puVar2 + 0xb4) - (int)param_1) + (int)puVar3) = uVar1;
          puVar3 = puVar3 + 1;
        } while (uVar1 != 0);
        puVar2[3] = puVar2 + 0xb4;
        puVar2[4] = 0;
        puVar2[2] = 1;
        puVar2[8] = 0;
        puVar2[10] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        FUN_00bb3e7b(puVar2);
        FUN_00bb4915(puVar2,puVar2 + 0x4c);
        iVar4 = FUN_00bb2119(param_1);
        if ((-1 < iVar4) && (iVar4 = FUN_00bb5018(puVar2 + 0x4c,puVar2[8],puVar2[10]), -1 < iVar4))
        {
          FUN_00bb3e87(puVar2,&DAT_01988f38);
LAB_00bb2e80:
          *param_2 = puVar2;
          return 0;
        }
        FUN_00bb21b5(puVar2);
      }
      return iVar4;
    }
    puVar3 = (ushort *)puVar2[3];
    puVar5 = param_1;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00bb2dbd:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00bb2dc2;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00bb2dbd;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00bb2dc2:
    if (iVar4 == 0) {
      puVar2[2] = puVar2[2] + 1;
      goto LAB_00bb2e80;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


// ===== 00bb68c4 FUN_00bb68c4

undefined4 FUN_00bb68c4(void)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = 2;
  piVar1 = in_EAX + 1;
  do {
    iVar2 = piVar1[2] + piVar1[4] >> 1;
    piVar1[8] = *piVar1;
    iVar4 = piVar1[2] + *piVar1 >> 1;
    iVar5 = piVar1[4] + piVar1[6] >> 1;
    piVar1[10] = iVar4;
    iVar3 = iVar2 + iVar5 >> 1;
    iVar4 = iVar4 + iVar2 >> 1;
    piVar1[0x12] = iVar3;
    iVar2 = iVar3 + iVar4 >> 1;
    local_8 = local_8 + -1;
    piVar1[0xc] = iVar4;
    piVar1[0x16] = piVar1[6];
    piVar1[0x14] = iVar5;
    piVar1[0x10] = iVar2;
    piVar1[0xe] = iVar2;
    piVar1 = in_EAX;
  } while (0 < local_8);
  iVar2 = in_EAX[8] - in_EAX[0xe];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < 0x40) {
    iVar2 = in_EAX[9] - in_EAX[0xf];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0x40) {
      iVar2 = (in_EAX[6] + *in_EAX >> 1) - in_EAX[0xe];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 8) {
        iVar2 = (in_EAX[7] + in_EAX[1] >> 1) - in_EAX[0xf];
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < 8) {
          return 0;
        }
      }
    }
  }
  return 1;
}



// ===== 00bba75b FUN_00bba75b

void FUN_00bba75b(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16b4) == 0x10) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined2 *)(in_EAX + 0x16b0) = 0;
    *(undefined4 *)(in_EAX + 0x16b4) = 0;
    return;
  }
  if (7 < *(int *)(in_EAX + 0x16b4)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = *(int *)(in_EAX + 0x16b4) + -8;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)*(byte *)(in_EAX + 0x16b1);
  }
  return;
}



// ===== 00bbd2d0 FUN_00bbd2d0

void FUN_00bbd2d0(int param_1,float *param_2,float *param_3)

{
  *param_3 = *(float *)(param_1 + 100) * param_2[3] + *(float *)(param_1 + 0x60) * *param_2 +
             *(float *)(param_1 + 0x68) * param_2[6] + param_2[9];
  param_3[1] = *(float *)(param_1 + 100) * param_2[4] + *(float *)(param_1 + 0x60) * param_2[1] +
               *(float *)(param_1 + 0x68) * param_2[7] + param_2[10];
  param_3[2] = *(float *)(param_1 + 0x60) * param_2[2] + *(float *)(param_1 + 100) * param_2[5] +
               *(float *)(param_1 + 0x68) * param_2[8] + param_2[0xb];
  param_3[3] = *(float *)(param_1 + 0x70) * param_2[3] + *(float *)(param_1 + 0x6c) * *param_2 +
               *(float *)(param_1 + 0x74) * param_2[6] + param_2[9];
  param_3[4] = *(float *)(param_1 + 0x70) * param_2[4] + *(float *)(param_1 + 0x6c) * param_2[1] +
               *(float *)(param_1 + 0x74) * param_2[7] + param_2[10];
  param_3[5] = *(float *)(param_1 + 0x6c) * param_2[2] + *(float *)(param_1 + 0x70) * param_2[5] +
               *(float *)(param_1 + 0x74) * param_2[8] + param_2[0xb];
  param_3[6] = *(float *)(param_1 + 0x7c) * param_2[3] + *(float *)(param_1 + 0x78) * *param_2 +
               *(float *)(param_1 + 0x80) * param_2[6] + param_2[9];
  param_3[7] = *(float *)(param_1 + 0x7c) * param_2[4] + *(float *)(param_1 + 0x78) * param_2[1] +
               *(float *)(param_1 + 0x80) * param_2[7] + param_2[10];
  param_3[8] = *(float *)(param_1 + 0x78) * param_2[2] + *(float *)(param_1 + 0x7c) * param_2[5] +
               *(float *)(param_1 + 0x80) * param_2[8] + param_2[0xb];
  param_3[9] = *(float *)(param_1 + 0x88) * param_2[3] + *(float *)(param_1 + 0x84) * *param_2 +
               *(float *)(param_1 + 0x8c) * param_2[6] + param_2[9];
  param_3[10] = *(float *)(param_1 + 0x88) * param_2[4] + *(float *)(param_1 + 0x84) * param_2[1] +
                *(float *)(param_1 + 0x8c) * param_2[7] + param_2[10];
  param_3[0xb] = *(float *)(param_1 + 0x84) * param_2[2] + *(float *)(param_1 + 0x88) * param_2[5] +
                 *(float *)(param_1 + 0x8c) * param_2[8] + param_2[0xb];
  param_3[0xc] = *(float *)(param_1 + 0x94) * param_2[3] + *(float *)(param_1 + 0x90) * *param_2 +
                 *(float *)(param_1 + 0x98) * param_2[6] + param_2[9];
  param_3[0xd] = *(float *)(param_1 + 0x94) * param_2[4] + *(float *)(param_1 + 0x90) * param_2[1] +
                 *(float *)(param_1 + 0x98) * param_2[7] + param_2[10];
  param_3[0xe] = *(float *)(param_1 + 0x90) * param_2[2] + *(float *)(param_1 + 0x94) * param_2[5] +
                 *(float *)(param_1 + 0x98) * param_2[8] + param_2[0xb];
  param_3[0xf] = *(float *)(param_1 + 0xa0) * param_2[3] + *(float *)(param_1 + 0x9c) * *param_2 +
                 *(float *)(param_1 + 0xa4) * param_2[6] + param_2[9];
  param_3[0x10] =
       *(float *)(param_1 + 0xa0) * param_2[4] + *(float *)(param_1 + 0x9c) * param_2[1] +
       *(float *)(param_1 + 0xa4) * param_2[7] + param_2[10];
  param_3[0x11] =
       *(float *)(param_1 + 0x9c) * param_2[2] + *(float *)(param_1 + 0xa0) * param_2[5] +
       *(float *)(param_1 + 0xa4) * param_2[8] + param_2[0xb];
  param_3[0x12] =
       *(float *)(param_1 + 0xac) * param_2[3] + *(float *)(param_1 + 0xa8) * *param_2 +
       *(float *)(param_1 + 0xb0) * param_2[6] + param_2[9];
  param_3[0x13] =
       *(float *)(param_1 + 0xac) * param_2[4] + *(float *)(param_1 + 0xa8) * param_2[1] +
       *(float *)(param_1 + 0xb0) * param_2[7] + param_2[10];
  param_3[0x14] =
       *(float *)(param_1 + 0xa8) * param_2[2] + *(float *)(param_1 + 0xac) * param_2[5] +
       *(float *)(param_1 + 0xb0) * param_2[8] + param_2[0xb];
  param_3[0x15] =
       *(float *)(param_1 + 0xb8) * param_2[3] + *(float *)(param_1 + 0xb4) * *param_2 +
       *(float *)(param_1 + 0xbc) * param_2[6] + param_2[9];
  param_3[0x16] =
       *(float *)(param_1 + 0xb8) * param_2[4] + *(float *)(param_1 + 0xb4) * param_2[1] +
       *(float *)(param_1 + 0xbc) * param_2[7] + param_2[10];
  param_3[0x17] =
       *(float *)(param_1 + 0xb4) * param_2[2] + *(float *)(param_1 + 0xb8) * param_2[5] +
       *(float *)(param_1 + 0xbc) * param_2[8] + param_2[0xb];
  return;
}



// ===== 00bcd1c0 FUN_00bcd1c0

undefined4 FUN_00bcd1c0(void)

{
  return 0;
}



// ===== 00bd7b90 FUN_00bd7b90

void FUN_00bd7b90(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00bd7880(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00bea9e0 FUN_00bea9e0

byte FUN_00bea9e0(char param_1)

{
  byte *in_ECX;
  
  return *in_ECX >> (param_1 * '\x02' & 0x1fU) & 3;
}



// ===== 00beb3d0 FUN_00beb3d0

float10 FUN_00beb3d0(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_1[3] -
                  ((param_1[9] * *(float *)(param_3 + 0x54) +
                    param_1[5] * *(float *)(param_2 + 0x54) +
                   (*(float *)(param_2 + 0x44) - *(float *)(param_3 + 0x44)) * param_1[1]) * fVar1 +
                   (param_1[9] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                    param_1[5] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54)) +
                   ((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x44)) -
                   (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x44))) * param_1[1]) *
                   param_6 + fVar1 * (param_1[8] * *(float *)(param_3 + 0x50) +
                                      param_1[4] * *(float *)(param_2 + 0x50) +
                                     *param_1 *
                                     (*(float *)(param_2 + 0x40) - *(float *)(param_3 + 0x40))) +
                             param_6 * (param_1[8] *
                                        (*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) +
                                        param_1[4] *
                                        (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)) +
                                       *param_1 *
                                       ((*(float *)(param_2 + 0x10) - *(float *)(param_2 + 0x40)) -
                                       (*(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x40)))) +
                  fVar1 * (param_1[10] * *(float *)(param_3 + 0x58) +
                           param_1[6] * *(float *)(param_2 + 0x58) +
                          param_1[2] * (*(float *)(param_2 + 0x48) - *(float *)(param_3 + 0x48))) +
                  param_6 * (param_1[10] * (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58))
                             + param_1[6] *
                               (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58)) +
                            param_1[2] *
                            ((*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x48)) -
                            (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x48))))));
}



// ===== 00bf32b0 FUN_00bf32b0

void FUN_00bf32b0(float param_1,float *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  *(float *)(param_3 + 0x20) =
       *param_2 * param_1 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x20);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_3 + 0x24) + fVar4 * *(float *)(param_3 + 0x34) * param_1;
  *(float *)(param_3 + 0x28) =
       *(float *)(param_3 + 0x28) + fVar5 * *(float *)(param_3 + 0x38) * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar6 * fVar1 * param_1;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}



// ===== 00c1b8c0 FUN_00c1b8c0

void FUN_00c1b8c0(float *param_1,float param_2,float *param_3)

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
  
  fVar25 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar26 = param_1[6] * param_1[8] - param_1[10] * param_1[4];
  fVar27 = param_1[9] * param_1[4] - param_1[5] * param_1[8];
  fVar1 = param_1[2];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar4 = param_1[1];
  fVar5 = *param_1;
  fVar6 = param_1[10];
  fVar7 = param_1[2];
  fVar8 = param_1[8];
  fVar9 = param_1[8];
  fVar10 = param_1[1];
  fVar11 = *param_1;
  fVar12 = param_1[9];
  fVar13 = param_1[6];
  fVar14 = param_1[1];
  fVar15 = param_1[5];
  fVar16 = param_1[2];
  fVar17 = param_1[4];
  fVar18 = param_1[2];
  fVar19 = param_1[6];
  fVar20 = *param_1;
  fVar21 = param_1[5];
  fVar22 = *param_1;
  fVar23 = param_1[4];
  fVar24 = param_1[1];
  fVar28 = 1.0 / (param_2 * param_2 * param_2 +
                 fVar25 * *param_1 + fVar26 * param_1[1] + fVar27 * param_1[2]);
  *param_3 = fVar28 * fVar25;
  param_3[1] = fVar26 * fVar28;
  param_3[2] = fVar28 * fVar27;
  fVar25 = fVar28 * 0.0;
  param_3[3] = fVar25;
  param_3[4] = (fVar1 * fVar2 - fVar3 * fVar4) * fVar28;
  param_3[5] = (fVar5 * fVar6 - fVar7 * fVar8) * fVar28;
  param_3[6] = (fVar9 * fVar10 - fVar11 * fVar12) * fVar28;
  param_3[7] = fVar25;
  param_3[8] = (fVar13 * fVar14 - fVar15 * fVar16) * fVar28;
  param_3[9] = (fVar17 * fVar18 - fVar19 * fVar20) * fVar28;
  param_3[10] = (fVar21 * fVar22 - fVar23 * fVar24) * fVar28;
  param_3[0xb] = fVar25;
  return;
}



// ===== 00e96df0 FUN_00e96df0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e96df0(void)

{
  _DAT_01942da0 = 0x7875e0;
  _DAT_01942da8 = 0;
  _DAT_01942db0 = 0x786d00;
  _DAT_01942db8 = 0;
  _DAT_01942dc0 = 0x788200;
  _DAT_01942dc8 = 0;
  _DAT_01942dd0 = 0x786a50;
  _DAT_01942dd8 = 0;
  return;
}




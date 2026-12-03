// ===== 00407de0 FUN_00407de0

undefined4 FUN_00407de0(void)

{
  return 1;
}



// ===== 00410180 FUN_00410180

void FUN_00410180(int param_1,int param_2,int param_3,int param_4)

{
  if (DAT_011b63d8 != 0) {
    *(float *)(DAT_011b63d8 + 0x48) = (float)param_3;
    *(float *)(DAT_011b63d8 + 0x4c) = (float)param_4;
    *(float *)(DAT_011b63d8 + 0x50) = (float)param_1;
    *(float *)(DAT_011b63d8 + 0x54) = (float)param_2;
    *(uint *)(DAT_011b63d8 + 0x58) = (uint)(DAT_010fcebf != '\0');
  }
  return;
}



// ===== 00410280 FUN_00410280

void FUN_00410280(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6c) = param_1;
  return;
}



// ===== 004117c0 FUN_004117c0

void FUN_004117c0(void)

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



// ===== 0041a3b0 FUN_0041a3b0

undefined4 FUN_0041a3b0(int param_1)

{
  if (param_1 != 0) {
    CSRConnecting::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// ===== 0041c420 FUN_0041c420

void FUN_0041c420(void)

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



// ===== 0041cca0 FUN_0041cca0

void FUN_0041cca0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041cc30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Lobby");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e1ee8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041cd30 FUN_0041cd30

uint FUN_0041cd30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b8b000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412c200041a290);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041cf30 FUN_0041cf30

uint FUN_0041cf30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b9a400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412c800041a360);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041f220 FUN_0041f220

void FUN_0041f220(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00422b10 FUN_00422b10

void FUN_00422b10(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0041f310(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0042c330 FUN_0042c330

void FUN_0042c330(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 0042ffd0 FUN_0042ffd0

undefined4 FUN_0042ffd0(void)

{
  undefined4 in_ECX;
  
  DAT_011e316c = in_ECX;
  return 0;
}



// ===== 00432330 FUN_00432330

undefined4 FUN_00432330(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004322c0();
  iVar2 = FUN_00432280();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 0043a360 FUN_0043a360

int * FUN_0043a360(int *param_1,int *param_2,int *param_3)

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



// ===== 004480d0 FUN_004480d0

void FUN_004480d0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x18) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = param_3 + -6;
  }
  return;
}



// ===== 00450320 FUN_00450320

void FUN_00450320(void)

{
  FUN_00450280();
  w_memset();
  return;
}



// ===== 00450460 FUN_00450460

void FUN_00450460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00450340(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004510a0 FUN_004510a0

int FUN_004510a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450f00();
  if ((iVar1 < 0) || (iVar2 = FUN_00451060(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450fb0();
  return iVar1;
}



// ===== 00451d90 FUN_00451d90

void FUN_00451d90(undefined4 *param_1,undefined4 param_2)

{
  FUN_00451d30();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451dc0 FUN_00451dc0

void FUN_00451dc0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00451d30();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00456b30 FUN_00456b30

void FUN_00456b30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = 0;
  iVar1 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00453700(*(undefined4 *)(in_ECX + 4));
      FUN_00b82e9b(uVar2,&local_c);
      FUN_00b813d2(local_c,L"LockPicture",&local_8);
      FUN_00453640(local_8);
      FUN_00b813d2(local_c,L"GoldPicture",&local_4);
      FUN_00453640(local_4);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
    } while (iVar3 < iVar1);
  }
  return;
}



// ===== 00458270 FUN_00458270

void FUN_00458270(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  FUN_00414f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  FUN_0041c380();
  if (*(int *)(in_ECX + 0x30) < 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  if (*(int *)(in_ECX + 0x38) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x30);
    iVar2 = *(int *)(in_ECX + 0x2c);
    if (uVar1 != *(uint *)(in_ECX + 0x38)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x34) != 0) {
        iVar3 = *(int *)(in_ECX + 0x38);
        if (iVar2 < *(int *)(in_ECX + 0x38)) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          iVar2 = *(int *)(in_ECX + 0x34);
          iVar5 = iVar3 + -1;
          *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar3 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
          iVar3 = iVar5;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34) = iVar4;
      *(uint *)(in_ECX + 0x38) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (*(int *)(in_ECX + 0x28) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  return;
}



// ===== 0045e050 FUN_0045e050

void FUN_0045e050(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d088;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  uVar7 = 0;
  puVar1 = &uStack_38;
  if (local_28 != 0) {
    InterlockedIncrement((LONG *)(local_28 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  if (local_24 != 0) {
    InterlockedIncrement((LONG *)(local_24 + -4));
  }
  iVar3 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar3 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar3 >> 3;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar3 >> 3;
    }
    uVar6 = param_2;
    if (0x1fffffffU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar3 >> 3;
    }
    if (uVar7 < iVar2 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8) - iVar3 >> 3;
      }
      if (uVar7 < iVar2 + uVar6) {
// ===== 0045f060 FUN_0045f060

void FUN_0045f060(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d1d8;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34 = *param_3;
  local_30 = param_3[1];
  FUN_0045dee0(param_3 + 2);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x18;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
    }
    if (0xaaaaaaaU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0xaaaaaaa - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x18;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_0045d430();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0045ea30(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0045ed80(uVar3,param_2,&local_34);
      local_1c = local_1c & 0xffffff00;
      FUN_0045ea30(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
// ===== 00466530 FUN_00466530

void * FUN_00466530(undefined4 param_1,uint *param_2,size_t param_3)

{
  void *_Dst;
  
  _Dst = (void *)FUN_0048ac00(param_3,param_2);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  if ((*param_2 >> 0x1e & 1) != 0) {
    memset(_Dst,0,param_3);
  }
  return _Dst;
}



// ===== 0046cd90 FUN_0046cd90

void FUN_0046cd90(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  void *pvVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar7 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_0046bf50,
                   (_func_void_void_ptr *)&LAB_0046bd10);
      }
      if (*in_ECX != 0) {
        uVar7 = param_1;
        if (in_ECX[1] <= (int)param_1) {
          uVar7 = in_ECX[1];
        }
        if (uVar7 != 0) {
          puVar4 = local_8 + uVar7 * 2;
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar4 + -2;
            puVar1 = (uint *)(*in_ECX + uVar7 * 8);
            if (puVar8 != puVar1) {
              uVar2 = puVar1[1];
              if ((int)uVar2 < 1) {
                if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar2 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar2;
                  pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
                  if (pvVar5 == (void *)0x0) {
                    pvVar5 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar5,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_0046bf60);
                  }
                  *puVar8 = (uint)pvVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined4 *)(*puVar8 + iVar6 * 4) = *(undefined4 *)(uVar3 + iVar6 * 4);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
// ===== 0046fd70 FUN_0046fd70

void FUN_0046fd70(void)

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



// ===== 00472390 FUN_00472390

void FUN_00472390(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    piVar2 = (int *)FUN_00472250(0x1e);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(&param_1,4);
    }
    FUN_004721c0(piVar2);
  }
  return;
}



// ===== 00476b50 FUN_00476b50

void FUN_00476b50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0047f130 FUN_0047f130

undefined4
FUN_0047f130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  LONG LVar1;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eac0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006749b0(param_1,param_2,param_6,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  std::bad_alloc::ctor_dtor();
  FUN_00467360(param_4);
  local_4 = 0;
  FUN_00467320(param_3);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047bea0(&local_14,&local_10);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor(0);
  FUN_0048f530();
  FUN_0047ef50();
  ExceptionList = local_c;
  return 0;
}



// ===== 00484a00 FUN_00484a00

void FUN_00484a00(int *param_1)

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



// ===== 00487ab0 FUN_00487ab0

void FUN_00487ab0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}



// ===== 0048a7e0 FUN_0048a7e0

/* WARNING: Removing unreachable block (ram,0x0048a8a1) */

undefined1 FUN_0048a7e0(void)

{
  int in_ECX;
  uint local_14;
  char *local_10;
  ushort *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_10 = *(char **)(in_ECX + 0xc);
  local_c = (ushort *)(in_ECX + 0x5c);
  for (local_14 = 0; local_14 < *(ushort *)(in_ECX + 0x12); local_14 = local_14 + 1) {
    if (*(ushort *)(in_ECX + 0x10) < local_c[1]) {
      local_5 = 0;
    }
    else if (*(ushort *)(in_ECX + 0x12) < *local_c) {
      local_5 = 0;
    }
    else if (*local_10 != '\0') {
      if (*local_c == *(ushort *)(in_ECX + 0x12)) {
        if (*(int *)(local_10 + local_c[1] + 1) != 0x50414548) {
          local_5 = 0;
        }
      }
      else {
        local_5 = 0;
      }
    }
    local_c = local_c + 2;
    local_10 = local_10 + *(ushort *)(in_ECX + 0x10);
  }
  return local_5;
}



// ===== 0048f860 FUN_0048f860

void FUN_0048f860(byte *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == -0x14) {
    (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
    in_ECX[1] = 0;
  }
  *param_1 = *(byte *)(in_ECX + 2) >> (*(byte *)(in_ECX + 1) & 0x1f) & 1;
  in_ECX[1] = in_ECX[1] + 1;
  if (7 < (uint)in_ECX[1]) {
    iVar1 = (**(code **)(*in_ECX + 8))();
    if (iVar1 != 0) {
      (**(code **)(*in_ECX + 0x18))(in_ECX + 2,1);
      in_ECX[1] = 0;
      return;
    }
    in_ECX[1] = -0x14;
  }
  return;
}



// ===== 00490ab0 FUN_00490ab0

void FUN_00490ab0(void)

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



// ===== 00494490 FUN_00494490

void FUN_00494490(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_00494800();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  FUN_00493f00(0);
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return;
}



// ===== 004993f0 FUN_004993f0

void FUN_004993f0(void)

{
  int in_ECX;
  
  FUN_00498670();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0049b330 FUN_0049b330

undefined4 * FUN_0049b330(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x21) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((param_1[1] < (uint)puVar2[5]) ||
         ((param_1[1] <= (uint)puVar2[5] && (*param_1 <= (uint)puVar2[4])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar2;
}



// ===== 004a0bd0 FUN_004a0bd0

void FUN_004a0bd0(undefined4 *param_1,float param_2,float *param_3,float param_4)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_c [3];
  
  if (*(char *)(in_ECX + 0x60) != '\0') {
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(float *)(in_ECX + 100) = *param_3;
    *(float *)(in_ECX + 0x68) = param_3[1];
    *(float *)(in_ECX + 0x6c) = param_3[2];
    *(float *)(in_ECX + 0x88) = *param_3;
    *(float *)(in_ECX + 0x8c) = param_3[1];
    *(float *)(in_ECX + 0x90) = param_3[2];
  }
  local_c[0] = *param_3 - *(float *)(in_ECX + 0x88);
  local_c[1] = param_3[1] - *(float *)(in_ECX + 0x8c);
  local_c[2] = param_3[2] - *(float *)(in_ECX + 0x90);
  if (param_4 < ABS(param_2)) {
    fVar15 = 1.0 / param_2;
    local_c[0] = local_c[0] * fVar15;
    local_c[1] = local_c[1] * fVar15;
    local_c[2] = local_c[2] * fVar15;
  }
  pfVar8 = (float *)(in_ECX + 0x48);
  *(float *)(in_ECX + 0x88) = *param_3;
  *(float *)(in_ECX + 0x8c) = param_3[1];
  iVar9 = (in_ECX + 0x18) - (int)pfVar8;
  *(float *)(in_ECX + 0x90) = param_3[2];
  iVar10 = (in_ECX + 0xc) - (int)pfVar8;
  iVar3 = (in_ECX + 0x3c) - (int)pfVar8;
  iVar1 = (in_ECX + 0x24) - (int)pfVar8;
  iVar6 = (in_ECX + 0x54) - (int)pfVar8;
  iVar11 = (in_ECX + 0x30) - (int)pfVar8;
  iVar4 = (in_ECX + 0x7c) - (int)pfVar8;
  iVar2 = (int)local_c - (int)pfVar8;
  iVar7 = (int)param_3 - (int)pfVar8;
  iVar5 = (in_ECX + 100) - (int)pfVar8;
  iVar12 = (in_ECX + 0x70) - (int)pfVar8;
  param_4 = 4.2039e-45;
  do {
    fVar15 = ABS(*(float *)(iVar5 + (int)pfVar8) - *(float *)((int)pfVar8 + iVar7));
    if (0.01 <= fVar15) {
      fVar16 = *pfVar8;
      if (fVar16 <= fVar15) {
        fVar14 = *(float *)(iVar3 + (int)pfVar8);
        if ((fVar15 <= fVar14) && (fVar16 < fVar14)) {
          fVar14 = *pfVar8;
          fVar16 = *(float *)(iVar3 + (int)pfVar8) - fVar14;
          fVar14 = ((fVar15 - fVar14) / fVar16) * fVar16 + fVar14;
        }
        goto LAB_004a0e6a;
      }
      *(float *)(iVar4 + (int)pfVar8) = fVar16;
    }
    else {
      fVar14 = 0.0;
LAB_004a0e6a:
      *(float *)(iVar4 + (int)pfVar8) = fVar14;
    }
    if (0.0 < *(float *)(iVar5 + (int)pfVar8) - *(float *)((int)pfVar8 + iVar7)) {
      *(float *)(iVar4 + (int)pfVar8) = -0.0 - *(float *)(iVar4 + (int)pfVar8);
    }
// ===== 004a2c70 FUN_004a2c70

int FUN_004a2c70(void)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float local_4;
  
  local_4 = 0.0;
  uVar2 = FUN_00487f60();
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar5 = (int *)(in_ECX + 8);
    while ((local_4 = *(float *)(*piVar5 + 0xc) + local_4, ABS(local_4) <= 0.0001 ||
           (local_4 < (float)uVar2 * DAT_0126e4b8))) {
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      if (iVar1 <= iVar3) {
        return iVar3;
      }
    }
    if (iVar3 != *(int *)(in_ECX + 0x28)) {
      *(int *)(in_ECX + 0x28) = iVar3;
      return iVar3;
    }
    iVar4 = iVar3 + 1;
    iVar3 = iVar4 / iVar1;
    *(int *)(in_ECX + 0x28) = iVar4 % iVar1;
  }
  return iVar3;
}



// ===== 004abaf0 FUN_004abaf0

uint FUN_004abaf0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  iVar3 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x5c) * 4);
  fVar8 = (float10)(**(code **)(**(int **)(iVar7 + 8) + 0x38))();
  fVar9 = (float10)(**(code **)(**(int **)(iVar7 + 8) + 0x48))();
  fVar1 = (float)fVar9;
  iVar7 = (int)((float)fVar8 * fVar1 * 30.0);
  local_10 = -1;
  local_40 = -1;
  local_24 = 0;
  local_20 = 2;
  local_1c = 2;
  local_48 = 0;
  local_30 = -1;
  local_3c = iVar7;
  for (local_4c = 0; local_4c < *(int *)(iVar3 + 0x20); local_4c = local_4c + 1) {
    iVar4 = *(int *)(*(int *)(iVar3 + 0x1c) + local_4c * 4);
    local_58 = 0;
    if (*(char *)(iVar4 + 0x1d) == '\0') {
      if ((*(int *)(iVar4 + 0x20) - iVar7 == -1) ||
         (*(int *)(iVar4 + 0x20) - iVar7 == (int)(fVar1 * 30.0))) {
        local_58 = 1;
        local_50 = 0;
      }
      else if (*(int *)(iVar4 + 0x20) < iVar7) {
        local_50 = ((int)(fVar1 * 30.0) - iVar7) + *(int *)(iVar4 + 0x20);
      }
      else {
        local_50 = *(int *)(iVar4 + 0x20) - iVar7;
      }
    }
    else {
      local_50 = 0;
    }
    if ((local_10 < 0) || (local_50 < local_10)) {
      local_10 = local_50;
      local_3c = *(int *)(iVar4 + 0x20);
      if (local_50 == 0) {
        local_3c = iVar7;
      }
      local_24 = *(int *)(iVar4 + 0x24);
      local_20 = *(int *)(iVar4 + 0x28);
      local_1c = *(int *)(iVar4 + 0x2c);
      local_48 = *(int *)(iVar4 + 0x30) + local_58;
      local_30 = *(int *)(iVar4 + 0x38);
      local_40 = local_4c;
    }
  }
  FUN_004ab420(local_40);
  *(float *)(in_ECX + 100) = ((float)local_3c / 30.0) / fVar1;
  if (*(float *)(in_ECX + 100) < 0.0) {
    *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + 1.0;
  }
  fVar8 = (float10)FUN_00408bb0(*(undefined4 *)(in_ECX + 100),0,0x3f800000);
// ===== 004af700 FUN_004af700

undefined4 FUN_004af700(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x60) == (int *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x004af710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x74))();
  return uVar1;
}



// ===== 004b47b0 FUN_004b47b0

void FUN_004b47b0(void)

{
  if (DAT_01277a68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a68)(1);
  }
  DAT_01277a68 = (undefined4 *)0x0;
  return;
}



// ===== 004b6aa0 FUN_004b6aa0

void FUN_004b6aa0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// ===== 004b7a30 FUN_004b7a30

undefined4 * FUN_004b7a30(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      FUN_004b68c0();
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
      FUN_004b6820();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004b7bab;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004b7bab:
  puVar4 = (undefined4 *)FUN_004b7800(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004b85c0 FUN_004b85c0

int * FUN_004b85c0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  piVar4 = param_1;
  iVar3 = FUN_00488d50(&uStack_4);
  if (iVar3 == 0) {
    if (uStack_4 != 0) {
      FUN_0048f100(unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                   uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,piVar4[1]);
    }
  }
  else {
    uVar5 = *(uint *)(iVar3 + 8) >> 0x14;
    if (uVar5 < uStack_4 >> 0x14) {
      FUN_0048f100(unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                   *(undefined4 *)(iVar3 + 4),uStack_4 >> 0x14,uVar5);
    }
    else {
      if (*(code **)(iVar3 + 0x20) != (code *)0x0) {
        piVar4 = (int *)(**(code **)(iVar3 + 0x20))();
        if (piVar4 == (int *)0x0) {
          FUN_0048f100(unaff_retaddr,L"%s: Couldn\'t allocate a nodeLite!",
                       *(undefined4 *)(iVar3 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar1 + 0x18))(auStack_18 + 0xc,4);
        (**(code **)(*piVar4 + 4))(piVar1,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar4 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          FUN_0048f100(uStack_8,L"Class %s couldn\'t create a nodeLite!",*(undefined4 *)(iVar3 + 4))
          ;
          return piVar4;
        }
        cVar2 = FUN_00488ca0(iVar3);
        if (cVar2 == '\0') {
          FUN_0048f100(uStack_8,L"Class %s shouldn\'t build a %s type object",
                       *(undefined4 *)(iVar3 + 4),*(undefined4 *)(piVar4[1] + 4));
        }
        return piVar4;
      }
      FUN_0048f100(unaff_retaddr,L"Class %s need to set its nodeLite factory",
                   *(undefined4 *)(iVar3 + 4));
    }
  }
  (**(code **)(*piVar1 + 0x18))(auStack_18 + 8,4);
  piVar1[4] = piVar1[4] + 4;
  if ((uint)piVar1[5] < (uint)piVar1[4]) {
    piVar1[5] = piVar1[4];
  }
  return (int *)0x0;
}



// ===== 004bec70 FUN_004bec70

void FUN_004bec70(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 * *param_3 + *param_4;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] * fVar1 + param_4[1];
  fVar1 = param_3[3];
  param_1[2] = param_2[2] * fVar2 + param_4[2];
  param_1[3] = param_2[3] * fVar1 + param_4[3];
  return;
}



// ===== 004c9810 FUN_004c9810

void FUN_004c9810(wchar_t *param_1,int param_2)

{
  rsize_t _DstSize;
  size_t sVar1;
  int *in_ECX;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32bd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (wchar_t *)0x0) {
    sVar1 = wcsnlen(param_1,0x7fffffff);
    uVar2 = sVar1 + 1;
    if (param_2 + 1U < sVar1 + 1) {
      uVar2 = param_2 + 1U;
    }
    std::bad_alloc::ctor_dtor(uVar2);
    *(undefined2 *)*in_ECX = 0;
    in_ECX[1] = uVar2;
    _DstSize = uVar2 * 2;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
    *(undefined2 *)((_DstSize - 2) + *in_ECX) = 0;
  }
  ExceptionList = local_c;
  return;
}



// ===== 004d3c60 FUN_004d3c60

void FUN_004d3c60(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_004d3c60(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004d4a40 FUN_004d4a40

void FUN_004d4a40(void)

{
  FUN_004d3d90();
  return;
}



// ===== 004db7c0 FUN_004db7c0

void FUN_004db7c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 004dd500 FUN_004dd500

void FUN_004dd500(void)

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



// ===== 004ddfd0 FUN_004ddfd0

void FUN_004ddfd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    local_4 = 0;
    local_8 = 0;
    param_2 = 0;
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_2 + 0x24,&local_4,&local_8,&param_2);
  }
  FUN_004dcde0(param_1,iVar1,param_3,local_4,local_8,param_2);
  return;
}



// ===== 004e8e80 FUN_004e8e80

uint FUN_004e8e80(int *param_1)

{
  int *piVar1;
  undefined3 uVar2;
  undefined4 *in_ECX;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0xfc) && (param_1 = (int *)*in_ECX, param_1 != (int *)0xfc)) {
    uVar2 = (undefined3)((uint)param_1 >> 8);
    if ((piVar1 == (int *)0xfd) || (param_1 == (int *)0xfd)) {
      return CONCAT31(uVar2,1);
    }
    if ((piVar1 != (int *)0xfe) && (param_1 != (int *)0xfe)) {
      return CONCAT31(uVar2,piVar1 == param_1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}



// ===== 004f0710 FUN_004f0710

void FUN_004f0710(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_004f0520(uVar3,param_2,&param_3);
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
// ===== 004f5370 FUN_004f5370

void FUN_004f5370(void)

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



// ===== 004f7b00 FUN_004f7b00

void FUN_004f7b00(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = *(int *)in_ECX[1];
  in_ECX[1] = iVar2;
  if (iVar2 == iVar1) {
    return;
  }
  do {
    uVar4 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)
       ) {
      return;
    }
    piVar3 = (int *)in_ECX[1];
    iVar2 = *piVar3;
    if (piVar3 != *(int **)(*in_ECX + 4)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar3,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar1);
  return;
}



// ===== 004f95b0 FUN_004f95b0

float10 FUN_004f95b0(float *param_1)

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
  float fVar16;
  float fVar17;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_7c;
  float local_74;
  
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar17 = param_1[6];
  fVar3 = param_1[7];
  fVar4 = fVar1 * fVar1;
  fVar5 = fVar17 * fVar17;
  fVar6 = ((fVar2 * fVar2 + fVar3 * fVar3) - fVar4) - fVar5;
  fVar7 = (fVar2 * fVar1 - fVar3 * fVar17) * 2.0;
  fVar8 = (fVar3 * fVar1 + fVar17 * fVar2) * 2.0;
  fVar9 = (fVar3 * fVar17 + fVar2 * fVar1) * 2.0;
  fVar10 = fVar3 * fVar3 - fVar2 * fVar2;
  fVar11 = (fVar4 + fVar10) - fVar5;
  fVar12 = (fVar17 * fVar1 - fVar3 * fVar2) * 2.0;
  fVar13 = (fVar17 * fVar2 - fVar3 * fVar1) * 2.0;
  fVar14 = (fVar3 * fVar2 + fVar17 * fVar1) * 2.0;
  fVar1 = param_1[2];
  fVar5 = (fVar10 - fVar4) + fVar5;
  fVar2 = param_1[1];
  fVar16 = -0.0 - *param_1;
  fVar17 = in_ECX[2];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[1];
  fVar10 = fVar3 * fVar6 + fVar4 * fVar9 + fVar17 * fVar13;
  fVar15 = fVar4 * fVar11 + fVar3 * fVar7 + fVar17 * fVar14;
  fVar3 = fVar4 * fVar12 + fVar3 * fVar8 + fVar17 * fVar5;
  fVar17 = param_1[9];
  fVar1 = ((in_ECX[3] - ((fVar16 * fVar6 - fVar2 * fVar9) - fVar1 * fVar13) * fVar10) -
          ((fVar16 * fVar7 - fVar2 * fVar11) - fVar1 * fVar14) * fVar15) -
          ((fVar16 * fVar8 - fVar2 * fVar12) - fVar1 * fVar5) * fVar3;
  local_94 = param_1[8];
  local_90 = param_1[9];
  local_8c = param_1[10];
  local_7c = param_1[8];
  local_74 = param_1[10];
  if (fVar10 <= 0.0) {
    local_7c = -0.0 - local_7c;
  }
  else {
    local_94 = -0.0 - local_94;
  }
  if (fVar15 <= 0.0) {
    fVar17 = -0.0 - fVar17;
  }
  else {
    local_90 = -0.0 - local_90;
  }
  if (fVar3 <= 0.0) {
    local_74 = -0.0 - local_74;
  }
  else {
    local_8c = -0.0 - local_8c;
// ===== 005013a0 FUN_005013a0

void FUN_005013a0(undefined4 *param_1)

{
  char cVar1;
  
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    thunk_FUN_00402130(&DAT_00f19e28);
  }
  thunk_FUN_00402130(*param_1);
  return;
}



// ===== 00506320 FUN_00506320

void FUN_00506320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005053f0(param_1,param_2,param_3,param_4,param_3,0);
  return;
}



// ===== 0050a740 FUN_0050a740

int * FUN_0050a740(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 4);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0x10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 0051c320 FUN_0051c320

void FUN_0051c320(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00530960 FUN_00530960

undefined4 FUN_00530960(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 0053c580 FUN_0053c580

undefined4 FUN_0053c580(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0053d580 FUN_0053d580

void FUN_0053d580(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x40) = 0x3fa1111120000000;
  FUN_00671dc0();
  return;
}



// ===== 00554290 FUN_00554290

undefined4 FUN_00554290(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_0057f620(param_1,&local_4);
    return local_4;
  }
  iVar1 = FUN_005523d0(param_1,1);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  FUN_0057f620(param_1,&local_4);
  return local_4;
}



// ===== 0055c930 FUN_0055c930

uint FUN_0055c930(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_0055c760(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))();
  return -(uint)(cVar1 != '\0') & uVar2;
}



// ===== 0055fa20 FUN_0055fa20

undefined4 FUN_0055fa20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x88,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::ShaderBall::ctor_dtor(DAT_01279b04);
  return uVar2;
}



// ===== 0056d210 FUN_0056d210

void FUN_0056d210(float param_1)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  if (0.0001 <= param_1) {
    *(float *)(in_ECX + 0x1c) = -0.0 - param_1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xc)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0056fbe0 FUN_0056fbe0

void FUN_0056fbe0(int param_1)

{
  int in_ECX;
  
  FUN_0049b540(param_1 + 0xc0);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  FUN_00514b80(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  return;
}



// ===== 005736f0 FUN_005736f0

void FUN_005736f0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00bccd60();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0057a410 FUN_0057a410

void FUN_0057a410(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  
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
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[3]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar5 = iVar5 + 1;
          *(undefined4 *)((undefined8 *)(iVar4 + iVar6) + 1) = *(undefined4 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0xc;
        } while (iVar5 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// ===== 0057df90 FUN_0057df90

void FUN_0057df90(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  
  while (param_2 < param_3) {
    iVar1 = (*param_4)(param_1,param_2,param_3);
    FUN_0057df90(param_1,param_2,iVar1 + -1,param_4);
    param_2 = iVar1 + 1;
  }
  return;
}



// ===== 0057e7a0 FUN_0057e7a0

void FUN_0057e7a0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int local_3c;
  undefined4 local_38;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (1 < iVar4) {
    piVar5 = *(int **)(param_1 + 4);
    local_3c = 0;
    if (0 < iVar4) {
      do {
        iVar6 = piVar5[local_3c];
        if ((*(int *)(iVar6 + 0x10) == 0) || (*(int *)(iVar6 + 0x14) == 0)) {
          *(undefined4 *)(iVar6 + 0x84) = 0xffffffff;
        }
        else {
          iVar12 = FUN_00554c50(param_2);
          pfVar13 = (float *)FUN_00554cd0(param_2);
          fVar1 = *(float *)(iVar12 + 0x28);
          fVar2 = *(float *)(iVar12 + 0x24);
          fVar3 = *(float *)(iVar12 + 0x2c);
          fVar10 = pfVar13[3] * fVar1 + fVar2 * *pfVar13 + pfVar13[6] * fVar3 + pfVar13[9];
          fVar11 = pfVar13[1] * fVar2 + pfVar13[4] * fVar1 + pfVar13[7] * fVar3 + pfVar13[10];
          fVar1 = pfVar13[2] * fVar2 + pfVar13[5] * fVar1 + pfVar13[8] * fVar3 + pfVar13[0xb];
          local_38 = (undefined4)
                     (longlong)ROUND((fVar1 * fVar1 + fVar10 * fVar10 + fVar11 * fVar11) * 10000.0);
          *(undefined4 *)(iVar6 + 0x84) = local_38;
        }
        local_3c = local_3c + 1;
      } while (local_3c < iVar4);
    }
    iVar4 = iVar4 + -1;
    if (0 < iVar4) {
      iVar6 = *piVar5;
      iVar14 = 0;
      piVar16 = piVar5 + iVar4;
      piVar15 = piVar5;
      iVar12 = iVar4;
      while( true ) {
        uVar7 = *(uint *)(iVar6 + 0x84);
        uVar8 = *(uint *)(*piVar15 + 0x84);
        for (; (uVar8 <= uVar7 && (iVar14 < iVar4)); iVar14 = iVar14 + 1) {
          uVar8 = *(uint *)(piVar5[iVar14 + 1] + 0x84);
        }
        uVar8 = *(uint *)(*piVar16 + 0x84);
        while (uVar7 < uVar8) {
          iVar9 = iVar12 + -1;
          iVar12 = iVar12 + -1;
          uVar8 = *(uint *)(piVar5[iVar9] + 0x84);
        }
        if (iVar12 <= iVar14) break;
        iVar9 = piVar5[iVar14];
        piVar15 = piVar5 + iVar14;
        piVar16 = piVar5 + iVar12;
        *piVar15 = *piVar16;
        *piVar16 = iVar9;
      }
      *piVar5 = piVar5[iVar12];
      piVar5[iVar12] = iVar6;
      FUN_0057df90(piVar5,0,iVar12 + -1,&LAB_0057dee0);
      FUN_0057df90(piVar5,iVar12 + 1,iVar4,&LAB_0057dee0);
    }
// ===== 005843b0 FUN_005843b0

/* WARNING: Removing unreachable block (ram,0x005843ea) */
/* WARNING: Removing unreachable block (ram,0x00584434) */

void FUN_005843b0(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  iVar1 = *(int *)(in_ECX + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 8))) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
  iVar1 = *(int *)(in_ECX + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 8))) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
  return;
}



// ===== 0058dde0 FUN_0058dde0

void FUN_0058dde0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = *(undefined4 *)((int)param_1 + (8 - (int)param_3) + (int)puVar1);
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (puVar2 != param_2);
  }
  return;
}



// ===== 0059e2a0 FUN_0059e2a0

void FUN_0059e2a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// ===== 0059e740 FUN_0059e740

void FUN_0059e740(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x88);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x8c) - (int)puVar1 >> 2 != 0)) {
    puVar1 = (undefined4 *)*puVar1;
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    return;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  return;
}



// ===== 0059f7f0 FUN_0059f7f0

void FUN_0059f7f0(byte param_1)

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



// ===== 0059fe50 FUN_0059fe50

int FUN_0059fe50(int param_1,int param_2,undefined4 param_3)

{
  FUN_0059ec10(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 005ab4a0 FUN_005ab4a0

void FUN_005ab4a0(void)

{
  if (DAT_01279d24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d24)(1);
  }
  DAT_01279d24 = (undefined4 *)0x0;
  return;
}



// ===== 005b0cc0 FUN_005b0cc0

void FUN_005b0cc0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 005b3480 FUN_005b3480

void FUN_005b3480(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*param_4)(*param_3,*param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// ===== 005b5780 FUN_005b5780

void FUN_005b5780(void)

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



// ===== 005bf930 FUN_005bf930

void FUN_005bf930(void)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[1] = DAT_01279cdc;
  in_ECX[2] = DAT_01279ce0;
  in_ECX[3] = DAT_01279ce4;
  in_ECX[5] = 0;
  *in_ECX = 0;
  return;
}



// ===== 005c13c0 FUN_005c13c0

void FUN_005c13c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005d69f0 FUN_005d69f0

void FUN_005d69f0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x29);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x29);
  }
  return;
}



// ===== 005de1d0 FUN_005de1d0

undefined4 FUN_005de1d0(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  float10 fVar5;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_10;
  
  fVar1 = *(float *)(param_2 + 0x14) - (float)param_1[5];
  fVar2 = *(float *)(param_2 + 0x18) - (float)param_1[6];
  fVar3 = *(float *)(param_2 + 0x1c) - (float)param_1[7];
  fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar2 = *param_3 * *param_3;
  if ((fVar2 <= fVar1) &&
     (((fVar1 <= param_3[1] * param_3[1] ||
       ((*param_4 < *(float *)(param_2 + 0x18) - (float)param_1[6] &&
        (fVar3 = param_3[1] + *param_4, fVar1 <= fVar3 * fVar3)))) && (fVar2 <= fVar1)))) {
    local_2c = *(float *)(param_2 + 0x14) - (float)param_1[5];
    local_24 = *(float *)(param_2 + 0x1c) - (float)param_1[7];
    if (1.0 <= *(float *)(param_2 + 0x18) - (float)param_1[6]) {
      local_28 = 0.0;
      fVar5 = (float10)w__CIsqrt();
      if (ABS((float)fVar5 - 0.0) <= 0.0001) {
        return 0;
      }
      fVar1 = 1.0 / (float)fVar5;
      local_2c = *(float *)(param_2 + 0x14) + fVar1 * local_2c + fVar1 * local_2c;
      local_28 = *(float *)(param_2 + 0x18) + fVar1 * 0.0 + fVar1 * 0.0;
      local_24 = *(float *)(param_2 + 0x1c) + local_24 * fVar1 + local_24 * fVar1;
      FUN_005e6e40();
      FUN_005dc540(&local_2c,local_20,*param_1);
      if (((local_1c != -1) && (local_1c == *in_ECX)) &&
         (cVar4 = FUN_005d94f0(local_10), cVar4 != '\0')) {
        FUN_005dbb80(local_20,local_20,0,1);
        cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279ea8);
        if (cVar4 == '\0') {
          return 0;
        }
      }
    }
    return 1;
  }
  return 0;
}



// ===== 005f5f20 FUN_005f5f20

float10 FUN_005f5f20(void)

{
  int in_ECX;
  
  return (float10)((*(float *)(in_ECX + 0x138) - *(float *)(in_ECX + 0x140)) /
                  (*(float *)(in_ECX + 0x13c) - *(float *)(in_ECX + 0x140)));
}



// ===== 006058b0 FUN_006058b0

void FUN_006058b0(void)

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



// ===== 006100f0 FUN_006100f0

void FUN_006100f0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e404a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = hkAllCdPointCollector::vftable;
  uVar1 = in_ECX[6];
  uStack_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(in_ECX[4],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkCdPointCollector::vftable;
  ExceptionList = pvStack_c;
  return;
}



// ===== 006182c0 FUN_006182c0

void FUN_006182c0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e409e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00ac1820(DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// ===== 0062eb40 FUN_0062eb40

void FUN_0062eb40(undefined4 param_1)

{
  FUN_0065d700(param_1,5);
  return;
}



// ===== 0062f750 FUN_0062f750

void FUN_0062f750(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0065d760(param_1,0x20);
  return;
}



// ===== 00636760 FUN_00636760

void FUN_00636760(void)

{
  undefined1 *in_ECX;
  
  FUN_00635610(1);
  FUN_00634180(1);
  FUN_006342e0(1);
  FUN_00634750(1);
  if (in_ECX[0x20c] != '\0') {
    FUN_00633b30();
  }
  FUN_006357e0(1);
  if (in_ECX[0x209] != '\0') {
    FUN_00636510();
  }
  FUN_006345a0(1);
  if (*(HANDLE *)(in_ECX + 0x41c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
  in_ECX[0x254] = 1;
  in_ECX[0x214] = 0;
  in_ECX[0x2c0] = 1;
  in_ECX[0x2ca] = 1;
  *in_ECX = 0;
  return;
}



// ===== 00639da0 FUN_00639da0

void FUN_00639da0(int param_1)

{
  FUN_00639d20(param_1 + 0x4e);
  FUN_00639c40(param_1 + 0x44);
  return;
}



// ===== 0063a1a0 FUN_0063a1a0

int * FUN_0063a1a0(int *param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  iVar1 = *(int *)(in_ECX + 0x74);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x7c) {
      return param_1;
    }
    if (*param_2 == '\0') {
      iVar1 = FUN_00636b90(param_2 + 2,(char *)*param_1 + 2,8);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)*param_1;
    }
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(*param_1 + 0x74);
    *param_1 = iVar1;
  }
  return param_1;
}



// ===== 00649b90 FUN_00649b90

void FUN_00649b90(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  int in_ECX;
  undefined *puVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  undefined *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined4 local_40 [2];
  ulonglong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined *local_c;
  
  local_c = (undefined *)0xffffffff;
  puStack_10 = &LAB_00e435aa;
  local_14 = ExceptionList;
  uVar10 = DAT_01106d90 ^ (uint)(local_48 + -6);
  ExceptionList = &local_14;
  local_38 = (ulonglong)(uint)local_38;
  uVar11 = ((param_3 - param_5) - (param_1 - param_7)) / 2;
  uVar11 = uVar11 & ((int)uVar11 < 0) - 1;
  *(uint *)(in_ECX + 0x8f8) = uVar11;
  local_54 = DAT_0153d364;
  bVar16 = DAT_0153d364 == (undefined *)0x0;
  *(uint *)(in_ECX + 0x724) = (param_1 - param_3) + uVar11;
  if (bVar16) {
    FUN_00633280(uVar10);
    w_EnterCriticalSection();
    local_54 = DAT_0153d364;
    if (DAT_0153d364 == (undefined *)0x0) {
      if ((DAT_0153d360 & 1) == 0) {
        DAT_0153d360 = DAT_0153d360 | 1;
        local_c = DAT_0153d364;
        FUN_00633920(1,"dyconet:skew");
        local_c = (undefined *)0xffffffff;
      }
      local_54 = &DAT_0153d354;
    }
    DAT_0153d364 = local_54;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(local_54 + 4) + 0x20c) <= *(int *)(local_54 + 8)) {
    FUN_006337a0(local_54,
                 "%s: receiveTimestamp=%d, requestSentTimestamp=%d, sendTimestamp=%d, requestReceiveTimestamp=%d, timeInFlight=%d, remoteProcessTime=%d, instantaneousLatency=%d, instantaneousClockSkew=%d"
                 ,*(undefined4 *)(in_ECX + 0x6f8),param_3,param_5,param_1,param_7,param_3 - param_5,
                 param_1 - param_7,*(undefined4 *)(in_ECX + 0x8f8),*(undefined4 *)(in_ECX + 0x724));
  }
  FUN_0066a270(*(undefined4 *)(in_ECX + 0x8f8));
  FUN_0066a270(*(undefined4 *)(in_ECX + 0x724));
  puVar15 = DAT_0153d350;
  if (DAT_0153d350 == (undefined *)0x0) {
    FUN_00633280(uVar10);
    w_EnterCriticalSection();
    if (DAT_0153d350 == (undefined *)0x0) {
      if ((DAT_0153d360 & 2) == 0) {
// ===== 006552c0 FUN_006552c0

void FUN_006552c0(void)

{
  char cVar1;
  byte *pbVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 1) {
    if ((*(char *)(in_ECX + 0x58) != '\0') && (cVar1 = FUN_00654050(), cVar1 == '\0')) {
LAB_00655308:
      w_Ordinal_72();
      return;
    }
  }
  else if (*(int *)(in_ECX + 0x54) == 2) {
    if (*(int *)(in_ECX + 0x4c) == 0) {
      *(undefined4 *)(in_ECX + 0x54) = 5;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
    }
    else {
      pbVar2 = (byte *)(*(int *)(in_ECX + 0x4c) + 8);
      if (pbVar2 == (byte *)0x0) goto LAB_00655308;
      if ((*pbVar2 & 1) != 0) {
        FUN_006540a0();
        return;
      }
    }
  }
  return;
}



// ===== 00659a20 FUN_00659a20

void FUN_00659a20(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  uVar1 = FUN_00659780((undefined4 *)(in_ECX + 0x1c0));
  *(undefined4 *)(in_ECX + 0x1c4) = uVar1;
  return;
}



// ===== 0065a470 FUN_0065a470

void FUN_0065a470(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_0063ebf0(&local_8);
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (puVar1 != (undefined4 *)(param_1 + 0xc)) {
    piVar2 = (int *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (**(code **)(*piVar2 + 8))(*(undefined4 *)(in_ECX + 8));
    (**(code **)(*piVar2 + 0xc))();
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_2;
  *(undefined4 *)(in_ECX + 0x24) = param_2[1];
  return;
}



// ===== 0065bb20 FUN_0065bb20

void FUN_0065bb20(void)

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



// ===== 0065f670 FUN_0065f670

void FUN_0065f670(undefined4 param_1,undefined4 param_2)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = DAT_010f55f8;
  *in_ECX = 1;
  return;
}



// ===== 00660d60 FUN_00660d60

bool FUN_00660d60(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  pbVar2 = (byte *)(param_1 + 1);
  uVar4 = 8;
  pbVar3 = (byte *)(in_ECX + 1);
  do {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_00660d89;
    uVar4 = uVar4 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_00660df0:
    bVar1 = false;
  }
  else {
LAB_00660d89:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar2;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_00660df0;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar2[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_00660df0;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar2[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar2[3], iVar5 == 0))
          goto LAB_00660df0;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return false;
    }
  }
  return !bVar1;
}



// ===== 00661350 FUN_00661350

void FUN_00661350(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4523e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006611c0(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  *(undefined1 *)(in_ECX + 1) = 0;
  FUN_00661af0();
  FUN_00662500();
  puVar1 = DAT_0153e20c;
  if (DAT_0153e20c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e20c == (undefined *)0x0) {
      if ((DAT_0153e208 & 1) == 0) {
        DAT_0153e208 = DAT_0153e208 | 1;
        local_4 = 0;
        FUN_00633920(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e20c = &DAT_0153e1fc;
    }
    puVar1 = DAT_0153e20c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"user log off reopen machine storage file %d",*(undefined4 *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 006621d0 FUN_006621d0

void FUN_006621d0(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_48 [3];
  undefined4 local_3c;
  int local_2c;
  char local_13;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45368;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(in_ECX + 0xc);
  uVar3 = 0;
  Netlib::Bitstream::ctor_dtor(*(int *)(in_ECX + 0xc) * 0x60 + 0x48U >> 3,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_48[0] = 0x2020;
  FUN_0065d250(local_48);
  FUN_0065d250(puVar1);
  iVar2 = in_ECX;
  if (*puVar1 != 0) {
    do {
      if (local_13 != '\0') break;
      FUN_0065cc60(iVar2 + 0x1c);
      thunk_FUN_0062ed00(iVar2 + 0x10);
      FUN_0065d250(iVar2 + 0x18);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar3 < *puVar1);
  }
  Netlib::Bitstream::vf04();
  FUN_006620e0(local_2c + 7U >> 3,local_3c);
  *(undefined1 *)(in_ECX + 1) = 0;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 00664ec0 FUN_00664ec0

void FUN_00664ec0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int local_10;
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 0x67e0) != 0) {
    w_timeGetTime(&local_10);
    *(float *)(in_ECX + 0x67d8) =
         ((float)(local_10 - *(int *)(in_ECX + 0x67c8)) * *(float *)(in_ECX + 0x67d4)) / 1000.0 +
         *(float *)(in_ECX + 0x67d8);
    *(int *)(in_ECX + 0x67c8) = local_10;
    *(undefined4 *)(in_ECX + 0x67cc) = local_c;
  }
  cVar1 = FUN_00664490();
  while ((cVar1 == '\0' && ((*(int *)(in_ECX + 0x2564) + 1U & 0x7f) != *(uint *)(in_ECX + 0x2568))))
  {
    iVar2 = FUN_00663b30();
    puVar3 = (undefined4 *)w_timeGetTime(&local_10);
    *(undefined4 *)(iVar2 + 0x40) = *puVar3;
    *(undefined4 *)(iVar2 + 0x44) = puVar3[1];
    FUN_0066a270(*(int *)(iVar2 + 0x18) + 7U >> 3);
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    *(int *)(in_ECX + 0x2570 + *(int *)(in_ECX + 0x2564) * 4) = iVar2;
    *(uint *)(in_ECX + 0x2564) = *(int *)(in_ECX + 0x2564) + 1U & 0x7f;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    cVar1 = FUN_00664490();
  }
  if (*(int *)(in_ECX + 0x27b0) != 0) {
    w_timeGetTime(&local_10);
    *(float *)(in_ECX + 0x27a8) =
         ((float)(local_10 - *(int *)(in_ECX + 0x2798)) * *(float *)(in_ECX + 0x27a4)) / 1000.0 +
         *(float *)(in_ECX + 0x27a8);
    *(int *)(in_ECX + 0x2798) = local_10;
    *(undefined4 *)(in_ECX + 0x279c) = local_c;
  }
  if (*(int *)(in_ECX + 0x2340) != *(int *)(in_ECX + 0x2344)) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
      iVar2 = *(int *)(in_ECX + 0x234c + *(int *)(in_ECX + 0x2344) * 4);
      *(uint *)(in_ECX + 0x2344) = *(int *)(in_ECX + 0x2344) + 1U & 0x7f;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
      puVar3 = (undefined4 *)w_timeGetTime(&local_10);
      *(undefined4 *)(iVar2 + 0x38) = *puVar3;
      *(undefined4 *)(iVar2 + 0x3c) = puVar3[1];
      FUN_0066a270(*(int *)(iVar2 + 0x18) + 7U >> 3);
      FUN_00664100(iVar2);
    } while (*(int *)(in_ECX + 0x2340) != *(int *)(in_ECX + 0x2344));
  }
  return;
}



// ===== 00668f70 FUN_00668f70

undefined4 FUN_00668f70(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),*(int *)(in_ECX + 4) != 0x3e5);
}



// ===== 0066a300 FUN_0066a300

void FUN_0066a300(__time64_t param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  size_t sVar2;
  tm local_24;
  
  _gmtime64_s(&local_24,&param_1);
  sVar2 = param_3;
  pcVar1 = param_2;
  _snprintf_s(param_2,param_3,0xffffffff,"%02u/%02u/%02u %02u:%02u",local_24.tm_mon + 1,
              local_24.tm_mday + 1,local_24.tm_year + 0x76c,local_24.tm_hour,local_24.tm_min);
  pcVar1[sVar2 - 1] = '\0';
  return;
}



// ===== 0066a680 FUN_0066a680

void FUN_0066a680(void)

{
  FUN_006691c0();
  return;
}



// ===== 006729a0 FUN_006729a0

LRESULT FUN_006729a0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  char cVar1;
  LRESULT LVar2;
  int iVar3;
  
  if ((param_2 == 0x20) &&
     (((DAT_0193da80 == (code *)0x0 || (DAT_0193da84 < 0)) &&
      (cVar1 = FUN_00672140(1), cVar1 != '\0')))) {
    return 1;
  }
  if (DAT_0193da80 != (code *)0x0) {
    LVar2 = (*DAT_0193da80)(param_1,param_2,param_3,param_4);
    return LVar2;
  }
  if ((DAT_01279680 == 0) || (iVar3 = FUN_00675a30(param_2,param_3,param_4), iVar3 == 0)) {
    LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar2;
  }
  return iVar3;
}



// ===== 00673ed0 FUN_00673ed0

void FUN_00673ed0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Ordinal_6(*in_ECX);
  }
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// ===== 00674400 FUN_00674400

undefined4 FUN_00674400(LPCSTR param_1,undefined4 param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  undefined4 local_c;
  DWORD local_8 [2];
  
  local_8[1] = 3;
  local_c = 0;
  local_8[0] = 4;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,local_8 + 1,(LPBYTE)&local_c,local_8
                            );
    in_ECX[1] = LVar1;
  }
  if (in_ECX[1] == 0) {
    param_2 = local_c;
  }
  return param_2;
}



// ===== 00674500 FUN_00674500

void FUN_00674500(void)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[5] != 0) {
    if (in_ECX[2] == 0) goto LAB_0067452a;
    LVar1 = RegFlushKey((HKEY)*in_ECX);
    in_ECX[1] = LVar1;
  }
  if (in_ECX[2] != 0) {
    RegCloseKey((HKEY)*in_ECX);
  }
LAB_0067452a:
  *in_ECX = 0;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3],DAT_011e86d8);
  }
  return;
}



// ===== 00678540 FUN_00678540

void FUN_00678540(int param_1,int param_2,char param_3)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_c8;
  DWORD local_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int local_b0;
  int iStack_ac;
  uint uStack_a8;
  DEVMODEA DStack_a0;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_c8;
  local_c0 = DAT_010f2ab4;
  DAT_0193da70 = param_3;
  local_c4 = DAT_010f2ab8;
  local_c8 = -(uint)(param_3 != '\0') & 0x3c;
  if (DAT_010f2ab8 < 600) {
    local_c0 = 800;
    local_c4 = 600;
  }
  if (param_3 != '\0') {
    (**(code **)(*DAT_01279744 + 0x20))(DAT_01279744);
    local_c4 = local_b0;
    uVar1 = (**(code **)(*DAT_01279744 + 0x18))(DAT_01279744,0,local_b0);
    uStack_bc = 0x55;
    uStack_b4 = uVar1;
    BVar2 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_a0);
    if ((BVar2 != 0) && (DStack_a0.dmDisplayFrequency < 0x55)) {
      uStack_bc = DStack_a0.dmDisplayFrequency;
    }
    iVar5 = param_1 * param_2;
    uVar6 = 0;
    iVar7 = 0x7fffffff;
    if (uVar1 != 0) {
      do {
        (**(code **)(*DAT_01279744 + 0x1c))(DAT_01279744,0,uStack_b8,uVar6,&local_b0);
        uVar1 = iStack_ac * local_b0 - iVar5;
        uVar4 = (int)uVar1 >> 0x1f;
        iVar3 = (uVar1 ^ uVar4) - uVar4;
        if (iVar3 <= iVar7) {
          param_2 = local_b0;
          param_1 = iStack_ac;
          iVar7 = iVar3;
          if ((local_c8 < uStack_a8) && (uStack_a8 <= uStack_bc)) {
            local_c8 = uStack_a8;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uStack_b4);
    }
  }
  DAT_010f2ab4 = param_2;
  *(int *)(DAT_0193de70 + 0x34) = param_2;
  DAT_010f2ab8 = param_1;
  *(int *)(DAT_0193de70 + 0x38) = param_1;
  *(uint *)(DAT_0193de70 + 0x54) = (uint)(param_3 == '\0');
  *(uint *)(DAT_0193de70 + 100) = local_c8;
  *(uint *)(DAT_0193de70 + 0x40) = (param_3 != '\0') + 1;
  *(uint *)(DAT_0193de70 + 0x68) = (-(uint)(DAT_010fcec0 != '\0') & 0x80000001) + 0x80000000;
  iVar7 = (**(code **)(**(int **)(DAT_0193de70 + 4) + 0x40))();
  if (iVar7 == 0) {
    __security_check_cookie(DStack_a0.dmPanningWidth ^ (uint)&(&DStack_a0)[-1].dmPelsWidth);
    return;
  }
  DAT_010f2ab4 = local_c8;
  *(uint *)(DAT_0193de70 + 0x34) = local_c8;
  DAT_010f2ab8 = unaff_EBX;
// ===== 00679440 FUN_00679440

LPWSTR FUN_00679440(byte param_1,LPWSTR param_2,int param_3)

{
  uint uVar1;
  undefined *lParam;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  if (DAT_010ff028 == -1) {
    DAT_010ff028 = FUN_00679300();
  }
  if (DAT_010ff028 == 99) {
    if (uVar3 == 0xb7) {
      lParam = &DAT_01010000;
      goto LAB_00679504;
    }
    if (uVar3 == 0x45) {
      lParam = &DAT_01450000;
      goto LAB_00679504;
    }
    uVar1 = (uint)(param_1 >> 7) * 0x100 + (uVar3 & 0x7f);
  }
  else {
    uVar1 = uVar3;
    if (uVar3 < 0x100) {
      if (DAT_010ff028 == -1) {
        DAT_010ff028 = FUN_00679300();
      }
      if ((-1 < DAT_010ff028) && (DAT_010ff028 < 4)) {
        uVar1 = *(uint *)(&DAT_010fd028 + (DAT_010ff028 + uVar3 * 4) * 8);
      }
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar3;
      }
    }
    iVar2 = 0;
    if (uVar3 < 0x100) {
      if (DAT_010ff028 == -1) {
        DAT_010ff028 = FUN_00679300();
      }
      if ((-1 < DAT_010ff028) && (DAT_010ff028 < 4)) {
        iVar2 = *(int *)(&DAT_010fd02c + (DAT_010ff028 + uVar3 * 4) * 8);
      }
      uVar1 = iVar2 * 0x100 + uVar1;
    }
  }
  lParam = (undefined *)(uVar1 << 0x10);
LAB_00679504:
  *param_2 = L'\0';
  if ((lParam == (undefined *)0x0) ||
     (iVar2 = GetKeyNameTextW((LONG)lParam,param_2,param_3), iVar2 != 0)) {
    return param_2;
  }
  return (LPWSTR)0x0;
}



// ===== 0067fef0 FUN_0067fef0

void FUN_0067fef0(void)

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



// ===== 0068c3f0 FUN_0068c3f0

void FUN_0068c3f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068c2e0(param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068d3a0 FUN_0068d3a0

void FUN_0068d3a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068fa40 FUN_0068fa40

void FUN_0068fa40(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_1 + 0x5e);
  FUN_00454d40(param_1 + 0x60);
  if (param_1 == -0x118) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x160);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  *(undefined1 *)(in_ECX + 0x168) = *(undefined1 *)(param_1 + 0x168);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined1 *)(in_ECX + 0x170) = *(undefined1 *)(param_1 + 0x170);
  return;
}



// ===== 00690280 FUN_00690280

void FUN_00690280(uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (((*(char *)(param_1 + 0x88) != '\0') || (3 < *(uint *)(param_1 + 0xb0))) ||
     (piVar1 = (int *)(param_1 + 0xb4), param_1 = param_1 & 0xffffff00, *piVar1 == -0x80000000)) {
    param_1 = CONCAT31(param_1._1_3_,1);
  }
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0063b120(uVar2);
  }
  return;
}



// ===== 0069f490 FUN_0069f490

void FUN_0069f490(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_00bcb1f0(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,9 < *param_1);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_00bcb1e0(puVar1);
    }
  }
  return;
}



// ===== 006a8eb0 FUN_006a8eb0

undefined4 FUN_006a8eb0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  iVar2 = FUN_006a5a70();
  if ((iVar2 == 0) || (cVar1 = FUN_006c2d20(), cVar1 == '\0')) {
    uVar3 = **(uint **)(in_ECX + 0x20c) & 0xffff;
    if (((&DAT_011e8cf4)[uVar3 * 2] != **(uint **)(in_ECX + 0x20c)) ||
       (((&DAT_011e8cf0)[uVar3 * 2] == 0 || (*(char *)((&DAT_011e8cf0)[uVar3 * 2] + 0x31) == '\0')))
       ) {
      return 0;
    }
  }
  return 1;
}



// ===== 006ae700 FUN_006ae700

void FUN_006ae700(void)

{
  void *pvVar1;
  
  if (DAT_01941a30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a30)(1);
  }
  DAT_01941a30 = (undefined4 *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  if (DAT_01941a34 == 0) {
    DAT_01941a34 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
    return;
  }
  pvVar1 = *(void **)(DAT_01941a34 + 8);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01941a34,DAT_011e86d8);
  }
  _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
  FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
}



// ===== 006eaf60 FUN_006eaf60

void FUN_006eaf60(void)

{
  if (DAT_01942bc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bc8)(1);
  }
  DAT_01942bc8 = (undefined4 *)0x0;
  return;
}



// ===== 006fa800 FUN_006fa800

void FUN_006fa800(int *param_1,int param_2,undefined4 param_3)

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
  FUN_006fa3c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 007128a0 FUN_007128a0

void FUN_007128a0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0127905c != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (1 < iVar3) {
      if ((&DAT_0153cdc0)[param_1] != 0) {
        iVar4 = __RTDynamicCast((&DAT_0153cdc0)[param_1],0,&Netlib::LocalUser::RTTI_Type_Descriptor,
                                &sr::SrLocalUser::RTTI_Type_Descriptor,0);
        iVar3 = -1;
        AK::SoundEngine::RenderAudio_dup();
        uStack_4 = 0;
        if (DAT_0193e588 == 7) {
          cVar2 = thunk_FUN_0063d930(iVar4 + 8);
          if (cVar2 != '\0') {
            iVar3 = FUN_00680ca0(iVar4 + 8);
            iVar3 = *(int *)(iVar3 + 0x18c);
          }
        }
        uStack_4 = 0xffffffff;
        FUN_00631560();
        if (iVar3 != -1) {
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*piVar1 + 0xd0))();
          if (iVar4 <= iVar3) {
            iVar3 = 0;
          }
          std::bad_alloc::ctor_dtor(1,iVar3,param_1);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00713fa0 FUN_00713fa0

undefined4
FUN_00713fa0(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  if (param_2 != '\0') {
    std::bad_alloc::ctor_dtor(4);
    FUN_00672210(0xffffffff);
  }
  iVar1 = DAT_01277b7c;
  cVar2 = FUN_007323b0(param_1,param_3,param_5);
  if (cVar2 == '\0') {
    return 0;
  }
  DAT_01942e40 = param_4;
  if (DAT_01279030 != 0) {
    FUN_004e1ef0();
  }
  *(undefined1 *)(iVar1 + 0x1d8) = 1;
  *(undefined1 *)(iVar1 + 0x1d9) = 0;
  return 1;
}



// ===== 00714c00 FUN_00714c00

int FUN_00714c00(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      Netlib::Moniker::ctor_dtor(param_1);
    }
    param_1 = param_1 + 0x150;
    param_3 = param_3 + 0x150;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 0071e760 FUN_0071e760

int FUN_0071e760(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004eafc0(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      cVar1 = FUN_00488ca0(DAT_019579e8);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// ===== 0072005f FUN_0072005f

void FUN_0072005f(void)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  undefined1 uStack00000000;
  int in_stack_00000010;
  void *in_stack_0000404c;
  char in_stack_00004068;
  undefined1 auStack_7ffffffe [2147483630];
  
  ExceptionList = (void *)((int)register0x00000010 + 0x404c);
  if (in_stack_00004068 != '\0') {
    cVar1 = FUN_0088e160();
    if (cVar1 != '\0') goto LAB_007201e8;
  }
  Adept::NetMessage::ctor_dtor();
  iVar2 = FUN_0088e380();
  if (iVar2 == 1) {
    FUN_0093f0c0();
  }
  Netlib::Bitstream::vf03();
  FUN_0065d660();
  FUN_0065d660();
  FUN_0065d5d0();
  if (in_stack_00000010 == 2) {
    FUN_0065cca0();
  }
  else {
    FUN_0065cc60();
  }
  if (in_stack_00004068 == '\0') {
    FUN_00890d70();
    FUN_00890cb0();
    FUN_0065da80();
    FUN_0065da80();
  }
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  FUN_0067ea10();
  FUN_00631560();
  Netlib::Bitstream::ctor_dtor();
LAB_007201e8:
  ExceptionList = in_stack_0000404c;
  __security_check_cookie(in_EAX ^ (uint)&uStack00000000);
  return;
}



// ===== 00720c70 FUN_00720c70

void FUN_00720c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_3;
  local_8 = 0;
  if (*(int *)(param_3 + 4) == 2) {
    FUN_0065d480(&local_8);
  }
  else {
    FUN_0065d440(&local_8);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    FUN_0065d930(&param_3);
  }
  else {
    thunk_FUN_0065d250(&param_3);
  }
  local_4 = 0;
  iVar1 = FUN_0048e550(local_8);
  if (iVar1 != 0) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  return;
}



// ===== 00723b50 FUN_00723b50

void FUN_00723b50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00726b70 FUN_00726b70

void FUN_00726b70(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    FUN_007246c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00720e50(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0072f7b0 FUN_0072f7b0

void FUN_0072f7b0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x188) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x188)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x188) = 0;
  }
  return;
}



// ===== 0073feb0 FUN_0073feb0

void FUN_0073feb0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_1,3);
    return;
  }
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00743940 FUN_00743940

undefined4 FUN_00743940(int param_1)

{
  int in_ECX;
  
  if (0xf < param_1) {
    return *(undefined4 *)(in_ECX + 0x33c);
  }
  if (param_1 < 0xc) {
    return *(undefined4 *)(in_ECX + 0x334);
  }
  return *(undefined4 *)(in_ECX + 0x338);
}



// ===== 007531b0 FUN_007531b0

void FUN_007531b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004808c0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00480a20(iVar3);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x244) = 0;
        *(undefined4 *)(iVar2 + 0x248) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// ===== 00753e40 FUN_00753e40

void FUN_00753e40(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xb8);
  param_1[1] = *(undefined4 *)(in_ECX + 0xbc);
  uVar1 = *(undefined4 *)(in_ECX + 0xc4);
  param_1[2] = *(undefined4 *)(in_ECX + 0xc0);
  param_1[3] = uVar1;
  return;
}



// ===== 00762ec0 FUN_00762ec0

undefined4 FUN_00762ec0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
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
  
  cVar1 = FUN_00488ca0(DAT_0195414c);
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_00762160(param_2);
      iVar2 = (**(code **)(*param_3 + 0x100))();
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = *(undefined4 *)(iVar2 + 0x208);
      uStack_18 = *(undefined4 *)(iVar2 + 0x20c);
      uStack_14 = *(undefined4 *)(iVar2 + 0x210);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// ===== 00765990 FUN_00765990

void FUN_00765990(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar1 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x410)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00765a45;
    *(undefined1 *)(in_ECX + 0x40d) = 1;
    *(undefined1 *)(in_ECX + 0x44a) = 1;
    iVar2 = FUN_004ce200();
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00765a45:
  *(undefined4 *)(in_ECX + 0x410) = 0;
  return;
}



// ===== 00770e20 FUN_00770e20

uint FUN_00770e20(int param_1)

{
  uint in_EAX;
  int in_ECX;
  
  if ((1.0 <= *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330)) &&
     (in_EAX = *(uint *)(in_ECX + 0x1d8), *(char *)(in_EAX + 0x1e3) == '\0')) {
    if (*(char *)(in_EAX + 0x1e5) == '\0') {
      if (param_1 != 4) goto LAB_00770e77;
    }
    else if (param_1 != 4) goto LAB_00770e5c;
    if (2.0 < *(float *)(in_EAX + 0x358) || *(float *)(in_EAX + 0x358) == 2.0) {
LAB_00770e77:
      return CONCAT31((int3)(in_EAX >> 8),*(int *)(in_EAX + 0x388 + param_1 * 4) == 0);
    }
  }
LAB_00770e5c:
  return in_EAX & 0xffffff00;
}



// ===== 0077ecd0 FUN_0077ecd0

void FUN_0077ecd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  FUN_0077e8e0(param_1);
  iVar1 = param_1 * 0x10 + in_ECX;
  *(undefined4 *)(iVar1 + 0x338) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x33c) = 0xffffffff;
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = param_2;
  *(undefined4 *)(iVar1 + 0x344) = 0;
  return;
}



// ===== 0077eef0 FUN_0077eef0

void FUN_0077eef0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  double dVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  cVar6 = FUN_0077e2a0();
  if (cVar6 != '\0') {
    return;
  }
  dVar9 = *(double *)(in_ECX + 0x2b8) + 3.0;
  if (*(double *)(DAT_0126deec + 0x30) <= dVar9 && dVar9 != *(double *)(DAT_0126deec + 0x30)) {
    *(undefined1 *)(param_1 + 0x4e0) = 0;
  }
  if (*(int *)(in_ECX + 0x2c8) != -1) {
    iVar7 = FUN_00585340(*(int *)(in_ECX + 0x2c8),0);
    if (iVar7 == 0) {
      *(undefined4 *)(in_ECX + 0x2c8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4e0) = 1;
      uVar4 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    else {
      if ((iVar7 != 1) && (iVar7 != 3)) goto LAB_0077ef8f;
      *(undefined4 *)(in_ECX + 0x2c8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4e0) = 0;
      uVar4 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    *(undefined8 *)(in_ECX + 0x2b0) = uVar4;
  }
LAB_0077ef8f:
  if (((*(int *)(in_ECX + 0x2c8) == -1) && (*(int *)(param_1 + 0x494) == 3)) &&
     (0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2b0))) {
    FUN_007ab420(&local_48);
    fVar1 = *(float *)(param_1 + 0xbd0);
    fVar2 = *(float *)(param_1 + 0xbd4);
    fVar3 = *(float *)(param_1 + 0xbd8);
    fVar5 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    local_3c = local_48 + fVar1 * fVar5 * 2.0;
    local_38 = local_44 + fVar2 * fVar5 * 2.0;
    local_34 = local_40 + fVar3 * fVar5 * 2.0;
    iVar7 = FUN_005bb620();
    FUN_00609fd0(local_20,&local_48);
    FUN_00609fd0(local_30,&local_3c);
    uVar8 = FUN_00585030(1,*(undefined2 *)(iVar7 + 0x10),local_20,local_30,
                         *(undefined2 *)(param_1 + 4));
    *(undefined4 *)(in_ECX + 0x2c8) = uVar8;
    *(undefined8 *)(in_ECX + 0x2b0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 00786250 FUN_00786250

void FUN_00786250(int *param_1,int param_2,undefined4 param_3)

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
  FUN_007844b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00791870 FUN_00791870

void FUN_00791870(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0078eb70(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007950b0 FUN_007950b0

void FUN_007950b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00792820(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 00797d30 FUN_00797d30

void FUN_00797d30(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x78) = 0xbf800000;
    return;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
  return;
}



// ===== 0079f990 FUN_0079f990

void FUN_0079f990(void)

{
  FUN_00480d20();
  return;
}



// ===== 007a9970 FUN_007a9970

float10 FUN_007a9970(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00bc4580();
  }
  return (float10)*(float *)(in_ECX + 0xc);
}



// ===== 007bfc70 FUN_007bfc70

void FUN_007bfc70(void)

{
  double *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00671f90();
  *in_ECX = (double)(fVar1 + (float10)3600.0);
  return;
}



// ===== 007c0900 FUN_007c0900

void FUN_007c0900(void)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = in_ECX[1];
  in_ECX[1] = fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                  6.2831855) * 6.2831855;
  fVar1 = *in_ECX;
  *in_ECX = fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                6.2831855) * 6.2831855;
  fVar1 = in_ECX[2];
  in_ECX[2] = fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                  6.2831855) * 6.2831855;
  return;
}



// ===== 007c4640 FUN_007c4640

uint FUN_007c4640(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x2e4)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0xd1));
  }
  return uVar2 & 0xffffff00;
}



// ===== 007c5260 FUN_007c5260

uint FUN_007c5260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_0078e610(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 007c6060 FUN_007c6060

void FUN_007c6060(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e581b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*in_ECX + 0x4c))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (cVar1 != '\0') {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    iVar2 = FUN_00680ca0(in_ECX + 0x18);
    uVar3 = FUN_007c5c00(iVar2 + 0x58,1);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// ===== 007cbb70 FUN_007cbb70

undefined4 FUN_007cbb70(int param_1)

{
  if (*(char *)(param_1 + 0x398) == '\0') {
    return 0;
  }
  (**(code **)(*DAT_01279898 + 0x10))(param_1,0x30,1);
  FUN_006b2ba0(param_1,1);
  FUN_007cb0a0(0x13);
  return 1;
}



// ===== 007d4d50 FUN_007d4d50

void FUN_007d4d50(void)

{
  FUN_007d0f80();
  return;
}



// ===== 007d5ec0 FUN_007d5ec0

undefined4 FUN_007d5ec0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    return 0;
  }
  FUN_006fd750();
  uVar1 = param_1;
  FUN_007ecbb0(&local_14,param_1);
  if ((local_14 == DAT_01277b08) && (local_10 == DAT_01277b0c)) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,uVar1,1,param_2);
  return 1;
}



// ===== 007d5f50 FUN_007d5f50

undefined4 FUN_007d5f50(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,param_1,0,0xffffffff);
  return 1;
}



// ===== 007d8150 FUN_007d8150

void FUN_007d8150(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 4;
  FUN_007d5520(local_c,&local_10);
  if (local_8 != local_4) {
    piVar1 = (int *)FUN_007ab7b0();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007d818f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x74))();
      return;
    }
  }
  return;
}



// ===== 007da8d0 FUN_007da8d0

void FUN_007da8d0(void)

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



// ===== 007efca0 FUN_007efca0

void FUN_007efca0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007ed080(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00800fc0 FUN_00800fc0

void FUN_00800fc0(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_2e [6];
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
  
  puStack_8 = &LAB_00e5ade8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_28 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_28 != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  if (((*(float *)(in_ECX + 0x54) != DAT_012779a8) || (*(float *)(in_ECX + 0x58) != DAT_012779ac))
     || (*(float *)(in_ECX + 0x5c) != DAT_012779b0)) {
    iVar9 = piVar8[0x76];
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x5c);
    *(float *)(in_ECX + 100) = *(float *)(iVar9 + 0x14c) + *(float *)(in_ECX + 100);
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar8 + 0x26c))(local_24,uVar4);
  iVar6 = (**(code **)(*piVar8 + 0x1cc))();
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 0x41c80000;
  piVar12 = &local_28;
  puVar11 = auStack_2e + -6;
  uVar7 = (**(code **)(*piVar8 + 0x210))(puVar11,piVar12,0x41c80000,0,0,0);
  uVar10 = 7;
  iVar9 = in_ECX + 0x60;
  iVar6 = iVar6 + 0x24;
  FUN_005bdcd0(iVar6,iVar9,7,uVar7);
  FUN_005f0140(iVar6,iVar9,uVar10,uVar7,puVar11,piVar12,uVar13,uVar14,uVar15);
  fVar1 = *(float *)(in_ECX + 0x74);
  fVar2 = *(float *)(in_ECX + 0x78);
  uVar3 = FUN_00487f60();
  *(float *)(in_ECX + 0x6c) = (fVar2 - fVar1) * (float)uVar3 * DAT_0126e4b8 + fVar1;
  *(undefined4 *)(in_ECX + 0x70) = 0;
// ===== 0080ed60 FUN_0080ed60

void FUN_0080ed60(void)

{
  if (DAT_019595ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019595ac)(1);
  }
  DAT_019595ac = (undefined4 *)0x0;
  return;
}



// ===== 008165d0 FUN_008165d0

void FUN_008165d0(void)

{
  if (DAT_019595cc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595cc)(1);
  }
  DAT_019595cc = (undefined4 *)0x0;
  return;
}



// ===== 0081fb00 FUN_0081fb00

void FUN_0081fb00(void)

{
  if (DAT_019595f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595f4)(1);
  }
  DAT_019595f4 = (undefined4 *)0x0;
  return;
}



// ===== 008279c0 FUN_008279c0

void FUN_008279c0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_3e [22];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c998;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  FUN_005b23d0(local_28);
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    cVar2 = (**(code **)(*piVar3 + 0xdc))();
    if ((((cVar2 != '\0') &&
         (iVar1 = (&DAT_011e8cf0)[(piVar3[0xb8] & 0xffffU) * 2],
         (&DAT_011e8cf4)[(piVar3[0xb8] & 0xffffU) * 2] == piVar3[0xb8])) && (iVar1 != 0)) &&
       (((cVar2 = FUN_00488ca0(DAT_01957a30), cVar2 != '\0' &&
         (uVar4 = *(uint *)(iVar1 + 0x690) & 0xffff,
         (&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar1 + 0x690))) &&
        ((&DAT_011e8cf0)[uVar4 * 2] != 0)))) {
      piVar3 = (int *)FUN_0078e260(*(undefined4 *)(in_ECX + 0x58));
      (**(code **)(*piVar3 + 0x38))(param_1);
    }
    piVar3 = (int *)FUN_00480de0();
  }
  local_c = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_14;
  return;
}



// ===== 00827f20 FUN_00827f20

void FUN_00827f20(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5c9f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x5d1745d < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x2c;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    FUN_00827240(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    local_8 = 0xffffffff;
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_004468d0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x2c + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 008305f0 FUN_008305f0

void FUN_008305f0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar1 = FUN_00488ca0(DAT_01959ea8);
  if ((cVar1 == '\0') || (cVar1 = FUN_008d0e10(), cVar1 == '\0')) {
    FUN_008eb190();
    fVar3 = (float10)FUN_008dc580();
    local_28 = (float)fVar3;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    local_40 = DAT_012779a8;
    uVar2 = (&DAT_011e8cf0)[(param_1[7] & 0xffffU) * 2];
    local_3c = DAT_012779ac;
    local_38 = DAT_012779b0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_24 = 0x11;
    local_20 = 0;
    local_1c = 0;
    if ((&DAT_011e8cf4)[(param_1[7] & 0xffffU) * 2] != param_1[7]) {
      uVar2 = 0;
    }
    (**(code **)(*param_1 + 0x1bc))(uVar2,local_50);
  }
  return;
}



// ===== 00845060 FUN_00845060

undefined4 FUN_00845060(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00846f70 FUN_00846f70

/* WARNING: Removing unreachable block (ram,0x00846fcb) */
/* WARNING: Removing unreachable block (ram,0x00846ff4) */
/* WARNING: Removing unreachable block (ram,0x00846ff8) */

void FUN_00846f70(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x220);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x224)) {
      if (*(int *)(in_ECX + 0x220) != *(int *)(in_ECX + 0x224)) {
        *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x220);
      }
      if (*(int *)(in_ECX + 0x210) != *(int *)(in_ECX + 0x214)) {
        *(int *)(in_ECX + 0x214) = *(int *)(in_ECX + 0x210);
      }
      thunk_FUN_0046bd30();
      *(undefined4 *)(in_ECX + 0x24c) = 0;
      return;
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) break;
    piVar2 = piVar2 + 1;
  }
  FUN_00480fc0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar1,DAT_011e86d8);
}



// ===== 0084cca0 FUN_0084cca0

void FUN_0084cca0(void)

{
  if (DAT_0195971c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195971c)(1);
  }
  DAT_0195971c = (undefined4 *)0x0;
  return;
}



// ===== 00855100 FUN_00855100

void FUN_00855100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0085bb90 FUN_0085bb90

void FUN_0085bb90(void)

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



// ===== 0085ed80 FUN_0085ed80

void FUN_0085ed80(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 00862970 FUN_00862970

void FUN_00862970(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// ===== 00865580 FUN_00865580

void FUN_00865580(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (param_1 == 0) {
    param_1 = FUN_0071ea70();
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar1 = 0;
  }
  if (*(char *)(iVar1 + 200) == '\0') {
    *(undefined4 *)(in_ECX + 0x80) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0xc4);
  }
  if (*(char *)(iVar1 + 0xd8) != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 6;
  }
  uVar2 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(param_1 + 0x60)) {
    iVar1 = 0;
  }
  FUN_00514b80(iVar1 + 0x90);
  return;
}



// ===== 00888710 FUN_00888710

int FUN_00888710(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 == 2) || (iVar1 == 5)) || (iVar1 == 6)) || (*(char *)(in_ECX + 0x423) != '\0')) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 0088f230 FUN_0088f230

void FUN_0088f230(void)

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



// ===== 008976e0 FUN_008976e0

void FUN_008976e0(void)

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



// ===== 0089fe40 FUN_0089fe40

void FUN_0089fe40(float *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (*param_1 < *param_2) {
    uVar1 = *(undefined8 *)param_2;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_1 = uVar1;
    *(undefined8 *)(param_1 + 2) = uVar2;
  }
  if (*param_2 < *param_3) {
    uVar1 = *(undefined8 *)param_3;
    uVar2 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_3 = *(undefined8 *)param_2;
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = uVar1;
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  if (*param_1 < *param_2) {
    uVar1 = *(undefined8 *)param_2;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_1 = uVar1;
    *(undefined8 *)(param_1 + 2) = uVar2;
  }
  return;
}



// ===== 0089ff00 FUN_0089ff00

void FUN_0089ff00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      param_3[7] = param_1[7];
    }
    param_3 = param_3 + 8;
  }
  return;
}



// ===== 008a4b80 FUN_008a4b80

void FUN_008a4b80(void)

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
  return;
}



// ===== 008af8f0 FUN_008af8f0

void FUN_008af8f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008af5e0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008b2c60 FUN_008b2c60

void FUN_008b2c60(void)

{
  if (DAT_01959e08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e08)(1);
  }
  DAT_01959e08 = (undefined4 *)0x0;
  return;
}



// ===== 008b9b30 FUN_008b9b30

void FUN_008b9b30(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int *local_14;
  int iStack_10;
  
  local_14 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_10 = 0;
  if (iVar2 < 1) {
    return;
  }
  do {
    iVar3 = FUN_004e70e0(iStack_10);
    if (iVar3 != 0) {
      iVar3 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)FUN_00480a20(iVar5);
          cVar1 = (**(code **)(*piVar4 + 0x4c))();
          if ((cVar1 != '\0') && (cVar1 = FUN_00488ca0(DAT_01957a30), cVar1 != '\0')) {
            if (local_14 == (int *)0x0) {
              *(int *)(in_ECX + 0x1c) = piVar4[1];
              local_14 = piVar4;
            }
            else if (local_14[0x4a] != piVar4[0x4a]) {
              *(undefined4 *)(in_ECX + 0x1c) = 0;
              return;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    iStack_10 = iStack_10 + 1;
  } while (iStack_10 < iVar2);
  return;
}



// ===== 008c7520 FUN_008c7520

void FUN_008c7520(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_008c74f0(uVar2,param_2,&param_3);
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
// ===== 008de670 FUN_008de670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_008de670(int param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  undefined1 *puVar7;
  undefined1 auStack_26 [2];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e658e0;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_26 + -0xe);
  ExceptionList = &local_c;
  puVar7 = *(undefined1 **)(param_1 + 0x50);
  if (puVar7 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar7 + 8) = 0;
    }
    else {
      *(int *)(puVar7 + 8) = param_2[1];
    }
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
  }
  if (param_2 == (int *)0x0) goto LAB_008dea54;
  piVar6 = (int *)FUN_004eb140(uVar5);
  if (piVar6 == (int *)0x0) {
    if (DAT_012790c4 != 0) {
      piVar6 = (int *)FUN_004eb140(uVar5);
      goto LAB_008de6ea;
    }
  }
  else {
LAB_008de6ea:
    (**(code **)(*piVar6 + 0x8c))(param_2);
  }
  pfVar1 = (float *)(param_1 + 0x20);
  (**(code **)(*param_2 + 0x94))(pfVar1,0);
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0.0;
    DAT_0127931c = 0.0;
    DAT_01279320 = 0.0;
  }
  if (((*(float *)(param_1 + 0x68) != DAT_01279318) || (*(float *)(param_1 + 0x6c) != DAT_0127931c))
     || (uVar8 = extraout_var, *(float *)(param_1 + 0x70) != DAT_01279320)) {
    fVar2 = *(float *)(param_1 + 0x6c);
    fVar3 = *(float *)(param_1 + 0x68);
    fVar4 = *(float *)(param_1 + 0x70);
    fStack_24 = *(float *)(param_1 + 0x2c) * fVar2 + *pfVar1 * fVar3 +
                *(float *)(param_1 + 0x38) * fVar4;
    fStack_20 = *(float *)(param_1 + 0x24) * fVar3 + *(float *)(param_1 + 0x30) * fVar2 +
                *(float *)(param_1 + 0x3c) * fVar4;
    fStack_1c = *(float *)(param_1 + 0x28) * fVar3 + *(float *)(param_1 + 0x34) * fVar2 +
                *(float *)(param_1 + 0x40) * fVar4;
    FUN_00bbb660();
    uStack_4 = 0;
    (**(code **)(*param_2 + 0x148))(&fStack_24,*(undefined4 *)(param_1 + 0x80));
    uStack_4 = 0xffffffff;
    FUN_00bbb6a0();
    uVar8 = extraout_var_00;
// ===== 008e3900 FUN_008e3900

void FUN_008e3900(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008e8610 FUN_008e8610

void FUN_008e8610(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4,void *param_5,
                 undefined4 param_6)

{
  void *pvVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar8 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e660b0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  cVar3 = FUN_00488ca0(DAT_01279b90);
  uVar7 = param_6;
  if (cVar3 == '\0') {
    cVar3 = FUN_00488ca0(DAT_01279bac);
    if (cVar3 == '\0') {
      iVar11 = FUN_004811e0(L"What kind of Atom is being sent into debris?  It\'s not an AtomList or an IndexedPrimitive."
                            ,uVar4);
      if (iVar11 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    else if ((puVar8[0x36] != DAT_01277b08) || (puVar8[0x37] != DAT_01277b0c)) {
      iVar11 = 0;
      if (0 < *(int *)(param_2 + 0x74)) {
        do {
          puVar10 = (uint *)(*(int *)(param_2 + 0x70) + iVar11 * 4);
          uVar4 = *puVar10 & 0xffff;
          local_14 = (&DAT_011e8cf0)[uVar4 * 2];
          local_10 = (&DAT_011e8cf4)[uVar4 * 2];
          if (local_10 == *puVar10) {
            iVar6 = local_14;
          }
          else {
            iVar6 = 0;
          }
          if ((*(uint *)(iVar6 + 0xd8) == puVar8[0x36]) && (*(uint *)(iVar6 + 0xdc) == puVar8[0x37])
             ) goto LAB_008e891d;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(param_2 + 0x74));
      }
      iVar6 = sr::srAggregateDebrisPrimitive::ctor_dtor(4);
      uVar4 = puVar8[0x36];
      *(uint *)(iVar6 + 0xdc) = puVar8[0x37];
      *(uint *)(iVar6 + 0xd8) = uVar4;
      uVar7 = FUN_00504b30();
      FUN_00565710(uVar7);
      if (iVar6 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(iVar6 + 4);
        InterlockedIncrement((LONG *)(iVar6 + 0xc));
      }
      local_14 = *(uint *)(param_2 + 0x74);
      local_4 = 0;
      uVar4 = local_14 + 1;
      if (uVar4 != local_14) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(param_2 + 0x70);
// ===== 008f3340 FUN_008f3340

void FUN_008f3340(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 009074b0 FUN_009074b0

void FUN_009074b0(void)

{
  if (DAT_0195a174 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a174)(1);
  }
  DAT_0195a174 = (undefined4 *)0x0;
  return;
}



// ===== 00908580 FUN_00908580

void FUN_00908580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_3;
  *(undefined4 *)(in_ECX + 0xdc) = param_4;
  *(undefined4 *)(in_ECX + 0xe0) = param_5;
  *(undefined4 *)(in_ECX + 0xe4) = param_6;
  *(undefined4 *)(in_ECX + 0xd0) = param_1;
  *(undefined4 *)(in_ECX + 0xd4) = param_2;
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  return;
}



// ===== 0090e060 FUN_0090e060

uint FUN_0090e060(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x24
                          ) != -1);
}



// ===== 009177b0 FUN_009177b0

void FUN_009177b0(void)

{
  FUN_00917250();
  return;
}



// ===== 009177c0 FUN_009177c0

void FUN_009177c0(void)

{
  FUN_009172a0();
  return;
}



// ===== 00922700 FUN_00922700

void FUN_00922700(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68636;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  thunk_FUN_00402cf0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0096e1e0 FUN_0096e1e0

undefined4 FUN_0096e1e0(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  LONG LVar5;
  int in_ECX;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  puVar2 = param_1;
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x7a8)) {
    do {
      puVar3 = (undefined4 *)w_InterlockedIncrement(&param_1);
      pbVar4 = (byte *)*puVar3;
      pbVar6 = (byte *)*puVar2;
      if (pbVar4 == (byte *)0x0) {
        if (pbVar6 == (byte *)0x0) {
          bVar8 = false;
        }
        else {
LAB_0096e259:
          bVar8 = true;
        }
      }
      else {
        if (pbVar6 == (byte *)0x0) goto LAB_0096e259;
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_0096e24d:
            bVar8 = 1 - bVar8 != (uint)(bVar8 != 0);
            goto LAB_0096e25b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_0096e24d;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        bVar8 = false;
      }
LAB_0096e25b:
      if ((param_1 != (undefined4 *)0x0) && (LVar5 = InterlockedDecrement(param_1 + -1), LVar5 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -1,DAT_011e86d8);
      }
      if (!bVar8) {
        return *(undefined4 *)(*(int *)(in_ECX + 0x7a4) + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x7a8));
  }
  return 0;
}



// ===== 00979dd0 FUN_00979dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00979dd0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int *in_ECX;
  bool bVar11;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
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
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((char)in_ECX[0xcc] == '\0') {
    return;
  }
  local_64 = (float)*(double *)(DAT_0126deec + 0x40);
  if ((float)in_ECX[0x38] < (float)in_ECX[0x39]) {
    in_ECX[0x38] = (int)((float)in_ECX[0x38] + local_64);
    *(undefined1 *)(in_ECX + 0x37) = 1;
  }
  if ((float)in_ECX[0x4a] < (float)in_ECX[0x4b]) {
    in_ECX[0x4a] = (int)((float)in_ECX[0x4a] + local_64);
    *(undefined1 *)(in_ECX + 0x49) = 1;
  }
  if ((float)in_ECX[0x8e] < (float)in_ECX[0x8f]) {
    in_ECX[0x8e] = (int)((float)in_ECX[0x8e] + local_64);
    *(undefined1 *)(in_ECX + 0x8d) = 1;
  }
  if ((float)in_ECX[0x9a] < (float)in_ECX[0x9b]) {
    in_ECX[0x9a] = (int)((float)in_ECX[0x9a] + local_64);
    *(undefined1 *)(in_ECX + 0x99) = 1;
  }
  if ((float)in_ECX[0xa6] < (float)in_ECX[0xa7]) {
    in_ECX[0xa6] = (int)((float)in_ECX[0xa6] + local_64);
    *(undefined1 *)(in_ECX + 0xa5) = 1;
  }
  if ((float)in_ECX[0xb2] < (float)in_ECX[0xb3]) {
// ===== 00985200 FUN_00985200

void FUN_00985200(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *in_ECX;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if ((in_ECX[1] != 0) &&
     (puVar5 = *(uint **)(param_1 + 0x1dc), puVar5 != *(uint **)(param_1 + 0x1e0))) {
    do {
      local_20 = *puVar5;
      local_1c = puVar5[1];
      uVar6 = puVar5[2];
      puVar3 = *(undefined4 **)(in_ECX[2] + 4);
      puVar1 = (undefined4 *)puVar3[1];
      if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
        do {
          if ((local_1c < (uint)puVar1[5]) ||
             ((local_1c <= (uint)puVar1[5] && (local_20 <= (uint)puVar1[4])))) {
            puVar2 = (undefined4 *)*puVar1;
            puVar3 = puVar1;
          }
          else {
            puVar2 = (undefined4 *)puVar1[2];
          }
          puVar1 = puVar2;
        } while (*(char *)((int)puVar2 + 0x21) == '\0');
      }
      if ((puVar3 == *(undefined4 **)(in_ECX[2] + 4)) ||
         ((local_1c <= (uint)puVar3[5] &&
          ((local_1c < (uint)puVar3[5] || (local_20 < (uint)puVar3[4])))))) {
        local_10 = 0;
        local_18 = local_20;
        local_14 = local_1c;
        puVar3 = (undefined4 *)FUN_005d7cc0(local_24,puVar3,&local_18);
        puVar3 = (undefined4 *)*puVar3;
      }
      puVar3[6] = uVar6;
      uVar7 = uVar6;
      FUN_005d8490(&local_20);
      FUN_005d7bd0(uVar7);
      if (0 < (int)uVar6) {
        do {
          iVar4 = Connect::ParamErrorBase::ctor_dtor(&local_20,3);
          if (iVar4 != 0) {
            (**(code **)(*in_ECX + 8))(iVar4,&local_20);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      puVar5 = puVar5 + 4;
    } while (puVar5 != *(uint **)(param_1 + 0x1e0));
  }
  return;
}



// ===== 009899c0 FUN_009899c0

ulonglong FUN_009899c0(void)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 in_EDX;
  float fVar3;
  float10 in_ST0;
  uint uStack_20;
  float fStack_1c;
  
  if (DAT_0198980c != 0) {
    return CONCAT44(in_EDX,(int)in_ST0);
  }
  uVar1 = (ulonglong)ROUND(in_ST0);
  uStack_20 = (uint)uVar1;
  fStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((uStack_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)fStack_1c - (uint)(uStack_20 < uVar2),uStack_20 - uVar2);
    }
  }
  return uVar1;
}



// ===== 0098f7b0 FUN_0098f7b0

void FUN_0098f7b0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  FUN_0098f6f0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// ===== 00990030 FUN_00990030

void FUN_00990030(void *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x34) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)((int)param_1 + 0x34) + 0xd0);
  }
  FUN_0098eca0(*(undefined4 *)((int)param_1 + 0x28),
               *(undefined4 *)(*(int *)((int)param_1 + 8) + 0xc),uVar1,
               *(undefined4 *)((int)param_1 + 0x18),*(undefined4 *)((int)param_1 + 0x1c),
               *(undefined4 *)((int)param_1 + 0x20),*(undefined4 *)((int)param_1 + 0x24));
  (**(code **)(**(int **)((int)param_1 + 8) + 0x1c))(param_1);
  if (*(int *)((int)param_1 + 0x28) != 0) {
    FUN_00995ca0(*(int *)((int)param_1 + 0x28));
  }
  (**(code **)(**(int **)((int)param_1 + 8) + 8))();
  (*(code *)**(undefined4 **)((int)param_1 + 4))(1);
  AK::MemoryMgr::Free(DAT_01106dd8,param_1);
  return;
}



// ===== 00991fe0 FUN_00991fe0

undefined4 FUN_00991fe0(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[2];
    if (((param_1 == 0) || (cVar5 = FUN_00991130(param_1,puVar3[1]), cVar5 != '\0')) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) {
      if ((param_3 == '\0') && (*(int *)(iVar1 + 0x30) != 0)) {
        *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
        puVar2 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
      }
      else {
        FUN_00990940(iVar1);
        puVar2 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x58)) {
          *(undefined4 **)(in_ECX + 0x58) = puVar2;
        }
        else {
          *puVar4 = *puVar3;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x5c)) {
          *(undefined4 **)(in_ECX + 0x5c) = puVar4;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 **)(in_ECX + 0x60) = puVar3;
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
      }
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return 1;
}



// ===== 00992d10 FUN_00992d10

int FUN_00992d10(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  piVar1 = in_ECX + 7;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  local_4 = 1;
  iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0x10))(param_1,&local_14,0,piVar1);
  if (iVar2 != 1) {
    local_14 = local_14 & 0xffffff00;
    iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0x10))
                      (param_1,(int)register0x00000010 + -0x24,0,piVar1);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  (**(code **)(*(int *)*piVar1 + 8))(param_1);
  uVar3 = (**(code **)(*(int *)*piVar1 + 0xc))();
  in_ECX[4] = uVar3;
  if (uVar3 == 0) {
    return 2;
  }
  if ((uint)in_ECX[3] < uVar3) {
    if ((void *)*in_ECX != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    }
    uVar3 = in_ECX[4];
    if (uVar3 < 0x8001) {
      uVar3 = 0x8000;
    }
    in_ECX[3] = uVar3;
    pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3);
    *in_ECX = (int)pvVar4;
  }
  if (*in_ECX == 0) {
    return 0x34;
  }
  return 1;
}



// ===== 009939c0 FUN_009939c0

int FUN_009939c0(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x300) == 0)) ||
     (iVar1 = FUN_00993730(param_1), iVar1 == -1)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown Environment name : ",param_1);
    return -1;
  }
  return iVar1;
}



// ===== 00994430 FUN_00994430

uint FUN_00994430(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x1c;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_00994260(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
    *(undefined4 *)(uVar1 + 0x18) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x1c;
  return uVar1;
}



// ===== 00997810 FUN_00997810

undefined4 * FUN_00997810(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099783c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_0099783c;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 00997da0 FUN_00997da0

void FUN_00997da0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[3] == param_1) {
      puVar1[3] = 0;
      puVar1[2] = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  FUN_00997810(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
  return;
}



// ===== 00999f60 FUN_00999f60

void FUN_00999f60(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x28);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x28 + 1) * 0x28 >> 2;
    puVar1 = puVar3 + 10;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x28;
  *param_1 = *param_2;
  return;
}



// ===== 0099b920 FUN_0099b920

void FUN_0099b920(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0099b270(3,param_1,param_2,param_3,0);
  return;
}



// ===== 0099d0e0 FUN_0099d0e0

void FUN_0099d0e0(int param_1)

{
  int in_ECX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != piVar2) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 4;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      if (piVar3 < piVar2 + -4) {
        uVar1 = ((uint)((int)(piVar2 + -4) + (-1 - (int)piVar3)) >> 2 & 0xfffffffc) + 4 & 0x3ffffffc
        ;
        piVar2 = piVar3 + 4;
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x10;
    }
  }
  return;
}



// ===== 0099d3d0 FUN_0099d3d0

uint FUN_0099d3d0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099cde0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 0099ddb0 FUN_0099ddb0

undefined4
FUN_0099ddb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 != (int *)0xfffffffc)) {
      iVar3 = FUN_0099da30(param_2,param_3,param_4);
      if ((iVar3 == 0) ||
         ((param_5 != '\0' && (iVar3 = FUN_0099da30(param_3,param_2,param_4), iVar3 == 0)))) {
        return 2;
      }
      return 1;
    }
  }
  return 0x14;
}



// ===== 009a3270 FUN_009a3270

void FUN_009a3270(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_009a24a0();
    *in_ECX = -1;
  }
  return;
}



// ===== 009a7170 FUN_009a7170

void FUN_009a7170(void)

{
  LSTATUS LVar1;
  HKEY local_c;
  DWORD local_8;
  DWORD local_4;
  
  local_c = (HKEY)0x0;
  local_4 = 4;
  local_8 = 0;
  LVar1 = RegCreateKeyExW((HKEY)0x80000002,L"SOFTWARE\\Audiokinetic Inc.\\Audiolib\\PerfRate",0,
                          (LPWSTR)0x0,0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,&local_c,&local_8);
  if (LVar1 == 0) {
    if (local_8 == 2) {
      LVar1 = RegQueryValueExW(local_c,L"PerfRate",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_01106ef0,
                               &local_4);
      if (LVar1 != 0) {
        return;
      }
      if (local_4 != 4) {
        return;
      }
      if (DAT_01106ef0 == 0) {
        DAT_01106ef0 = 200;
        RegCloseKey(local_c);
        return;
      }
    }
    else {
      RegSetValueExW(local_c,L"PerfRate",0,4,(BYTE *)&DAT_01106ef0,4);
    }
    RegCloseKey(local_c);
  }
  return;
}



// ===== 009aafb0 FUN_009aafb0

void FUN_009aafb0(PRTL_CRITICAL_SECTION_DEBUG param_1)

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



// ===== 009adee0 FUN_009adee0

int FUN_009adee0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (param_1 == (int)(uVar1 << 0x17) >> 0x1d) {
    return 1;
  }
  *(uint *)(in_ECX + 0xe4) = (param_1 << 6 ^ uVar1) & 0x1c0 ^ uVar1;
  if (*(int **)(in_ECX + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    iVar2 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009c5810();
      goto LAB_009adf73;
    }
  }
  else {
    iVar2 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009c5a30();
      goto LAB_009adf73;
    }
  }
  piVar3 = (int *)0x0;
LAB_009adf73:
  *(int **)(in_ECX + 0xac) = piVar3;
  if (piVar3 == (int *)0x0) {
    iVar2 = 2;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 4))();
    iVar2 = 1;
    if (iVar4 != 1) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
      *(undefined4 *)(in_ECX + 0xac) = 0;
      FUN_009ad9f0();
      return iVar4;
    }
  }
  FUN_009ad9f0();
  return iVar2;
}



// ===== 009b0310 FUN_009b0310

void FUN_009b0310(void)

{
  int iVar1;
  
  iVar1 = FUN_009aa890();
  if (iVar1 == 1) {
    iVar1 = FUN_009aff20(4,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      iVar1 = FUN_009ae7c0(4,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        iVar1 = FUN_009ae8d0(4,0xffffffff,DAT_01106dd4);
        if (iVar1 == 1) {
          FUN_009af810(0x10,0xffffffff,DAT_01106dd4);
        }
      }
    }
  }
  return;
}



// ===== 009b5240 FUN_009b5240

int FUN_009b5240(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009b527a:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar1 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar1;
    in_ECX[2] = *puVar1;
    *puVar1 = 0;
    in_ECX[3] = in_ECX[3] + 1;
    return in_ECX[1] + 4;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffffc) {
        puVar1[2] = &PTR_LAB_00f63f28;
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009b527a;
    }
  }
  return 0;
}



// ===== 009b6b80 FUN_009b6b80

undefined2 FUN_009b6b80(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x5c);
  while (((bVar1 & 1) == 0 && (iVar2 = *(int *)(in_ECX + 0x10), iVar2 != 0))) {
    bVar1 = *(byte *)(iVar2 + 0x5c);
    in_ECX = iVar2;
  }
  *param_1 = (uint)*(ushort *)(in_ECX + 0x84);
  return *(undefined2 *)(in_ECX + 0x86);
}



// ===== 009bd260 FUN_009bd260

undefined4 FUN_009bd260(void)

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



// ===== 009c0bb0 FUN_009c0bb0

undefined4 FUN_009c0bb0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = 0x10;
  for (piVar4 = *(int **)(in_ECX + 0x14);
      (piVar4 != *(int **)(in_ECX + 0x18) && (*piVar4 != param_1)); piVar4 = piVar4 + 6) {
  }
  if (piVar4 != *(int **)(in_ECX + 0x18)) {
    uVar1 = FUN_009c0340(in_ECX);
    piVar2 = (int *)(*(int *)(in_ECX + 0x18) + -0x18);
    if (piVar4 < piVar2) {
      uVar3 = ((uint)((int)piVar2 + (-1 - (int)piVar4)) / 0x18 + 1) * 0x18 >> 2;
      piVar2 = piVar4 + 6;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      }
    }
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -0x18;
  }
  return uVar1;
}



// ===== 009c20f0 FUN_009c20f0

undefined4 FUN_009c20f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  undefined4 local_24;
  int *local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = *(int *)(in_ECX + 0x14);
  local_24 = 2;
  if (iVar1 < 0x80022) {
    if (iVar1 == 0x80021) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
      FUN_009bb640(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar4 = (int *)FUN_0098ca80(piVar2[1]);
        if (piVar4 != (int *)0x0) {
          local_24 = FUN_009b9c70(uVar3);
          (**(code **)(*piVar4 + 8))();
        }
      }
    }
    else {
      if (iVar1 < 0x80012) {
        if (0x8000f < iVar1) {
          piVar2 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
          if (piVar2 == (int *)0x0) {
            return 2;
          }
          uVar3 = FUN_009b9c70(uVar3);
          (**(code **)(*piVar2 + 8))();
          return uVar3;
        }
        if (iVar1 < 0x70010) {
          return 2;
        }
        if (0x70011 < iVar1) {
          return 2;
        }
        piVar2 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
        if (piVar2 == (int *)0x0) {
          return 2;
        }
        uVar3 = FUN_009b9bb0(0,*(undefined1 *)(in_ECX + 0x30),uVar3,0);
        (**(code **)(*piVar2 + 8))();
        return uVar3;
      }
      if (iVar1 != 0x80020) {
        return 2;
      }
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
      FUN_009a1e50(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar4 = (int *)FUN_0098ca80(piVar2[1]);
        if (piVar4 != (int *)0x0) {
          local_24 = FUN_009b9c70(0);
          (**(code **)(*piVar4 + 8))();
        }
      }
    }
  }
  else if (iVar1 == 0x80040) {
// ===== 009c3860 FUN_009c3860

void FUN_009c3860(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x44)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x84))
            (0,*(undefined4 *)(in_ECX + 0x4c),
             *(int *)(in_ECX + 0x44) + iVar1 + *(int *)(in_ECX + 0x40),
             *(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  return;
}



// ===== 009c52d0 FUN_009c52d0

undefined4 FUN_009c52d0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)(*(ushort *)(in_ECX + 0xe) + 7) >> 3;
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3 * 2);
  *(undefined4 **)(in_ECX + 0x30) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *(undefined1 **)(in_ECX + 0x34) = (undefined1 *)((int)puVar1 + uVar3);
  for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  *(undefined4 *)(in_ECX + 0x2c) = DAT_01106dd4;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x80;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return 1;
}



// ===== 009c65b0 FUN_009c65b0

void FUN_009c65b0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if (*(void **)(in_ECX + 0x6c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x6c));
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x74));
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return;
}



// ===== 009c69e0 FUN_009c69e0

undefined4 FUN_009c69e0(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0x61) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c92a0 FUN_009c92a0

void FUN_009c92a0(void)

{
  int iVar1;
  
  iVar1 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      FUN_009ce570();
      iVar1 = iVar1 + 4;
    } while (iVar1 != DAT_0195b008);
  }
  FUN_009ce570();
  return;
}



// ===== 009ca060 FUN_009ca060

undefined4 FUN_009ca060(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009c9ad0();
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



// ===== 009d0700 FUN_009d0700

void FUN_009d0700(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009d0190;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  FUN_009d0190(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d1f80 FUN_009d1f80

undefined4 FUN_009d1f80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x4c))
                    (*(int **)(in_ECX + 0x20),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x14));
  uVar2 = 2;
  if (-1 < iVar1) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 009d43e0 FUN_009d43e0

undefined4 FUN_009d43e0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float local_34;
  float *local_30;
  
  uVar8 = (uint)*(ushort *)((int)param_1 + 6);
  fVar3 = (float)in_ECX[3];
  pfVar9 = (float *)*in_ECX;
  local_34 = pfVar9[2];
  iVar10 = *param_1 + in_ECX[5] * 4;
  fVar4 = pfVar9[1];
  iVar1 = iVar10 + (uint)*(ushort *)(param_1 + 2) * 4;
  param_3 = param_3 - in_ECX[4];
  pfVar2 = (float *)(*param_2 + in_ECX[4] * 4);
  local_30 = pfVar2 + *(ushort *)(param_2 + 2);
  iVar13 = (int)ROUND(local_34);
  fVar15 = fVar3 + local_34;
  iVar11 = (int)ROUND(fVar15);
  uVar7 = iVar13 + 1;
  fVar14 = local_34 - (float)iVar13;
  fVar5 = *pfVar9;
  pfVar9 = pfVar2;
  if (uVar7 == 0) {
    do {
      iVar12 = iVar11;
      iVar11 = iVar12;
      if (pfVar2 + param_3 <= pfVar9) break;
      fVar6 = *(float *)(iVar1 + uVar7 * 4);
      *pfVar9 = (*(float *)(iVar10 + uVar7 * 4) - fVar5) * fVar14 + fVar5;
      *local_30 = (fVar6 - fVar4) * fVar14 + fVar4;
      local_30 = local_30 + 1;
      fVar14 = fVar15 - (float)iVar12;
      uVar7 = iVar12 + 1;
      pfVar9 = pfVar9 + 1;
      iVar11 = (int)ROUND(fVar3 + fVar15);
      iVar13 = iVar12;
      local_34 = fVar15;
      fVar15 = fVar3 + fVar15;
    } while (uVar7 == 0);
  }
  if ((int)uVar7 < (int)uVar8) {
    do {
      iVar12 = iVar11;
      if (pfVar2 + param_3 <= pfVar9) {
        if ((int)uVar7 < (int)uVar8) goto LAB_009d45e8;
        break;
      }
      fVar4 = *(float *)(iVar10 + iVar13 * 4);
      fVar5 = *(float *)(iVar1 + iVar13 * 4);
      fVar15 = *(float *)(iVar1 + uVar7 * 4);
      *pfVar9 = (*(float *)(iVar10 + uVar7 * 4) - fVar4) * fVar14 + fVar4;
      *local_30 = (fVar15 - fVar5) * fVar14 + fVar5;
      local_34 = fVar3 + local_34;
      local_30 = local_30 + 1;
      fVar14 = local_34 - (float)iVar12;
      uVar7 = iVar12 + 1;
      pfVar9 = pfVar9 + 1;
      iVar11 = (int)ROUND(fVar3 + local_34);
      iVar13 = iVar12;
    } while ((int)uVar7 < (int)uVar8);
  }
  uVar7 = uVar8;
// ===== 009d54e0 FUN_009d54e0

int FUN_009d54e0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined8 uVar6;
  int local_28;
  int local_24;
  uint local_20;
  undefined1 local_1c [4];
  uint local_18;
  undefined1 local_14 [2];
  ushort uStack_12;
  ushort local_8;
  ushort uStack_6;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0xdc);
  local_20 = *(uint *)(*(int *)(in_ECX + 0xc) + 0xe0);
  if (iVar3 == 0) {
    iVar3 = 2;
  }
  else {
    iVar3 = FUN_009d82f0(iVar3,local_20,local_14,0x10,in_ECX + 0x14,in_ECX + 0x1c,&local_24,
                         &local_28,(int *)(in_ECX + 0x30),(int *)(in_ECX + 0x34),0);
    if (iVar3 == 1) {
      local_18 = ((local_8 & 0x1f) << 6 | uStack_6 & 0x3f) << 4 | uStack_12 & 0xf;
      iVar3 = FUN_009bbbe0(local_1c);
      iVar2 = *(int *)(in_ECX + 0x34);
      *(ushort *)(in_ECX + 0x38) = local_8;
      uVar1 = (uint)local_8 * local_24 + iVar2;
      *(uint *)(in_ECX + 0x28) = uVar1;
      if ((local_28 == 0) || (*(short *)(*(int *)(in_ECX + 0xc) + 0xcc) == 1)) {
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x30) + iVar2;
      }
      else {
        *(uint *)(in_ECX + 0x2c) = (local_28 + 1) * (uint)local_8 + iVar2;
      }
      if (((*(uint *)(in_ECX + 0x2c) < uVar1) || (local_20 < uVar1)) ||
         (local_20 < *(uint *)(in_ECX + 0x2c))) {
        FUN_0098e790(0x3f4);
        return 2;
      }
    }
    else {
      FUN_0098e790(0x3f4);
    }
  }
  uVar4 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))();
  iVar2 = *(int *)(in_ECX + 0xc);
  uVar6 = __allmul(*(undefined4 *)(*(int *)(iVar2 + 100) + 0x20),0,uVar4,0);
  iVar5 = __aulldiv(uVar6,48000,0);
  *(uint *)(in_ECX + 0x24) = iVar5 * (uint)*(ushort *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x34);
  *(undefined2 *)(in_ECX + 0x20) = *(undefined2 *)(iVar2 + 0xcc);
  return iVar3;
}



// ===== 009d7180 FUN_009d7180

void FUN_009d7180(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65648;
  if ((void *)in_ECX[0x1e] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[0x1e]);
    in_ECX[0x1e] = 0;
  }
  FUN_009d8650();
  *in_ECX = &PTR_FUN_00f655d8;
  if (in_ECX[9] != 0) {
    FUN_009d60d0();
  }
  FUN_009d8140();
  return;
}



// ===== 009d8640 FUN_009d8640

void FUN_009d8640(void)

{
  return;
}



// ===== 009da190 FUN_009da190

undefined4 FUN_009da190(uint param_1)

{
  if (param_1 < (uint)(DAT_0195b45c - DAT_0195b458 >> 2)) {
    return *(undefined4 *)(DAT_0195b458 + param_1 * 4);
  }
  return 0;
}



// ===== 009de910 FUN_009de910

undefined4 FUN_009de910(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iStack_14;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar8 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar10 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar10;
  fVar13 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar4 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x48) = uVar4;
  if ((float)fVar10 - fVar13 <= 0.0) {
    fVar13 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar13 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar13;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar13 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar13;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar4 = FUN_009899f6();
  fVar11 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar4;
  if (fVar13 - fVar1 <= 0.0) {
    fVar13 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar13 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar13;
  if ((char)iVar8 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar11 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar11 = fVar11 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar11;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar13 = *(float *)(in_ECX + 0x70);
  uVar4 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x78) = uVar4;
  if (fVar11 - fVar13 <= 0.0) {
    fVar13 = 0.0 - *(float *)(in_ECX + 100);
  }
  else {
    fVar13 = *(float *)(in_ECX + 100);
  }
  *(float *)(in_ECX + 0x68) = fVar13;
  pfVar9 = *(float **)*param_1;
  iVar7 = param_1[2];
  iVar3 = param_1[1];
// ===== 009e38e0 FUN_009e38e0

void FUN_009e38e0(float *param_1,int param_2,uint param_3)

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
  
  pfVar2 = *(float **)(in_ECX + 0x108 + param_2 * 4);
  pfVar1 = *(float **)(in_ECX + 0xf8 + param_2 * 4);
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
            pfVar2 = *(float **)(in_ECX + 0xe8 + param_2 * 4);
          }
          uVar4 = uVar4 + uVar3;
          uVar3 = (uint)((int)pfVar1 - (int)pfVar2 >> 2) >> 1;
          if (param_3 - uVar4 <= uVar3) {
            uVar3 = param_3 - uVar4;
          }
        } while (uVar4 < param_3);
      }
      goto LAB_009e3b6e;
    }
  }
  else {
    uVar3 = param_3;
  }
  uVar4 = 0;
// ===== 00a11f60 FUN_00a11f60

undefined4 FUN_00a11f60(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  char cVar8;
  float fVar7;
  float10 fVar9;
  float10 fVar10;
  
  in_ECX[1] = (int)param_3;
  (**(code **)(*param_3 + 0x14))();
  fVar7 = (float)param_3[10];
  fVar1 = (float)param_3[0xc];
  (**(code **)(*param_3 + 0x18))();
  uVar3 = param_4[1] & 0xf;
  cVar8 = (char)((uint)fVar1 >> 8);
  in_ECX[8] = uVar3;
  if (cVar8 != '\0') {
    uVar3 = 1;
  }
  in_ECX[0xb] = uVar3;
  in_ECX[9] = *param_4;
  iVar4 = FUN_009899f6();
  fVar9 = (float10)iVar4;
  in_ECX[0xc] = iVar4;
  if (iVar4 < 0) {
    fVar9 = fVar9 + (float10)4.2949673e+09;
  }
  in_ECX[0x10] = (int)fVar7;
  fVar10 = (float10)1.4426950408889634 * ((float10)-2.2 / (fVar9 * (float10)0.5));
  fVar9 = ROUND(fVar10);
  fVar10 = (float10)f2xm1(fVar10 - fVar9);
  fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
  in_ECX[0x12] = (int)(float)fVar9;
  fVar9 = (float10)in_ECX[9];
  if (in_ECX[9] < 0) {
    fVar9 = fVar9 + (float10)4.2949673e+09;
  }
  fVar10 = (float10)1.4426950408889634 * ((float10)-2.2 / (fVar9 * (float10)fVar7));
  fVar9 = ROUND(fVar10);
  fVar10 = (float10)f2xm1(fVar10 - fVar9);
  fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
  in_ECX[0x11] = (int)(float)fVar9;
  if ((cVar8 == '\0') || (in_ECX[8] == 1)) {
    in_ECX[2] = (int)FUN_00a115b0;
    iVar4 = (**(code **)*param_1)(in_ECX[8] * 0xc);
    in_ECX[0xe] = iVar4;
    if (iVar4 == 0) {
      return 2;
    }
    uVar3 = 0;
    if (in_ECX[8] != 0) {
      iVar4 = 0;
      do {
        uVar5 = (**(code **)*param_1)(in_ECX[0xc] << 2);
        *(undefined4 *)(in_ECX[0xe] + iVar4) = uVar5;
        iVar2 = *(int *)(in_ECX[0xe] + iVar4);
        if (iVar2 == 0) {
          return 2;
        }
        *(int *)(in_ECX[0xe] + iVar4 + 4) = iVar2 + in_ECX[0xc] * 4;
        *(undefined4 *)(in_ECX[0xe] + iVar4 + 8) = *(undefined4 *)(in_ECX[0xe] + iVar4);
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (uVar3 < (uint)in_ECX[8]);
    }
  }
  else {
    in_ECX[2] = (int)&LAB_00a11a50;
    iVar4 = (**(code **)*param_1)(0xc);
    in_ECX[0xe] = iVar4;
    if (iVar4 == 0) {
      return 2;
// ===== 00a12260 FUN_00a12260

undefined4 FUN_00a12260(int *param_1)

{
  undefined4 *in_ECX;
  uint uVar1;
  int iVar2;
  
  if (in_ECX[0xe] != 0) {
    uVar1 = 0;
    if (in_ECX[0xb] != 0) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + in_ECX[0xe]) != 0) {
          (**(code **)(*param_1 + 4))(*(int *)(iVar2 + in_ECX[0xe]));
        }
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0xc;
      } while (uVar1 < (uint)in_ECX[0xb]);
    }
    (**(code **)(*param_1 + 4))(in_ECX[0xe]);
  }
  if (in_ECX[0xd] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[0xd]);
  }
  if (in_ECX[10] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[10]);
  }
  *in_ECX = &PTR_FUN_00f66e80;
  (**(code **)(*param_1 + 4))();
  return 1;
}



// ===== 00a43cf0 FUN_00a43cf0

int * FUN_00a43cf0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_00a436f0();
  iVar1 = *(int *)(*in_ECX + 0x10);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar2 + in_ECX[7]) = 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 1;
  return in_ECX + 1;
}



// ===== 00a5a930 FUN_00a5a930

int FUN_00a5a930(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x70 + *in_ECX;
}



// ===== 00a5ff60 FUN_00a5ff60

void FUN_00a5ff60(void)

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



// ===== 00a63510 FUN_00a63510

void FUN_00a63510(int param_1,int param_2)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0x34 + param_1 * 4);
  *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  puVar1 = (uint *)(in_ECX + 0x34 + param_2 * 4);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
  return;
}



// ===== 00a94f30 FUN_00a94f30

void FUN_00a94f30(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = hkGskfAgent::ctor_dtor;
  local_10 = Havok::hk_00a956c0;
  local_c = Havok::hk_00a95860;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  FUN_00a90fe0(&local_14,1,1);
  return;
}



// ===== 00a9f620 FUN_00a9f620

void FUN_00a9f620(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_34;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  local_34 = 0;
  iVar1 = FUN_00a4c480();
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00a4c4a0(local_34);
      iVar1 = FUN_00a4c520(*puVar2);
      if (((iVar1 != 0) && (*(char *)(puVar2 + 3) == *(char *)(iVar1 + 0xc))) &&
         (*(char *)((int)puVar2 + 0xd) == *(char *)(iVar1 + 0xd))) {
        iVar3 = FUN_00a50080();
        iVar4 = FUN_00a50080();
        if (iVar4 == iVar3) {
          FUN_00bd9060(*param_1,puVar2);
          FUN_00bd9060(*param_2,iVar1);
          switch(*(undefined1 *)(puVar2 + 3)) {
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
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x18:
            _Size = FUN_00a50080();
            _Src = (void *)FUN_00bd9110();
            _Dst = (void *)FUN_00bd9110();
            memcpy(_Dst,_Src,_Size);
            break;
          case 0x19:
            uVar5 = FUN_00bd92a0(local_18);
            uVar6 = FUN_00bd92a0(local_10);
            FUN_00a9f620(uVar6,uVar5);
          }
        }
      }
      local_34 = local_34 + 1;
      iVar1 = FUN_00a4c480();
    } while (local_34 < iVar1);
  }
  return;
}



// ===== 00aa0fa0 FUN_00aa0fa0

void FUN_00aa0fa0(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_29 [41];
  
  FUN_00bd9080(param_1,"physicsSystem");
  FUN_00bd9080(param_2,"rigidBodies");
  FUN_00bd9080(param_2,"constraints");
  pcVar1 = (char *)FUN_00bd90f0(local_29);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd90f0(local_29);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00bd90f0(local_29);
      if (*pcVar1 != '\0') {
        FUN_00bd9210();
        uVar2 = FUN_00a50040();
        FUN_00bd90c0(*param_1,uVar2,"rigidBodies");
        FUN_00bd90c0(*param_1,uVar2,"constraints");
        puVar3 = (undefined4 *)FUN_00bd91f0(0);
        puVar4 = (undefined4 *)FUN_00bd91f0(0);
        uVar2 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar2;
        puVar3 = (undefined4 *)FUN_00bd91f0(0);
        puVar4 = (undefined4 *)FUN_00bd91f0(0);
        uVar2 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar2;
      }
    }
  }
  return;
}



// ===== 00aad550 FUN_00aad550

void FUN_00aad550(uint param_1)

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
  iVar4 = param_1 * 0x20 + 0x10;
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



// ===== 00abf030 FUN_00abf030

int FUN_00abf030(void)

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



// ===== 00ade4b0 FUN_00ade4b0

void FUN_00ade4b0(undefined4 param_1,float *param_2,int param_3)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *local_e8;
  float *local_e4;
  int local_c4;
  int local_68;
  int local_64;
  float *local_5c;
  float *local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_e8 = (float *)((uint)*(ushort *)(param_3 + 6) * 0x20 + 0x30 + param_3);
  local_e4 = (float *)(param_3 + 0x30);
  fVar2 = param_2[0x12];
  iVar3 = *(int *)((int)fVar2 + 0x14);
  local_c4 = *(ushort *)(param_3 + 4) - 1;
  iVar4 = *(int *)((int)fVar2 + 0x18);
  if (-1 < local_c4) {
    pfVar12 = (float *)(param_3 + 0x48);
    do {
      if ((*(byte *)((int)local_e8 + 0xf) & 1) != 0) {
        fVar5 = param_2[0xc];
        fVar7 = *local_e4 - *(float *)((int)fVar5 + 0x40);
        fVar8 = pfVar12[-5] - *(float *)((int)fVar5 + 0x44);
        fVar9 = pfVar12[-4] - *(float *)((int)fVar5 + 0x48);
        fVar5 = param_2[0xd];
        fVar10 = *local_e4 - *(float *)((int)fVar5 + 0x40);
        fVar11 = pfVar12[-5] - *(float *)((int)fVar5 + 0x44);
        fVar5 = pfVar12[-4] - *(float *)((int)fVar5 + 0x48);
        local_58 = local_e8 + 2;
        local_64 = iVar4 + 0x10;
        local_68 = iVar3 + 0x10;
        iVar6 = *(int *)(iVar3 + 8);
        local_4c = 1;
        local_48 = param_1;
        local_50 = *pfVar12 *
                   ((*(float *)(iVar3 + 0x188) +
                    (fVar8 * *(float *)(iVar3 + 400) - *(float *)(iVar3 + 0x194) * fVar7)) -
                   (*(float *)(iVar4 + 0x188) +
                   (*(float *)(iVar4 + 400) * fVar11 - fVar10 * *(float *)(iVar4 + 0x194)))) +
                   pfVar12[-2] *
                   (((fVar9 * *(float *)(iVar3 + 0x194) - fVar8 * *(float *)(iVar3 + 0x198)) +
                    *(float *)(iVar3 + 0x180)) -
                   ((fVar5 * *(float *)(iVar4 + 0x194) - fVar11 * *(float *)(iVar4 + 0x198)) +
                   *(float *)(iVar4 + 0x180))) +
                   pfVar12[-1] *
                   ((*(float *)(iVar3 + 0x184) +
                    (fVar7 * *(float *)(iVar3 + 0x198) - *(float *)(iVar3 + 400) * fVar9)) -
                   (*(float *)(iVar4 + 0x184) +
                   (fVar10 * *(float *)(iVar4 + 0x198) - *(float *)(iVar4 + 400) * fVar5)));
        local_54 = 0;
        local_5c = local_e4;
        FUN_00acc870(iVar6,&local_68);
// ===== 00b11f90 FUN_00b11f90

void FUN_00b11f90(undefined4 param_1,float *param_2,float *param_3,float param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined1 local_120 [192];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = param_2[4];
  iVar4 = 0;
  fVar2 = param_4;
  do {
    if ((param_6 <= *param_2) || (-(fVar1 * 0.25) < param_7 - param_6)) break;
    fVar2 = (*param_2 - param_6) / (param_7 - param_6);
    if (fVar2 <= 0.1) {
      fVar2 = 0.1;
    }
    if (0.9 <= fVar2) {
      fVar2 = 0.9;
    }
    fVar2 = (1.0 - fVar2) * param_4 + param_5 * fVar2;
    FUN_00b11a30(param_1,fVar2,local_120);
    fVar3 = local_58 * (param_3[2] - local_48) +
            (*param_3 - local_50) * local_60 + local_5c * (param_3[1] - local_4c) + local_54;
    if (ABS(fVar3 - *param_2) < fVar1 * 0.25) break;
    if (*param_2 <= fVar3) {
      param_4 = fVar2;
      param_6 = fVar3;
    }
    else {
      param_5 = fVar2;
      param_7 = fVar3;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  if (fVar2 < *param_9) {
    *param_9 = fVar2;
    param_9[4] = *param_3;
    param_9[5] = param_3[1];
    param_9[6] = param_3[2];
    param_9[7] = param_3[3];
  }
  return;
}



// ===== 00b4e600 FUN_00b4e600

int FUN_00b4e600(void)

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



// ===== 00b57340 FUN_00b57340

void FUN_00b57340(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00ac27d0();
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x58))(param_1,param_2);
  return;
}



// ===== 00b610f0 FUN_00b610f0

undefined4 FUN_00b610f0(undefined4 *param_1,int param_2,int param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar9 = 0;
  if (param_3 < 1) {
    return 1;
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = -0x80000000;
  if (0 < param_3) {
    FUN_00a4dbe0(&local_1c,param_3,0x10);
  }
  iVar5 = local_14;
  local_18 = param_3;
  if (3 < param_3) {
    iVar10 = (param_3 - 4U >> 2) + 1;
    iVar9 = iVar10 * 4;
    iVar11 = 0;
    do {
      *(undefined4 *)(iVar11 + local_1c) = *param_1;
      *(undefined4 *)(iVar11 + 4 + local_1c) = param_1[1];
      puVar6 = (undefined4 *)((int)param_1 + param_2);
      *(undefined4 *)(iVar11 + 8 + local_1c) = param_1[2];
      *(undefined4 *)(iVar11 + 0x10 + local_1c) = *puVar6;
      *(undefined4 *)(iVar11 + 0x14 + local_1c) = puVar6[1];
      puVar7 = (undefined4 *)((int)puVar6 + param_2);
      *(undefined4 *)(iVar11 + 0x18 + local_1c) = puVar6[2];
      *(undefined4 *)(iVar11 + 0x20 + local_1c) = *puVar7;
      *(undefined4 *)(iVar11 + 0x24 + local_1c) = puVar7[1];
      puVar6 = (undefined4 *)((int)puVar7 + param_2);
      *(undefined4 *)(iVar11 + 0x28 + local_1c) = puVar7[2];
      *(undefined4 *)(iVar11 + 0x30 + local_1c) = *puVar6;
      *(undefined4 *)(iVar11 + 0x34 + local_1c) = puVar6[1];
      param_1 = (undefined4 *)((int)puVar6 + param_2);
      iVar10 = iVar10 + -1;
      *(undefined4 *)(iVar11 + 0x38 + local_1c) = puVar6[2];
      iVar11 = iVar11 + 0x40;
    } while (iVar10 != 0);
  }
  if (iVar9 < param_3) {
    iVar11 = param_3 - iVar9;
    iVar9 = iVar9 << 4;
    do {
      *(undefined4 *)(iVar9 + local_1c) = *param_1;
      *(undefined4 *)(iVar9 + 4 + local_1c) = param_1[1];
      puVar6 = param_1 + 2;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar9 + 8 + local_1c) = *puVar6;
      iVar9 = iVar9 + 0x10;
    } while (iVar11 != 0);
  }
  *(float *)(param_5 + 4) = param_4;
  iVar9 = 0;
  *(undefined4 *)(param_5 + 0x20) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0;
  *(undefined4 *)(param_5 + 0x28) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  *(undefined4 *)(param_5 + 0x30) = 0;
  *(undefined4 *)(param_5 + 0x34) = 0;
  *(undefined4 *)(param_5 + 0x38) = 0;
  *(undefined4 *)(param_5 + 0x3c) = 0;
  *(undefined4 *)(param_5 + 0x40) = 0;
// ===== 00b765d4 FUN_00b765d4

void FUN_00b765d4(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b8cb54();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b78314 FUN_00b78314

undefined4 FUN_00b78314(int param_1)

{
  if (param_1 != 0) {
    FUN_00b8cc3b();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7bf97 FUN_00b7bf97

int FUN_00b7bf97(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiVisual";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b78018;
  local_10 = &LAB_00b78047;
  local_24[3] = (wchar_t *)&LAB_00b76172;
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871d4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b80385 FUN_00b80385

undefined4 FUN_00b80385(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fec2(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b8085c FUN_00b8085c

void FUN_00b8085c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00b75ba6(param_1);
  if (DAT_0198857c == iVar1) {
    DAT_0198857c = 0;
  }
  piVar2 = &DAT_01988580;
  iVar3 = 4;
  do {
    if (*piVar2 == iVar1) {
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00b85844(iVar1);
  return;
}



// ===== 00b80bab FUN_00b80bab

undefined4 FUN_00b80bab(undefined4 param_1)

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
    local_14 = 0;
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    FUN_00b8a7b5(&local_14);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b80c4e FUN_00b80c4e

undefined4 FUN_00b80c4e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b83172 FUN_00b83172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b83172(void)

{
  if ((_DAT_019885ec & 1) == 0) {
    _DAT_019885ec = _DAT_019885ec | 1;
    FUN_00b85c85(&DAT_019885d8,0x3f800000);
    FUN_0098982e(&LAB_00f01495);
  }
  return &DAT_019885d8;
}



// ===== 00b83563 FUN_00b83563

void FUN_00b83563(void)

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



// ===== 00b8377f FUN_00b8377f

void FUN_00b8377f(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00b843b2 FUN_00b843b2

undefined4 FUN_00b843b2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b8207e(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b835f9(iVar1);
  }
  return uVar2;
}



// ===== 00b85f85 FUN_00b85f85

undefined4 FUN_00b85f85(undefined4 *param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  *param_2 = 0;
  switch(*param_1) {
  case 1:
    *param_2 = 5;
    break;
  case 2:
  case 3:
    *param_2 = 0x21;
    break;
  case 4:
    *param_2 = 0x80;
    break;
  case 5:
    psVar3 = (short *)param_1[1];
    if (psVar3 != (short *)0x0) {
      psVar1 = psVar3 + 1;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      *param_2 = (int)psVar3 - (int)psVar1 >> 1;
    }
    break;
  case 6:
    *param_2 = 10;
    break;
  case 7:
    *param_2 = 0x182;
    break;
  case 8:
    *param_2 = 0x203;
    break;
  case 9:
    *param_2 = 0;
    break;
  default:
    return 0x80300001;
  }
  return 0;
}



// ===== 00b88874 FUN_00b88874

void FUN_00b88874(void)

{
  FUN_00b8845d(0x7f7);
  w_memset();
  return;
}



// ===== 00b8aacd FUN_00b8aacd

void FUN_00b8aacd(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) {
      iVar1 = FUN_00b7df70(param_1);
    }
    FUN_00b7ebae(param_1,iVar1);
    FUN_00b7e5a6(param_1,0xf);
  }
  return;
}



// ===== 00b8c381 FUN_00b8c381

void FUN_00b8c381(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 != 0) {
    uVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = FUN_00b89365(uVar1);
    if (param_2 == 0) {
      FUN_00b80bab(*in_ECX);
    }
    else {
      if (param_2 == 1) {
        if (iVar2 != 0) {
          FUN_00b8a6e2(*in_ECX,param_1,L"ScrollMore",L"EndScrollMore",L"ScrollMoreHover",
                       L"EndScrollMoreHover",L"ScrollMoreKillHover",L"EndScrollMoreKillHover",1);
          return;
        }
        pwVar4 = L"EndScrollMoreDisable";
        pwVar3 = L"ScrollMoreDisable";
      }
      else {
        if (param_2 != 2) {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        pwVar4 = L"EndScrolling";
        pwVar3 = L"Scrolling";
      }
      FUN_00b82fc7(*in_ECX,pwVar3,pwVar4,0,0);
    }
  }
  return;
}



// ===== 00b8fbee FUN_00b8fbee

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b8fbee(void)

{
  if ((_DAT_019886e0 & 1) == 0) {
    _DAT_019886e0 = _DAT_019886e0 | 1;
    FUN_00b85c85(&DAT_019886cc,0x41f00000);
    FUN_0098982e(&LAB_00f014f5);
  }
  return &DAT_019886cc;
}



// ===== 00b945cf FUN_00b945cf

undefined4 FUN_00b945cf(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x68));
  *(undefined4 *)(in_ECX + 0x68) = 0;
  if (param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)FUN_00427700(4);
    *(undefined2 **)(in_ECX + 0x68) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar1 = *param_1;
    *(undefined2 *)(*(int *)(in_ECX + 0x68) + 2) = 0;
  }
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// ===== 00b9a5ee FUN_00b9a5ee

void FUN_00b9a5ee(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 1;
  param_1[3] = 1;
  return;
}



// ===== 00b9a68b FUN_00b9a68b

void FUN_00b9a68b(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// ===== 00b9b2df FUN_00b9b2df

void FUN_00b9b2df(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9b209();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}


// ===== 00b9b771 FUN_00b9b771

undefined4 FUN_00b9b771(short *param_1,int param_2,int *param_3)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  undefined4 *in_ECX;
  short *psVar5;
  
  uVar2 = in_ECX[1];
  in_ECX[1] = 0;
  FUN_00b9b743();
  if (param_1 == (short *)0x0) {
    FUN_00427720(uVar2);
  }
  else {
    if (param_2 < 0) {
      psVar3 = param_1;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      param_2 = (int)psVar3 - (int)(param_1 + 1) >> 1;
    }
    iVar4 = param_2 * 2 + 2;
    psVar3 = (short *)FUN_00427700(iVar4);
    *in_ECX = psVar3;
    if (psVar3 == (short *)0x0) {
      return 0x8007000e;
    }
    in_ECX[7] = 0;
    in_ECX[6] = iVar4;
    psVar5 = param_1;
    param_1 = psVar3;
    for (; *psVar5 != 0; psVar5 = psVar5 + 1) {
      if ((*psVar5 == 0xd) && (psVar5[1] == 10)) {
        psVar5 = psVar5 + 1;
      }
      sVar1 = *psVar5;
      if ((((sVar1 == 10) || (param_3 == (int *)0x0)) || (*param_3 == 0)) ||
         (iVar4 = FUN_00b88004(sVar1), iVar4 != 0)) {
        *param_1 = sVar1;
        in_ECX[7] = in_ECX[7] + 1;
        param_1 = param_1 + 1;
      }
    }
    *param_1 = 0;
    FUN_00427720(uVar2);
    in_ECX[2] = 1;
    in_ECX[4] = 1;
  }
  return 0;
}



// ===== 00b9c758 FUN_00b9c758

undefined4 FUN_00b9c758(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((*(int *)(in_ECX + 0x40) == 0) || (*(int *)(in_ECX + 0xac) == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_00b9ae25(*(int *)(in_ECX + 0x40),local_8,local_c);
    iVar2 = FUN_009899c0();
    if (iVar2 < param_1) {
      param_1 = iVar2;
    }
    if (param_1 < 0) {
      param_1 = 0;
    }
    iVar2 = FUN_009899c0();
    if (iVar2 < param_2) {
      param_2 = iVar2;
    }
    if (param_2 < 0) {
      FUN_009899c0();
    }
    iVar2 = FUN_009899c0();
    iVar2 = iVar2 + *(int *)(in_ECX + 0x84);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (*(int *)(in_ECX + 0xac) <= iVar2) {
      iVar2 = *(int *)(in_ECX + 0xac) + -1;
    }
    uVar1 = FUN_00b9b4b0(iVar2,param_1);
  }
  return uVar1;
}



// ===== 00b9dc39 FUN_00b9dc39

undefined4 FUN_00b9dc39(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  if (iVar1 <= param_1) {
    if (iVar1 < 0) {
      param_1 = 0;
    }
    else {
      param_1 = iVar1;
    }
  }
  *(int *)(in_ECX + 0x98) = param_1;
  if (param_2 == 0) {
    iVar1 = param_1;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x9c);
  }
  FUN_00b9cb29(iVar1,param_1);
  FUN_00b9c9d4(1);
  return 1;
}



// ===== 00ba034f FUN_00ba034f

int FUN_00ba034f(int param_1,short *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_8;
  
  piVar3 = (int *)0x0;
  *param_3 = 0;
  local_8 = 0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    iVar1 = -0x7fcfffee;
  }
  else {
    iVar1 = FUN_00b75378(&local_8,param_2);
    if (iVar1 < 0) goto LAB_00ba042c;
    iVar1 = w__wcslwr(local_8);
    if (iVar1 < 0) goto LAB_00ba042c;
    piVar2 = (int *)FUN_00ba02d3(local_8);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7fcfffed;
      goto LAB_00ba042c;
    }
    iVar1 = FUN_00427700(0x20);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00b9fc0a();
    }
    if (piVar3 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00ba042c;
    }
    piVar3[2] = *(int *)(param_1 + 0x14) + *piVar2;
    piVar3[3] = piVar2[1];
    iVar1 = piVar2[1];
    piVar3[5] = 0;
    piVar3[4] = iVar1;
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),piVar3 + 1);
    if (-1 < iVar1) {
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      FUN_00b9fd35();
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *param_3 = piVar3;
      goto LAB_00ba042c;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
LAB_00ba042c:
  FUN_00b75333(local_8);
  return iVar1;
}



// ===== 00ba3d8d FUN_00ba3d8d

undefined4 FUN_00ba3d8d(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0xbc) = param_1;
  if (param_1 == (int *)0x0) {
    FUN_00ba2a2e(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))();
  }
  return uVar1;
}



// ===== 00ba4ad6 FUN_00ba4ad6

void FUN_00ba4ad6(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (iVar2 != 0) {
      return;
    }
  }
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x18))(piVar1);
  return;
}



// ===== 00ba5c6c FUN_00ba5c6c

int FUN_00ba5c6c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    return -0x7ff8ffa9;
  }
  iVar1 = FUN_00427700(0x1fc);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00bab3f0();
  }
  if (puVar2 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = -0x7ff8ffa9;
      goto LAB_00ba5cb9;
    }
    iVar1 = FUN_00bab44b(param_1,param_2);
    if (iVar1 < 0) goto LAB_00ba5cb9;
  }
  DAT_01988bac = param_3;
  iVar1 = FUN_00ba8c5a();
  if (-1 < iVar1) {
    (**(code **)*puVar2)(puVar2);
    if (DAT_01988b98 != (int *)0x0) {
      (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
    }
    DAT_01165eec = 1;
    DAT_01988b98 = puVar2;
    DAT_01988b9c = 1;
    return 0;
  }
  DAT_01988bac = 0;
LAB_00ba5cb9:
  FUN_00bab048();
  FUN_00427720(puVar2);
  return iVar1;
}



// ===== 00ba755a FUN_00ba755a

void FUN_00ba755a(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = (int *)(in_ECX + uVar3 * 4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_00427720(iVar2);
      *piVar1 = 0;
    }
    piVar1 = (int *)(in_ECX + 0x194 + uVar3 * 4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_00427720(iVar2);
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 100);
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x324) = 0;
  return;
}



// ===== 00ba8c5a FUN_00ba8c5a

undefined4 FUN_00ba8c5a(void)

{
  undefined4 uVar1;
  
  DAT_01988bd8 = 0;
  DAT_01988bd0 = FUN_00427700(0x2580);
  if (DAT_01988bd0 == 0) {
    return 0x8007000e;
  }
  FUN_00427760(DAT_01988bd0);
  uVar1 = FUN_00ba84fb(0);
  return uVar1;
}



// ===== 00bab019 FUN_00bab019

void FUN_00bab019(void)

{
  int *piVar1;
  int in_ECX;
  
  FUN_00bab92f();
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00babe84 FUN_00babe84

void FUN_00babe84(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff36d8;
  FUN_00bab92f();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  return;
}



// ===== 00bac524 FUN_00bac524

void FUN_00bac524(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    FUN_00bb0fef(param_1);
  }
  FUN_00bad75b(param_1,param_2);
  return;
}



// ===== 00baecdf FUN_00baecdf

void FUN_00baecdf(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,"NULL row buffer");
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0xf8) == '\x03') {
      FUN_00bae24c(param_1,param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,
                   *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x15c),
                   *(undefined2 *)(param_1 + 0x10a));
    }
    else {
      if (*(short *)(param_1 + 0x10a) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_1 + 0x160;
      }
      FUN_00bae460(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,iVar1);
    }
  }
  if (((*(uint *)(param_1 + 0x60) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x5c) & 0x20000) == 0)) {
    FUN_00badd66(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if (((*(ushort *)(param_1 + 0x60) & 0x2000) != 0) && (*(char *)(param_1 + 0x116) != '\x03')) {
    FUN_00badefc(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined4 *)(param_1 + 0x138),
                 *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 300));
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x400) != 0) {
    FUN_00badae7(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(byte *)(param_1 + 0x60) & 0x40) != 0) {
    FUN_00bae7ba(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined4 *)(param_1 + 0x174),
                 *(undefined4 *)(param_1 + 0x178));
    if (*(int *)(param_1 + 0xf4) == 0) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
    FUN_00bad96d(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,param_1 + 0x155);
  }
  if ((*(byte *)(param_1 + 0x60) & 4) != 0) {
    FUN_00bad85c(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    FUN_00bacf51(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if (((*(uint *)(param_1 + 0x60) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x5c) & 0x20000) != 0)) {
    FUN_00badd66(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x8000) != 0) {
    FUN_00badb2d(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined2 *)(param_1 + 0x11e),
                 *(undefined4 *)(param_1 + 0x5c));
  }
  if ((*(byte *)(param_1 + 0x60) & 0x10) != 0) {
    FUN_00bacf22(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  return;
}



// ===== 00baf492 FUN_00baf492

void FUN_00baf492(byte param_1)

{
  int in_ECX;
  
  FUN_00bb2fb9(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00bb2f27 FUN_00bb2f27

int FUN_00bb2f27(void)

{
  int iVar1;
  int *in_stack_00000010;
  
  iVar1 = FUN_00427700(0x14);
  *in_stack_00000010 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -8;
  }
  else {
    iVar1 = FUN_00bb2e8e();
    if (iVar1 < 0) {
      FUN_00427720(*in_stack_00000010);
      *in_stack_00000010 = 0;
    }
  }
  return iVar1;
}



// ===== 00bb47ee FUN_00bb47ee

undefined4
FUN_00bb47ee(float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float param_6,undefined4 param_7,undefined4 param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  param_1 = param_1 - param_5;
  param_2 = param_2 - param_6;
  fVar1 = -param_1;
  fVar2 = -param_2;
  if (fVar1 < param_1) {
    fVar1 = param_1;
  }
  if (fVar2 < param_2) {
    fVar2 = param_2;
  }
  if ((param_9 < fVar1) || (param_10 < fVar2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 00bb666b FUN_00bb666b

undefined4 FUN_00bb666b(void)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) + in_EAX <= *(int *)(unaff_ESI + 8)) {
    return 0;
  }
  if (in_EAX < 0x40) {
    in_EAX = 0x40;
  }
  iVar1 = FUN_00427740(*(undefined4 *)(unaff_ESI + 0xc),(*(int *)(unaff_ESI + 8) + in_EAX) * 8);
  if (iVar1 != 0) {
    *(int *)(unaff_ESI + 0xc) = iVar1;
    iVar1 = FUN_00427740(*(undefined4 *)(unaff_ESI + 0x10),*(int *)(unaff_ESI + 8) + in_EAX);
    if (iVar1 != 0) {
      *(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + in_EAX;
      *(int *)(unaff_ESI + 0x10) = iVar1;
      return 0;
    }
  }
  return 0xfffffff8;
}



// ===== 00bc8110 FUN_00bc8110

void FUN_00bc8110(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x14);
    return;
  }
  fVar1 = (float10)FUN_004b4d10(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  *(float *)(in_ECX + 0xc) =
       (1.0 - (float)fVar1) * *(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 0x14) * (float)fVar1;
  return;
}



// ===== 00bd9150 FUN_00bd9150

int FUN_00bd9150(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bd91b0 FUN_00bd91b0

int FUN_00bd91b0(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x10 + *in_ECX;
}



// ===== 00bdaf10 FUN_00bdaf10

void FUN_00bdaf10(int param_1)

{
  int *in_ECX;
  int *piVar1;
  
  param_1 = param_1 + 1;
  if (param_1 <= in_ECX[2]) {
    piVar1 = (int *)(*in_ECX + param_1 * 4);
    do {
      if (*piVar1 != -1) {
        return;
      }
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 1;
    } while (param_1 <= in_ECX[2]);
  }
  return;
}



// ===== 00be4870 FUN_00be4870

void FUN_00be4870(int param_1,undefined4 *param_2)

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
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *unaff_ESI;
  float10 fVar16;
  float10 fVar17;
  float local_b0;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  
  local_70 = unaff_ESI[8] - *unaff_ESI;
  iVar13 = *(int *)(param_1 + 0x34);
  iVar14 = *(int *)(param_1 + 0x30);
  local_6c = unaff_ESI[9] - unaff_ESI[1];
  pfVar15 = (float *)*param_2;
  local_68 = unaff_ESI[10] - unaff_ESI[2];
  fVar1 = unaff_ESI[0xb];
  fVar2 = unaff_ESI[3];
  local_60 = unaff_ESI[4] - unaff_ESI[0xc];
  local_5c = unaff_ESI[5] - unaff_ESI[0xd];
  local_58 = unaff_ESI[6] - unaff_ESI[0xe];
  fVar3 = unaff_ESI[7];
  fVar4 = unaff_ESI[0xf];
  fVar5 = local_68 * local_68 + local_70 * local_70 + local_6c * local_6c;
  if (fVar5 <= 1.1920929e-07) {
    local_70 = DAT_01164200;
    local_6c = DAT_01164204;
    local_68 = DAT_01164208;
    fVar1 = DAT_0116420c;
  }
  else {
    if (fVar5 == 0.0) {
      local_b0 = 0.0;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_b0 = 1.0 / (float)fVar16;
    }
    local_70 = local_b0 * local_70;
    local_6c = local_b0 * local_6c;
    local_68 = local_b0 * local_68;
    fVar1 = local_b0 * (fVar1 - fVar2);
  }
  fVar2 = 0.0;
  fVar5 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar5 <= 1.1920929e-07) {
    local_60 = -DAT_01164200;
    local_5c = -DAT_01164204;
    local_58 = -DAT_01164208;
    fVar2 = -DAT_0116420c;
  }
  else {
    if (fVar5 != 0.0) {
      fVar16 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar16;
    }
    local_60 = fVar2 * local_60;
    local_5c = local_5c * fVar2;
    local_58 = local_58 * fVar2;
    fVar2 = fVar2 * (fVar3 - fVar4);
// ===== 00befff0 FUN_00befff0

void FUN_00befff0(float *param_1,float *param_2,int param_3,float *param_4,float *param_5)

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
  
  iVar1 = *(int *)(param_3 + 0x30);
  iVar2 = *(int *)(param_3 + 0x34);
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  param_4[2] = param_1[2];
  param_4[3] = param_1[3];
  fVar3 = *param_2 - *(float *)(iVar1 + 0x40);
  fVar4 = param_2[1] - *(float *)(iVar1 + 0x44);
  fVar5 = param_2[2] - *(float *)(iVar1 + 0x48);
  fVar6 = *param_2 - *(float *)(iVar2 + 0x40);
  fVar7 = param_2[1] - *(float *)(iVar2 + 0x44);
  fVar8 = param_2[2] - *(float *)(iVar2 + 0x48);
  fVar9 = fVar4 * param_1[2] - fVar5 * param_1[1];
  fVar5 = *param_1 * fVar5 - fVar3 * param_1[2];
  fVar3 = param_1[1] * fVar3 - fVar4 * *param_1;
  if (*(char *)(iVar1 + 1) == '\0') {
    param_4[4] = fVar5 * *(float *)(iVar1 + 0x60) + fVar9 * *(float *)(iVar1 + 0x50) +
                 fVar3 * *(float *)(iVar1 + 0x70);
    param_4[5] = *(float *)(iVar1 + 0x74) * fVar3 +
                 *(float *)(iVar1 + 0x54) * fVar9 + *(float *)(iVar1 + 100) * fVar5;
    fVar3 = fVar3 * *(float *)(iVar1 + 0x78) +
            *(float *)(iVar1 + 0x68) * fVar5 + *(float *)(iVar1 + 0x58) * fVar9;
  }
  else {
    param_4[4] = fVar9;
    param_4[5] = fVar5;
  }
  param_4[6] = fVar3;
  param_4[7] = 0.0;
  fVar3 = fVar8 * param_1[1] - fVar7 * param_1[2];
  fVar5 = fVar6 * param_1[2] - *param_1 * fVar8;
  fVar4 = *param_1 * fVar7 - fVar6 * param_1[1];
  if (*(char *)(iVar2 + 1) == '\0') {
    param_4[8] = fVar3 * *(float *)(iVar2 + 0x50) + fVar5 * *(float *)(iVar2 + 0x60) +
                 fVar4 * *(float *)(iVar2 + 0x70);
    param_4[9] = *(float *)(iVar2 + 0x74) * fVar4 +
                 *(float *)(iVar2 + 0x54) * fVar3 + *(float *)(iVar2 + 100) * fVar5;
    fVar4 = fVar3 * *(float *)(iVar2 + 0x58) + *(float *)(iVar2 + 0x68) * fVar5 +
            *(float *)(iVar2 + 0x78) * fVar4;
  }
  else {
    param_4[8] = fVar3;
    param_4[9] = fVar5;
  }
  param_4[10] = fVar4;
  param_4[0xb] = 0.0;
  fVar3 = *(float *)(iVar2 + 0x34) * param_4[9] * param_4[9] +
          *(float *)(iVar1 + 0x34) * param_4[5] * param_4[5] +
          *(float *)(iVar2 + 0x30) * param_4[8] * param_4[8] +
          *(float *)(iVar1 + 0x30) * param_4[4] * param_4[4] +
          *(float *)(iVar2 + 0x38) * param_4[10] * param_4[10] +
          *(float *)(iVar1 + 0x38) * param_4[6] * param_4[6] +
          *(float *)(iVar2 + 0x3c) + *(float *)(iVar1 + 0x3c) + 1.1920929e-07;
  param_4[0xb] = fVar3;
  fVar3 = 1.0 / fVar3;
  param_4[7] = fVar3;
  *param_5 = fVar3;
  return;
}



// ===== 00c1c2c0 FUN_00c1c2c0

void FUN_00c1c2c0(int param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar2 * *(float *)(param_1 + 0xf0) + fVar1 * *(float *)(param_1 + 0xe0) +
          fVar3 * *(float *)(param_1 + 0x100);
  fVar5 = *(float *)(param_1 + 0x104) * fVar3 +
          *(float *)(param_1 + 0xe4) * fVar1 + *(float *)(param_1 + 0xf4) * fVar2;
  fVar2 = fVar3 * *(float *)(param_1 + 0x108) +
          *(float *)(param_1 + 0xf8) * fVar2 + *(float *)(param_1 + 0xe8) * fVar1;
  fVar1 = *(float *)(param_1 + 0x60);
  *param_3 = *param_3 + fVar1 * fVar4;
  param_3[1] = param_3[1] + fVar5 * fVar1;
  param_3[2] = fVar2 * fVar1 + param_3[2];
  param_3[3] = param_3[3] + fVar1 * 0.0;
  fVar1 = *(float *)(param_1 + 0xd0);
  *param_4 = *param_4 - fVar1 * fVar4;
  param_4[1] = param_4[1] - fVar1 * fVar5;
  param_4[2] = param_4[2] - fVar1 * fVar2;
  param_4[3] = param_4[3] - fVar1 * 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x44);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x38);
  fVar9 = *(float *)(param_1 + 0x58);
  param_3[4] = fVar2 * *(float *)(param_1 + 0x40) + fVar1 * *(float *)(param_1 + 0x30) +
               fVar3 * *(float *)(param_1 + 0x50) + param_3[4];
  param_3[5] = fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2 + param_3[5];
  param_3[6] = fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1 + param_3[6];
  param_3[7] = param_3[7] + 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0xb4);
  fVar5 = *(float *)(param_1 + 0xa4);
  fVar6 = *(float *)(param_1 + 0xc4);
  fVar7 = *(float *)(param_1 + 0xb8);
  fVar8 = *(float *)(param_1 + 0xa8);
  fVar9 = *(float *)(param_1 + 200);
  param_4[4] = param_4[4] -
               (fVar2 * *(float *)(param_1 + 0xb0) + fVar1 * *(float *)(param_1 + 0xa0) +
               fVar3 * *(float *)(param_1 + 0xc0));
  param_4[5] = param_4[5] - (fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2);
  param_4[6] = param_4[6] - (fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1);
  param_4[7] = param_4[7] - 0.0;
  param_3[7] = 0.0;
  param_4[7] = 0.0;
  param_3[3] = 0.0;
  param_4[3] = 0.0;
  return;
}




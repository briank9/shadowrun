// ===== 00402c10 FUN_00402c10

undefined4 FUN_00402c10(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004126f0 FUN_004126f0

void FUN_004126f0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = 2;
  in_ECX[0x332d] = 4;
  puVar1 = in_ECX + 0x332e;
  iVar2 = 0x31;
  do {
    *(undefined1 *)puVar1 = 1;
    puVar1 = (undefined4 *)((int)puVar1 + 10);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)(in_ECX + 0x9a68) = 1;
  memset((void *)((int)in_ECX + 0x269aa),0,0x208);
  return;
}



// ===== 00419610 FUN_00419610

void FUN_00419610(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ac92;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 3;
  if (*(int *)(in_ECX + 0x138) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x138) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x138) + -4,DAT_011e86d8);
    }
  }
  pvVar1 = *(void **)(in_ECX + 0x130);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 300) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 300) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 300) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x128) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x128) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x128) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0041a880 FUN_0041a880

undefined4 FUN_0041a880(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x80,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CPrivateMatch_Setup_Advanced::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041dd40 FUN_0041dd40

void FUN_0041dd40(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041dcd0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox_Buttons");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e75f8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00423740 FUN_00423740

void FUN_00423740(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x70) == 0) || (*(int *)(param_1 + 0x10) != 0x37)) {
    return;
  }
  FUN_004227e0();
  return;
}



// ===== 00423e40 FUN_00423e40

void FUN_00423e40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_004202d0(*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),in_ECX + 8);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 004298d0 FUN_004298d0

void FUN_004298d0(void)

{
  FUN_00429870();
  w_memset();
  return;
}



// ===== 00432160 FUN_00432160

void FUN_00432160(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438390 FUN_00438390

undefined4 FUN_00438390(void)

{
  undefined4 in_ECX;
  
  DAT_011e4830 = in_ECX;
  return 0;
}



// ===== 0043a9b0 FUN_0043a9b0

void FUN_0043a9b0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_0043a8b0(uVar2,param_2,&param_3);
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
// ===== 0043ae50 FUN_0043ae50

void FUN_0043ae50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  FUN_0043a8e0(param_2);
  ExceptionList = local_c;
  return;
}



// ===== 0043c1c0 FUN_0043c1c0

void FUN_0043c1c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int in_ECX;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  FUN_00423d70(*(undefined4 *)(*(int *)(in_ECX + 0x210) + 4));
  *(int *)(*(int *)(in_ECX + 0x210) + 4) = *(int *)(in_ECX + 0x210);
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(in_ECX + 0x210);
  *(int *)(*(int *)(in_ECX + 0x210) + 8) = *(int *)(in_ECX + 0x210);
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x1e8)) {
    do {
      iVar1 = local_14;
      uVar3 = FUN_004ea990(uVar2);
      FUN_00467320(uVar3);
      local_4 = 0;
      piVar4 = (int *)FUN_00439f70(local_10,&local_20);
      iVar7 = *piVar4;
      if (iVar7 == *(int *)(in_ECX + 0x210)) {
        iVar5 = FUN_0043c0f0(&local_20);
        iVar7 = *(int *)(iVar5 + 4);
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(iVar5 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar7 >> 2)))
        {
          FUN_0043a9b0(*(undefined4 *)(iVar5 + 8),1,&local_14);
        }
        else {
          piVar4 = *(int **)(iVar5 + 8);
          *piVar4 = iVar1;
          *(int **)(iVar5 + 8) = piVar4 + 1;
        }
        FUN_0043bdc0(&local_20);
        local_1c = 0;
        local_4._0_1_ = 1;
        FUN_00488ab0(&local_1c,
                     *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x44));
        FUN_0043bdc0(&local_1c);
        FUN_00467360(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x14));
        local_4 = CONCAT31(local_4._1_3_,2);
        FUN_0043bee0(&local_18);
        if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18 + -4,DAT_011e86d8);
        }
        if ((local_1c != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_1c + -4,DAT_011e86d8);
        }
      }
      else {
        iVar5 = *(int *)(iVar7 + 0x14);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(iVar7 + 0x1c) - iVar5 >> 2) <=
// ===== 0043c870 FUN_0043c870

undefined4 FUN_0043c870(int param_1,char param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_1;
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    FUN_0043c0f0(*(int *)(DAT_011e4828 + 0x21c) + param_1 * 4);
  }
  FUN_00438220(*(undefined4 *)(in_ECX + 4));
  FUN_00438090(*(undefined4 *)(in_ECX + 4));
  FUN_00438130(*(undefined4 *)(in_ECX + 4));
  if (param_2 != '\0') {
    uVar1 = FUN_004380c0(*(undefined4 *)(in_ECX + 4));
    FUN_00b809bb(uVar1);
  }
  return 0;
}



// ===== 0043d1f0 FUN_0043d1f0

void FUN_0043d1f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d520 FUN_0043d520

undefined4 FUN_0043d520(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d220(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00443b20 FUN_00443b20

void FUN_00443b20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bf60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x15a0) != '\0') {
    if (((DAT_0127905c == 0) || (*(char *)(DAT_0127905c + 0x20a) == '\0')) ||
       (iVar1 = FUN_00442090(DAT_01106d90 ^ (int)register0x00000010 - 0x38U), iVar1 == 0)) {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15c0));
      FUN_00b83298(*(undefined4 *)(in_ECX + 0x15bc),0x433e0000,0x420c0000);
      local_18 = 0x43d80000;
      local_14 = 0x42980000;
      local_10 = 0;
      FUN_00b81239(*(undefined4 *)(in_ECX + 0x15bc),&local_18);
    }
    else {
      FUN_00441330(*(undefined4 *)(in_ECX + 0x15c0));
      FUN_00b83298(*(undefined4 *)(in_ECX + 0x15bc),0x43ce0000,0x420c0000);
      local_24 = 0x43520000;
      local_20 = 0x42980000;
      local_1c = 0;
      FUN_00b81239(*(undefined4 *)(in_ECX + 0x15bc),&local_24);
      uVar3 = *(undefined4 *)(in_ECX + 0x15bc);
      uVar2 = FUN_004ea990();
      FUN_00b81a47(uVar3,uVar2);
    }
    local_2c = 0;
    local_28 = 0;
    iVar1 = (int)*(float *)(in_ECX + 0x94) % 0x3c;
    local_4 = 1;
    if (-1 < iVar1) {
      FUN_00412400(&local_2c,L"%d:%02d",(int)(*(float *)(in_ECX + 0x94) / 60.0),iVar1);
      FUN_00b81a47(*(undefined4 *)(in_ECX + 0x15b8),local_2c);
    }
    puVar5 = (undefined4 *)(in_ECX + 0x84);
    uVar3 = FUN_00441550(*(undefined4 *)(in_ECX + 0x15c0));
    std::bad_alloc::ctor_dtor(uVar3);
    FUN_00441cb0();
    iVar1 = *(int *)(in_ECX + 0x90);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      FUN_00443860(iVar1);
      FUN_00488ab0(&local_2c,*(undefined4 *)(in_ECX + 0x84 + *(int *)(in_ECX + 0x90) * 8));
      thunk_FUN_00402130(local_2c);
      iVar1 = 0;
      do {
        if (iVar1 != *(int *)(in_ECX + 0x90)) {
          FUN_00443860(iVar1);
          thunk_FUN_00402130(&DAT_00f16154);
          FUN_00488ab0(&local_2c,*puVar5);
          thunk_FUN_00402130(local_2c);
        }
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar1 < 2);
      FUN_00441510(*(undefined4 *)(in_ECX + 0x15c0));
    }
    if ((local_28 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_28 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_28 + -4,DAT_011e86d8);
// ===== 00444930 FUN_00444930

void FUN_00444930(void)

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



// ===== 0044fca0 FUN_0044fca0

undefined4 FUN_0044fca0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0044fc00(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 004519d0 FUN_004519d0

undefined4 FUN_004519d0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451900(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00455ca0 FUN_00455ca0

void FUN_00455ca0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00457990 FUN_00457990

void FUN_00457990(void)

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



// ===== 0045a250 FUN_0045a250

undefined4 FUN_0045a250(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_e0;
  int local_dc;
  undefined1 local_d8 [216];
  
  local_dc = FUN_00455990(param_1);
  iVar1 = *(int *)(in_ECX + 4);
  if (local_dc != iVar1) {
    if ((*(uint *)(local_dc + 0x14) <= param_1[1]) &&
       ((*(uint *)(local_dc + 0x14) < param_1[1] || (*(uint *)(local_dc + 0x10) <= *param_1)))) {
      piVar2 = &local_dc;
      goto LAB_0045a291;
    }
  }
  local_e0 = iVar1;
  piVar2 = &local_e0;
LAB_0045a291:
  if ((*piVar2 == iVar1) || (puVar3 = (undefined4 *)(*piVar2 + 0x18), puVar3 == (undefined4 *)0x0))
  {
    uVar4 = Netlib::KeyPair::ctor_dtor(local_d8,param_1);
    FUN_00459e00(uVar4);
    puVar3 = (undefined4 *)FUN_00459e90(param_1);
    *puVar3 = 9999;
    return 9999;
  }
  return *puVar3;
}



// ===== 0045b670 FUN_0045b670

void FUN_0045b670(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b550(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00462130 FUN_00462130

void FUN_00462130(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 00463500 FUN_00463500

void FUN_00463500(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00462080();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00463c30 FUN_00463c30

void FUN_00463c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  FUN_00463620(param_2);
  return;
}



// ===== 00471030 FUN_00471030

void FUN_00471030(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(DAT_01268cfc + 8);
  while( true ) {
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)(DAT_01268cfc + 4);
      FUN_00470820(local_4,**(undefined4 **)(DAT_01268cfc + 4),*(undefined4 **)(DAT_01268cfc + 4));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*puVar1,DAT_011e86d8);
    }
    iVar2 = *(int *)(**(int **)(DAT_01268cfc + 4) + 0x10);
    std::out_of_range::ctor_dtor(local_4,**(int **)(DAT_01268cfc + 4));
    if (iVar2 != 0) break;
    iVar2 = *(int *)(DAT_01268cfc + 8);
  }
  FUN_00470d70();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar2,DAT_011e86d8);
}



// ===== 004756d0 FUN_004756d0

void FUN_004756d0(void)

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



// ===== 004808c0 FUN_004808c0

int FUN_004808c0(void)

{
  int in_ECX;
  int *piVar1;
  int local_c;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  local_c = 0;
  if (piVar1 == *(int **)(in_ECX + 4)) {
    return 0;
  }
  do {
    if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
       ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) {
      local_c = local_c + 1;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      if (*(int *)(in_ECX + 0xc) == -1) {
        *(int *)(in_ECX + 0xc) = DAT_01268e5c;
        DAT_01268e5c = in_ECX;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  return local_c;
}



// ===== 00483890 FUN_00483890

void FUN_00483890(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004844c0 FUN_004844c0

void FUN_004844c0(uint param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00487d60 FUN_00487d60

void FUN_00487d60(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  return;
}



// ===== 00492d90 FUN_00492d90

void FUN_00492d90(void)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fee8;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x2c);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
    uVar3 = *(uint *)(in_ECX + 0x28) >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    FUN_00489080(*(undefined4 *)
                  (*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) +
                  (*(uint *)(in_ECX + 0x28) & 3) * 4));
    local_4 = 0;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      if ((uint)(*(int *)(in_ECX + 0x24) * 4) <= *(uint *)(in_ECX + 0x28)) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x2c) + -1;
      *(int *)(in_ECX + 0x2c) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
    }
    if (in_ECX != 0) {
      FUN_00489100(uVar2);
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x2c);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00492e50 FUN_00492e50

undefined4 FUN_00492e50(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x28);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x2c) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    FUN_00489080(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    FUN_00489250(uVar2);
  }
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 00495710 FUN_00495710

undefined1 FUN_00495710(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30368;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w__wtoi(&local_10,param_1,uVar2);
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



// ===== 0049dde0 FUN_0049dde0

void FUN_0049dde0(void)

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



// ===== 004a15a0 FUN_004a15a0

void FUN_004a15a0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a4880 FUN_004a4880

void FUN_004a4880(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37f0(param_1,param_2);
  return;
}



// ===== 004b7f90 FUN_004b7f90

void FUN_004b7f90(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x20))();
  if (iVar3 != 0) {
    cVar2 = FUN_00466dc0();
    if (cVar2 == '\0') {
      lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
      EnterCriticalSection(lpCriticalSection);
      LeaveCriticalSection(lpCriticalSection);
      iVar1 = param_1[1];
      EnterCriticalSection(lpCriticalSection);
      piVar4 = (int *)FUN_004b7dd0(iVar3);
      *piVar4 = iVar1;
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  return;
}



// ===== 004c9760 FUN_004c9760

void FUN_004c9760(char *param_1,undefined1 param_2)

{
  size_t sVar1;
  int *in_ECX;
  rsize_t _DstSize;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32ba8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (char *)0x0) {
    _DstSize = 2;
  }
  else {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 2;
  }
  std::bad_alloc::ctor_dtor(_DstSize);
  *(undefined1 *)*in_ECX = 0;
  in_ECX[1] = _DstSize;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize - 2);
  }
  *(undefined1 *)(*in_ECX + -2 + _DstSize) = param_2;
  *(undefined1 *)(*in_ECX + -1 + _DstSize) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 004cd830 FUN_004cd830

void FUN_004cd830(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  std::bad_alloc::ctor_dtor();
  std::bad_alloc::ctor_dtor();
  puVar2 = &DAT_01277c38;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_01278438;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_01278838;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_01278038;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = "UNKNOWN";
    puVar2 = puVar2 + 1;
  }
  return;
}



// ===== 004d3bc0 FUN_004d3bc0

void FUN_004d3bc0(int *param_1)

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



// ===== 004d56a0 FUN_004d56a0

void FUN_004d56a0(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d48c0(param_2);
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



// ===== 004d5770 FUN_004d5770

void FUN_004d5770(void)

{
  FUN_004d4940();
  return;
}



// ===== 004d6ee0 FUN_004d6ee0

undefined4 * FUN_004d6ee0(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_004d3d90();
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
      FUN_004d4940();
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
  puVar4 = (undefined4 *)FUN_004d6b70(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004da220 FUN_004da220

void FUN_004da220(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterSAVol",param_1,0xffffffff);
  }
  return;
}



// ===== 004dc860 FUN_004dc860

void FUN_004dc860(void)

{
  FUN_004db430();
  return;
}



// ===== 004ddaa0 FUN_004ddaa0

void FUN_004ddaa0(void)

{
  int in_ECX;
  
  FUN_004dc8d0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004df340 FUN_004df340

void FUN_004df340(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004e3db0 FUN_004e3db0

void FUN_004e3db0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  puVar1 = (undefined4 *)FUN_004e2cb0(param_1);
  *puVar1 = *param_2;
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004eabe0 FUN_004eabe0

void FUN_004eabe0(void)

{
  FUN_00480d20();
  return;
}



// ===== 004ec440 FUN_004ec440

int FUN_004ec440(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  if (iVar1 != 0) {
    do {
      FUN_00480d20();
      if (param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x48);
      }
      if (((*(int *)(iVar1 + 0xf8) == *piVar2) && (*(int *)(iVar1 + 0xfc) == piVar2[1])) &&
         (*(int *)(iVar1 + 0x100) == *param_2)) {
        return iVar1;
      }
      iVar1 = FUN_00480de0();
    } while (iVar1 != 0);
  }
  return 0;
}



// ===== 004ee170 FUN_004ee170

void FUN_004ee170(void)

{
  return;
}



// ===== 004f2f60 FUN_004f2f60

void FUN_004f2f60(void)

{
  FUN_004f2dd0();
  return;
}



// ===== 004f3be0 FUN_004f3be0

void FUN_004f3be0(void)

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



// ===== 004f40c0 FUN_004f40c0

void FUN_004f40c0(void)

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



// ===== 005002f0 FUN_005002f0

int * FUN_005002f0(int *param_1,int *param_2)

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



// ===== 00505420 FUN_00505420

void FUN_00505420(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return;
}



// ===== 0051bec0 FUN_0051bec0

void FUN_0051bec0(int param_1)

{
  int in_ECX;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  FUN_00480b20();
  return;
}



// ===== 0052ac70 FUN_0052ac70

undefined4
FUN_0052ac70(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,uint *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uStack_84;
  uint local_74 [7];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e36f98;
  local_1c = ExceptionList;
  uStack_84 = DAT_01106d90 ^ (uint)(local_74 + -3);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  uVar1 = param_5;
  local_14 = 0;
  puVar4 = param_8;
  if (param_8 == (uint *)0x0) {
    puVar4 = local_74;
  }
  FUN_0052ec30(puVar4,param_1,param_5,param_6,DAT_01279658);
  iVar2 = thunk_FUN_0049d0f0(param_1,uVar1);
  param_4 = param_4 | *(uint *)(iVar2 + 0x54) & param_3;
  (**(code **)(*puVar4 + 0x1c))(&param_4,4);
  uStack_58 = *param_2;
  uStack_54 = param_2[1];
  uStack_50 = param_2[2];
  uStack_4c = param_2[3];
  uStack_48 = param_2[4];
  uStack_44 = param_2[5];
  uStack_40 = param_2[6];
  uStack_3c = param_2[7];
  uStack_38 = param_2[8];
  uStack_34 = param_2[9];
  uStack_30 = param_2[10];
  pvStack_2c = (void *)param_2[0xb];
  (**(code **)(*puVar4 + 0x1c))(&uStack_58,0x30);
  uVar3 = 0;
  if (puVar4 == &uStack_84) {
    (**(code **)(*puVar4 + 0xc))(0);
    puVar4[1] = 0xffffffec;
    uVar3 = FUN_0052a950(puVar4,uVar1,param_6,param_7,DAT_01279618);
  }
  uStack_24 = 0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = pvStack_2c;
  return uVar3;
}



// ===== 0052da40 FUN_0052da40

void FUN_0052da40(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  FUN_0052d580(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 00530930 FUN_00530930

undefined4 FUN_00530930(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00535e20 FUN_00535e20

void FUN_00535e20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 0053d3b0 FUN_0053d3b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0053d3b0(void)

{
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  return &DAT_0127992c;
}



// ===== 0053f2a0 FUN_0053f2a0

undefined4 FUN_0053f2a0(float param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (int)param_1;
  if (param_2 + 0.0001 < *(float *)((int)param_1 + 0xc)) {
    return 0;
  }
  param_1 = *(float *)((int)param_1 + 0xc) / param_2;
  fVar2 = (float10)_CIasin();
  param_1 = (float)fVar2 + (float)fVar2;
  FUN_0053eeb0(param_2 - *(float *)(iVar1 + 0xc),*(float *)(iVar1 + 0xc) + param_2,&param_1,
               0x3f800000,param_3);
  return 1;
}



// ===== 00546dd0 FUN_00546dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00546dd0(void)

{
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  return &DAT_01279a7c;
}



// ===== 005603e0 FUN_005603e0

undefined4 * FUN_005603e0(uint *param_1)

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



// ===== 0057c070 FUN_0057c070

void FUN_0057c070(byte param_1)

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



// ===== 005803c0 FUN_005803c0

void FUN_005803c0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005801f0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00584cc0 FUN_00584cc0

void FUN_00584cc0(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5)

{
  param_4 = param_4 + -1;
  if (-1 < param_4) {
    do {
      (*param_5)(param_2);
      param_2 = param_2 + param_3;
      param_4 = param_4 + -1;
    } while (-1 < param_4);
  }
  return;
}



// ===== 00587230 FUN_00587230

void FUN_00587230(int param_1)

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



// ===== 00589a70 FUN_00589a70

void FUN_00589a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005896f0(param_1,param_2,param_3);
  return;
}



// ===== 0058c480 FUN_0058c480

undefined4 FUN_0058c480(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00595430 FUN_00595430

uint FUN_00595430(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
  if (iVar1 != 0) {
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    if (*(char *)(iVar1 + 0x14 + iVar4) != '\0') {
      if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      uVar2 = *(uint *)(iVar1 + 0x34 + iVar4 * 8);
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          cVar3 = FUN_00521270(param_1);
          if (cVar3 != '\0') {
            return uVar5;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
    }
  }
  return 0xffffffff;
}



// ===== 00598d40 FUN_00598d40

float10 FUN_00598d40(int param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5,
                    float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined1 local_c [12];
  
  if (param_1 == 0) {
    return (float10)0;
  }
  pfVar4 = (float *)FUN_0059e740(local_c);
  fVar1 = *pfVar4 - param_4;
  fVar2 = pfVar4[1] - param_5;
  fVar3 = pfVar4[2] - param_6;
  pfVar4 = (float *)FUN_0059ee80(&param_4);
  fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) -
          SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) * 0.5;
  if (fVar1 < 20.0) {
    return (float10)0.5;
  }
  if (fVar1 < 40.0) {
    return (float10)1;
  }
  if (fVar1 < 80.0) {
    return (float10)1.5;
  }
  return (float10)2.0;
}



// ===== 0059c840 FUN_0059c840

void FUN_0059c840(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_0059c6b0();
  return;
}



// ===== 0059fd60 FUN_0059fd60

void FUN_0059fd60(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0059ef50(in_ECX + 0x84,param_1,param_2);
  return;
}



// ===== 005acf60 FUN_005acf60

void FUN_005acf60(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  switch(*(undefined4 *)(in_ECX + 0x68)) {
  case 0:
    fVar3 = (float10)FUN_005ace90();
    fVar2 = (float10)FUN_005acef0();
    if ((float10)(double)fVar3 == fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 1:
    fVar3 = (float10)FUN_005ace90();
    fVar2 = (float10)FUN_005acef0();
    if (fVar2 < (float10)(double)fVar3) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 2:
    fVar3 = (float10)FUN_005ace90();
    fVar2 = (float10)FUN_005acef0();
    if (fVar2 <= (float10)(double)fVar3) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 3:
    fVar3 = (float10)FUN_005ace90();
    fVar2 = (float10)FUN_005acef0();
    if ((float10)(double)fVar3 < fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 4:
    fVar3 = (float10)FUN_005ace90();
    fVar2 = (float10)FUN_005acef0();
    if ((float10)(double)fVar3 <= fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 5:
    fVar3 = (float10)FUN_005ace90();
    fVar2 = (float10)FUN_005acef0();
    if ((float10)(double)fVar3 != fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 6:
    fVar3 = (float10)FUN_005ace90();
    fVar1 = (float)fVar3;
    if (fVar1 != *(float *)(in_ECX + 0x6c)) {
      *(float *)(in_ECX + 0x6c) = fVar1;
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    *(float *)(in_ECX + 0x6c) = fVar1;
    *(undefined1 *)(in_ECX + 0x21) = 0;
  default:
    return;
  }
  *(undefined1 *)(in_ECX + 0x21) = 0;
  return;
}



// ===== 005b0200 FUN_005b0200

void FUN_005b0200(uint param_1)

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
  puStack_c = &LAB_00e3d0c0;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005af0f0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005b06d0 FUN_005b06d0

void FUN_005b06d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  uVar2 = FUN_004808c0();
  FUN_005b0200(uVar2);
  piVar3 = *(int **)(in_ECX + 0xbc);
  if (piVar3 != *(int **)(in_ECX + 0xc0)) {
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      *(undefined1 *)(iVar1 + 0x41) = 0;
    } while (piVar3 != *(int **)(in_ECX + 0xc0));
  }
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    uVar2 = (**(code **)(*piVar3 + 0x1cc))();
    std::bad_alloc::ctor_dtor(uVar2,piVar3);
    piVar3 = (int *)FUN_00480de0();
  }
  FUN_005afca0();
  return;
}



// ===== 005b8850 FUN_005b8850

undefined4 * FUN_005b8850(undefined4 *param_1)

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
  if (*(char *)((int)puVar3[1] + 0x19) == '\0') {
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
LAB_005b8896:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005b889b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_005b8896;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_005b889b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x19) == '\0');
  }
  return puVar3;
}



// ===== 005c08c0 FUN_005c08c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005c08c0(float param_1,float param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  float in_EAX;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  piVar1 = *(int **)(in_ECX + 0x230);
  do {
    if (piVar3 == piVar1) {
      return (uint)in_EAX & 0xffffff00;
    }
    in_EAX = (float)(**(code **)(*(int *)*piVar3 + 0x24))();
    if (SUB41(in_EAX,0) != '\0') {
      iVar2 = *piVar3;
      if ((DAT_01277a14 & 1) == 0) {
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a08 = 0.0001;
        _DAT_01277a0c = 0.0001;
        _DAT_01277a10 = 0.0001;
      }
      in_EAX = ABS(*(float *)(iVar2 + 0x104) - param_1);
      if (((in_EAX <= _DAT_01277a08) && (ABS(*(float *)(iVar2 + 0x108) - param_2) <= _DAT_01277a0c))
         && (ABS(*(float *)(iVar2 + 0x10c) - param_3) <= _DAT_01277a10)) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
    piVar3 = piVar3 + 1;
  } while( true );
}



// ===== 005c84c0 FUN_005c84c0

void FUN_005c84c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005cd450 FUN_005cd450

float10 FUN_005cd450(void)

{
  double *in_ECX;
  
  if (*(int *)(in_ECX + 5) == 0) {
    if (*(char *)((int)in_ECX + 0x2c) != '\0') {
      return ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2];
    }
  }
  else if (*(char *)((int)in_ECX + 0x2c) != '\0') {
    return (((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2]) -
           ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)in_ECX[3]);
  }
  return ((float10)in_ECX[4] - (float10)*in_ECX) - (float10)in_ECX[2];
}



// ===== 005ce6a0 FUN_005ce6a0

void FUN_005ce6a0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x458) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  *(undefined1 *)(in_ECX + 0x495) = 1;
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  return;
}



// ===== 005d4560 FUN_005d4560

void FUN_005d4560(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 005d4830 FUN_005d4830

void FUN_005d4830(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// ===== 005daa10 FUN_005daa10

void FUN_005daa10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fd010(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  return;
}



// ===== 005daa60 FUN_005daa60

ushort FUN_005daa60(int param_1)

{
  int in_ECX;
  
  return *(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
           *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff;
}



// ===== 005f5a20 FUN_005f5a20

undefined4 * FUN_005f5a20(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_a2 [18];
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined1 local_6c [12];
  undefined1 local_60 [16];
  undefined1 auStack_50 [48];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3f8e8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  cVar2 = FUN_00466dc0(DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  if (cVar2 == '\0') {
    piVar3 = (int *)FUN_00588470(param_2);
    uVar4 = FUN_00587d40(param_2);
    switch(uVar4) {
    case 1:
      uVar4 = (**(code **)(*piVar3 + 0x124))(0);
      FUN_004ceb80(uVar4);
      ExceptionList = pvStack_20;
      return param_1;
    case 2:
      uVar4 = (**(code **)(*piVar3 + 0x1cc))();
      FUN_004ceb80(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 3:
      FUN_00587210();
      local_14 = 0;
      pfVar5 = (float *)FUN_004a0620();
      local_90 = *pfVar5;
      local_8c = pfVar5[1];
      local_88 = pfVar5[2];
      FUN_00587d60(local_60,param_2);
      iVar6 = FUN_004808c0();
      FUN_00586c70(local_60);
      piVar3 = (int *)FUN_00480de0();
      while (piVar3 != (int *)0x0) {
        FUN_00480d20();
        iVar7 = (**(code **)(*piVar3 + 0x1cc))();
        local_90 = *(float *)(iVar7 + 0x24) + local_90;
        local_8c = *(float *)(iVar7 + 0x28) + local_8c;
        local_88 = *(float *)(iVar7 + 0x2c) + local_88;
        piVar3 = (int *)FUN_00480de0();
      }
      if (iVar6 == 0) {
        *param_1 = 0x3f800000;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0x3f800000;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0x3f800000;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      else {
        fVar1 = 1.0 / (float)iVar6;
        local_90 = fVar1 * local_90;
// ===== 0060a270 FUN_0060a270

void FUN_0060a270(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x16);
  return;
}



// ===== 0062edd0 FUN_0062edd0

void FUN_0062edd0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  return;
}



// ===== 0062f990 FUN_0062f990

void FUN_0062f990(void)

{
  FUN_0065d2f0();
  return;
}



// ===== 00631000 FUN_00631000

undefined * FUN_00631000(void)

{
  return &DAT_0127a0e8;
}



// ===== 00633280 FUN_00633280

undefined4 FUN_00633280(void)

{
  return DAT_0153b588;
}



// ===== 006334e0 FUN_006334e0

void FUN_006334e0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0153b58c;
  if (DAT_0153b58c != (int *)0x0) {
    iVar1 = *DAT_0153b58c;
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      FUN_00633440(1);
    }
    (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x52);
  }
  DAT_0153b58c = (int *)0x0;
  return;
}



// ===== 00634750 FUN_00634750

void FUN_00634750(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41b2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3b0) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        FUN_00667dc0(*(undefined4 *)(in_ECX + 0x41c));
      }
      else {
        puVar4 = DAT_0153b688;
        if (DAT_0153b688 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b688 == (undefined *)0x0) {
            if ((DAT_0153b684 & 1) == 0) {
              DAT_0153b684 = DAT_0153b684 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b688 = &DAT_0153b678;
          }
          puVar4 = DAT_0153b688;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar4,"XSessionStart failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
        puVar4 = DAT_0153b674;
        if (DAT_0153b674 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b674 == (undefined *)0x0) {
            if ((DAT_0153b684 & 2) == 0) {
              DAT_0153b684 = DAT_0153b684 | 2;
              local_4 = 1;
              FUN_00633920(1,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b674 = &DAT_0153b668;
          }
          puVar4 = DAT_0153b674;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          FUN_006337a0(puVar4,"report period over");
        }
        *(undefined1 *)(in_ECX + 0x20c) = 0;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}

// ===== 0063e040 FUN_0063e040

void FUN_0063e040(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0065e210 FUN_0065e210

void FUN_0065e210(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 0065ec70 FUN_0065ec70

void FUN_0065ec70(undefined2 *param_1)

{
  ushort *in_ECX;
  
  FUN_0065eb30(*param_1);
  memcpy_s(*(void **)(in_ECX + 2),(uint)in_ECX[1],*(void **)(param_1 + 2),*in_ECX + 1);
  return;
}



// ===== 00661ea0 FUN_00661ea0

undefined4 FUN_00661ea0(void)

{
  int in_ECX;
  float10 extraout_ST0;
  
  if ((*(int *)(in_ECX + 0xc) != 0) &&
     (FUN_00661bc0(*(int *)(in_ECX + 4) + 16000), extraout_ST0 <= (float10)0.10000000149011612)) {
    return 1;
  }
  return 0;
}



// ===== 00668f40 FUN_00668f40

void FUN_00668f40(void)

{
  return;
}



// ===== 00669dd0 FUN_00669dd0

void FUN_00669dd0(char *param_1)

{
  double *pdVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  double *pdVar8;
  int *in_ECX;
  undefined *puVar9;
  bool bVar10;
  undefined4 local_18;
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = (int *)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45e3e;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  in_ECX[in_ECX[1] + 3] = (int)param_1;
  iVar2 = in_ECX[1];
  in_ECX[1] = iVar2 + 1U & 0xfff;
  *(int *)param_1 = iVar2;
  puVar9 = DAT_01540988;
  local_18 = 0x800;
  piVar7 = (int *)&param_1;
  if (0x7ff < (in_ECX[1] - in_ECX[2] & 0xfffU)) {
    piVar7 = &local_18;
  }
  param_1 = (char *)*piVar7;
  dVar4 = (double)(0x800 - (int)param_1);
  if (0x800 - (int)param_1 < 0) {
    dVar4 = dVar4 + 4294967296.0;
  }
  pdVar1 = (double *)(in_ECX + 0x1004);
  local_14 = dVar4 * 0.00048828125;
  pdVar8 = pdVar1;
  if (dVar4 * 0.00048828125 <= *pdVar1) {
    pdVar8 = &local_14;
  }
  bVar10 = DAT_01540988 == (undefined *)0x0;
  *pdVar1 = *pdVar8;
  if (bVar10) {
    FUN_00633280(uVar6);
    w_EnterCriticalSection();
    if (DAT_01540988 == (undefined *)0x0) {
      if ((DAT_01540984 & 1) == 0) {
        DAT_01540984 = DAT_01540984 | 1;
        local_4 = 0;
        FUN_00633920(0,"outbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_01540988 = &DAT_01540978;
    }
    puVar9 = DAT_01540988;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    param_1 = "last";
    if ((char)piVar5[1] == '\0') {
      param_1 = "not last";
    }
    puVar3 = (undefined4 *)*in_ECX;
    iVar2 = *piVar5;
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    FUN_006337a0(puVar9,"%s: fragment added #%d %s",puVar3 + 1,iVar2,param_1);
  }
  ExceptionList = local_c;
  return;
// ===== 0066a2a0 FUN_0066a2a0

float10 FUN_0066a2a0(void)

{
  int in_ECX;
  
  FUN_0066a0a0();
  return (float10)((float)*(int *)(in_ECX + 0x178) * *(float *)(in_ECX + 0x18c));
}



// ===== 00673d80 FUN_00673d80

void FUN_00673d80(wchar_t *param_1)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  wcsncpy_s(local_20c,0x104,param_1,0x104);
  wcsncat_s(local_20c,0x104,L"\\setup.exe",0x104);
  ShellExecuteW((HWND)0x0,L"open",local_20c,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00679dd0 FUN_00679dd0

void FUN_00679dd0(void)

{
  FUN_0069d3c0();
  return;
}



// ===== 00682480 FUN_00682480

void FUN_00682480(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x18);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x10,2);
    return;
  }
  FUN_0065d700(in_ECX + 0x10,2);
  return;
}



// ===== 00684100 FUN_00684100

void FUN_00684100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 00689190 FUN_00689190

void FUN_00689190(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    if (param_3 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_3 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x48) = *puVar1;
    *(undefined4 *)(param_1 + 0x4c) = puVar1[1];
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_3 + 0x50);
  }
  return;
}



// ===== 00689a20 FUN_00689a20

int FUN_00689a20(int param_1,int param_2,undefined4 param_3)

{
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3);
  return param_2 * 0x58 + param_1;
}



// ===== 0068c2e0 FUN_0068c2e0

int FUN_0068c2e0(void)

{
  int iVar1;
  void *unaff_ESI;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e482eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = 0x38;
  uVar3 = 0x238;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -6));
  iVar2 = 0;
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    iVar2 = FUN_00680020(uVar3,uVar4,iVar1);
  }
  local_c = (void *)0xffffffff;
  *(undefined4 *)(iVar2 + 0xd0) = 4;
  FUN_0068b9f0(uStack_4);
  ExceptionList = unaff_ESI;
  return iVar2;
}



// ===== 0069f360 FUN_0069f360

void FUN_0069f360(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x170);
  param_1[1] = *(undefined4 *)(in_ECX + 0x174);
  uVar1 = *(undefined4 *)(in_ECX + 0x17c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x178);
  param_1[3] = uVar1;
  return;
}



// ===== 006a0be0 FUN_006a0be0

void FUN_006a0be0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  FUN_0068fa40(in_ECX);
  FUN_00645d70((int)register0x00000010 + -0xc);
  uStack_4 = FUN_00692da0(*(undefined4 *)(in_ECX + 0x1c0),in_ECX + 0x1c4,in_ECX + 0x224,
                          in_ECX + 0x2dc,*(undefined1 *)(in_ECX + 0x2e0));
  FUN_00645d70(&uStack_4);
  uStack_4 = FUN_00692f80(*(undefined1 *)(in_ECX + 0x2e1));
  FUN_00645d70(&uStack_4);
  return;
}



// ===== 006a50d0 FUN_006a50d0

void FUN_006a50d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006b3800 FUN_006b3800

void FUN_006b3800(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  undefined4 *puVar8;
  int local_1c;
  uint *local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  local_10 = local_14;
  EnterCriticalSection(local_14);
  iVar2 = param_1;
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar3 = (int *)*piVar1;
  local_4 = 0;
  if (piVar3 != piVar1) {
    do {
      puVar4 = (uint *)piVar3[2];
      if (*puVar4 == (uint)*(ushort *)(param_1 + 0x130)) {
        local_18 = puVar4;
        if (piVar3 != piVar1) {
          *(int *)piVar3[1] = *piVar3;
          *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar3,DAT_011e86d8);
        }
        if (puVar4 != (uint *)0x0) goto LAB_006b391f;
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
  }
  puVar4 = (uint *)FUN_004665d0(0xc,DAT_01941a14);
  *puVar4 = (uint)*(ushort *)(iVar2 + 0x130);
  local_18 = puVar4;
  uVar5 = FUN_004665d0((uint)*(ushort *)(iVar2 + 0x130) * 0x30,DAT_01941a14);
  puVar4[1] = uVar5;
  uVar5 = FUN_004665d0((uint)*(ushort *)(iVar2 + 0x130) * 0xc,DAT_01941a14);
  puVar4[2] = uVar5;
  memset((void *)puVar4[1],0,(uint)*(ushort *)(iVar2 + 0x130) * 0x30);
  memset((void *)puVar4[2],0,(uint)*(ushort *)(iVar2 + 0x130) * 0xc);
LAB_006b391f:
  uVar5 = puVar4[1];
  puVar6 = (undefined4 *)puVar4[2];
  *(uint *)(iVar2 + 0x27c) = uVar5;
  *(uint *)(iVar2 + 0x278) = uVar5;
  local_1c = 0;
  if (*(short *)(iVar2 + 0x130) != 0) {
    puVar8 = (undefined4 *)(uVar5 + 0x18);
    do {
      local_1c = local_1c + 1;
      puVar8[1] = 0;
      *puVar8 = 0;
      puVar8[5] = 0;
      *puVar6 = 0;
      puVar6[1] = 0x42c80000;
      *(undefined1 *)(puVar6 + 2) = 0;
      puVar8 = puVar8 + 0xc;
      puVar6 = puVar6 + 3;
    } while (local_1c < (int)(uint)*(ushort *)(iVar2 + 0x130));
  }
  *(uint *)(iVar2 + 0x270) = puVar4[1];
  *(uint *)(iVar2 + 0x274) = (uint)*(ushort *)(iVar2 + 0x130) * 0x30 + puVar4[1];
// ===== 006b5960 FUN_006b5960

void FUN_006b5960(void)

{
  if (DAT_01941a60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a60)(1);
  }
  DAT_01941a60 = (undefined4 *)0x0;
  return;
}



// ===== 006c2c90 FUN_006c2c90

void FUN_006c2c90(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  iVar5 = 0;
  bVar2 = true;
  if (0 < iVar1) {
    do {
      uVar4 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
        if ((bVar2) &&
           (cVar3 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0x7c))(), cVar3 != '\0')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}



// ===== 006c9200 FUN_006c9200

void FUN_006c9200(void)

{
  if (DAT_01942138 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942138)(1);
  }
  DAT_01942138 = (undefined4 *)0x0;
  return;
}



// ===== 006d5740 FUN_006d5740

void FUN_006d5740(void)

{
  if (DAT_01942174 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942174)(1);
  }
  DAT_01942174 = (undefined4 *)0x0;
  return;
}



// ===== 006e07f0 FUN_006e07f0

void FUN_006e07f0(void)

{
  if (DAT_019421b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b0)(1);
  }
  DAT_019421b0 = (undefined4 *)0x0;
  return;
}



// ===== 006f70b0 FUN_006f70b0

void FUN_006f70b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 3;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (8 < (int)(param_2 - param_1 & 0xfffffff8U)) {
            FUN_006f6730(param_1,param_2,param_4,0,0);
          }
          FUN_006f6e30(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_006f62f0(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffff8U) < (int)(param_2 - local_4 & 0xfffffff8U)) {
        FUN_006f70b0(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_006f70b0(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 3;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_006f68f0(param_1,param_2,param_4);
  }
  return;
}



// ===== 006fa680 FUN_006fa680

void FUN_006fa680(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  piVar3 = *(int **)(in_ECX + 0x2c);
  if (piVar3 != *(int **)(in_ECX + 0x30)) {
    piVar4 = piVar3 + 1;
    do {
      if (*piVar3 == param_1) {
        piVar1 = *(int **)(in_ECX + 0x30);
        if (piVar4 != piVar1) {
          piVar2 = piVar4;
          do {
            *(int *)(((int)piVar3 - (int)piVar4) + (int)piVar2) = *piVar2;
            piVar2 = piVar2 + 1;
          } while (piVar2 != piVar1);
        }
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -4;
      }
      else {
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
    } while (piVar3 != *(int **)(in_ECX + 0x30));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// ===== 006fc1c0 FUN_006fc1c0

float10 FUN_006fc1c0(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1 - (float)(int)(((float)((uint)param_1 & 0xc0490fdb | 0x40490fdb) + param_1) /
                                6.2831855) * 6.2831855;
  param_1 = param_2 - (float)(int)(((float)((uint)param_2 & 0xc0490fdb | 0x40490fdb) + param_2) /
                                  6.2831855) * 6.2831855;
  fVar2 = param_1 - fVar1;
  if (fVar2 <= 3.1415927) {
    if (fVar2 < -3.1415927) {
      param_1 = param_1 + 6.2831855;
    }
  }
  else {
    param_1 = param_1 - 6.2831855;
  }
  return (float10)(param_3 * param_1 + fVar1 * (1.0 - param_3));
}



// ===== 00700b00 FUN_00700b00

void FUN_00700b00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar5 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 8),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar5;
    in_ECX[1] = uVar1;
    return;
  }
  uVar4 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar4 = uVar1;
  }
  while (uVar4 != 0) {
    iVar3 = *in_ECX;
    iVar2 = (uVar4 - 1) * 8;
    *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(iVar3 + iVar2);
    *(undefined4 *)(iVar2 + 4 + iVar5) = *(undefined4 *)(iVar3 + iVar2 + 4);
    uVar4 = uVar4 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 00709ad0 FUN_00709ad0

void FUN_00709ad0(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_c4;
  int iStack_b4;
  int *local_b0;
  float fStack_ac;
  int *local_a8;
  undefined1 local_a4 [4];
  int local_a0;
  int local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_80 [12];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_5c [88];
  
  uVar2 = *(uint *)(param_2 + 0x558) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  local_9c = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_9c == *(int *)(param_2 + 0x558)) && (iVar4 != 0)) {
    uStack_c4 = &local_b0;
    local_b0 = (int *)0x0;
    local_a0 = iVar4;
    piVar3 = (int *)FUN_0055f350(local_a4);
    if (*piVar3 == *(int *)(iVar4 + 0x54)) {
      local_b0 = (int *)0x0;
    }
    else {
      uStack_c4 = (int **)0x709b5c;
      local_b0 = (int *)FUN_0055e160();
    }
    uStack_c4 = (int **)0x709b6e;
    FUN_004dbae0();
    uStack_c4 = (int **)0x2;
    (**(code **)(*DAT_01279898 + 0x10))(param_1,*(undefined4 *)(param_2 + 0x264));
    iVar4 = FUN_005583f0(0);
    if (iVar4 != 0) {
      FUN_00549f80(auStack_5c);
      iVar5 = FUN_005524f0(param_1,0,auStack_5c);
      if (iVar5 != 0) {
        iVar5 = *(int *)(iStack_b4 + 0x58);
        if (iVar5 == 0) {
          iVar5 = FUN_0055fa20(4);
          *(int *)(iStack_b4 + 0x58) = iVar5;
        }
        FUN_0055e9f0(fStack_ac);
        FUN_00554150(param_1);
        uVar6 = FUN_00560770(param_1,iVar4);
        iVar4 = FUN_0055c7c0(iVar4,0,iVar5,uVar6);
        if (iVar4 != 0) {
          FUN_00554150(param_1);
          local_b0 = (int *)**(int **)(*(int *)(iVar4 + 0x40) + 0x24);
          if (local_b0 != (int *)0x0) {
            (**(code **)(*DAT_0127967c + 0x180))();
            *(undefined4 *)(iVar4 + 0x44) = param_3;
            uVar6 = FUN_005391e0();
            *(undefined4 *)(iVar4 + 0x48) = uVar6;
            *(undefined8 *)(iVar4 + 0x4c) = 0;
            *(undefined8 *)(iVar4 + 0x54) = 0;
            *(undefined8 *)(iVar4 + 0x5c) = 0;
            *(undefined8 *)(iVar4 + 100) = 0;
            *(undefined8 *)(iVar4 + 0x6c) = 0;
            *(undefined8 *)(iVar4 + 0x74) = 0;
            *(undefined8 *)(iVar4 + 0x7c) = 0;
            FUN_00562db0(iVar4,0,&local_a0);
            piVar3 = *(int **)(*(int *)(iVar4 + 0x40) + 0x18);
            (**(code **)(*DAT_0127967c + 0x158))(local_a4);
// ===== 0070e5c0 FUN_0070e5c0

undefined4 FUN_0070e5c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0070ec20 FUN_0070ec20

void FUN_0070ec20(undefined4 param_1)

{
  char *_Str1;
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8 [100];
  int local_18;
  int local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ddd7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0070c440(param_1);
  local_4 = 0;
  if (local_14 < local_18) {
    _Str1 = (char *)local_1a8[local_14];
    iVar4 = local_14;
    while( true ) {
      iVar5 = iVar4 + 1;
      local_14 = iVar5;
      if (_Str1 == (char *)0x0) break;
      iVar1 = _stricmp(_Str1,"-dedicated");
      if (iVar1 == 0) {
        *(undefined1 *)(in_ECX + 0x1e8) = 1;
      }
      else {
        iVar1 = _stricmp(_Str1,"-dscredentials");
        if (iVar1 == 0) {
          *(undefined1 *)(in_ECX + 0x129) = 1;
          if (iVar5 < local_18) {
            iVar1 = local_1a8[iVar5];
            iVar5 = iVar4 + 2;
            local_14 = iVar5;
          }
          else {
            iVar1 = 0;
          }
          FUN_00467360(iVar1);
          local_4 = CONCAT31(local_4._1_3_,1);
          piVar2 = (int *)FUN_00469880(&local_1b8,&local_1c0);
          if ((*(int *)(in_ECX + 300) != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 300) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*(int *)(in_ECX + 300) + -4,DAT_011e86d8);
          }
          iVar4 = *piVar2;
          *(int *)(in_ECX + 300) = iVar4;
          if (iVar4 != 0) {
            InterlockedIncrement((LONG *)(iVar4 + -4));
          }
          if ((local_1b8 != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_1b8 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_1b8 + -4,DAT_011e86d8);
          }
          local_4 = local_4 & 0xffffff00;
          if ((local_1c0 != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_1c0 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_1c0 + -4,DAT_011e86d8);
          }
// ===== 00711e10 FUN_00711e10

undefined4 FUN_00711e10(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  default:
    return 0xffffffff;
  }
}



// ===== 007190e0 FUN_007190e0

void FUN_007190e0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_007c04d0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0071ef30 FUN_0071ef30

void FUN_0071ef30(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d480(param_2);
    return;
  }
  FUN_0065d440(param_2);
  return;
}



// ===== 007246c0 FUN_007246c0

void FUN_007246c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00723d50(uVar2,param_2,&param_3);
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
// ===== 00724b90 FUN_00724b90

int * FUN_00724b90(int *param_1,float *param_2,undefined4 *param_3,char param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *unaff_EDI;
  undefined1 *puVar7;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [3];
  char cStack_b5;
  int *local_b4;
  float fStack_b0;
  int *piStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined1 auStack_8c [36];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined1 auStack_5c [28];
  void *pvStack_40;
  undefined4 uStack_38;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  piVar5 = DAT_0127905c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4f2f8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_b4 = DAT_0127905c;
  if ((*(char *)(in_ECX + 0x10d) != '\0') && ((char)param_1[0x93] == '\0')) {
    cVar2 = (**(code **)(*param_1 + 0xf8))(DAT_01106d90 ^ (uint)(auStack_b8 + -0x18));
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xfc))(0);
      piStack_ac = (int *)std::bad_alloc::ctor_dtor(0x68);
      uStack_14 = 0;
      if (piStack_ac == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = Adept::PlayerIdentifier::ctor_dtor(param_1,0);
      }
      uStack_14 = 0xffffffff;
      FUN_007249d0(uVar3);
    }
    piVar4 = (int *)FUN_004dbf00();
    piStack_ac = piVar4;
    if (param_4 == '\0') {
      if ((piVar4 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_019579e8), cVar2 != '\0')) {
        uVar3 = FUN_006fd750();
        cVar2 = FUN_008dc7e0(uVar3);
        if ((cVar2 != '\0') && ((float)param_1[0x94] == 999.0)) {
          param_1[0x94] = piVar5[0xc];
          cVar2 = (**(code **)(*DAT_0127905c + 0x68))(0);
          if (cVar2 == '\0') {
            (**(code **)(*piVar4 + 0x54))();
          }
          (**(code **)(*piVar5 + 0x78))(param_1);
        }
      }
      if (0.0 < (float)param_1[0x94]) {
        ExceptionList = local_1c;
        return (int *)0x0;
      }
      if ((piVar4 != (int *)0x0) && (cVar2 = FUN_00488ca0(DAT_019579e8), cVar2 != '\0')) {
// ===== 00733fe0 FUN_00733fe0

void FUN_00733fe0(void)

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



// ===== 007362c0 FUN_007362c0

void FUN_007362c0(char param_1)

{
  DAT_011e6fc4 = 1;
  if (param_1 == '\0') {
    if (DAT_011e6fc0 != (int *)0x0) {
      (**(code **)(*DAT_011e6fc0 + 0x58))();
      return;
    }
  }
  else if (DAT_011e6fc0 != (int *)0x0) goto LAB_0073630c;
  FUN_007349d0(*(undefined4 *)(DAT_01279fd8 + 0x2d0),4,1);
LAB_0073630c:
  FUN_00736250(DAT_011e6fc0);
  return;
}



// ===== 0074bf80 FUN_0074bf80

undefined1 FUN_0074bf80(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = &DAT_0153cdc0;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar1 + 0x50) == *piVar2) && (*(int *)(iVar1 + 0x54) == piVar2[1])) {
        return 1;
      }
    }
    piVar3 = piVar3 + 1;
    if (0x153cdcf < (int)piVar3) {
      return 0;
    }
  } while( true );
}



// ===== 00765180 FUN_00765180

void FUN_00765180(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *in_ECX;
  undefined1 auStack_d2 [14];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_9c [2];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e535dc;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_d2 + -0xe));
  iStack_a8 = (&DAT_011e8cf0)[(in_ECX[0x104] & 0xffffU) * 2];
  iStack_a4 = (&DAT_011e8cf4)[(in_ECX[0x104] & 0xffffU) * 2];
  if (iStack_a4 == in_ECX[0x104]) {
    iStack_b0 = iStack_a8;
  }
  else {
    iStack_b0 = 0;
  }
  iStack_a8 = (**(code **)(*in_ECX + 0xd0))();
  iStack_b8 = 0;
  if (0 < iStack_a8) {
    do {
      iVar2 = FUN_004e70e0(iStack_b8);
      piVar3 = (int *)(**(code **)(*in_ECX + 0x278))((int *)(iVar2 + 0x2c));
      FUN_004e8df0(1 - *(int *)(iVar2 + 0x2c));
      (**(code **)(*in_ECX + 0x278))(aiStack_9c);
      puVar4 = (undefined4 *)FUN_0059e740(auStack_38);
      uStack_44 = *puVar4;
      uStack_40 = puVar4[1];
      uStack_3c = puVar4[2];
      puVar4 = (undefined4 *)FUN_0059e740(auStack_2c);
      uStack_50 = *puVar4;
// ===== 00770d80 FUN_00770d80

void FUN_00770d80(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = (**(code **)(*in_ECX + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  iVar1 = FUN_0058ceb0(&uStack_c,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0058ceb0(&uStack_c,0x3f800000,0);
    if (iVar1 == 0) {
      in_ECX[200] = 0;
      return;
    }
  }
  in_ECX[200] = *(int *)(iVar1 + 4);
  return;
}



// ===== 0077f150 FUN_0077f150

void FUN_0077f150(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int in_ECX;
  undefined1 auStack_182 [6];
  undefined4 uStack_17c;
  int aiStack_178 [3];
  undefined1 auStack_16c [16];
  undefined1 auStack_15c [20];
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [48];
  undefined1 auStack_10c [48];
  undefined1 auStack_dc [216];
  
  piVar4 = DAT_0127905c;
  if ((0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2a8)) &&
     (*(int *)(in_ECX + 0x2c0) == -1)) {
    cVar2 = (**(code **)(*DAT_0127905c + 0x270))(in_ECX + 0x10);
    if (cVar2 != '\0') {
      uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
      *(undefined1 *)(in_ECX + 0x29a) = 1;
      *(undefined8 *)(in_ECX + 0x2a8) = uVar1;
      return;
    }
    iVar3 = (**(code **)(*piVar4 + 0x264))();
    if (iVar3 == 0) {
      return;
    }
    (**(code **)(*piVar4 + 0x25c))(0);
    piVar4 = (int *)FUN_0071eb40();
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar3 = FUN_004ce200();
    aiStack_178[0] = iVar3;
    cVar2 = FUN_0088e160();
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0x29a) = 0;
      uVar5 = FUN_0071ea70();
      pcVar6 = (char *)FUN_0077ee60(uVar5);
      if (pcVar6 == (char *)0x0) {
        return;
      }
      if (*pcVar6 == '\0') {
        return;
      }
      *(undefined1 *)(in_ECX + 0x29a) = 1;
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_005293e0(piVar4);
    if (iVar3 == 0) {
      return;
    }
    FUN_007af4c0(auStack_13c);
    FUN_004ceb80(auStack_13c);
    FUN_00887af0();
    iVar3 = FUN_006a4fd0();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 0x124))(uStack_17c);
    }
    else {
      FUN_00528510(auStack_dc);
    }
    FUN_0077d550(auStack_10c,auStack_182 + -6);
    *(undefined1 *)(in_ECX + 0x29a) = 0;
    cVar2 = FUN_005f8eb0(2,2);
    if (cVar2 == '\0') {
      return;
    }
    FUN_007ab420(aiStack_178);
// ===== 00787b60 FUN_00787b60

undefined4 FUN_00787b60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_c [3];
  
  if (DAT_0193e588 == 7) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    iVar2 = FUN_0063d950();
    iVar1 = *(int *)(iVar2 + 0x54);
    while (iVar1 != iVar2 + 0x60) {
      iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0x54);
      uVar5 = *(uint *)(iVar3 + 0x1dc);
      iVar3 = 0;
      do {
        uVar4 = __allshl();
        if ((uVar4 & uVar5) != 0) {
          local_c[iVar3] = local_c[iVar3] + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
    }
    uVar5 = (uint)(local_c[0] <= local_c[1]);
    if (local_c[uVar5] <= local_c[2]) {
      uVar5 = 2;
    }
    if (uVar5 == 0) {
      return 8;
    }
    if (uVar5 == 1) {
      return 0xc;
    }
  }
  return 0x10;
}



// ===== 007897b0 FUN_007897b0

void FUN_007897b0(undefined8 *param_1,undefined4 *param_2,int param_3)

{
  LONG LVar1;
  undefined8 *in_ECX;
  int iVar2;
  undefined8 *puVar3;
  
  *(undefined4 *)((int)in_ECX + 0x8c) = 2;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  puVar3 = in_ECX + 4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  if ((((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] == *(int *)(in_ECX + 0x10)) &&
      ((&DAT_011e8cf0)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] != 0)) &&
     (LVar1 = InterlockedDecrement
                        ((LONG *)((&DAT_011e8cf0)[(*(uint *)(in_ECX + 0x10) & 0xffff) * 2] + 0xc)),
     LVar1 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (param_3 == 0) {
    *(undefined4 *)((int)in_ECX + 0x94) = 0;
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x94) = *(undefined4 *)(param_3 + 0x468);
  return;
}



// ===== 0078cdd0 FUN_0078cdd0

void FUN_0078cdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0078bb50(param_1,param_2,param_3,param_4,&DAT_01102150);
  return;
}



// ===== 00797c30 FUN_00797c30

void FUN_00797c30(int param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xbf800000;
  }
  else {
    uVar1 = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 100) = uVar1;
  if ((DAT_01277b7c != 0) && (*(int *)(DAT_01277b7c + 0x230) != 0)) {
    *(undefined4 *)(*(int *)(DAT_01277b7c + 0x230) + 0x84) = *(undefined4 *)(in_ECX + 100);
  }
  return;
}



// ===== 00798c30 FUN_00798c30

void FUN_00798c30(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    FUN_007ab680(6,1);
  }
  FUN_007c4db0(1);
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x20) & 0xffff) * 2] == *(int *)(in_ECX + 0x20)) {
    FUN_0076b240(1);
    return;
  }
  FUN_0076b240(1);
  return;
}



// ===== 0079a5c0 FUN_0079a5c0

void FUN_0079a5c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  
  iVar2 = param_1;
  iVar3 = DAT_01277b7c;
  uVar5 = *(uint *)(param_1 + 0x2e4) & 0xffff;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x2e4)) {
    param_1 = (&DAT_011e8cf0)[uVar5 * 2];
  }
  else {
    param_1 = 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x1a4)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x1a4) = 1;
    break;
  case 1:
    *(undefined4 *)(in_ECX + 0x1a4) = 2;
    break;
  case 2:
  case 3:
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
  }
  if (*(int *)(in_ECX + 0x1a4) != 0) {
    FUN_0079a000();
  }
  iVar1 = *(int *)(in_ECX + 0x1a4);
  if (iVar1 == 0) {
    if ((char)(*(int **)(iVar3 + 0x230))[0x22] != '\0') {
      (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
    }
    iVar1 = *(int *)(iVar3 + 0x230);
    *(undefined1 *)(iVar1 + 0x8a) = 0;
    *(undefined1 *)(iVar1 + 4) = 0;
    *(undefined1 *)(*(int *)(iVar3 + 0x230) + 0x8a) = 0;
    if (*(char *)(in_ECX + 0x93) != '\0') {
      *(undefined1 *)(in_ECX + 0x93) = 0;
      FUN_008f9450(0,1);
    }
    *(undefined1 *)(iVar2 + 0x556) = 0;
    FUN_0079a080(1);
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return;
    }
    if ((char)(*(int **)(iVar3 + 0x230))[0x22] == '\0') {
      (**(code **)(**(int **)(iVar3 + 0x230) + 0x10))();
      return;
    }
    return;
  }
  if (*(int *)(iVar3 + 0x230) == 0) {
    std::bad_alloc::ctor_dtor();
    if ((DAT_01277b7c != 0) && (*(int *)(DAT_01277b7c + 0x230) != 0)) {
      *(undefined4 *)(*(int *)(DAT_01277b7c + 0x230) + 0x84) = *(undefined4 *)(in_ECX + 100);
    }
  }
  else {
    cVar4 = FUN_0070c630();
    if (cVar4 != '\0') goto LAB_0079a706;
    iVar2 = *(int *)(iVar3 + 0x230);
    *(undefined1 *)(iVar2 + 0x8a) = 0;
    *(undefined1 *)(iVar2 + 4) = 1;
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    *(undefined1 *)(in_ECX + 0x93) = 1;
    FUN_008f9450(0,1);
  }
  FUN_0079a000();
  FUN_0079a080(0);
// ===== 0079e260 FUN_0079e260

void FUN_0079e260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0079d520(param_1,param_2,param_3);
  return;
}



// ===== 007aa240 FUN_007aa240

void FUN_007aa240(int *param_1)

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



// ===== 007ab890 FUN_007ab890

void FUN_007ab890(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007b1770 FUN_007b1770

void FUN_007b1770(void)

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



// ===== 007cdb90 FUN_007cdb90

void FUN_007cdb90(void)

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
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 007d22d0 FUN_007d22d0

undefined4 FUN_007d22d0(int param_1,int *param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint3 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  int iVar15;
  
  iVar7 = *(int *)(in_ECX + 0x15c);
  uVar12 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar15 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar15 = 0;
  }
  fVar1 = *(float *)(iVar15 + 0xb4);
  fVar2 = *(float *)(iVar15 + 0xb8);
  fVar3 = *(float *)(iVar15 + 0xbc);
  iVar15 = 3;
  do {
    uVar11 = FUN_00487f60();
    if (*(float *)(param_1 + 0x7e4) < (float)uVar11 * DAT_0126e4b8 * 100.0 + 0.0) {
      iVar14 = FUN_00487f60();
      iVar14 = iVar14 % (iVar7 + -1) + 1;
    }
    else {
      iVar14 = *(int *)(in_ECX + 0x604);
      iVar13 = FUN_00487f60();
      iVar14 = *(int *)(*(int *)(in_ECX + 0x600) + (iVar13 % iVar14) * 4);
    }
    if ((-1 < iVar14) && (iVar13 = *(int *)(*(int *)(in_ECX + 0x158) + iVar14 * 4), iVar13 != 0)) {
      fVar4 = *(float *)(iVar13 + 0xb8);
      fVar5 = *(float *)(iVar13 + 0xb4);
      fVar6 = *(float *)(iVar13 + 0xbc);
      if ((fVar2 + 0.5 <= fVar4) ||
         (fVar8 = fVar1 - fVar5, fVar9 = fVar2 - fVar4, fVar10 = fVar3 - fVar6,
         SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) < 3.0)) {
        if (iVar14 == 0) {
          return 0;
        }
        *param_2 = iVar13;
        *param_3 = iVar14;
        *param_4 = fVar5;
        param_4[1] = fVar4;
        param_4[2] = fVar6;
        return 1;
      }
    }
    iVar15 = iVar15 + -1;
    if (iVar15 < 1) {
      return 0;
    }
  } while( true );
}



// ===== 007eb3f0 FUN_007eb3f0

void FUN_007eb3f0(int param_1)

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



// ===== 007ebae0 FUN_007ebae0

void FUN_007ebae0(void)

{
  FUN_007eac80();
  return;
}



// ===== 007fad70 FUN_007fad70

undefined4 FUN_007fad70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007fadf0 FUN_007fadf0

undefined4 FUN_007fadf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00804b70 FUN_00804b70

void FUN_00804b70(void)

{
  if (DAT_0195957c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195957c)(1);
  }
  DAT_0195957c = (undefined4 *)0x0;
  return;
}



// ===== 00835870 FUN_00835870

undefined4 * FUN_00835870(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00844750 FUN_00844750

void FUN_00844750(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00844520(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00853d20 FUN_00853d20

void FUN_00853d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  float unaff_EBX;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  int *local_14;
  float local_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  
  uVar1 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_10 = (float)(&DAT_011e8cf4)[uVar1 * 2];
  if (local_10 == *(float *)(in_ECX + 0x40)) {
    piVar4 = local_14;
  }
  else {
    piVar4 = (int *)0x0;
  }
  piVar2 = (int *)FUN_00480a20(param_2);
  piVar3 = (int *)FUN_00480a20(param_3);
  std::bad_alloc::ctor_dtor(0xc);
  std::bad_alloc::ctor_dtor(0xc);
  FUN_00846530();
  FUN_00846530();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x154))();
  FUN_004e8df0(*piVar4 == 0);
  iVar5 = FUN_004cadd0(&fStack_1c);
  if (((iVar5 < 2) || (iVar5 == 5)) || (param_4 != '\0')) {
    (**(code **)(*piVar2 + 0x204))(auStack_c,&fStack_18,(int)&uStack_20 + 3);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((fStack_18 == DAT_01279cdc) && ((float)local_14 == DAT_01279ce0)) &&
       (local_10 == DAT_01279ce4)) {
      iVar5 = FUN_00845eb0(1);
      while (0 < iVar5) {
        uVar6 = FUN_00845dc0(0);
        (**(code **)(*piStack_8 + 0x13c))(uVar6);
        iVar5 = FUN_00845eb0(1);
      }
    }
    else {
      iVar5 = FUN_00845eb0(1);
      iVar7 = FUN_00845eb0(1);
      if (0 < iVar5) {
        while (iVar7 < 2) {
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          iVar8 = FUN_00846330(&fStack_18,3);
          if (((iVar8 == 0) || (*(char *)(*(int *)(iVar8 + 0x1d8) + 0x1e3) != '\0')) ||
             ((**(code **)(*piVar2 + 0x13c))(iVar8), iVar5 < 1)) break;
        }
      }
    }
    (**(code **)(*piVar3 + 0x204))(&fStack_18,auStack_c + -0x18,auStack_c + -0x1d);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((unaff_EBX == DAT_01279cdc) && (uStack_20 == DAT_01279ce0)) && (fStack_1c == DAT_01279ce4))
    {
      iVar5 = FUN_00845eb0(1);
// ===== 00855390 FUN_00855390

void FUN_00855390(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00855750 FUN_00855750

void FUN_00855750(void)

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



// ===== 008571c0 FUN_008571c0

void FUN_008571c0(uint param_1)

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
  puStack_c = &LAB_00e5f250;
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
    FUN_008553c0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 0085a6a0 FUN_0085a6a0

void FUN_0085a6a0(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_30;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f540;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_18 = *(undefined4 *)(param_3 + 1);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0xc;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    puVar1 = &uStack_30;
    if (0x15555555U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0x15555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Havok::hk_005057f0_dup();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = FUN_00859830(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0085a1c0(uVar4,param_2,&local_20);
      FUN_00859830(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
// ===== 0085f130 FUN_0085f130

void FUN_0085f130(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    piVar1 = (int *)*local_8;
    FUN_0085d760(param_1);
    (**(code **)(*piVar1 + 0xc))(param_1);
  }
  return;
}



// ===== 0086f140 FUN_0086f140

void FUN_0086f140(void)

{
  if (DAT_01959ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ccc)(1);
  }
  DAT_01959ccc = (undefined4 *)0x0;
  return;
}



// ===== 008705e0 FUN_008705e0

void FUN_008705e0(void)

{
  int in_ECX;
  
  FUN_0086fd10();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00881d60 FUN_00881d60

void FUN_00881d60(void)

{
  if (DAT_01959d0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d0c)(1);
  }
  DAT_01959d0c = (undefined4 *)0x0;
  return;
}



// ===== 008833c0 FUN_008833c0

void FUN_008833c0(void)

{
  FUN_00882e90();
  return;
}



// ===== 00887a40 FUN_00887a40

void FUN_00887a40(float param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x78) == 7) || (*(int *)(in_ECX + 0x78) == 8)) {
    *(float *)(in_ECX + 0x358) = param_1 + 0.1;
  }
  return;
}



// ===== 00887b50 FUN_00887b50

int FUN_00887b50(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x38c;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x368;
  }
  return iVar1;
}



// ===== 00888d40 FUN_00888d40

void FUN_00888d40(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return;
}



// ===== 00888e00 FUN_00888e00

undefined4 FUN_00888e00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00897400 FUN_00897400

undefined4 FUN_00897400(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  iVar1 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar1 != in_ECX[7]) {
    iVar2 = 0;
  }
  if (*(int *)(iVar2 + 0x388) == 0) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
    return 0;
  }
  (**(code **)(*in_ECX + 0xdc))(6,0);
  std::bad_alloc::ctor_dtor(iVar1);
  return 1;
}



// ===== 0089ae40 FUN_0089ae40

void FUN_0089ae40(void)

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



// ===== 0089f180 FUN_0089f180

float10 FUN_0089f180(float param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                    float param_6,float param_7)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  
  if (-0.0001 <= param_1) {
    if (param_1 <= 0.0001) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = -1.0;
  }
  if (ABS(param_1) < param_6) {
    *param_2 = 0.0;
    *param_3 = 0.0;
  }
  else if (fVar2 == *param_3) {
    if (*param_3 == 0.0) {
      *param_3 = fVar2;
    }
    else {
      fVar2 = *param_2;
      *param_2 = fVar2 + param_7;
      if (param_4 < fVar2 + param_7) {
        *param_2 = param_4;
      }
    }
  }
  else {
    *param_2 = 0.0;
    *param_3 = 0.0;
    *param_3 = fVar2;
  }
  param_2 = (float *)(*param_2 / param_4);
  if (0.0 <= (float)param_2) {
    if (1.0 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0x0;
  }
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))(param_2);
  return (float10)(float)(fVar1 * ((float10)param_4 - (float10)1) + (float10)1);
}



// ===== 008af2b0 FUN_008af2b0

void FUN_008af2b0(void)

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



// ===== 008b2370 FUN_008b2370

void FUN_008b2370(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_008b1f40(piVar6[1]);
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



// ===== 008bb7a0 FUN_008bb7a0

void FUN_008bb7a0(void)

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



// ===== 008c3eb0 FUN_008c3eb0

void FUN_008c3eb0(undefined4 param_1)

{
  uint *puVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  iVar7 = (&DAT_011e8cf0)[(in_ECX[0x3d] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x3d] & 0xffffU) * 2] != in_ECX[0x3d]) {
    iVar7 = 0;
  }
  if (*(char *)(iVar7 + 0x834) != '\a') {
    if (*(char *)(iVar7 + 0x849) == '\0') {
      uVar9 = 0xe;
    }
    else {
      uVar9 = 0x40;
    }
    FUN_008c3140(uVar9);
  }
  FUN_008c3a10(param_1);
  piVar3 = (int *)in_ECX[0x27];
  if (piVar3 != (int *)0x0) {
    fVar8 = (float10)(**(code **)(*piVar3 + 0x2c))();
    fVar2 = (float)fVar8;
    if ((((0.0 < (float)piVar3[0xe]) && ((float)piVar3[0xe] <= fVar2)) || (1.0 <= fVar2)) ||
       (fVar2 < 0.0)) {
      in_ECX[0x27] = 0;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1);
    }
  }
  piVar3 = (int *)in_ECX[0x24];
  if (piVar3 != (int *)0x0) {
    fVar8 = (float10)(**(code **)(*piVar3 + 0x2c))();
    fVar2 = (float)fVar8;
    if (((0.0 < (float)piVar3[0xe]) && ((float)piVar3[0xe] <= fVar2)) ||
       ((1.0 <= fVar2 || (fVar2 < 0.0)))) {
      in_ECX[0x24] = 0;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1);
    }
  }
  cVar5 = FUN_008c1350();
  if (((cVar5 == '\0') || (0.05 < *(float *)(iVar7 + 0x984))) ||
     (cVar5 = FUN_007adb30(), cVar5 != '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((in_ECX[0x15] == -1) || (in_ECX[0x15] == -2)) && (in_ECX[0x19] == 0)) {
    piVar3 = (int *)in_ECX[0x18];
    if (piVar3 != (int *)0x0) {
      if (*(char *)((int)piVar3 + 0x2d) == '\0') {
        fVar8 = (float10)(**(code **)(*piVar3 + 0x2c))();
        fVar2 = (float)fVar8;
        if (((0.0 < (float)piVar3[0xe]) && ((float)piVar3[0xe] <= fVar2)) ||
           ((1.0 <= fVar2 || (fVar2 < 0.0)))) goto LAB_008c4078;
      }
      goto LAB_008c4074;
    }
  }
  else {
LAB_008c4074:
    if (!bVar4) goto LAB_008c4081;
  }
LAB_008c4078:
  FUN_008c3740(0);
LAB_008c4081:
// ===== 008cf730 FUN_008cf730

void FUN_008cf730(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x9c) = 1;
  *(undefined4 *)(in_ECX + 0x90) = *param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1[1];
  *(undefined4 *)(in_ECX + 0x98) = param_1[2];
  return;
}



// ===== 008d1430 FUN_008d1430

void FUN_008d1430(int param_1,undefined1 param_2,undefined1 param_3)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x38) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x38)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar2 + 4);
  }
  *(undefined1 *)(in_ECX + 0x76) = param_2;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined1 *)(in_ECX + 0x7e) = param_3;
  *(uint *)(in_ECX + 0xa8) = (uint)*(ushort *)(iVar2 + 4);
  return;
}



// ===== 008e2700 FUN_008e2700

void FUN_008e2700(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_004ce200();
    param_1 = param_1 + 0x90;
  }
  FUN_00514b80(param_1);
  return;
}



// ===== 008f9520 FUN_008f9520

void FUN_008f9520(void)

{
  if (DAT_0195a124 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a124)(1);
  }
  DAT_0195a124 = (undefined4 *)0x0;
  return;
}



// ===== 00918f30 FUN_00918f30

void FUN_00918f30(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_009174e0(piVar6[1]);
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



// ===== 00925a20 FUN_00925a20

void FUN_00925a20(undefined4 param_1)

{
  FUN_00925780(param_1,0,0);
  return;
}



// ===== 0093c910 FUN_0093c910

void FUN_0093c910(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined1 uStack00000000;
  uint *puVar9;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69a0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)(param_1 + 8);
  FUN_0065d1c0(DAT_01106d90 ^ (int)register0x00000010 - 0x4cU);
  (**(code **)(*piVar1 + 0xc))(0);
  FUN_0065dfc0(0);
  pcVar2 = (char *)(param_1 + 0x42);
  if (*(int *)(param_1 + 0xc) == 2) {
    FUN_0065cca0(pcVar2);
  }
  else {
    FUN_0065cc60(pcVar2);
  }
  if (*pcVar2 != '\0') {
    iVar3 = FUN_004dbf00();
    if ((iVar3 == 0) ||
       (uStack_3c = (uint)*(ushort *)(iVar3 + 4), (*(ushort *)(iVar3 + 4) & 0x6000) == 0)) {
      uStack_3c = 0;
    }
    if (*(int *)(param_1 + 0xc) == 2) {
      FUN_0065d480(&uStack_3c);
    }
    else {
      FUN_0065d440(&uStack_3c);
    }
    uStack_34 = *(undefined4 *)(param_1 + 0x48);
    FUN_0065d700(&uStack_34,3);
    goto LAB_0093cc97;
  }
  iVar3 = FUN_004dbf00();
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0xc) == 2) {
      FUN_0065cca0((int)register0x00000010 + -0x3d);
    }
    else {
      FUN_0065cc60((int)register0x00000010 + -0x3d);
    }
    if (*(char *)(uStack_3c + 0x294) != '\0') {
      uVar4 = FUN_004888e0(*(undefined4 *)(param_1 + 0x54),0xc4960000,0x44960000,0x10,1);
      uVar5 = FUN_004888e0(*(undefined4 *)(param_1 + 0x58),0xc4960000,0x44960000,0x10,1);
      uVar6 = FUN_004888e0(*(undefined4 *)(param_1 + 0x5c),0xc4960000,0x44960000,0x10,1);
      uStack_1c = uVar4;
      FUN_0065d700(&uStack_1c,0x10);
      uStack_18 = uVar5;
      FUN_0065d700(&uStack_18,0x10);
      uVar4 = 0x10;
      puVar9 = &uStack_14;
      uStack_14 = uVar6;
// ===== 0093f9e0 FUN_0093f9e0

void FUN_0093f9e0(undefined4 *param_1,int param_2)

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
  iVar1 = *(int *)(iVar4 + 0x860);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x85c) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(iVar4 + 0x85c) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// ===== 00941610 FUN_00941610

void FUN_00941610(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *in_ECX;
  uint uVar11;
  int iVar12;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 local_3c [12];
  undefined1 auStack_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69d76;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 != 0) {
    puVar7 = (undefined4 *)(**(code **)(*in_ECX + 0x2a4))(local_3c,param_1);
    uVar3 = *puVar7;
    uVar4 = puVar7[1];
    uVar5 = puVar7[2];
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      dVar6 = (double)*(int *)(DAT_01279074 + 0x134);
      if (*(int *)(DAT_01279074 + 0x134) < 0) {
        dVar6 = dVar6 + 4294967296.0;
      }
      dVar6 = dVar6 / 1000.0;
      FUN_00466f70();
      if (*(int *)(param_1 + 0x8c) == 0) {
        iVar8 = std::bad_alloc::ctor_dtor();
        uVar9 = 0;
        uStack_14 = 0;
        if (iVar8 != 0) {
          uVar9 = FUN_004a0620();
          uVar9 = FUN_00bcad20(&uStack00000014,uVar9);
        }
        uStack_14 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x8c) = uVar9;
        iVar8 = std::bad_alloc::ctor_dtor();
        uStack_14 = 1;
        if (iVar8 == 0) {
          uStack_14 = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
        else {
          uVar9 = FUN_0093f2d0();
          uVar9 = FUN_00bcaf90(auStack_30,uVar9);
          uStack_14 = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = uVar9;
        }
      }
      else {
        FUN_00bc9db0(dVar6);
        FUN_00bca9d0(dVar6);
        FUN_00bca6b0();
        FUN_00bcad00();
      }
      FUN_00bc9db0(dVar6);
      iVar8 = *(int *)(param_1 + 0x8c);
      *(undefined4 *)(iVar8 + 0x1c) = uVar3;
      *(undefined4 *)(iVar8 + 0x20) = uVar4;
      *(undefined4 *)(iVar8 + 0x24) = uVar5;
      iVar8 = *(int *)(param_1 + 0x8c);
      *(undefined1 *)(iVar8 + 0xc0) = 1;
      *(undefined4 *)(iVar8 + 0xc4) = 0;
      *(undefined4 *)(iVar8 + 200) = 0;
// ===== 00942bc0 FUN_00942bc0

undefined4 FUN_00942bc0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  uVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    uVar4 = 0;
  }
  if ((((*(float *)(in_ECX + 0xcd0) <= 0.0) && (cVar2 = FUN_008dc7e0(uVar4), cVar2 == '\0')) &&
      (*(float *)(in_ECX + 0x984) <= 0.05)) && (cVar2 = FUN_007adb30(), cVar2 == '\0')) {
    FUN_009429c0();
    FUN_00964ba0();
    iVar5 = FUN_007aba60();
    if (((iVar5 == 0) || (cVar2 = FUN_008c1450(), cVar2 == '\0')) &&
       ((-1 < param_1 && (param_1 < *(int *)(in_ECX + 0x870))))) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8 + 4);
      iVar7 = 0;
      if (0 < iVar1) {
        do {
          iVar6 = FUN_008159d0();
          if (iVar6 != 0) {
            FUN_00940150();
            FUN_0093fb00();
            FUN_008159b0(iVar6);
            *(undefined4 *)(in_ECX + 0x874) = *(undefined4 *)(iVar5 + 0x70);
            return 1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      return 0;
    }
  }
  return 0;
}



// ===== 00960740 FUN_00960740

undefined4 FUN_00960740(undefined1 *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] ==
        *(int *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4)) && (iVar1 != 0)) &&
     (*(int *)(in_ECX + 0x78) == 5)) {
    if (((*(int *)(iVar1 + 0x54) == -1) || (*(int *)(iVar1 + 0x54) == -2)) &&
       (*(int *)(iVar1 + 100) == 0)) {
      iVar1 = FUN_004af700();
    }
    else {
      iVar1 = FUN_004af810();
    }
    if (((iVar1 == 6) || (iVar1 == 0x1f)) || ((iVar1 == 0x28 || (iVar1 == 0xd)))) {
      *param_1 = 1;
      return 1;
    }
    if ((((iVar1 == 7) || (iVar1 == 0x20)) || (iVar1 == 0x29)) || (iVar1 == 0xe)) {
      *param_1 = 0;
      return 1;
    }
  }
  return 0;
}



// ===== 009615a0 FUN_009615a0

void FUN_009615a0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b656;
  local_c = ExceptionList;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  piVar4 = (int *)(iVar3 + 0x7f0);
  if ((*piVar4 == DAT_01277b08) && (*(int *)(iVar3 + 0x7f4) == DAT_01277b0c)) {
    return;
  }
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return;
  }
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*DAT_0127905c + 0xac))(DAT_01106d90 ^ (uint)(auStack_12 + -10));
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return;
  }
  if (*(char *)(in_ECX + 0xcf0) == '\0') {
    iVar3 = std::bad_alloc::ctor_dtor(0x100);
    uStack_4 = 1;
    if (iVar3 != 0) {
      piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor(piVar4,in_ECX + 0xd50,3,0,0,0,0,FUN_007fc340);
      goto LAB_009616cf;
    }
  }
  else {
    iVar3 = std::bad_alloc::ctor_dtor(0x100);
    uStack_4 = 0;
    if (iVar3 != 0) {
      piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor(piVar4,in_ECX + 0xd54,3,0,0,0,0,FUN_007fc340);
      goto LAB_009616cf;
    }
  }
  piVar4 = (int *)0x0;
LAB_009616cf:
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar4 + 0x18))(0);
  piVar4[0x21] = *(int *)(in_ECX + 0x80);
  (**(code **)(*piVar4 + 8))();
  ExceptionList = local_c;
  return;
}



// ===== 0096b170 FUN_0096b170

int FUN_0096b170(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  LONG LVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStack_12 [2];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b788;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  param_1 = (int *)*param_1;
  iVar7 = 0;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement((LONG *)((int)param_1 + -4));
  }
  local_4 = 0;
  if (1 < *(int *)((int)param_1 + -4)) {
    std::bad_alloc::ctor_dtor(param_1);
  }
  FUN_00468fd0(uVar4);
  cVar3 = FUN_00447a60(&param_1,"j_gun");
  if (cVar3 != '\0') {
    iVar1 = *(int *)(in_ECX + 0x798);
    iVar2 = *(int *)(in_ECX + 0x7a8);
    if (((iVar1 != 0) && (iVar5 = strncmp((char *)param_1,"j_",2), iVar5 == 0)) && (0 < iVar1)) {
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x794) + iVar7 * 4);
        if (iVar5 != 0) {
          InterlockedIncrement((LONG *)(iVar5 + -4));
        }
        cVar3 = FUN_00447a60(&param_1,iVar5);
        if (cVar3 == '\0') {
          if (iVar5 != 0) {
            LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
            if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680((LONG *)(iVar5 + -4),DAT_011e86d8);
            }
          }
          if ((param_1 != (int *)0x0) &&
             (LVar6 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680((char *)((int)param_1 + -4),DAT_011e86d8);
          }
          ExceptionList = local_c;
          return iVar7;
        }
        if (iVar5 != 0) {
          LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
          if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680((LONG *)(iVar5 + -4),DAT_011e86d8);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
    }
    if (((iVar2 != 0) && (iVar7 = strncmp((char *)param_1,"s_",2), iVar7 == 0)) &&
       (iVar7 = 0, 0 < iVar2)) {
      do {
        w_InterlockedIncrement(&local_10);
        iVar5 = local_10;
        cVar3 = FUN_00447a60(&param_1,local_10);
        if (cVar3 == '\0') {
          if (iVar5 != 0) {
            LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
            if (LVar6 == 0) {
// ===== 009753c0 FUN_009753c0

void FUN_009753c0(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor
                             (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 4;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar6,0x80,uVar1,(_func_void_void_ptr *)&LAB_00974490,FUN_00704cd0);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 << 7;
      do {
        iVar7 = iVar7 + -0x80;
        iVar5 = iVar5 + -1;
        FUN_00975060(in_ECX[2] + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)puVar6;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// ===== 00981bb0 FUN_00981bb0

void FUN_00981bb0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  if (iVar1 == 0) {
    iVar1 = in_ECX[1];
    *in_ECX = 0;
    if (iVar1 == 0) {
      in_ECX[1] = 0;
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



// ===== 00990780 FUN_00990780

void FUN_00990780(void *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  pvVar2 = param_1;
  FUN_00994f00(*(undefined4 *)((int)param_1 + 0x28));
  (**(code **)(**(int **)((int)pvVar2 + 8) + 4))();
  uVar3 = FUN_009a9800();
  uVar5 = uVar3 >> 10;
  *(uint *)((int)pvVar2 + 0xc) = *(int *)(in_ECX + 0x78) + uVar5;
  *(uint *)((int)pvVar2 + 0x10) = uVar3 + uVar5 * -0x400;
  if (uVar5 == 0) {
    FUN_00990030(pvVar2);
    return;
  }
  iVar4 = FUN_009904c0(*(undefined4 *)((int)pvVar2 + 0xc),&param_1);
  if (iVar4 != 1) {
    (**(code **)(**(int **)((int)pvVar2 + 8) + 8))();
    (*(code *)**(undefined4 **)((int)pvVar2 + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    return;
  }
  if (*(int *)((int)pvVar2 + 0x34) == 0) {
    param_1 = (void *)0xffffffff;
  }
  else {
    param_1 = *(void **)(*(int *)((int)pvVar2 + 0x34) + 0xd0);
  }
  uVar1 = *(undefined4 *)(*(int *)((int)pvVar2 + 8) + 0xc);
  iVar4 = FUN_009a9800(*(undefined4 *)((int)pvVar2 + 0x18),*(undefined4 *)((int)pvVar2 + 0x1c),
                       *(undefined4 *)((int)pvVar2 + 0x20),*(undefined4 *)((int)pvVar2 + 0x24));
  FUN_0098ec10(*(undefined4 *)((int)pvVar2 + 0x28),uVar1,param_1,(iVar4 * 1000) / 48000);
  FUN_00990150(pvVar2,0xb,0);
  return;
}



// ===== 00994170 FUN_00994170

undefined4 FUN_00994170(void)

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



// ===== 00999bb0 FUN_00999bb0

/* WARNING: Removing unreachable block (ram,0x00999ce7) */

int FUN_00999bb0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_60 [6];
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  undefined4 local_20 [4];
  int local_10;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x70);
  puStackY_44 = (undefined4 *)0x999bc8;
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0xec) == 0) {
    puStackY_44 = (undefined4 *)0x999d2c;
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  puVar3 = *(undefined4 **)(in_ECX + 0xe0);
  puVar4 = local_20;
  for (iVar2 = 8; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  puStackY_44 = *(undefined4 **)(in_ECX + 0xe0);
  if (puStackY_44 != (undefined4 *)0x0) {
    uStackY_48 = 0x999c00;
    FUN_00997350();
  }
  puStackY_44 = (undefined4 *)0x999c09;
  LeaveCriticalSection(lpCriticalSection);
  if (local_10 != 0) {
    if (local_10 != 1) {
      return 1;
    }
    puVar3 = local_20;
    puVar4 = auStackY_60 + 1;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    auStackY_60[0] = 0x999c31;
    iVar2 = FUN_00997e10();
    return iVar2;
  }
  puStackY_44 = (undefined4 *)0x999c44;
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(in_ECX + 0xd8) = local_20[0];
  *(undefined1 *)(in_ECX + 0xdc) = 0;
  puStackY_44 = (undefined4 *)0x999c58;
  LeaveCriticalSection(lpCriticalSection);
  puVar3 = local_20;
  puVar4 = auStackY_60;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_00999680();
  if (iVar2 == 0x45) {
    iVar2 = 1;
  }
  else if (iVar2 == 1) {
    puStackY_44 = (undefined4 *)local_20[0];
    uStackY_48 = 0x999ca4;
    iVar1 = FUN_009979d0();
    if (iVar1 == 0) {
      iVar2 = 2;
    }
  }
  puStackY_44 = (undefined4 *)0x999cb4;
// ===== 0099d9b0 FUN_0099d9b0

undefined4 FUN_0099d9b0(int param_1)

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
      FUN_0099cca0(piVar2,piVar3);
      return 1;
    }
  }
  return 2;
}



// ===== 0099eda0 FUN_0099eda0

undefined4 FUN_0099eda0(int param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0xff;
  }
  *(int *)(in_ECX + 0x10) = param_1;
  lVar2 = AK::MemoryMgr::CreatePool((void *)0x0,param_1 * 0x6c,0x6c,1,0);
  *(long *)(in_ECX + 0x14) = lVar2;
  if (lVar2 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar2,L"Paths");
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,iVar1 * 4);
    *(void **)(in_ECX + 8) = pvVar3;
    *(void **)(in_ECX + 0xc) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    *(int *)(in_ECX + 4) = iVar1;
  }
  return 1;
}



// ===== 009a01b0 FUN_009a01b0

void FUN_009a01b0(void)

{
  int in_ECX;
  
  FUN_0099ff40(in_ECX + 8);
  FUN_0099ff40(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x20) != -1) {
    AK::MemoryMgr::DestroyPool(*(int *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  }
  return;
}



// ===== 009a18e0 FUN_009a18e0

undefined4 FUN_009a18e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_009a14c0(param_1);
    if (iVar1 != 0) {
      FUN_009bb380(param_2);
      return 1;
    }
  }
  return 2;
}



// ===== 009a2700 FUN_009a2700

undefined4 FUN_009a2700(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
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
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009a3be0 FUN_009a3be0

void FUN_009a3be0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  if (param_1 == 0) {
    FUN_009a25e0();
  }
  else {
    FUN_009a24f0(&local_10);
    if (local_8 != (undefined4 *)0x0) {
      uVar2 = local_c;
      puVar3 = local_4;
      do {
        if (local_8[2] == param_1) {
          puVar1 = (undefined4 *)*local_8;
          if (puVar3 == (undefined4 *)0x0) {
            *(undefined4 **)(in_ECX + 0x8c + uVar2 * 4) = puVar1;
          }
          else {
            *puVar3 = puVar1;
          }
          AK::MemoryMgr::Free(*(long *)(in_ECX + 0x88),local_8);
          *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
        }
        else {
          puVar1 = (undefined4 *)*local_8;
          puVar3 = local_8;
          while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
            puVar1 = *(undefined4 **)(local_10 + uVar2 * 4);
            puVar3 = (undefined4 *)0x0;
          }
        }
        local_8 = puVar1;
      } while (puVar1 != (undefined4 *)0x0);
    }
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 300); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    (**(code **)(*(int *)puVar3[1] + 4))(0,param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return;
}



// ===== 009a8080 FUN_009a8080

undefined4 FUN_009a8080(void)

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



// ===== 009a8140 FUN_009a8140

void FUN_009a8140(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)in_ECX[5];
  *in_ECX = &PTR_FUN_00f63474;
  if (puVar2 != (undefined4 *)in_ECX[6]) {
    do {
      (**(code **)(*(int *)*puVar2 + 8))();
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)in_ECX[6]);
  }
  pvVar1 = (void *)in_ECX[5];
  in_ECX[6] = pvVar1;
  if (pvVar1 != (void *)0x0) {
    in_ECX[6] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[4] = 0;
  }
  FUN_009c1760();
  return;
}



// ===== 009a9210 FUN_009a9210

void FUN_009a9210(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allmul(param_1,param_1 >> 0x1f,48000,0);
  __alldiv(uVar1,1000,0);
  return;
}



// ===== 009a9ff0 FUN_009a9ff0

void FUN_009a9ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_5;
  piVar1 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_4;
  if (piVar1 == (int *)0x0) goto LAB_009aa03d;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa03d;
    }
    if (uVar2 != 3) goto LAB_009aa03d;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa03d:
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_3;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa3 | 3;
  *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  return;
}



// ===== 009af700 FUN_009af700

undefined4 * FUN_009af700(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009aecb0(8);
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



// ===== 009afc70 FUN_009afc70

undefined4 FUN_009afc70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40 [8];
  undefined4 local_20 [8];
  
  piVar2 = (int *)FUN_0098ca80(param_1);
  if (piVar2 == (int *)0x0) {
    return 2;
  }
  puVar5 = *(undefined4 **)(in_ECX + 0xe0);
  local_48 = 4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_009afcb2:
      local_4c = 0;
LAB_009afcb4:
      local_44 = *(uint *)(param_2 + 0x1c);
      puVar5 = (undefined4 *)(param_2 + 0x20);
      puVar6 = local_40;
      for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar5 = (undefined4 *)(param_2 + 0x40);
      puVar6 = local_20;
      for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar1 = *piVar2;
      for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      uVar3 = (**(code **)(iVar1 + 0x14))
                        (*(undefined4 *)(param_2 + 0x18),&local_4c,param_2,&local_44,
                         *(undefined4 *)(param_2 + 0x60),0);
      (**(code **)(*piVar2 + 8))();
      return uVar3;
    }
    if (puVar5[1] == param_1) {
      if (puVar5 != (undefined4 *)0xfffffff8) {
        local_4c = puVar5[5];
        goto LAB_009afcb4;
      }
      goto LAB_009afcb2;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



// ===== 009b56b0 FUN_009b56b0

undefined4 FUN_009b56b0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x78);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
LAB_009b56d6:
      piVar2 = (int *)FUN_009b4890();
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar3 = piVar2 + 1;
      }
      if (piVar3 == (int *)0x0) {
        return 2;
      }
LAB_009b56e8:
      *piVar3 = param_2;
      piVar3[1] = param_3;
      piVar3[3] = param_5;
      piVar3[2] = param_4;
      return 1;
    }
    if (puVar1[1] == param_1) {
      piVar3 = puVar1 + 2;
      if (piVar3 != (int *)0x0) goto LAB_009b56e8;
      goto LAB_009b56d6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b6560 FUN_009b6560

undefined4 FUN_009b6560(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6790(param_1);
  FUN_009ba130(0x22,param_1,0,0);
  return uVar1;
}



// ===== 009b68f0 FUN_009b68f0

undefined4 FUN_009b68f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6c20(param_1);
  FUN_009ba130(0x27,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b8160 FUN_009b8160

uint FUN_009b8160(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined2 extraout_var;
  uint3 uVar3;
  undefined3 uVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xffffff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,8,param_1);
    fVar8 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10
                             | (ushort)(fVar8 == fVar7) << 0xe) >> 8);
    if (fVar8 == fVar7) {
      return (uint)uVar3 << 8;
    }
    return CONCAT31(uVar3,1);
  }
  piVar5 = *(int **)(in_ECX + 0x74);
  piVar1 = *(int **)(in_ECX + 0x78);
  bVar6 = piVar5 == piVar1;
  if (!bVar6) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar1);
    bVar6 = piVar5 == piVar1;
  }
  uVar4 = (undefined3)(uVar2 >> 8);
  if ((!bVar6) && (piVar5 + 1 != (int *)0x0)) {
    return CONCAT31(uVar4,*(undefined1 *)(piVar5[1] + 0x35));
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar2 = CONCAT31(uVar4,*(undefined1 *)(*(int *)(in_ECX + 0x44) + 0x35));
  }
  return uVar2;
}



// ===== 009bb340 FUN_009bb340

void FUN_009bb340(byte param_1)

{
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c0720 FUN_009c0720

void FUN_009c0720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 3;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c11d0 FUN_009c11d0

undefined4 FUN_009c11d0(void)

{
  int iVar1;
  float fVar2;
  double dVar3;
  void *pvVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)(in_ECX + 0x18) + -1;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0x14)) / fVar2;
  *(float *)(in_ECX + 0x1c) = fVar2;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,*(int *)(in_ECX + 0x18) * 4);
  *(void **)(in_ECX + 4) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    return 2;
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    do {
      dVar3 = (double)(int)uVar5;
      if ((int)uVar5 < 0) {
        dVar3 = dVar3 + 4294967296.0;
      }
      fVar6 = (float10)(**(code **)(in_ECX + 8))
                                 (dVar3 * (double)fVar2 + (double)*(float *)(in_ECX + 0x14));
      *(float *)(*(int *)(in_ECX + 4) + uVar5 * 4) = (float)fVar6;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x18));
  }
  return 1;
}



// ===== 009c4b90 FUN_009c4b90

void FUN_009c4b90(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  for (iVar1 = *(int *)(in_ECX + 0xa0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    if ((param_2 == 0) || (*(int *)(iVar1 + 0x80) == param_2)) {
      FUN_009be130(param_1,param_3,param_4);
    }
  }
  return;
}



// ===== 009c6950 FUN_009c6950

undefined4 FUN_009c6950(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x5c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c9f10 FUN_009c9f10

undefined4 * FUN_009c9f10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x78,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR_FUN_00f65138;
  puVar1[3] = 0;
  FUN_009cf4d0();
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x1d] = 0;
  puVar1[9] = 0;
  iVar2 = *(int *)(DAT_0195afc0 + 0x18);
  if (iVar2 != 1) {
    if (iVar2 == 3) {
      local_4 = 2;
      goto LAB_009c9f7f;
    }
    if (iVar2 == 0x3f) {
      local_4 = 6;
      goto LAB_009c9f7f;
    }
  }
  local_4 = 1;
LAB_009c9f7f:
  iVar2 = FUN_009ce780(iVar2,local_4);
  if (iVar2 == 1) {
    puVar1[3] = param_2;
    iVar2 = FUN_009ce560();
    if ((iVar2 == 1) && (iVar2 = FUN_009c99a0(param_1,puVar1), iVar2 != 0)) {
      return puVar1;
    }
  }
  FUN_009ceb60();
  (**(code **)*puVar1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  return (undefined4 *)0x0;
}



// ===== 009cd4b0 FUN_009cd4b0

void FUN_009cd4b0(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_009ccd10(param_1,param_2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    if (*(short *)(in_ECX + 0x40) != 0) {
      *(short *)(in_ECX + 0x40) = *(short *)(in_ECX + 0x40) + -1;
    }
  }
  return;
}



// ===== 009ceb60 FUN_009ceb60

undefined4 FUN_009ceb60(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009cf560();
  if (*(undefined4 **)(in_ECX + 0x48) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x48))(&PTR_PTR_0110c810);
    for (puVar1 = DAT_01106ddc; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == *(int *)(in_ECX + 0x60)) {
        if (puVar1 != (undefined4 *)0xfffffff0) {
          puVar1[10] = puVar1[10] + -1;
        }
        break;
      }
    }
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x44) + 4))(1);
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x44));
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  if (*(void **)(in_ECX + 0x24) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    AK::SoundEngine::RenderAudio_dup(*(int *)(in_ECX + 0x74));
    w_EnterCriticalSection();
    (**(code **)(**(int **)(in_ECX + 0x74) + 0xc))(&PTR_PTR_0110c810);
    *(undefined4 *)(in_ECX + 0x74) = 0;
    w_LeaveCriticalSection();
  }
  return 1;
}



// ===== 009d25a0 FUN_009d25a0

int FUN_009d25a0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 2;
  }
  iVar1 = 1;
  if (param_1 != 0) {
    local_18 = *(undefined4 *)(in_ECX + 0x24);
    local_1c = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 2;
    iVar1 = FUN_009d1f40(&local_1c);
    if (iVar1 == 1) {
      FUN_009d2110(param_1);
      iVar1 = FUN_009d1f80(&local_1c);
    }
  }
  return iVar1;
}



// ===== 009d2e70 FUN_009d2e70

void FUN_009d2e70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 8;
  *(undefined1 *)(param_1 + 0x11) = 1;
  return;
}



// ===== 009d5270 FUN_009d5270

void FUN_009d5270(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f6555c;
  in_ECX[1] = &PTR_LAB_00f65558;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}



// ===== 009d71d0 FUN_009d71d0

void FUN_009d71d0(byte param_1)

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



// ===== 009d9da0 FUN_009d9da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009d9da0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b458;
  if (DAT_0195b458 != DAT_0195b45c) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x18))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != DAT_0195b45c);
  }
  if (DAT_0195b458 != (undefined4 *)0x0) {
    DAT_0195b45c = DAT_0195b458;
    AK::MemoryMgr::Free(DAT_0110c818,DAT_0195b458);
    DAT_0195b458 = (undefined4 *)0x0;
    DAT_0195b45c = (undefined4 *)0x0;
    _DAT_0195b454 = 0;
  }
  return;
}



// ===== 009db090 FUN_009db090

void FUN_009db090(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (((byte)*(undefined4 *)(in_ECX + 0xc0) & 0x78) == 0x10) {
    iVar1 = *(int *)(in_ECX + 0x70);
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + 0x10));
    if (LVar2 == 0) {
      ResetEvent(*(HANDLE *)(iVar1 + 8));
    }
  }
  (**(code **)(*DAT_0195b450 + 8))(in_ECX + 0x10);
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_0110c818,*(void **)(in_ECX + 0x74));
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  return;
}



// ===== 009dd840 FUN_009dd840

void FUN_009dd840(void)

{
  int iVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x4c));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) | 0x20;
  if (*(int *)(in_ECX + 200) - *(int *)(in_ECX + 0xc4) >> 3 == 0) {
    pcVar7 = LeaveCriticalSection_exref;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
    puVar5 = *(undefined4 **)(in_ECX + 200);
    if (*(undefined4 **)(in_ECX + 200) != *(undefined4 **)(in_ECX + 0xc4)) {
      do {
        puVar6 = puVar5 + -2;
        AK::MemoryMgr::Free(*(long *)(*(int *)(in_ECX + 0x70) + 0x74),(void *)puVar5[-2]);
        puVar3 = (undefined4 *)(*(int *)(in_ECX + 200) + -8);
        if (puVar6 < puVar3) {
          uVar4 = ((uint)((int)puVar3 + (-1 - (int)puVar6)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
          puVar3 = puVar6;
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar3 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar3 = puVar3 + 1;
          }
        }
        *(int *)(in_ECX + 200) = *(int *)(in_ECX + 200) + -8;
        puVar5 = puVar6;
      } while (puVar6 != *(undefined4 **)(in_ECX + 0xc4));
    }
    iVar1 = *(int *)(in_ECX + 0x70);
    if ((*(char *)(iVar1 + 0x18) != '\0') &&
       (*(undefined1 *)(iVar1 + 0x18) = 0, 0 < *(int *)(iVar1 + 0x14))) {
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
    pcVar7 = LeaveCriticalSection_exref;
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x70) + 0x28));
  }
  *(undefined2 *)(in_ECX + 0xcc) = 0xffff;
  pvVar2 = *(void **)(in_ECX + 0xc4);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 200) = pvVar2;
    AK::MemoryMgr::Free(DAT_0110c818,pvVar2);
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  if ((*(uint *)(in_ECX + 0xd0) & 1) != 0) {
    *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) & 0xfffffffe;
    FUN_009dc6e0(1);
  }
  (*pcVar7)(in_ECX + 0x44);
  (*pcVar7)(*(int *)(in_ECX + 0x70) + 0x4c);
  return;
}



// ===== 009de4a0 FUN_009de4a0

void FUN_009de4a0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f65b10;
  in_ECX[1] = &PTR_LAB_00f65b0c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 10));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 00a0edf0 FUN_00a0edf0

void FUN_00a0edf0(void)

{
  return;
}



// ===== 00a0fde0 FUN_00a0fde0

void FUN_00a0fde0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_10;
  float fStack_c;
  
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_10 = (float)piVar3[8];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_c = (float)piVar3[9];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  (**(code **)(*piVar3 + 0x18))();
  fVar8 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar8;
  fVar10 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar4 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x14c) = uVar4;
  if ((float)fVar8 - fVar10 <= 0.0) {
    fVar10 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar10 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar10;
  fStack_10 = *(float *)(in_ECX + 0x28) + fStack_10;
  fStack_c = *(float *)(in_ECX + 0x30) + fStack_c;
  if (20.0 <= fStack_10) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_10) {
      fStack_10 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_10 = 20.0;
  }
  if (20.0 <= fStack_c) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_c) {
      fStack_c = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_c = 20.0;
  }
  iVar5 = *(int *)(in_ECX + 0x18) << 2;
  fVar10 = (float)iVar5;
  if (iVar5 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x34) = (fStack_c - fStack_10) / fVar10;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    return;
  }
  fStack_c = (float)param_2;
  do {
    iVar5 = *(int *)(in_ECX + 0x10) << 2;
    fVar10 = (float)iVar5;
    if (iVar5 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    fVar10 = ((fVar10 * *(float *)(in_ECX + 0x34) + fStack_10) * 512.0) / *(float *)(in_ECX + 0x50);
// ===== 00a3bc0a FUN_00a3bc0a

undefined4 FUN_00a3bc0a(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (0x7fffffff < param_2)) {
    return 0x80070057;
  }
  uVar1 = FUN_00a129a0();
  return uVar1;
}



// ===== 00a4a560 FUN_00a4a560

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a560(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a56a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca588,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a5d940 FUN_00a5d940

void FUN_00a5d940(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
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
  uint uVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  void *_Src;
  int in_ECX;
  uint uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  int iVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined4 *local_78;
  undefined4 *local_74;
  int local_70;
  int local_6c;
  undefined1 local_64;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00a71690(param_1,param_3,param_2,&local_30);
  *(float *)(in_ECX + 0x20) = local_30;
  uVar17 = param_3 + 3 & 0xfffffffc;
  *(float *)(in_ECX + 0x24) = local_2c;
  *(float *)(in_ECX + 0x28) = local_28;
  *(float *)(in_ECX + 0x2c) = local_24;
  *(float *)(in_ECX + 0x30) = local_20 - local_30;
  *(float *)(in_ECX + 0x34) = local_1c - local_2c;
  *(float *)(in_ECX + 0x38) = local_18 - local_28;
  *(float *)(in_ECX + 0x3c) = local_14 - local_24;
  *(uint *)(in_ECX + 0x2c) = param_3 | 0x3f000000;
  piVar18 = TlsGetValue(DAT_0195b754);
  iVar19 = piVar18[8];
  iVar25 = (uVar17 + 1) * 0x10;
  uVar22 = iVar19 + iVar25;
  if ((uint)piVar18[0xb] < uVar22) {
    iVar19 = (**(code **)(*piVar18 + 0x14))(iVar25);
  }
  else {
    piVar18[8] = uVar22;
  }
  local_70 = 0;
  if (3 < (int)param_3) {
    local_78 = (undefined4 *)(param_1 + 8);
    local_74 = (undefined4 *)(param_2 * 3 + 8 + param_1);
    local_6c = (param_3 - 4 >> 2) + 1;
    local_70 = local_6c * 4;
    puVar23 = (undefined4 *)(param_1 + 8 + param_2);
    puVar20 = (undefined4 *)(iVar19 + 0x18);
    while( true ) {
      puVar20[-6] = *(undefined4 *)((-8 - param_2) + (int)puVar23);
      puVar20[-5] = *(undefined4 *)((-4 - param_2) + (int)puVar23);
      puVar20[-4] = *local_78;
// ===== 00a90fe0 FUN_00a90fe0

void FUN_00a90fe0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 400);
  *(undefined4 *)(in_ECX + 0x994 + iVar1 * 0x14) = *param_1;
  iVar1 = in_ECX + 0x994 + iVar1 * 0x14;
  *(undefined4 *)(iVar1 + 4) = param_1[1];
  *(undefined4 *)(iVar1 + 8) = param_1[2];
  *(undefined4 *)(iVar1 + 0xc) = param_1[3];
  *(undefined4 *)(iVar1 + 0x10) = param_1[4];
  FUN_00a904b0(in_ECX + 0xea0,1,param_2,param_3,param_2,param_3,*(undefined4 *)(in_ECX + 0x1cf8),0);
  FUN_00a904b0(in_ECX + 0x194,*(undefined4 *)(in_ECX + 400),param_2,param_3,param_2,param_3,
               *(undefined4 *)(in_ECX + 0x1cf0),0);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    FUN_00a904b0(in_ECX + 0x12a0,1,param_2,param_3,param_2,param_3,*(undefined4 *)(in_ECX + 0x1cfc),
                 0);
    FUN_00a904b0(in_ECX + 0x594,*(undefined4 *)(in_ECX + 400),param_2,param_3,param_2,param_3,
                 *(undefined4 *)(in_ECX + 0x1cf4),0);
  }
  *(int *)(in_ECX + 400) = *(int *)(in_ECX + 400) + 1;
  return;
}



// ===== 00a93970 FUN_00a93970

void FUN_00a93970(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a93920;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,0x19);
  local_14 = &LAB_00a92fc0;
  local_10 = Havok::hk_00a93850;
  local_c = hkFlagCdBodyPairCollector::ctor_dtor;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x19,0xffffffff);
  return;
}



// ===== 00a9b410 FUN_00a9b410

void FUN_00a9b410(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b24 == -1) {
    DAT_01161b24 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00aa0480 FUN_00aa0480

void FUN_00aa0480(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_11 [17];
  
  FUN_00bd9080(param_2,"className");
  FUN_00bd9080(param_1,"variant");
  pcVar1 = (char *)FUN_00bd90f0(local_11);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd90f0(local_11);
    if (*pcVar1 != '\0') {
      FUN_00bd9200(0);
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4e320(uVar2);
      (**(code **)(*param_3 + 8))(uVar2);
      puVar3 = (undefined4 *)FUN_00bd9130(0);
      *puVar3 = uVar2;
    }
  }
  return;
}



// ===== 00ab3000 FUN_00ab3000

void FUN_00ab3000(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab3062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x4c))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x1c;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab5df0 FUN_00ab5df0

void FUN_00ab5df0(void)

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



// ===== 00ab6ac0 FUN_00ab6ac0

void FUN_00ab6ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_152 [18];
  undefined1 auStack_140 [4];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined1 auStack_ec [28];
  undefined1 auStack_d0 [36];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [104];
  
  if ((param_4 != 0) && (*(short *)(param_4 + 4) != 0)) {
    *(short *)(param_4 + 6) = *(short *)(param_4 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = param_4;
  FUN_005048d0(param_5);
  FUN_00b3cf00(param_2,param_5);
  FUN_00b3c030(auStack_d0,param_3);
  puVar4 = auStack_140;
  fVar3 = 0.0;
  puVar5 = puVar4;
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0xc))(0,puVar4,puVar4);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))((float)fVar2,auStack_152 + -10);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(puVar4,&fStack_134);
  fStack_10c = (float)puVar4 * fStack_134 - (float)puVar5 * fStack_138;
  fStack_108 = fStack_13c * (float)puVar5 - fStack_134 * fVar3;
  fStack_104 = fStack_138 * fVar3 - (float)puVar4 * fStack_13c;
  fStack_11c = fStack_13c;
  fStack_118 = fStack_138;
  fStack_114 = fStack_134;
  uStack_110 = uStack_130;
  uStack_100 = 0;
  fStack_12c = fVar3;
  puStack_128 = puVar4;
  puStack_124 = puVar5;
  fStack_120 = (float)fVar2;
  FUN_00b3cf00(param_5,&fStack_12c);
  FUN_00b3cf00(param_2,auStack_ac);
  FUN_00b3d020(param_1,auStack_ec);
  FUN_005048d0(auStack_6c);
  return;
}



// ===== 00ab7760 FUN_00ab7760

void FUN_00ab7760(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + param_1 * 4);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x24) * 4);
  return;
}



// ===== 00abe080 FUN_00abe080

void FUN_00abe080(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x30);
  if ((iVar1 < 2) && (*(int *)(in_ECX + 0x14 + iVar1 * 4) == 0)) {
    *(undefined4 *)(in_ECX + 0x14 + iVar1 * 4) = param_1;
    FUN_00ac1810();
  }
  if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x2c),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = param_1;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  FUN_00ac1810();
  return;
}



// ===== 00ac8ce0 FUN_00ac8ce0

void FUN_00ac8ce0(undefined4 *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int *in_ECX;
  int iVar10;
  
  FUN_0060a190();
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar10 = in_ECX[1];
  in_ECX[1] = iVar10 + 1;
  puVar2 = (undefined4 *)(*in_ECX + iVar10 * 0x14);
  *(int *)(in_ECX[3] + 0x7c) = *(int *)(in_ECX[3] + 0x7c) + 1;
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  uVar4 = param_1[2];
  puVar2[2] = uVar4;
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  switch(*(undefined1 *)puVar2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x20:
  case 0x21:
  case 0x22:
    iVar10 = puVar2[1];
    goto LAB_00ac908d;
  case 5:
    if (*(short *)(puVar2[1] + 4) != 0) {
      psVar1 = (short *)(puVar2[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    iVar10 = puVar2[2];
LAB_00ac908d:
    if (*(short *)(iVar10 + 4) != 0) {
      *(short *)(iVar10 + 6) = *(short *)(iVar10 + 6) + 1;
    }
    break;
  case 6:
    TlsGetValue(DAT_0195b754);
    pvVar9 = (void *)FUN_00a49c70((uVar4 & 0xffff) * 4,4);
    puVar2[1] = pvVar9;
    memcpy(pvVar9,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    piVar6 = (int *)puVar2[1];
    piVar3 = piVar6 + *(ushort *)(puVar2 + 2);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
// ===== 00ae0850 FUN_00ae0850

undefined4 FUN_00ae0850(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xf;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(in_ECX + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x34),4);
  }
  *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_2;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x50;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}


// ===== 00b0d200 FUN_00b0d200

undefined4 FUN_00b0d200(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *in_EDX;
  int unaff_ESI;
  
  fVar3 = *(float *)((uint)*(byte *)(in_EAX + 4) + unaff_ESI) -
          *(float *)((uint)*(byte *)(in_EAX + 5) + unaff_ESI);
  puVar7 = (undefined4 *)((uint)*(byte *)(in_EAX + 4) + unaff_ESI);
  iVar6 = (uint)*(byte *)(in_EAX + 5) + unaff_ESI;
  fVar4 = (float)puVar7[1] - *(float *)(iVar6 + 4);
  fVar5 = (float)puVar7[2] - *(float *)(iVar6 + 8);
  fVar1 = (float)puVar7[3];
  fVar2 = *(float *)(iVar6 + 0xc);
  if (*(float *)(unaff_ESI + 0x11c) < fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5) {
    return 1;
  }
  in_EDX[4] = fVar3;
  in_EDX[5] = fVar4;
  in_EDX[6] = fVar5;
  in_EDX[7] = fVar1 - fVar2;
  in_EDX[8] = *(undefined4 *)(unaff_ESI + 0x100);
  in_EDX[9] = *(undefined4 *)(unaff_ESI + 0x104);
  in_EDX[10] = *(undefined4 *)(unaff_ESI + 0x108);
  in_EDX[0xb] = *(undefined4 *)(unaff_ESI + 0x10c);
  *in_EDX = *puVar7;
  in_EDX[1] = puVar7[1];
  in_EDX[2] = puVar7[2];
  in_EDX[3] = puVar7[3];
  return 0;
}



// ===== 00b2a4c0 FUN_00b2a4c0

void FUN_00b2a4c0(void)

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



// ===== 00b2ae90 FUN_00b2ae90

void FUN_00b2ae90(undefined1 *param_1,float param_2,int *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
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
  uint uVar20;
  uint uVar21;
  float10 fVar22;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  
  iVar5 = *param_3;
  if ((param_3[2] < 3) && (iVar6 = *(int *)(param_4 + 8), iVar6 < 3)) {
    puVar7 = (ushort *)param_3[1];
    local_74 = 0;
    local_58 = 3;
    if (param_3[2] == 2) {
      local_7c = (uint)puVar7[(uint)puVar7[1] * 4];
      uVar20 = (uint)*puVar7;
      uVar21 = uVar20;
      if (local_7c < uVar20) {
        uVar21 = local_7c;
        local_7c = uVar20;
      }
      puVar7 = *(ushort **)(param_4 + 4);
      uVar20 = (uint)*puVar7;
      local_78 = uVar20;
      if (iVar6 == 2) {
        local_74 = (uint)puVar7[(uint)puVar7[1] * 4];
        if (local_74 < uVar20) {
          local_78 = local_74;
          local_74 = uVar20;
        }
        local_58 = 4;
      }
    }
    else {
      if (iVar6 != 2) {
        FUN_00b33dc0(*puVar7,**(undefined2 **)(param_4 + 4));
        *param_1 = 1;
        return;
      }
      uVar20 = (uint)*puVar7;
      puVar7 = *(ushort **)(param_4 + 4);
      local_7c = (uint)puVar7[(uint)puVar7[1] * 4];
      local_78 = (uint)*puVar7;
      uVar21 = uVar20;
      if (local_7c < uVar20) {
        uVar21 = local_7c;
        local_7c = uVar20;
      }
    }
    pfVar1 = (float *)(local_7c * 0x10 + iVar5);
    fVar4 = *(float *)(local_7c * 0x10 + iVar5) - *(float *)(uVar21 * 0x10 + iVar5);
    pfVar2 = (float *)(uVar21 * 0x10 + iVar5);
    pfVar3 = (float *)(local_78 * 0x10 + iVar5);
// ===== 00b30700 FUN_00b30700

void FUN_00b30700(int param_1,undefined4 param_2,undefined4 param_3,short param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,int *param_8,int *param_9
                 )

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_8[1] == 1) && (param_9[1] == 1)) {
    uVar4 = *param_5;
    if ((param_5[2] != 0) && ((param_4 != -1 && (**(short **)(param_5[2] + 4) == param_4)))) {
      uVar4 = param_5[1];
    }
    piVar1 = (int *)*param_8;
    puVar2 = (undefined4 *)*param_9;
    if (ABS((float)piVar1[1] - (float)puVar2[1]) < *(float *)(param_1 + 0xc)) {
      local_14 = -0x7ffffffe;
      local_1c = &local_10;
      local_10 = *piVar1;
      local_c = piVar1[1];
      local_8 = *puVar2;
      local_4 = puVar2[1];
      local_18 = 2;
      FUN_00b2c3e0(param_2,param_1,puVar2[1],param_3,uVar4,param_6,param_7,&local_1c);
      iVar3 = local_14;
      param_8 = (int *)*param_8;
      if (*local_1c != *param_8) {
        param_8 = (int *)*param_9;
      }
      param_8[1] = (int)((float)param_8[1] * 0.5);
      if (-1 < local_14) {
        TlsGetValue(DAT_0195b754);
        FUN_00a49ce0(local_1c,iVar3 * 8,0x15);
      }
    }
  }
  return;
}



// ===== 00b35310 FUN_00b35310

void FUN_00b35310(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar1 = (int *)(in_ECX + 0x34);
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar5 = (int *)*piVar1;
    do {
      if (*piVar5 == param_1) {
        if (iVar4 != -1) goto LAB_00b353ca;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x38));
  }
  if ((*(char *)(in_ECX + 0xb8) == '\0') || (param_1 != *(int *)(in_ECX + 0xbc))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(char *)(in_ECX + 0xb8) == '\0') || (bVar2)) {
    puVar7 = *(undefined4 **)(in_ECX + 0x40);
    puVar7[0x1a] = param_1;
    *(undefined1 *)((int)puVar7 + 0x6d) = 1;
    *(undefined1 *)(puVar7 + 0x1b) = *(undefined1 *)(in_ECX + 0xac);
    puVar6 = (undefined4 *)(in_ECX + 0x44);
    for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 0x70;
    if ((*(char *)(in_ECX + 0xb0) != '\0') || (bVar2)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)(in_ECX + 0xb0) = uVar3;
  }
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    FUN_00a4dc60(piVar1,4);
  }
  *(int *)(*piVar1 + *(int *)(in_ECX + 0x38) * 4) = param_1;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
LAB_00b353ca:
  if (*(char *)(in_ECX + 0xb0) != '\0') {
    *(undefined1 *)(in_ECX + 0xc0) = 1;
  }
  return;
}



// ===== 00b37780 FUN_00b37780

void FUN_00b37780(float *param_1,float *param_2)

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
  float *in_ECX;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  (**(code **)(*(int *)in_ECX[0x15] + 0x2c))(param_1,param_2 + 4);
  fVar1 = -*param_1;
  fVar2 = -param_1[1];
  fVar3 = -param_1[2];
  fStack_28 = fVar3 * in_ECX[2] + fVar2 * in_ECX[1] + fVar1 * *in_ECX;
  fStack_24 = fVar3 * in_ECX[6] + in_ECX[5] * fVar2 + in_ECX[4] * fVar1;
  fStack_20 = fVar2 * in_ECX[9] + in_ECX[8] * fVar1 + in_ECX[10] * fVar3;
  uStack_1c = 0;
  (**(code **)(*(int *)in_ECX[0x16] + 0x2c))(&fStack_28,param_2 + 8);
  fVar1 = param_2[8];
  fVar2 = param_2[9];
  fVar3 = param_2[10];
  fVar4 = in_ECX[5];
  fVar5 = in_ECX[1];
  fVar6 = in_ECX[9];
  fVar7 = in_ECX[0xd];
  fVar8 = in_ECX[6];
  fVar9 = in_ECX[2];
  fVar10 = in_ECX[10];
  fVar11 = in_ECX[0xe];
  *param_2 = param_2[4] - (fVar2 * in_ECX[4] + fVar1 * *in_ECX + fVar3 * in_ECX[8] + in_ECX[0xc]);
  param_2[1] = param_2[5] - (fVar6 * fVar3 + fVar1 * fVar5 + fVar4 * fVar2 + fVar7);
  param_2[2] = param_2[6] - (fVar3 * fVar10 + fVar8 * fVar2 + fVar9 * fVar1 + fVar11);
  param_2[3] = param_2[7] - 0.0;
  return;
}



// ===== 00b3f500 FUN_00b3f500

void FUN_00b3f500(int param_1,float param_2,float *param_3)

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
  
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar4 = *(float *)(param_1 + 0x30);
  fVar9 = fVar4 + fVar1;
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x2c);
  fVar7 = *(float *)(param_1 + 0x34);
  fVar10 = fVar2 + fVar7;
  fVar8 = *(float *)(param_1 + 0x3c);
  fVar11 = fVar5 + fVar3;
  fVar12 = fVar8 + fVar6;
  fVar13 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12;
  fVar14 = 0.75 - fVar13 * 0.125;
  fVar14 = fVar14 * (1.5 - fVar14 * fVar14 * fVar13 * 0.5);
  *param_3 = fVar14 * fVar9;
  param_3[1] = fVar14 * fVar10;
  param_3[2] = fVar11 * fVar14;
  param_3[3] = fVar14 * fVar12;
  fVar9 = param_2 + param_2;
  if (0.5 <= param_2) {
    fVar9 = fVar9 - 1.0;
    fVar10 = 1.0 - fVar9;
    *param_3 = fVar9 * fVar4 + fVar10 * *param_3;
    param_3[1] = fVar9 * fVar7 + param_3[1] * fVar10;
    param_3[2] = fVar5 * fVar9 + param_3[2] * fVar10;
    fVar10 = fVar10 * param_3[3];
    fVar8 = fVar8 * fVar9;
  }
  else {
    fVar10 = 1.0 - fVar9;
    *param_3 = fVar10 * fVar1 + *param_3 * fVar9;
    param_3[1] = fVar10 * fVar2 + param_3[1] * fVar9;
    param_3[2] = fVar10 * fVar3 + param_3[2] * fVar9;
    fVar8 = param_3[3] * fVar9;
    fVar10 = fVar10 * fVar6;
  }
  param_3[3] = fVar10 + fVar8;
  fVar1 = 0.0;
  if (param_3[3] * param_3[3] +
      param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] != 0.0) {
    fVar15 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar15;
  }
  *param_3 = fVar1 * *param_3;
  param_3[1] = param_3[1] * fVar1;
  param_3[2] = param_3[2] * fVar1;
  param_3[3] = fVar1 * param_3[3];
  return;
}



// ===== 00b417e0 FUN_00b417e0

undefined4 FUN_00b417e0(float param_1)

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
  float *in_ECX;
  
  fVar19 = in_ECX[5] * in_ECX[10] - in_ECX[6] * in_ECX[9];
  fVar20 = in_ECX[6] * in_ECX[8] - in_ECX[10] * in_ECX[4];
  fVar21 = in_ECX[9] * in_ECX[4] - in_ECX[5] * in_ECX[8];
  fVar1 = in_ECX[2];
  fVar2 = in_ECX[1];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[1];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[5];
  fVar10 = in_ECX[2];
  fVar11 = in_ECX[4];
  fVar12 = in_ECX[2];
  fVar13 = in_ECX[6];
  fVar14 = *in_ECX;
  fVar15 = in_ECX[5];
  fVar16 = *in_ECX;
  fVar17 = in_ECX[4];
  fVar18 = in_ECX[1];
  fVar22 = fVar20 * in_ECX[1] + fVar19 * *in_ECX + fVar21 * in_ECX[2];
  if (param_1 * param_1 * param_1 < ABS(fVar22)) {
    fVar22 = 1.0 / fVar22;
    *in_ECX = fVar22 * fVar19;
    in_ECX[1] = fVar22 * fVar20;
    in_ECX[2] = fVar22 * fVar21;
    fVar19 = fVar22 * 0.0;
    in_ECX[3] = fVar19;
    in_ECX[4] = (fVar1 * in_ECX[9] - in_ECX[10] * fVar2) * fVar22;
    in_ECX[5] = (in_ECX[10] * fVar3 - in_ECX[8] * fVar4) * fVar22;
    in_ECX[6] = (in_ECX[8] * fVar5 - fVar6 * in_ECX[9]) * fVar22;
    in_ECX[7] = fVar19;
    in_ECX[8] = (fVar7 * fVar8 - fVar9 * fVar10) * fVar22;
    in_ECX[9] = (fVar11 * fVar12 - fVar13 * fVar14) * fVar22;
    in_ECX[10] = (fVar15 * fVar16 - fVar17 * fVar18) * fVar22;
    in_ECX[0xb] = fVar19;
    fVar1 = in_ECX[4];
    in_ECX[4] = in_ECX[1];
    in_ECX[1] = fVar1;
    fVar1 = in_ECX[8];
    in_ECX[8] = in_ECX[2];
    in_ECX[2] = fVar1;
    fVar1 = in_ECX[9];
    in_ECX[9] = in_ECX[6];
    in_ECX[6] = fVar1;
    return 0;
  }
  return 1;
}


// ===== 00b43230 FUN_00b43230

void FUN_00b43230(undefined4 *param_1,undefined4 param_2)

{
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
  
  local_50 = *param_1;
  local_4c = param_1[1];
  local_48 = param_1[2];
  local_44 = param_1[3];
  local_40 = param_1[4];
  local_3c = param_1[5];
  local_38 = param_1[6];
  local_34 = param_1[7];
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_24 = param_1[0xb];
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b42930(&local_50,param_2);
  return;
}



// ===== 00b4c6e0 FUN_00b4c6e0

/* Source: r.cpp */

undefined4 FUN_00b4c6e0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_200 [512];
  
  uVar1 = FUN_00a4c2c0("hkClass");
  iVar2 = FUN_00a4de70(uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_00a4c2c0();
    iVar2 = FUN_00bdb0f0(uVar1,0);
    if (iVar2 != 0) {
      iVar3 = FUN_00a4c7b0(0);
      iVar4 = FUN_00a4c7b0(0);
      if (iVar4 != iVar3) {
        hkErrStream::ctor_dtor(local_200,0x200);
        FUN_00a4a3f0(
                    "Conflicting metadata found. Perhaps you have called setContents on data which has not been updated to the current version."
                    );
        (**(code **)(*DAT_0195b8f4 + 8))
                  (3,0x2518721c,local_200,".\\packfile\\hkPackfileWriter.cpp",0xb0);
        hkBaseObject::ctor_dtor();
      }
      uVar1 = FUN_00a4cd40(iVar2,0xffffffff);
      FUN_00a4cc80(param_1,uVar1);
      FUN_00a4cc80(param_1,iVar2);
      return 0;
    }
    uVar1 = FUN_00a4c2c0();
  }
  else {
    uVar1 = FUN_00a4c2c0("hkClassEnum");
    iVar2 = FUN_00a4de70(uVar1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_00bdb0f0(*param_1,0);
    if (iVar2 != 0) {
      uVar1 = FUN_00a4cd40(iVar2,0xffffffff);
      FUN_00a4cc80(param_1,uVar1);
      FUN_00a4cc80(param_1,iVar2);
      return 0;
    }
    uVar1 = *param_1;
  }
  FUN_00bdaf60(uVar1,param_1);
  return 1;
}



// ===== 00b718c0 FUN_00b718c0

void FUN_00b718c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x24))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b719e0 FUN_00b719e0

void FUN_00b719e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x2c))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b73e59 FUN_00b73e59

void FUN_00b73e59(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x20));
  FUN_00b73dcf();
  return;
}



// ===== 00b740df FUN_00b740df

undefined4 FUN_00b740df(uint param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  byte *pbVar4;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar2 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar2) < param_1)
     ) {
    uVar3 = 0x80300009;
  }
  else {
    pbVar4 = (byte *)((param_1 - *(uint *)(iVar2 + 4)) * 0x34 + iVar2);
    if ((*pbVar4 & 1) == 0) {
      uVar3 = 0x80300001;
    }
    else {
      pcVar1 = *(code **)(pbVar4 + 0x2c);
      if (pcVar1 == (code *)0x0) {
        uVar3 = 0x80300002;
      }
      else {
        uVar3 = (*pcVar1)();
      }
    }
  }
  return uVar3;
}



// ===== 00b7486c FUN_00b7486c

void FUN_00b7486c(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b74f08 FUN_00b74f08

undefined4 FUN_00b74f08(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _wcsicmp(param_1,L"true");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = _wcsicmp(param_1,L"false");
    uVar2 = 0;
    if (iVar1 != 0) {
      return 0x80300003;
    }
  }
  FUN_00b85ce4(param_2,uVar2);
  return 0;
}



// ===== 00b76e8f FUN_00b76e8f

void FUN_00b76e8f(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 00b784f1 FUN_00b784f1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b784f1(void)

{
  if ((_DAT_019877c4 & 1) == 0) {
    _DAT_019877c4 = _DAT_019877c4 | 1;
    FUN_00b85c4f(&DAT_019877b0);
    FUN_0098982e(&LAB_00f013d1);
  }
  _DAT_019877b0 = 6;
  _DAT_019877b4 = 0x80000000;
  return &DAT_019877b0;
}



// ===== 00b794ab FUN_00b794ab

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b794ab(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987a3c & 1) == 0) {
    _DAT_01987a3c = _DAT_01987a3c | 1;
    _DAT_0116562c = 0;
    _DAT_01165630 = 4;
    _DAT_01165634 = 0;
    _DAT_01165638 = L"DefaultFocus";
    _DAT_0116563c = 5;
    _DAT_01165640 = FUN_00b77dea();
    _DAT_01165644 = 0;
    _DAT_01165648 = 0;
    _DAT_0116564c = 0;
    _DAT_01165650 = 0;
    _DAT_01165654 = 0;
    _DAT_01165658 = L"ElementIdPickerEditor(0)";
    _DAT_0116565c = 0;
    _DAT_01165660 = 1;
    _DAT_01165664 = 0x28;
    _DAT_01165668 = 0;
    _DAT_0116566c = L"TransFrom";
    _DAT_01165670 = 5;
    _DAT_01165674 = FUN_00b77dea();
    _DAT_01165678 = 0;
    _DAT_0116567c = 0;
    _DAT_01165680 = 0;
    _DAT_01165684 = 0;
    _DAT_01165688 = 0;
    _DAT_0116568c = L"VisualNameEditor";
    _DAT_01165690 = 0;
    _DAT_01165694 = 2;
    _DAT_01165698 = 0x2c;
    _DAT_0116569c = 0;
    _DAT_011656a0 = L"TransTo";
    _DAT_011656a4 = 5;
    _DAT_011656a8 = FUN_00b77dea();
    _DAT_011656ac = 0;
    _DAT_011656b0 = 0;
    _DAT_011656b4 = 0;
    _DAT_011656b8 = 0;
    _DAT_011656bc = 0;
    _DAT_011656c0 = L"VisualNameEditor";
    _DAT_011656c4 = 0;
    _DAT_011656c8 = 3;
    _DAT_011656cc = 0x30;
    _DAT_011656d0 = 0;
    _DAT_011656d4 = L"TransBackFrom";
    _DAT_011656d8 = 5;
    _DAT_011656dc = FUN_00b77dea();
    _DAT_011656e0 = 0;
    _DAT_011656e4 = 0;
    _DAT_011656e8 = 0;
    _DAT_011656ec = 0;
    _DAT_011656f0 = 0;
    _DAT_011656f4 = L"VisualNameEditor";
    _DAT_011656f8 = 0;
    _DAT_011656fc = 4;
    _DAT_01165700 = 0x34;
    _DAT_01165704 = 0;
    _DAT_01165708 = L"TransBackTo";
    _DAT_0116570c = 5;
    _DAT_01165710 = FUN_00b77dea();
    _DAT_01165714 = 0;
    _DAT_01165718 = 0;
    _DAT_0116571c = 0;
    _DAT_01165720 = 0;
    _DAT_01165724 = 0;
    _DAT_01165728 = L"VisualNameEditor";
    _DAT_0116572c = 8;
    _DAT_01165730 = 5;
    _DAT_01165734 = 0x3c;
    _DAT_01165738 = 0;
    _DAT_0116573c = L"InterruptTransitions";
// ===== 00b7da84 FUN_00b7da84

undefined4 FUN_00b7da84(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7c970();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7db4e FUN_00b7db4e

int FUN_00b7db4e(uint *param_1)

{
  int iVar1;
  uint uVar2;
  code *local_80 [31];
  
  if ((param_1 != (uint *)0x0) && (0xc < *param_1)) {
    return -0x7fff0001;
  }
  if (DAT_0198729c != 0) {
    return 1;
  }
  if (param_1 != (uint *)0x0) {
    if (*param_1 < 0xc) {
      DAT_019872a4 = 0;
    }
    else {
      DAT_019872a4 = param_1[2];
    }
    DAT_01987298 = param_1[1];
  }
  DAT_0198729c = 1;
  DAT_01165e98 = TlsAlloc();
  iVar1 = FUN_00b998ab();
  if (((-1 < iVar1) && (iVar1 = FUN_00b74dd6(), -1 < iVar1)) &&
     (iVar1 = FUN_00b753f7(0x300,0x24), -1 < iVar1)) {
    local_80[0] = FUN_00b7d901;
    local_80[1] = FUN_00b7be67;
    local_80[2] = FUN_00b7d956;
    local_80[3] = FUN_00b7d9ad;
    local_80[4] = FUN_00b7daa0;
    local_80[5] = FUN_00b7bffe;
    local_80[6] = FUN_00b7c0c2;
    local_80[7] = FUN_00b7c060;
    local_80[8] = FUN_00b7c11e;
    local_80[9] = FUN_00b7c180;
    local_80[10] = FUN_00b7c1e2;
    local_80[0xb] = FUN_00b7bec3;
    local_80[0xc] = FUN_00b7c23e;
    local_80[0xd] = FUN_00b7bf97;
    local_80[0xe] = FUN_00b7c2a0;
    local_80[0xf] = FUN_00b7c2fc;
    local_80[0x10] = FUN_00b7ce07;
    local_80[0x11] = FUN_00b7c369;
    local_80[0x12] = FUN_00b7c3cb;
    local_80[0x13] = FUN_00b7c42d;
    local_80[0x14] = FUN_00b7daf7;
    local_80[0x15] = FUN_00b7c49a;
    local_80[0x16] = FUN_00b7c4fc;
    local_80[0x17] = FUN_00b7c5c0;
    local_80[0x18] = FUN_00b7c55e;
    local_80[0x19] = FUN_00b7c678;
    local_80[0x1a] = FUN_00b7c6da;
    local_80[0x1b] = FUN_00b7c61c;
    local_80[0x1c] = FUN_00b7bf25;
    local_80[0x1d] = FUN_00b7c73c;
    local_80[0x1e] = FUN_00b7c79e;
    uVar2 = 0;
    do {
      iVar1 = (*local_80[uVar2])();
      if (iVar1 < 0) goto LAB_00b7dcf3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x1f);
    FUN_00b8542c();
    iVar1 = FUN_00b87b90();
    if (-1 < iVar1) {
      return iVar1;
    }
  }
LAB_00b7dcf3:
  FUN_00b7cb2f();
  return iVar1;
}



// ===== 00b7fca8 FUN_00b7fca8

void FUN_00b7fca8(void)

{
  FUN_00b7fb11(0xb);
  w_memset();
  return;
}



// ===== 00b80ccd FUN_00b80ccd

undefined4 FUN_00b80ccd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b81bc1 FUN_00b81bc1

undefined4 FUN_00b81bc1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_00b80311(param_1,DAT_019886b0);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      FUN_00b8cb6a(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 00b8437b FUN_00b8437b

undefined4 FUN_00b8437b(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else if (param_2 < 3) {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x28),2,param_2);
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



// ===== 00b8542c FUN_00b8542c

void FUN_00b8542c(void)

{
  DAT_01988668 = 0;
  return;
}



// ===== 00b88dfc FUN_00b88dfc

int FUN_00b88dfc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8855d(&local_c);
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



// ===== 00b8cc3b FUN_00b8cc3b

void FUN_00b8cc3b(void)

{
  return;
}



// ===== 00b8cec2 FUN_00b8cec2

int FUN_00b8cec2(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 100);
  iVar2 = 0;
  FUN_00427720(*puVar1);
  *puVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_00b8806b(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00b75bf5(puVar1,param_1);
    if (iVar2 < 0) {
      FUN_00b73c80();
    }
  }
  return iVar2;
}



// ===== 00b8cfe4 FUN_00b8cfe4

void FUN_00b8cfe4(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (param_1 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x78);
    FUN_00427720(*puVar1);
    *puVar1 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = *(undefined4 *)(in_ECX + 0xc0);
    local_8 = *(undefined4 *)(in_ECX + 0xc4);
    FUN_00baaeb2(param_1,*(undefined4 *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
                 *(undefined4 *)(in_ECX + 0x80),1,&local_14,in_ECX + 0x7c,puVar1);
  }
  return;
}



// ===== 00b8fc23 FUN_00b8fc23

void FUN_00b8fc23(void)

{
  int in_ECX;
  
  FUN_00b89b2f(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
  return;
}



// ===== 00b91c3c FUN_00b91c3c

void FUN_00b91c3c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  return;
}



// ===== 00b946d9 FUN_00b946d9

undefined4 FUN_00b946d9(uint param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x5c) == 0) || ((*(uint *)(in_ECX + 0x94) & 1) == 0)) ||
     ((*(uint *)(in_ECX + 0x94) & 2) == 0)) {
    uVar4 = 0x8000ffff;
  }
  else if (param_1 < *(uint *)(in_ECX + 0x7c)) {
    iVar2 = *(int *)(in_ECX + 0x88);
    fVar1 = (float)(int)(iVar2 * param_1);
    if ((int)(iVar2 * param_1) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0xa0) = fVar1;
    if (param_2 == 0) {
      *(float *)(in_ECX + 0x9c) = fVar1;
    }
    else {
      if (*(float *)(in_ECX + 0x9c) <= fVar1) {
        fVar1 = *(float *)(in_ECX + 0xac);
      }
      else {
        fVar1 = -*(float *)(in_ECX + 0xac);
      }
      fVar3 = (float)iVar2;
      if (iVar2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0xa8) = fVar3 * fVar1;
      FUN_00b8d0dd();
    }
    uVar4 = FUN_00b911f3();
  }
  else {
    uVar4 = 0x80070057;
  }
  return uVar4;
}



// ===== 00b97407 FUN_00b97407

void FUN_00b97407(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    FUN_00427720(*(undefined4 *)(param_1 + 8));
  }
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// ===== 00b98fa2 FUN_00b98fa2

int FUN_00b98fa2(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[2]) {
    puVar6 = (undefined4 *)*in_ECX;
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_00b98fdc:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b98fe1;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b98fdc;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b98fe1:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00b992df FUN_00b992df

void FUN_00b992df(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00b9a845 FUN_00b9a845

void FUN_00b9a845(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*param_1 & 8) == 0) {
    w_memcpy(*(undefined4 *)(param_1 + 8),param_2,0xc);
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *param_2 = *(undefined4 *)(iVar3 + 4);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  return;
}



// ===== 00b9da3a FUN_00b9da3a

undefined4 FUN_00b9da3a(int param_1)

{
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  FUN_00b7556c(*in_ECX,&local_8);
  FUN_00b7adf4(local_8,param_1);
  FUN_00b9cdc4();
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00ba0cde FUN_00ba0cde

undefined4 FUN_00ba0cde(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  uVar1 = FUN_00ba0b2f(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// ===== 00ba1851 FUN_00ba1851

LONG FUN_00ba1851(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 4);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff2b64;
      FUN_00427720(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 00ba1d76 FUN_00ba1d76

undefined4 FUN_00ba1d76(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00ba27b3 FUN_00ba27b3

void FUN_00ba27b3(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 0x32;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 00ba2a9e FUN_00ba2a9e

void FUN_00ba2a9e(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  uVar1 = in_ECX[0x32];
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_8 = uVar1 >> 0x18;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)local_8 * 0.003921569;
  (**(code **)(*(int *)*in_ECX + 0x28))((int *)*in_ECX,1,&local_18,1);
  return;
}



// ===== 00ba75bf FUN_00ba75bf

undefined4
FUN_00ba75bf(undefined4 param_1,undefined4 param_2,undefined2 *param_3,short *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  short *psVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_7 = 0;
  param_7[1] = 0;
  *param_6 = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  if (0 < (int)in_ECX[1]) {
    psVar1 = (short *)*in_ECX;
    psVar3 = psVar1;
    do {
      if (*psVar3 == (short)param_2) {
        if (*(code **)(psVar1 + iVar4 * 6 + 2) == (code *)0x0) {
          return 0x80004005;
        }
        uVar2 = (**(code **)(psVar1 + iVar4 * 6 + 2))
                          (param_1,param_2,*(undefined4 *)(psVar1 + iVar4 * 6 + 4),param_3,param_4,
                           param_5,param_6,param_7);
        if (*param_4 == 0) {
          return 0x80070057;
        }
        return uVar2;
      }
      iVar4 = iVar4 + 1;
      psVar3 = psVar3 + 6;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return 0;
}



// ===== 00baabd1 FUN_00baabd1

int FUN_00baabd1(undefined4 param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_00ba7c18(param_4);
    piVar1 = param_5;
    param_4 = 0;
    param_5 = (int *)0x0;
    if ((param_3 & 0x2000) == 0) {
      iVar2 = FUN_00baa19b(param_1,param_3,piVar1[2] - *piVar1,0xffffffff,param_2,&param_5,&param_4)
      ;
    }
    else {
      iVar2 = FUN_00baa2e8(param_1,param_3,piVar1[2] - *piVar1,0xffffffff,param_2,&param_5,&param_4)
      ;
    }
    if (-1 < iVar2) {
      piVar1[2] = *piVar1 + param_4;
      piVar1[3] = (int)param_5 * iVar3 + piVar1[1];
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00bad0ab FUN_00bad0ab

void FUN_00bad0ab(int param_1,byte *param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  uint local_20;
  uint local_1c;
  int *local_10;
  uint local_c;
  byte *local_8;
  
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40;
  if (param_6 == 0) {
    uVar6 = FUN_00bb0846(param_1,param_3);
    *(undefined4 *)(param_1 + 0x178) = uVar6;
    iVar7 = 0;
    if (0 < (int)param_3) {
      do {
        *(char *)(iVar7 + *(int *)(param_1 + 0x178)) = (char)iVar7;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)param_3);
    }
  }
  if ((int)param_4 < (int)param_3) {
    pbVar8 = (byte *)FUN_00bb0846(param_1,param_3);
    if (param_5 == 0) {
      iVar7 = FUN_00bb0846(param_1,param_3);
      iVar15 = 0;
      if (0 < (int)param_3) {
        do {
          ((undefined1 *)(iVar15 + iVar7))[(int)pbVar8 - iVar7] = (char)iVar15;
          *(undefined1 *)(iVar15 + iVar7) = (char)iVar15;
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)param_3);
      }
      puVar12 = (undefined4 *)FUN_00bb0846(param_1,0xc04);
      puVar13 = puVar12;
      for (iVar15 = 0x301; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      param_5 = param_3;
      local_8 = (byte *)0x60;
      do {
        local_c = 0;
        if (0 < (int)(param_5 - 1)) {
          pbVar18 = param_2 + 2;
          do {
            iVar15 = local_c + 1;
            if (iVar15 < (int)param_5) {
              pbVar9 = pbVar18 + 2;
              local_10 = (int *)iVar15;
              do {
                uVar17 = (int)((uint)*pbVar18 - (uint)pbVar9[1]) >> 0x1f;
                uVar10 = (int)((uint)pbVar18[-2] - (uint)pbVar9[-1]) >> 0x1f;
                uVar11 = (int)((uint)pbVar18[-1] - (uint)*pbVar9) >> 0x1f;
                iVar16 = (((uint)*pbVar18 - (uint)pbVar9[1] ^ uVar17) - uVar17) +
                         (((uint)pbVar18[-2] - (uint)pbVar9[-1] ^ uVar10) - uVar10) +
// ===== 00baf2e9 FUN_00baf2e9

int FUN_00baf2e9(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bb3182(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),param_3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  return iVar1;
}



// ===== 00bc6f00 FUN_00bc6f00

void FUN_00bc6f00(void)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1,0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// ===== 00bcb7f0 FUN_00bcb7f0

void FUN_00bcb7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 local_28 [36];
  
  if (param_5 == -1) {
    uStack_44 = *(int **)(in_ECX + 4);
    iStack_48 = 0xbcb811;
    param_5 = (**(code **)(*uStack_44 + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    piStack_4c = *(int **)(in_ECX + 4);
    uStack_44 = (int *)local_28;
    uStack_50 = 0xbcb831;
    iStack_48 = param_4;
    (**(code **)(*piStack_4c + 0x44))();
    uStack_50 = 0x10;
    (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),param_4,local_28 + -0x14,0);
    FUN_00bccb10(param_1,&iStack_48,&uStack_50,param_3);
    (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),param_4);
  }
  return;
}



// ===== 00bccb10 FUN_00bccb10

void FUN_00bccb10(int *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int extraout_EDX;
  undefined1 uStack00000000;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = *param_2;
  local_18 = param_2[1];
  local_10 = param_2[2];
  local_8 = param_2[3];
  FUN_00bcca60(param_2,param_3);
  uVar1 = *(undefined4 *)(extraout_EDX + 4);
  (**(code **)(*param_1 + 0x1c))(&local_20,0x20);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  if ((int)local_8 != 0) {
    (**(code **)(*param_1 + 0x1c))(uVar1,(int)local_8);
  }
  return;
}



// ===== 00bce470 FUN_00bce470

void FUN_00bce470(undefined1 param_1)

{
  FUN_00bce250(&param_1);
  return;
}



// ===== 00bf33b0 FUN_00bf33b0

void FUN_00bf33b0(void)

{
  return;
}



// ===== 00c1f010 FUN_00c1f010

float10 FUN_00c1f010(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  return (float10)(fVar1 * param_2[1] * param_3[1] +
                   *(float *)(param_1 + 0x34) * param_3[5] * param_2[5] +
                   fVar1 * *param_2 * *param_3 +
                   *(float *)(param_1 + 0x30) * param_3[4] * param_2[4] +
                  fVar1 * param_2[2] * param_3[2] +
                  *(float *)(param_1 + 0x38) * param_3[6] * param_2[6]);
}



// ===== 00c213c0 FUN_00c213c0

void FUN_00c213c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00ac1810();
  }
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return;
  }
  FUN_00ac1810();
  return;
}



// ===== 00ee4150 FUN_00ee4150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee4150(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  _DAT_01986cbc = "hkConstrainedSystemFilter";
  _DAT_01986cc0 = &LAB_00b58770;
  _DAT_01986cc4 = &LAB_00b584e0;
  _DAT_01986cc8 = local_50;
  return;
}



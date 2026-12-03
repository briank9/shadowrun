// ===== 00403270 FUN_00403270

void FUN_00403270(void)

{
  FUN_0062ff40();
  DAT_01279fd8 = 0;
  return;
}



// ===== 00408350 FUN_00408350

void FUN_00408350(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,char param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0127967c;
  DAT_010fcebe = param_2;
  DAT_010fcebf = param_1;
  (**(code **)(*DAT_0127967c + 0x28))();
  if (param_6 != '\0') {
    DAT_01279731 = 1;
  }
  iVar1 = piVar3[0xd];
  iVar2 = piVar3[0xe];
  *(undefined1 *)(DAT_01279898 + 0x3c) = param_8;
  FUN_00732e60(0,iVar1,iVar2,param_3);
  DAT_01942f98 = param_7 == '\0';
  return;
}



// ===== 004089f0 FUN_004089f0

void FUN_004089f0(void)

{
  return;
}



// ===== 0040e4c0 FUN_0040e4c0

void FUN_0040e4c0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00413080 FUN_00413080

void FUN_00413080(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2a938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xc4),8,4,FUN_004105d0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xa4),8,4,FUN_004105d0);
  ExceptionList = local_c;
  return;
}



// ===== 00414590 FUN_00414590

void FUN_00414590(void)

{
  int iVar1;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -6));
  uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
  uStack_4 = 0;
  iVar1 = FUN_00737990(&uStack_10);
  DAT_010c76bc = 0;
  DAT_010c76c4 = *(undefined4 *)(iVar1 + 0xf8);
  DAT_010c76cc = 0;
  DAT_010c76c0 = 0;
  DAT_010c76c8 = *(undefined4 *)(iVar1 + 0xfc);
  DAT_010c76d0 = 0;
  DAT_010e144c = 1;
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0041c1f0 FUN_0041c1f0

void FUN_0041c1f0(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  while (iVar3 != 0) {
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
    iVar3 = *(int *)(in_ECX + 0x10);
  }
  iVar3 = *(int *)(in_ECX + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar3 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4),DAT_011e86d8);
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



// ===== 0041d9d0 FUN_0041d9d0

uint FUN_0041d9d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0be9c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4130500041a9a0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041fa30 FUN_0041fa30

uint FUN_0041fa30(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c59400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41b2c00041e970);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004214d0 FUN_004214d0

int FUN_004214d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4400 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e41f8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4400 != 0)) {
      *(undefined1 *)(DAT_011e4400 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4400 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4400) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4400)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4400 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4400 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e4400 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4400 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4400 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4400 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4400 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4400 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4400 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00425190 FUN_00425190

void FUN_00425190(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00425120();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette6");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5b30,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00427720 FUN_00427720

void FUN_00427720(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,0x24180000);
  }
  return;
}



// ===== 00427760 FUN_00427760

undefined4 FUN_00427760(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_004665b0(param_1,0x24180000);
  }
  return uVar1;
}



// ===== 00428db0 FUN_00428db0

undefined4 FUN_00428db0(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0xf4) == '\0') || (*(char *)(in_ECX + 0xf5) == '\0')) ||
     (*(char *)(in_ECX + 0xf6) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 0042b570 FUN_0042b570

undefined4 FUN_0042b570(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  void **ppvVar5;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *apvStack_1c [5];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b6e8;
  apvStack_1c[4] = ExceptionList;
  ExceptionList = apvStack_1c + 4;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  uStack_4 = 0;
  iVar2 = FUN_00680cd0();
  if (iVar2 != 0) {
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      if (DAT_0193e588 == 7) {
        iVar3 = FUN_0063d950();
        if (*(int *)(iVar3 + 0xc0) != 0) {
          FUN_0074f540(&uStack_2c);
          cVar1 = FUN_0042a820();
          if (cVar1 == '\0') {
            _vector_constructor_iterator_(&uStack_24,8,3,(_func_void_ptr_void_ptr *)&LAB_00410420);
            ppvVar5 = apvStack_1c;
            puVar4 = (undefined4 *)(iVar2 + 0x38);
            iVar2 = 2;
            do {
              *ppvVar5 = (void *)*puVar4;
              ppvVar5[1] = (void *)puVar4[1];
              puVar4 = puVar4 + 2;
              ppvVar5 = ppvVar5 + 2;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            uStack_24 = uStack_2c;
            uStack_20 = uStack_28;
            FUN_0068af90(&uStack_24);
            FUN_00712860(uStack_2c);
            *(undefined1 *)(in_ECX + 0x3518d) = 0;
            *(undefined1 *)(in_ECX + 0x3518e) = 0;
            uStack_4 = 0xffffffff;
            FUN_00631560();
            ExceptionList = apvStack_1c[4];
            return 1;
          }
          goto LAB_0042b6ae;
        }
      }
      *(undefined1 *)(in_ECX + 0x3518d) = 1;
      *(undefined1 *)(in_ECX + 0x3518e) = 1;
    }
  }
LAB_0042b6ae:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = apvStack_1c[4];
  return 0;
}



// ===== 0042c3e0 FUN_0042c3e0

void FUN_0042c3e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_0042c330(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 0042e260 FUN_0042e260

int FUN_0042e260(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_0042e030(&local_1c);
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



// ===== 00430b50 FUN_00430b50

void FUN_00430b50(void)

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



// ===== 00433e30 FUN_00433e30

void FUN_00433e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00437e30 FUN_00437e30

void FUN_00437e30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00437eb0 FUN_00437eb0

void FUN_00437eb0(void)

{
  FUN_00437df0();
  w_memset();
  return;
}



// ===== 004413f0 FUN_004413f0

undefined4 FUN_004413f0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004410e0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0044fc00 FUN_0044fc00

void FUN_0044fc00(void)

{
  FUN_0044fbc0();
  w_memset();
  return;
}



// ===== 004502c0 FUN_004502c0

void FUN_004502c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450280();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00455990 FUN_00455990

undefined4 * FUN_00455990(uint *param_1)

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



// ===== 00459e90 FUN_00459e90

int FUN_00459e90(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_00455990(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_00459860(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 0045c670 FUN_0045c670

void FUN_0045c670(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1);
  *(undefined1 *)(in_ECX + 0x7d) = param_3;
  *(undefined1 *)(in_ECX + 0x7e) = param_4;
  *(undefined1 *)(in_ECX + 0x80) = param_6;
  *(undefined1 *)(in_ECX + 0x7f) = param_5;
  FUN_0045c390(param_2);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 100),
               *(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x68),0,0);
  iVar1 = *(int *)(in_ECX + 0x58);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x84) == 2)) {
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(int *)(in_ECX + 0x48) = iVar1;
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x78));
  return;
}



// ===== 00471cf0 FUN_00471cf0

float10 FUN_00471cf0(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)FUN_00671bd0(&local_8);
  return fVar1 - (float10)*(double *)(in_ECX + 0x170);
}



// ===== 004791f0 FUN_004791f0

void FUN_004791f0(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  LONG LVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined1 auStack_52 [2];
  undefined1 local_50 [68];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e530;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_52 + -10);
  ExceptionList = &local_c;
  for (pwVar3 = param_1; (*pwVar3 == L' ' || (*pwVar3 == L'\t')); pwVar3 = pwVar3 + 1) {
  }
  if (*pwVar3 != L'\0') {
    iVar2 = _wcsnicmp(pwVar3,L"include",7);
    if (iVar2 == 0) {
      for (pwVar3 = pwVar3 + 7; (*pwVar3 == L' ' || (*pwVar3 == L'\t')); pwVar3 = pwVar3 + 1) {
      }
      bVar9 = *pwVar3 == L'=';
      while (bVar9) {
        do {
          pwVar4 = pwVar3 + 1;
          pwVar3 = pwVar3 + 1;
        } while (*pwVar4 == L' ');
        bVar9 = *pwVar4 == L'\t';
      }
      pwVar4 = wcsrchr(pwVar3 + 1,L'\"');
      if (pwVar4 != (wchar_t *)0x0) {
        *pwVar4 = L'\0';
      }
      if (DAT_01268d98 == 0) {
        FUN_00467320(pwVar3 + 1);
        local_4 = 0;
        IO::BufferedFile::ctor_dtor(&param_1,0x80000000,1,3,0x8000000,0,0);
        local_4 = CONCAT31(local_4._1_3_,2);
        if (param_1 != (wchar_t *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(param_1 + -2));
          if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -2,DAT_011e86d8);
          }
        }
        uVar6 = FUN_00476e00(local_50);
        std::bad_alloc::ctor_dtor(local_50,param_2,param_3,0,uVar6);
        local_4 = 0xffffffff;
        FID_conflict__CProgressCtrl(local_50);
        ExceptionList = local_c;
        return;
      }
    }
    else {
      pwVar4 = (wchar_t *)0x0;
      pwVar7 = wcschr(pwVar3,L'=');
      if (pwVar7 != (wchar_t *)0x0) {
        *pwVar7 = L'\0';
        pwVar4 = pwVar7 + 1;
        pwVar7 = pwVar7 + -1;
        do {
          if ((*pwVar7 != L' ') && (*pwVar7 != L'\t')) break;
          *pwVar7 = L'\0';
          pwVar7 = pwVar7 + -1;
        } while (pwVar3 <= pwVar7);
      }
      if (((*pwVar3 != L'\0') && (pwVar4 != (wchar_t *)0x0)) && (*pwVar4 != L'\0')) {
        uVar6 = FUN_00467320(pwVar4);
        local_4 = 3;
        uVar8 = FUN_00467320(pwVar3);
// ===== 00479ed0 FUN_00479ed0

void FUN_00479ed0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined1 *in_ECX;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e6c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_14 + -9);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  uVar2 = FUN_00469760(local_14,param_2,uVar1);
  local_4._0_1_ = 3;
  uVar3 = FUN_00469760(&local_18,param_1 + 1);
  local_4._0_1_ = 4;
  uVar4 = FUN_0046a300(&local_1c,*param_1 + 0x24,&DAT_00f1b800);
  local_4._0_1_ = 5;
  uVar3 = FUN_0046a2d0(&local_20,uVar4,uVar3);
  local_4._0_1_ = 6;
  uVar3 = FUN_0046a300(&local_24,uVar3,&DAT_00f1b8a0);
  local_4._0_1_ = 7;
  uVar2 = FUN_0046a2d0(&local_28,uVar3,uVar2);
  local_4._0_1_ = 8;
  uVar2 = FUN_0046a300(&param_2,uVar2,&DAT_00f1b89c);
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_00476c90(uVar2);
  if (param_2 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
  }
  if (local_28 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_28 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_28 + -4,DAT_011e86d8);
    }
  }
  if (local_24 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24 + -4,DAT_011e86d8);
    }
  }
  if (local_20 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20 + -4,DAT_011e86d8);
    }
  }
  if (local_1c != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_1c + -4));
// ===== 004807b0 FUN_004807b0

undefined4 FUN_004807b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00485220 FUN_00485220

void FUN_00485220(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00485220(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004883d0 FUN_004883d0

uint FUN_004883d0(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == 0x20) {
    return param_1;
  }
  uVar1 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
  if (param_1 == 0) {
    return param_2;
  }
  if (param_1 == uVar1) {
    return param_3;
  }
  if (uVar1 + 1 < (param_3 - param_2) + 1) {
    iVar2 = FUN_009899c0();
    return iVar2 + param_2;
  }
  return param_1 + param_2;
}



// ===== 004903a0 FUN_004903a0

int * FUN_004903a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = param_2;
  sVar2 = 0;
  if ((char *)*param_2 != (char *)0x0) {
    sVar2 = strnlen((char *)*param_2,0x7fffffff);
  }
  param_2 = (undefined4 *)sVar2;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  if (sVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(*puVar1,sVar2 + 1);
  }
  return param_1;
}



// ===== 004944e0 FUN_004944e0

void FUN_004944e0(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e30056;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_00494490(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = local_4 & 0xffffff00;
  FUN_00493b40();
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 004a3930 FUN_004a3930

void FUN_004a3930(void)

{
  if (DAT_012779d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779d0)(1);
  }
  DAT_012779d0 = (undefined4 *)0x0;
  return;
}



// ===== 004b51e0 FUN_004b51e0

undefined4 FUN_004b51e0(void)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32388;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x10);
  while( true ) {
    ExceptionList = ppvVar2;
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    puVar4 = (undefined4 *)FUN_00492c70(uVar3);
    FUN_00489080(*puVar4);
    if (in_ECX != 0) break;
    if (iRam00000010 != 0) {
      uRam0000000c = uRam0000000c + 1;
      if ((uint)(iRam00000008 * 4) <= uRam0000000c) {
        uRam0000000c = 0;
      }
      iRam00000010 = iRam00000010 + -1;
      if (iRam00000010 == 0) {
        uRam0000000c = 0;
      }
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    ppvVar2 = ExceptionList;
    iVar1 = iRam00000010;
  }
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return 0;
}



// ===== 004cdc70 FUN_004cdc70

void FUN_004cdc70(int param_1,undefined4 param_2,byte param_3)

{
  FUN_004f61f0(1,DAT_012791e4,param_2,"%d\t%s\t%d\t0\t?",(uint)param_3,(&DAT_01278038)[param_3],
               *(int *)(param_1 + 0x18) + 7U >> 3);
  return;
}



// ===== 004ce910 FUN_004ce910

void FUN_004ce910(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 004d1560 FUN_004d1560

void FUN_004d1560(void)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_01278c7c);
  if (pvVar1 == (LPVOID)0x0) {
    TlsFree(DAT_01278c7c);
    if (DAT_01278c74 != (undefined4 *)0x0) {
      (**(code **)*DAT_01278c74)(1);
    }
    DAT_01278c74 = (undefined4 *)0x0;
    return;
  }
  if (*(int *)((int)pvVar1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(pvVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)((int)pvVar1 + 8),DAT_011e86d8);
}



// ===== 004da2a0 FUN_004da2a0

void FUN_004da2a0(wchar_t *param_1,float param_2,ulong param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    if (param_3 == 0) {
      param_3 = 0xffffffff;
    }
    AK::SoundEngine::SetRTPCValue(param_1,param_2,param_3);
  }
  return;
}



// ===== 004dc210 FUN_004dc210

void FUN_004dc210(int param_1)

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



// ===== 004e5c50 FUN_004e5c50

void FUN_004e5c50(float *param_1)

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
  
  if (ABS((param_1[8] * param_1[8] + param_1[9] * param_1[9] + param_1[10] * param_1[10]) - 0.0) <=
      0.0001) {
    fVar1 = param_1[3];
    *in_ECX = *param_1 - fVar1;
    in_ECX[3] = *param_1 + fVar1;
    in_ECX[1] = param_1[1] - fVar1;
    in_ECX[4] = param_1[1] + fVar1;
    in_ECX[2] = param_1[2] - fVar1;
    in_ECX[5] = fVar1 + param_1[2];
    return;
  }
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar3 = param_1[6];
  fVar4 = param_1[7];
  fVar8 = fVar1 * fVar1;
  fVar9 = fVar3 * fVar3;
  fVar10 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[2];
  fVar11 = ABS((fVar2 * fVar1 - fVar4 * fVar3) * 2.0) * param_1[9] +
           ABS(((fVar2 * fVar2 + fVar4 * fVar4) - fVar8) - fVar9) * param_1[8] +
           ABS((fVar4 * fVar1 + fVar3 * fVar2) * 2.0) * param_1[10];
  in_ECX[3] = fVar6 + fVar11;
  *in_ECX = fVar6 - fVar11;
  fVar6 = ABS((fVar8 + fVar10) - fVar9) * param_1[9] +
          ABS((fVar4 * fVar3 + fVar2 * fVar1) * 2.0) * param_1[8] +
          ABS((fVar3 * fVar1 - fVar4 * fVar2) * 2.0) * param_1[10];
  in_ECX[4] = fVar5 + fVar6;
  in_ECX[1] = fVar5 - fVar6;
  fVar1 = ABS((fVar4 * fVar2 + fVar3 * fVar1) * 2.0) * param_1[9] +
          ABS((fVar3 * fVar2 - fVar4 * fVar1) * 2.0) * param_1[8] +
          ABS((fVar10 - fVar8) + fVar9) * param_1[10];
  in_ECX[2] = fVar7 - fVar1;
  in_ECX[5] = fVar7 + fVar1;
  return;
}



// ===== 004e9010 FUN_004e9010

void FUN_004e9010(int param_1)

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



// ===== 004e9ff0 FUN_004e9ff0

void FUN_004e9ff0(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    FUN_004e9ec0();
    return;
  }
  FUN_004e9ec0();
  return;
}



// ===== 004ec8b0 FUN_004ec8b0

void FUN_004ec8b0(void)

{
  int in_ECX;
  
  FUN_004eb2d0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f6ac0 FUN_004f6ac0

void FUN_004f6ac0(void)

{
  int in_ECX;
  
  FUN_004f6410();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f88b0 FUN_004f88b0

float10 FUN_004f88b0(float *param_1)

{
  float *in_ECX;
  
  return (float10)(param_1[2] * in_ECX[2] + *param_1 * *in_ECX + param_1[1] * in_ECX[1]);
}



// ===== 004fe1f0 FUN_004fe1f0

uint FUN_004fe1f0(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  byte bVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  byte bVar28;
  int in_ECX;
  uint uVar29;
  byte bVar30;
  uint uVar31;
  int iVar32;
  float *pfVar33;
  
  fVar15 = *param_2;
  pfVar27 = *(float **)(in_ECX + 0xc);
  fVar16 = param_1[1];
  fVar17 = *param_1;
  fVar18 = param_1[2];
  if (pfVar27[5] * fVar16 + pfVar27[4] * fVar17 + pfVar27[6] * fVar18 + pfVar27[7] + param_1[3] +
      fVar15 < 0.0) {
    uVar31 = 0;
  }
  else {
    uVar31 = 2;
  }
  if (pfVar27[9] * fVar16 + fVar17 * pfVar27[8] + pfVar27[10] * fVar18 + pfVar27[0xb] + param_1[3] +
      fVar15 < 0.0) {
    uVar29 = 0;
  }
  else {
    uVar29 = 4;
  }
  if (pfVar27[0xd] * fVar16 + pfVar27[0xc] * fVar17 + pfVar27[0xe] * fVar18 + pfVar27[0xf] +
      param_1[3] + fVar15 < 0.0) {
    uVar22 = 0;
  }
  else {
    uVar22 = 8;
  }
  pfVar23 = (float *)(uVar22 | uVar29 | uVar31 |
                     (uint)(0.0 <= pfVar27[1] * fVar16 + *pfVar27 * fVar17 + pfVar27[2] * fVar18 +
                                   pfVar27[3] + param_1[3] + fVar15));
  if (pfVar27[0x15] * param_1[1] + pfVar27[0x14] * fVar17 + pfVar27[0x16] * param_1[2] +
      pfVar27[0x17] + param_1[3] + fVar15 < 0.0) {
    uVar31 = 0;
  }
  else {
    uVar31 = 2;
  }
  if (((uVar31 | 0.0 <= pfVar27[0x11] * param_1[1] + pfVar27[0x10] * fVar17 +
                        pfVar27[0x12] * param_1[2] + pfVar27[0x13] + param_1[3] + fVar15 | 0xc) &
      (uint)pfVar23) != 0xf) {
LAB_004fe552:
    return (uint)pfVar23 & 0xffffff00;
// ===== 00504a90 FUN_00504a90

void FUN_00504a90(void)

{
  if (DAT_01279234 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279234)(1);
  }
  DAT_01279234 = (undefined4 *)0x0;
  return;
}



// ===== 005060d0 FUN_005060d0

void FUN_005060d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = (undefined8 *)((int)param_3 + 0xc);
  }
  return;
}



// ===== 0051b7c0 FUN_0051b7c0

void FUN_0051b7c0(void)

{
  if (DAT_0127934c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127934c)(1);
  }
  DAT_0127934c = (undefined4 *)0x0;
  return;
}



// ===== 0051c2f0 FUN_0051c2f0

void FUN_0051c2f0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 0051c690 FUN_0051c690

void FUN_0051c690(void)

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



// ===== 0051da70 FUN_0051da70

float10 FUN_0051da70(void)

{
  int *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*in_ECX + 300))();
  return fVar1 - (float10)*(double *)(in_ECX + 0x36);
}



// ===== 00532ae0 FUN_00532ae0

void FUN_00532ae0(void)

{
  FUN_005322e0();
  return;
}



// ===== 0053abe0 FUN_0053abe0

undefined4 FUN_0053abe0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005481f0 FUN_005481f0

void FUN_005481f0(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x180);
  fVar2 = *(float *)(in_ECX + 0x184);
  fVar3 = *(float *)(in_ECX + 0x188);
  fVar4 = *(float *)(in_ECX + 0x18c);
  uVar5 = *(uint *)(in_ECX + 0x84);
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  if ((uVar5 & 0x4000) != 0) {
    fVar6 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
    *param_1 = fVar1 * fVar6;
    param_1[1] = fVar2 * fVar6;
    param_1[2] = fVar3 * fVar6;
    param_1[3] = fVar4 * fVar6;
  }
  if (param_2 == '\0') {
    fVar1 = *(float *)(in_ECX + 0x1d0);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x1ec);
  }
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  return;
}



// ===== 0054c780 FUN_0054c780

int * FUN_0054c780(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    pvVar1 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)unaff_EBX * 0x18 >> 0x20) != 0) |
                                (uint)((ulonglong)unaff_EBX * 0x18),&DAT_011e86e0);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar1,0x18,unaff_EBX,(_func_void_ptr_void_ptr *)&LAB_005487a0);
    }
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar5 = unaff_EBX;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)((int)pvVar1 + uVar5 * 0x18 + 0xc);
        do {
          puVar4 = puVar3 + -6;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-0xc - (int)pvVar1));
          uVar5 = uVar5 - 1;
          puVar3[-9] = *puVar2;
          puVar3[-8] = puVar2[1];
          puVar3[-7] = puVar2[2];
          *puVar4 = puVar2[3];
          puVar3[-5] = puVar2[4];
          puVar3 = puVar4;
        } while (uVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = (int)pvVar1;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0x18);
  }
  return param_1;
}



// ===== 0054d410 FUN_0054d410

void FUN_0054d410(int param_1,float *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_a0;
  float local_9c;
  float local_98;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_80 [8];
  undefined1 auStack_78 [28];
  undefined1 local_5c [36];
  undefined1 local_38 [52];
  
  if ((*(char *)(in_ECX + 0x561) == '\0') &&
     (fVar3 = (float10)FUN_0054b600(param_2), fVar3 < (float10)0.0001)) {
    return;
  }
  fVar3 = (float10)FUN_0054b470(param_2);
  local_98 = (float)(fVar3 * (float10)param_3);
  if (0.0 < local_98) {
    fVar5 = *(float *)(in_ECX + 0x184);
    fVar7 = *(float *)(in_ECX + 0x188);
    local_8c = *(float *)(in_ECX + 0xb4) - *param_2;
    local_88 = *(float *)(in_ECX + 0xb8) - param_2[1];
    fVar6 = *(float *)(in_ECX + 0xbc) - param_2[2];
    fVar4 = *(float *)(in_ECX + 0x180);
    if ((*(uint *)(in_ECX + 0x84) & 0x4000) != 0) {
      fVar1 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
      fVar4 = fVar1 * fVar4;
      fVar5 = fVar1 * fVar5;
      fVar7 = fVar1 * fVar7;
    }
    fVar1 = *(float *)(in_ECX + 0x1d0);
    iVar2 = *(int *)(in_ECX + 0x150);
    local_a0 = fVar1 * fVar4 * local_98;
    local_9c = fVar1 * fVar5 * local_98;
    local_98 = fVar1 * fVar7 * local_98;
    if ((0 < iVar2) && ((iVar2 < 4 || (iVar2 == 6)))) {
      if (iVar2 == 1) {
        local_8c = -0.0 - *(float *)(in_ECX + 0xa8);
        local_88 = -0.0 - *(float *)(in_ECX + 0xac);
        fVar6 = -0.0 - *(float *)(in_ECX + 0xb0);
      }
      local_84 = 1.0 / SQRT(local_88 * local_88 + local_8c * local_8c + fVar6 * fVar6);
      local_8c = local_84 * local_8c;
      local_88 = local_84 * local_88;
      local_84 = local_84 * fVar6;
      D3DXSHEvalDirectionalLight(3,&local_8c,local_a0,local_9c,local_98,local_80,local_5c,local_38);
      D3DXSHAdd(param_1,3,param_1,&local_a0);
      D3DXSHAdd(param_1 + 0x24,3,param_1 + 0x24,&local_8c);
      D3DXSHAdd(param_1 + 0x48,3,param_1 + 0x48,auStack_78);
    }
  }
  return;
}



// ===== 0054ec40 FUN_0054ec40

void FUN_0054ec40(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  LONG LVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *local_c;
  
  uVar6 = *(uint *)(in_ECX + 0x210);
  if ((int)uVar6 <= param_1) {
    if (((int)uVar6 <= param_1) && (uVar7 = param_1 + 1, uVar7 != uVar6)) {
      if ((int)uVar7 < 1) {
        pvVar2 = *(void **)(in_ECX + 0x20c);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0x20c) = 0;
      }
      else {
        uVar5 = -(uint)((int)((ulonglong)uVar7 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 8);
        puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
        if (puVar3 == (uint *)0x0) {
          local_c = (uint *)0x0;
        }
        else {
          local_c = puVar3 + 1;
          *puVar3 = uVar7;
          _eh_vector_constructor_iterator_
                    (local_c,8,uVar7,(_func_void_void_ptr *)&LAB_005487b0,
                     (_func_void_void_ptr *)&LAB_005485e0);
        }
        if (*(int *)(in_ECX + 0x20c) != 0) {
          if ((int)*(uint *)(in_ECX + 0x210) <= (int)uVar7) {
            uVar7 = *(uint *)(in_ECX + 0x210);
          }
          if (uVar7 != 0) {
            puVar3 = local_c + uVar7 * 2;
            do {
              uVar7 = uVar7 - 1;
              iVar1 = *(int *)(in_ECX + 0x20c) + uVar7 * 8;
              FUN_0049b540(iVar1);
              puVar3[-1] = *(uint *)(iVar1 + 4);
              puVar3 = puVar3 + -2;
            } while (uVar7 != 0);
          }
          pvVar2 = *(void **)(in_ECX + 0x20c);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0x20c) = local_c;
      }
      *(int *)(in_ECX + 0x210) = param_1 + 1;
    }
    for (; (int)uVar6 <= param_1; uVar6 = uVar6 + 1) {
      *(undefined4 *)(uVar6 * 8 + 4 + *(int *)(in_ECX + 0x20c)) = 0xffffffff;
      puVar3 = (uint *)(*(int *)(in_ECX + 0x20c) + uVar6 * 8);
      if ((((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
          ((&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] != 0)) &&
         (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] + 0xc)),
         LVar4 == 0)) {
        TestNode::vf07();
      }
      *puVar3 = 0;
    }
  }
  return;
// ===== 00550ba0 FUN_00550ba0

void FUN_00550ba0(void)

{
  if (DAT_01279ac4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ac4)(1);
  }
  DAT_01279ac4 = (undefined4 *)0x0;
  return;
}



// ===== 0055e630 FUN_0055e630

undefined4 FUN_0055e630(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x44)) {
    piVar1 = *(int **)(in_ECX + 0x40);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_1) {
        if ((&DAT_011e8cf4)[(piVar1[iVar2 * 6 + 1] & 0xffffU) * 2] == piVar1[iVar2 * 6 + 1]) {
          return (&DAT_011e8cf0)[(piVar1[iVar2 * 6 + 1] & 0xffffU) * 2];
        }
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar2 < *(int *)(in_ECX + 0x44));
  }
  return 0;
}



// ===== 00561cb0 FUN_00561cb0

void FUN_00561cb0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00560f00(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0057bee0 FUN_0057bee0

void FUN_0057bee0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_0057b8a0(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0057bf26:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0057bf2b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0057bf26;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0057bf2b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 0057eeb0 FUN_0057eeb0

void FUN_0057eeb0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  
  FUN_0053cfe0();
  iVar2 = FUN_0053a0f0();
  FUN_0055fbf0(0);
  iVar3 = FUN_00560700();
  piVar1 = *(int **)(iVar3 + 0x18);
  uVar4 = *(uint *)(iVar2 + 0x70) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 0x70)) {
    iVar7 = 0;
  }
  uVar4 = *(uint *)(iVar7 + 0x40) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar7 + 0x40)) {
    iVar2 = 0;
  }
  (**(code **)(*in_ECX + 300))(*(undefined4 *)(iVar2 + 0x44));
  FUN_0057eae0(piVar1,**(undefined4 **)(iVar3 + 0x24));
  uVar5 = (**(code **)(*piVar1 + 0x28))(piVar1,0,"_shadowcookietexture");
  piVar6 = (int *)(**(code **)(*DAT_012799ac + 0x94))();
  (**(code **)(*piVar6 + 0x38))(piVar1,uVar5);
  FPStateSaver::ctor_dtor(piVar1,0);
  return;
}



// ===== 0057f6c0 FUN_0057f6c0

void FUN_0057f6c0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// ===== 00584ab0 FUN_00584ab0

void FUN_00584ab0(HANDLE param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x60) == '\0') {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x48);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = *(int *)(in_ECX + 0x2c);
    if (iVar1 != 0) {
      for (piVar3 = *(int **)(iVar1 + 4); piVar3 != *(int **)(iVar1 + 8); piVar3 = piVar3 + 1) {
        if ((HANDLE)*piVar3 == param_1) goto LAB_00584b16;
      }
    }
    iVar1 = *(int *)(in_ECX + 0x28);
    piVar3 = *(int **)(iVar1 + 4);
    while( true ) {
      if (piVar3 == *(int **)(iVar1 + 8)) {
        iVar2 = *(int *)(iVar1 + 4);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <=
            (uint)((int)*(int **)(iVar1 + 8) - iVar2 >> 2))) {
          FUN_00584670(*(undefined4 *)(iVar1 + 8),1,(undefined4 *)((int)register0x00000010 + 4));
        }
        else {
          piVar3 = *(int **)(iVar1 + 8);
          *piVar3 = (int)param_1;
          *(int **)(iVar1 + 8) = piVar3 + 1;
        }
        FUN_005d4110();
        LeaveCriticalSection(lpCriticalSection);
        param_1 = *(HANDLE *)(in_ECX + 0x1c);
                    /* WARNING: Could not recover jumptable at 0x00584b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        SetEvent(param_1);
        return;
      }
      if ((HANDLE)*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    }
    FUN_005d4110();
LAB_00584b16:
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 0058deb0 FUN_0058deb0

void FUN_0058deb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// ===== 00590810 FUN_00590810

void FUN_00590810(void)

{
  if (DAT_01279c48 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c48)(1);
  }
  DAT_01279c48 = (undefined4 *)0x0;
  return;
}



// ===== 005b1100 FUN_005b1100

void FUN_005b1100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 005b6380 FUN_005b6380

void FUN_005b6380(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005b60c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005b8bf0 FUN_005b8bf0

void FUN_005b8bf0(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(*in_ECX + 4);
  }
  return;
}



// ===== 005b9040 FUN_005b9040

void FUN_005b9040(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  iVar1 = *param_4;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_4[1];
  iVar1 = param_4[2];
  in_ECX[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 6) = param_5;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  return;
}



// ===== 005bc1c0 FUN_005bc1c0

undefined4 FUN_005bc1c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    uVar2 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar2 = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x124))(uVar2);
    iVar3 = FUN_0058ceb0(iVar3 + 0x24,0,0);
    if (iVar3 == param_1) break;
    piVar1 = (int *)FUN_00480de0();
  }
  return 1;
}



// ===== 005be750 FUN_005be750

undefined4 FUN_005be750(float *param_1,float *param_2)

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



// ===== 005c6510 FUN_005c6510

void FUN_005c6510(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xb0);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(in_ECX + 0xb0) = 0;
  }
  return;
}



// ===== 005c8140 FUN_005c8140

void FUN_005c8140(void)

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



// ===== 005cf340 FUN_005cf340

void FUN_005cf340(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(undefined8 *)(in_ECX + 0x488) = *(undefined8 *)(iVar2 + 0x30);
  *(undefined1 *)(in_ECX + 0x4ce) = 0;
  return;
}



// ===== 005d1a80 FUN_005d1a80

void FUN_005d1a80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// ===== 005d3b30 FUN_005d3b30

void FUN_005d3b30(void)

{
  return;
}



// ===== 005d4d60 FUN_005d4d60

void FUN_005d4d60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// ===== 005d4ff0 FUN_005d4ff0

void FUN_005d4ff0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e3ed40;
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
      uVar3 = FUN_005d4560(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_005d4d10(uVar3,param_2,&local_24);
      FUN_005d4560(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 005db8f0 FUN_005db8f0

void FUN_005db8f0(float *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  FUN_00522930(&local_c,&local_18);
  if (local_18 <= *param_1) {
    if (local_14 <= param_1[1]) {
      if ((((local_10 <= param_1[2]) && (*param_1 <= local_c)) && (param_1[1] <= local_8)) &&
         (param_1[2] <= local_4)) {
        fVar4 = (float)in_ECX[2];
        uVar11 = (uint)(((fVar3 - local_10) + 0.001) / (float)in_ECX[3]);
        uVar5 = uVar11 & 0x80000003;
        uVar10 = (uint)(((fVar1 - local_18) + 0.001) / (float)in_ECX[3]);
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = uVar10 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar6 = FUN_005d8a00(uVar8,uVar5);
        uVar5 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar7 = FUN_005fcc70(uVar8,uVar5);
        iVar9 = (int)(((fVar2 - local_14) + 0.001) / fVar4);
        if (in_ECX[6] == 1) {
          iVar9 = 0;
        }
        iVar9 = FUN_005d9170((int)(uVar10 + ((int)uVar10 >> 0x1f & 0xfU)) >> 4,iVar9,
                             (int)(uVar11 + ((int)uVar11 >> 0x1f & 0xfU)) >> 4);
        if ((iVar9 < 0) || ((int)in_ECX[9] <= iVar9)) {
          FUN_005e6eb0(&DAT_010f4004);
          return;
        }
        if (param_3 == '\0') {
          FUN_005e7570(param_1,in_ECX[1],*in_ECX,iVar9,uVar7,uVar6);
          return;
        }
        FUN_005da4a0(iVar9,uVar7,uVar6,param_2);
        return;
      }
    }
  }
  FUN_005e6eb0(&DAT_010f4004);
  return;
}



// ===== 005ee140 FUN_005ee140

void FUN_005ee140(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005ecbf0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 005efd00 FUN_005efd00

void FUN_005efd00(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  uVar1 = *in_ECX;
  uVar2 = 0;
  *param_1 = 0;
  switch(uVar1) {
  case 0:
  case 8:
    goto switchD_005efd12_caseD_0;
  case 1:
    *param_1 = 0x3f490fdb;
    return;
  case 2:
    *param_1 = 0x3fc90fdb;
    return;
  case 3:
    *param_1 = 0x4016cbe4;
    return;
  case 4:
    *param_1 = 0x40490fdb;
    return;
  case 5:
    *param_1 = 0x407b53d2;
    return;
  case 6:
    *param_1 = 0x4096cbe4;
    return;
  case 7:
    uVar2 = 0x40afede0;
switchD_005efd12_caseD_0:
    *param_1 = uVar2;
    return;
  default:
    return;
  }
}



// ===== 005f59e0 FUN_005f59e0

undefined4 FUN_005f59e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00585c50(param_1,param_2);
  return param_1;
}



// ===== 00609fb0 FUN_00609fb0

void FUN_00609fb0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// ===== 0060af80 FUN_0060af80

int FUN_0060af80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  DAT_01279f14 = DAT_01279f14 + -1;
  if (DAT_01279f14 != 0) {
    return DAT_01279f14;
  }
  FUN_0060a0b0(0);
  puVar2 = DAT_01279efc;
  if ((*(short *)(DAT_01279efc + 1) != 0) &&
     (*(short *)((int)DAT_01279efc + 6) = *(short *)((int)DAT_01279efc + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  DAT_01279efc = (undefined4 *)0x0;
  (**(code **)(*DAT_01279ef8 + 8))(0,0);
  uVar1 = DAT_01279eac;
  TlsGetValue(DAT_0195b754);
  FUN_00a49f00(uVar1);
  FUN_00a4b350();
  if (DAT_01279ef8 != (int *)0x0) {
    (**(code **)(*DAT_01279ef8 + 0x10))(1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279f10,DAT_01279f30);
}



// ===== 0060f760 FUN_0060f760

void FUN_0060f760(int *param_1,int param_2)

{
  undefined1 uStack00000000;
  undefined1 local_18 [24];
  
  FUN_0060a040(local_18,param_2 + 0x70);
  (**(code **)(*param_1 + 0x1c))(local_18,0x18);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  return;
}



// ===== 00614fa0 FUN_00614fa0

void FUN_00614fa0(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00614fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x48))();
  return;
}



// ===== 00618c50 FUN_00618c50

void FUN_00618c50(void)

{
  int in_ECX;
  
  FUN_006188b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00633a50 FUN_00633a50

undefined4 FUN_00633a50(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) == 0) && (*(int *)(in_ECX + 0x54) == -0x80000000)) {
    return 0;
  }
  return 1;
}



// ===== 00634c90 FUN_00634c90

void FUN_00634c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_2;
  *(undefined4 *)(in_ECX + 0x54) = param_3;
  return;
}



// ===== 00639dd0 FUN_00639dd0

void FUN_00639dd0(int param_1)

{
  FUN_00639d60(param_1 + 0x4e);
  FUN_00639c80(param_1 + 0x44);
  return;
}



// ===== 0063b170 FUN_0063b170

void FUN_0063b170(int param_1)

{
  *(undefined1 *)(param_1 + 0x88) = 0;
  FUN_0065cca0(param_1 + 0x89);
  FUN_0063af10(param_1 + 0x8a);
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_0062f720(param_1 + 0xb4);
  FUN_0062f7a0(param_1 + 0xb0);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// ===== 0063d930 FUN_0063d930

void FUN_0063d930(void)

{
  FUN_0065bc70();
  return;
}



// ===== 0063dd70 FUN_0063dd70

void FUN_0063dd70(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063ffa0 FUN_0063ffa0

void FUN_0063ffa0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0064e270 FUN_0064e270

void FUN_0064e270(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 unaff_EBX;
  undefined *puVar5;
  bool bVar6;
  undefined1 **local_e4;
  undefined1 *puStack_e0;
  undefined1 *local_cc [47];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43b66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_cc;
  puStack_e0 = (undefined1 *)(DAT_01106d90 ^ (uint)(local_cc + -4));
  ExceptionList = &local_c;
  if (in_ECX == (int *)0xfffff298) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = in_ECX + 0x36c;
  }
  if (((*(int *)(param_1 + 0xc0) == *piVar2) && (*(int *)(param_1 + 0xc4) == piVar2[1])) &&
     (in_ECX[0x1a] == 3)) {
    iVar1 = *(int *)(param_1 + 0x270);
    if (iVar1 == 0) {
      local_e4 = (undefined1 **)(param_1 + 0x11c);
      Netlib::Moniker::ctor_dtor();
      local_e4 = (undefined1 **)(param_1 + 0x1d8);
      FUN_0050edd0();
      if (param_1 == -0x228) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x26c);
      }
      in_ECX[0x315] = *piVar2;
      *(undefined1 *)(in_ECX + 0x305) = 0;
      if (param_1 == -200) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x10c);
      }
      in_ECX[0x37f] = *piVar2;
      *(undefined1 *)(in_ECX + 0x36f) = 0;
      local_e4 = (undefined1 **)0x64e367;
      FUN_00640c70();
      local_e4 = (undefined1 **)(in_ECX + 0x304);
      piVar2 = (int *)FUN_00646c20(in_ECX + 0x316,param_1 + 0x110,param_1 + 0x114,in_ECX + 0x2bf);
      local_cc[0] = (undefined1 *)in_ECX[0x38a];
      local_e4 = *(undefined1 ***)(local_cc[0] + 8);
      (**(code **)(*piVar2 + 8))();
      (**(code **)(*piVar2 + 0xc))(unaff_EBX);
      (**(code **)*piVar2)(1);
      uVar3 = FUN_00632250();
      uVar4 = FUN_00631000();
      piVar2 = (int *)FUN_00646c20(in_ECX + 0x35a,uVar4,uVar3,in_ECX + 0x32b,in_ECX + 0x36e);
      iVar1 = in_ECX[0x38a];
      (**(code **)(*piVar2 + 8))(*(undefined4 *)(iVar1 + 8));
      (**(code **)(*piVar2 + 0xc))(iVar1);
      (**(code **)*piVar2)(1);
      local_e4 = *(undefined1 ***)(param_1 + 0x284);
      FUN_00649b90(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                   *(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x27c),
                   *(undefined4 *)(param_1 + 0x280));
      local_e4 = local_cc;
      in_ECX[0x1c7] = in_ECX[0x1c9];
      local_cc[0] = (undefined1 *)0x4;
// ===== 00652bb0 FUN_00652bb0

void FUN_00652bb0(int param_1)

{
  FUN_0062f750(param_1 + 0x48);
  FUN_0062f720(param_1 + 0x50);
  FUN_0062f7a0(param_1 + 0x44);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// ===== 0065d6a0 FUN_0065d6a0

void FUN_0065d6a0(uint *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < param_2;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2 & 0xffffffffU >> (0x20U - (char)param_2 & 0x1f);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// ===== 0065dab0 FUN_0065dab0

void FUN_0065dab0(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 local_84;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e44e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x33) != '\0') {
    if ((DAT_0153dedc & 1) == 0) {
      DAT_0153dedc = DAT_0153dedc | 1;
      local_4 = 0;
      DAT_0153ded8 = FUN_00633890("bitUsage",DAT_01106d90 ^ (int)register0x00000010 - 0x94U);
    }
    local_4 = 0xffffffff;
    if ((*(char *)(in_ECX + 0x34) != '\0') && (*(int *)(DAT_0153ded8 + 0x20c) < 1)) {
      if ((*(int *)(*(int *)(in_ECX + 0x28) + *(uint *)(in_ECX + 0x24) * 4) ==
           *(int *)(in_ECX + 0x18)) && (*(uint *)(in_ECX + 0x24) < 0x400)) {
        w_memset(&local_84,0,0x78);
        iVar6 = *(int *)(in_ECX + 0x24);
        if (iVar6 != 0) {
          piVar3 = *(int **)(in_ECX + 0x28);
          piVar2 = *(int **)(in_ECX + 0x2c);
          iVar4 = (int)piVar3 - (int)piVar2;
          do {
            piVar3 = piVar3 + 1;
            (&local_84)[*piVar2] = (&local_84)[*piVar2] + (*piVar3 - *(int *)(iVar4 + (int)piVar2));
            piVar2 = piVar2 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar1 = *(uint *)(in_ECX + 0x18);
        puVar5 = DAT_0153ded4;
        if (DAT_0153ded4 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ded4 == (undefined *)0x0) {
            if ((DAT_0153dedc & 2) == 0) {
              DAT_0153dedc = DAT_0153dedc | 2;
              local_4 = 1;
              FUN_00633920(0,"bitUsage");
              local_4 = 0xffffffff;
            }
            DAT_0153ded4 = &DAT_0153dec8;
          }
          puVar5 = DAT_0153ded4;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          FUN_006337a0(puVar5,"total bit usage %d",uVar1);
        }
        iVar6 = 0;
        do {
          if ((&local_84)[iVar6] != 0) {
            puVar5 = DAT_0153deb8;
            if (DAT_0153deb8 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153deb8 == (undefined *)0x0) {
                if ((DAT_0153dedc & 4) == 0) {
                  DAT_0153dedc = DAT_0153dedc | 4;
                  local_4 = 2;
                  FUN_00633920(0,"bitUsage");
                  local_4 = 0xffffffff;
                }
                DAT_0153deb8 = &DAT_0153debc;
              }
              puVar5 = DAT_0153deb8;
// ===== 0066b800 FUN_0066b800

void FUN_0066b800(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  w_memset(in_ECX + 5,0,0x80);
  in_ECX[4] = 0;
  return;
}



// ===== 00671dc0 FUN_00671dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00671dc0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  ushort in_FPUControlWord;
  LARGE_INTEGER local_20;
  double local_18;
  LARGE_INTEGER local_10;
  
  piVar1 = (int *)(in_ECX + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    local_20.s.LowPart._0_2_ = in_FPUControlWord | 0x300;
    DAT_0193da38 = local_20.s.LowPart._0_2_;
    local_20.s.LowPart = in_FPUControlWord | 0x300;
    QueryPerformanceCounter(&local_20);
    local_10.s.HighPart = local_20.s.HighPart;
    local_10.s.LowPart = local_20.s.LowPart;
    local_20.s.LowPart = DAT_0193da38 | 0x300;
    local_18 = (double)(longlong)local_10.s * _DAT_0193da40;
    *(double *)(in_ECX + 0x18) = local_18 + *(double *)(in_ECX + 0x18);
    local_10.QuadPart = local_18;
    for (iVar2 = *(int *)(in_ECX + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      FUN_00487ba0(&local_18);
    }
  }
  return;
}



// ===== 00673d50 FUN_00673d50

void FUN_00673d50(void)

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



// ===== 0068ff30 FUN_0068ff30

void FUN_0068ff30(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cf80();
  }
  else {
    FUN_0063cf60(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0xb8,5);
  }
  else {
    FUN_0065d700(in_ECX + 0xb8,5);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0xbc);
  }
  else {
    FUN_0065cc60(in_ECX + 0xbc);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0xc0);
  }
  else {
    FUN_0065d250(in_ECX + 0xc0);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d480(in_ECX + 0xc4);
    return;
  }
  FUN_0065d440(in_ECX + 0xc4);
  return;
}



// ===== 0069bf50 FUN_0069bf50

void FUN_0069bf50(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_006a44c0(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_006a44a0(iVar1);
    }
  }
  return;
}



// ===== 0069d240 FUN_0069d240

void FUN_0069d240(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}



// ===== 006a2a30 FUN_006a2a30

void FUN_006a2a30(int param_1)

{
  int in_ECX;
  
  FUN_0065da30(in_ECX,0x18);
  FUN_0065da30(in_ECX + 4,0x10);
  FUN_0065da30(in_ECX + 8,8);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d930(in_ECX + 0xc);
  }
  else {
    thunk_FUN_0065d250(in_ECX + 0xc);
  }
  FUN_0065da30(in_ECX + 0x10,0x10);
  FUN_0065da30(in_ECX + 0x14,8);
  FUN_0065da30(in_ECX + 0x18,0x20);
  FUN_0065da30(in_ECX + 0x1c,0x20);
  FUN_0065da30(in_ECX + 0x20,0x20);
  FUN_0065da30(in_ECX + 0x24,0x18);
  FUN_0065da30(in_ECX + 0x28,0x18);
  FUN_0065da30(in_ECX + 0x2c,0x18);
  FUN_0065da30(in_ECX + 0x30,0x18);
  FUN_0065da30(in_ECX + 0x34,0x18);
  FUN_0065da30(in_ECX + 0x38,0x18);
  FUN_0065da30(in_ECX + 0x3c,0x18);
  FUN_0065da30(in_ECX + 0x40,0x18);
  FUN_0065da30(in_ECX + 0x44,0x18);
  FUN_0065da30(in_ECX + 0x48,0x18);
  FUN_0065da30(in_ECX + 0x4c,0x18);
  FUN_0065da30(in_ECX + 0x50,0x18);
  FUN_0065da30(in_ECX + 0x54,0x18);
  FUN_0065da30(in_ECX + 0x58,0x18);
  FUN_0065da30(in_ECX + 0x5c,0x18);
  FUN_0065da30(in_ECX + 0x60,0x18);
  FUN_0065da30(in_ECX + 100,0x18);
  FUN_0065da30(in_ECX + 0x68,0x18);
  FUN_0065da30(in_ECX + 0x6c,0x18);
  FUN_0065da30(in_ECX + 0x70,0x18);
  FUN_0065da30(in_ECX + 0x74,0x18);
  FUN_0065da30(in_ECX + 0x78,0x18);
  FUN_0065da30(in_ECX + 0x7c,0x18);
  FUN_0065da30(in_ECX + 0x80,0x18);
  FUN_0065da30(in_ECX + 0x84,0x18);
  FUN_0065da30(in_ECX + 0x88,0x18);
  FUN_0065da30(in_ECX + 0x8c,0x18);
  FUN_0065da30(in_ECX + 0x90,0x18);
  FUN_0065da30(in_ECX + 0x94,0x18);
  FUN_0065da30(in_ECX + 0x98,0x18);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x9c);
  }
  else {
    FUN_0065cc60(in_ECX + 0x9c);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x9d);
  }
  else {
    FUN_0065cc60(in_ECX + 0x9d);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x9e);
  }
  else {
    FUN_0065cc60(in_ECX + 0x9e);
  }
  FUN_0065da30(in_ECX + 0xa0,0x10);
  FUN_0065da30(in_ECX + 0xa4,0x10);
  FUN_0065da30(in_ECX + 0xa8,0x10);
  FUN_0065da30(in_ECX + 0xac,0x10);
  FUN_0065da30(in_ECX + 0xb0,0x10);
  FUN_0065da30(in_ECX + 0xb4,0x10);
  FUN_0065da30(in_ECX + 0xb8,0x10);
  FUN_0065da30(in_ECX + 0xbc,0x10);
  FUN_0065da30(in_ECX + 0xc0,0x10);
  FUN_0065da30(in_ECX + 0xc4,0x10);
  FUN_0065da30(in_ECX + 200,0x10);
  FUN_0065da30(in_ECX + 0xcc,0x10);
// ===== 006a50a0 FUN_006a50a0

void FUN_006a50a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006b20f0 FUN_006b20f0

void FUN_006b20f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  uVar1 = param_1[2];
  in_ECX[3] = 0;
  in_ECX[2] = uVar1;
  in_ECX[4] = param_1[3];
  in_ECX[5] = param_1[4];
  uVar1 = param_1[5];
  in_ECX[7] = 0;
  in_ECX[6] = uVar1;
  in_ECX[8] = param_1[6];
  in_ECX[9] = param_1[7];
  uVar1 = param_1[8];
  in_ECX[0xb] = 0;
  in_ECX[10] = uVar1;
  in_ECX[0xc] = param_1[9];
  in_ECX[0xd] = param_1[10];
  uVar1 = param_1[0xb];
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0xe] = uVar1;
  return;
}



// ===== 006bacf0 FUN_006bacf0

int FUN_006bacf0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_2 == '\0') {
    iVar1 = 0;
    pfVar3 = (float *)(&DAT_01941b00 + param_1 * 0x180);
    do {
      if ((*(char *)(pfVar3 + 2) != '\0') &&
         (ABS(*pfVar3 - (float)*(double *)(DAT_0126deec + 0x30)) <= 0.25)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 0x18;
    } while (iVar1 < 4);
  }
  iVar2 = 0;
  iVar1 = 0;
  iVar4 = 0;
  pfVar3 = (float *)(&DAT_01941ad4 + param_1 * 0x180);
  do {
    if (*pfVar3 <= 0.0) {
      return iVar2;
    }
    if (*pfVar3 < *(float *)(&DAT_01941ad4 + param_1 * 0x180 + iVar1)) {
      iVar5 = iVar2;
      iVar1 = iVar4;
    }
    iVar4 = iVar4 + 0x60;
    iVar2 = iVar2 + 1;
    pfVar3 = pfVar3 + 0x18;
  } while (iVar4 < 0x180);
  return iVar5;
}



// ===== 006d5290 FUN_006d5290

void FUN_006d5290(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b5c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 0x90) + 0x10))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  (**(code **)(**(int **)(in_ECX + 0x94) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x98) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x9c) + 0x10))();
  local_4 = 0xffffffff;
  PixelStorm::Renderer::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 006d6d90 FUN_006d6d90

void FUN_006d6d90(void)

{
  if (DAT_0194217c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194217c)(1);
  }
  DAT_0194217c = (undefined4 *)0x0;
  return;
}



// ===== 006eecb0 FUN_006eecb0

void FUN_006eecb0(int param_1,wchar_t *param_2,char param_3)

{
  uint uVar1;
  DWORD local_208;
  wchar_t local_204 [256];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_208;
  uVar1 = _vsnwprintf_s(local_204,0x100,0xfc,param_2,&param_3);
  local_208 = 0;
  uVar1 = uVar1 & ((int)uVar1 < 0) - 1;
  local_204[uVar1] = L'\n';
  local_204[uVar1 + 1] = L'\0';
  WriteConsoleW(*(HANDLE *)(param_1 + 0x44),local_204,uVar1 + 2,&local_208,(LPVOID)0x0);
  __security_check_cookie(local_4 ^ (uint)&local_208);
  return;
}



// ===== 006f04f0 FUN_006f04f0

int FUN_006f04f0(void)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c9d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  if (DAT_01942c0c != '\0') {
    if (*(char *)(in_ECX + 0x329) != '\0') {
      ExceptionList = &local_c;
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
      InterlockedIncrement((LONG *)(in_ECX + 0x30));
      *(undefined1 *)(in_ECX + 0x329) = 0;
      puVar1 = (undefined8 *)(in_ECX + 0x2e8);
      *puVar1 = 0;
      *(undefined8 *)(in_ECX + 0x2f0) = 0;
      *(undefined8 *)(in_ECX + 0x2f8) = 0;
      local_4 = 0;
      *(undefined4 *)(in_ECX + 0x300) = 0;
      FUN_006eee10(uVar2);
      if (*(char *)(in_ECX + 0x36a) == '\0') {
        Netlib::UserIdentifier::ctor_dtor(in_ECX + 0x68,*(char *)(in_ECX + 0x328) == '\0');
      }
      uVar5 = *(undefined8 *)(in_ECX + 0x104);
      *(undefined1 *)(in_ECX + 0x36a) = 0;
      *(undefined1 *)(in_ECX + 0x32c) = 1;
      iVar3 = Ordinal_5230(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x6c),
                           *(undefined4 *)(in_ECX + 0xf2),*(undefined4 *)(in_ECX + 0xf6),
                           *(undefined8 *)(in_ECX + 0xfc),uVar5,*(undefined4 *)(in_ECX + 0x9c),
                           *(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa4),
                           *(undefined4 *)(in_ECX + 0xa8),0xc,in_ECX + 0x128,puVar1);
      pvVar4 = (void *)uVar5;
      *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 0x324) = 10;
      if (iVar3 != 0) {
        Ordinal_1082(puVar1);
      }
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
      ExceptionList = pvVar4;
      return iVar3;
    }
    *(undefined4 *)(in_ECX + 0x324) = 10;
    *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
  }
  return 0;
}



// ===== 006f5550 FUN_006f5550

int FUN_006f5550(int param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = in_ECX + 4;
  if (param_3 == '\0') {
    iVar4 = in_ECX + 0x14;
  }
  iVar1 = *(int *)(iVar4 + 4);
  uVar8 = 0;
  if ((iVar1 == 0) || (*(int *)(iVar4 + 8) - iVar1 >> 3 == 0)) {
    return 0;
  }
  _param_3 = 0;
  iVar7 = 0x7fffffff;
  uVar2 = FUN_00434700();
  if (uVar2 != 0) {
    piVar5 = *(int **)(iVar4 + 4);
    do {
      uVar3 = piVar5[1] * *piVar5 - param_1 * param_2;
      uVar6 = (int)uVar3 >> 0x1f;
      iVar4 = (uVar3 ^ uVar6) - uVar6;
      if (iVar4 < iVar7) {
        iVar7 = iVar4;
        _param_3 = uVar8;
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar8 < uVar2);
  }
  return iVar1 + _param_3 * 8;
}



// ===== 006f57a0 FUN_006f57a0

void FUN_006f57a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 0070d1c0 FUN_0070d1c0

undefined4 FUN_0070d1c0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(DAT_0127967c + 4) + 0xc))(*(int **)(DAT_0127967c + 4));
  if (((*(int *)(in_ECX + 0x22c) != 1) && (iVar1 != -0x7789f798)) && (iVar1 != -0x7789f797)) {
    if (DAT_0193da6d == '\0') {
      return 1;
    }
    FUN_0070c5e0();
    return 0;
  }
  if ((iVar1 == 0) || (iVar1 == -0x7789f797)) {
    if (*(int *)(in_ECX + 0x22c) == 0) {
      FUN_0070ce10();
    }
    FUN_0070ce80(1,DAT_010f2ab4,DAT_010f2ab8,DAT_0193da70);
  }
  else {
    FUN_0070ce10();
  }
  w_InterlockedCompareExchange(0x200);
  Sleep(8);
  if (DAT_0126b684 != (HANDLE)0x0) {
    InterlockedDecrement(&DAT_0126b688);
    SetEvent(DAT_0126b684);
  }
  Sleep(8);
  w_InterlockedCompareExchange(0x200);
  return 0;
}



// ===== 00712140 FUN_00712140

undefined4 FUN_00712140(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0071e760(&param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007d5e30(0x10);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x2c) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00715410 FUN_00715410

void FUN_00715410(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  
  puVar5 = (uint *)0x0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x68 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x68);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 != (uint *)0x0) {
    puVar5 = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar5,0x68,uVar1,(_func_void_void_ptr *)&LAB_007145b0,FUN_00710550);
  }
  *in_ECX = puVar5;
  iVar6 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar7 = 0;
    do {
      FUN_00714520(iVar7 + iVar2);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x68;
    } while (iVar6 < (int)in_ECX[1]);
  }
  return;
}



// ===== 00734890 FUN_00734890

void FUN_00734890(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00737990 FUN_00737990

int * FUN_00737990(int *param_1)

{
  int iVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ffd0;
  local_c = ExceptionList;
  iVar1 = *param_1;
  if ((&DAT_0153cdc0)[iVar1] == 0) {
    return (int *)0x0;
  }
  piVar5 = *(int **)(in_ECX + iVar1 * 4);
  ppvVar3 = &local_c;
  if (piVar5 != (int *)0x0) {
    if (piVar5 == (int *)0xffffffb0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar5 + 0x26;
    }
    if ((*(int *)((&DAT_0153cdc0)[iVar1] + 0x50) == *piVar4) &&
       (*(int *)((&DAT_0153cdc0)[iVar1] + 0x54) == piVar4[1])) {
      return piVar5;
    }
    ExceptionList = &local_c;
    (**(code **)(*piVar5 + 0x1c))(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
    *(undefined4 *)(in_ECX + *piVar2 * 4) = 0;
    ppvVar3 = ExceptionList;
  }
  ExceptionList = ppvVar3;
  iVar1 = (&DAT_0153cdc0)[*piVar2];
  local_4 = 0;
  FUN_00467320(iVar1 + 0x58);
  local_4._0_1_ = 1;
  piVar5 = (int *)FUN_00736c30(&param_1,iVar1 + 8);
  *(int **)(in_ECX + *piVar2 * 4) = piVar5;
  local_4 = (uint)local_4._1_3_ << 8;
  if ((param_1 != (int *)0x0) && (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -1,DAT_011e86d8);
  }
  FUN_00736d20(piVar2);
  *(undefined1 *)(piVar5 + 0x28) = 1;
  *(undefined1 *)((int)piVar5 + 0xa1) = 0;
  ExceptionList = local_c;
  return piVar5;
}



// ===== 0073b4f0 FUN_0073b4f0

void FUN_0073b4f0(void)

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



// ===== 007530b0 FUN_007530b0

void FUN_007530b0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_006a3eb0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00755820 FUN_00755820

uint FUN_00755820(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar3 + 0x54)) {
    piVar4 = *(int **)(iVar3 + 0x50);
    do {
      if ((*piVar4 == param_1) && (piVar4[1] == param_2)) {
        uVar1 = (*(int **)(iVar3 + 0x50))[iVar2 * 6 + 2];
        return ~*(uint *)(iVar3 + 0x10) & uVar1 | ~uVar1 & *(uint *)(iVar3 + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar2 < *(int *)(iVar3 + 0x54));
  }
  return 0xffffffff;
}



// ===== 00759580 FUN_00759580

void FUN_00759580(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_007577e0(param_2);
  if (((*(int *)(iVar2 + 0x68) != DAT_01277b08) || (*(int *)(iVar2 + 0x6c) != DAT_01277b0c)) &&
     (iVar3 = 0, 0 < *(int *)(iVar2 + 0x4c))) {
    do {
      (**(code **)(*param_1 + 0x138))(iVar2 + 0x68,0,7);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x4c));
  }
  if (((*(int *)(iVar2 + 0x4c) != 0) && (iVar3 = FUN_0077be10(), iVar3 == 3)) &&
     (cVar1 = FUN_0077be80(*(undefined4 *)(iVar2 + 0x88)), cVar1 != '\0')) {
    FUN_0077bf20(*(undefined4 *)(iVar2 + 0x88),0xffffffff,0xffffffff,0);
  }
  return;
}



// ===== 0075b240 FUN_0075b240

int FUN_0075b240(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while (piVar2 != (int *)0x0) {
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0x80))();
    if (cVar1 == '\0') {
      iVar3 = iVar3 + 1;
    }
    piVar2 = (int *)FUN_00480de0();
  }
  return iVar3;
}



// ===== 0076eda0 FUN_0076eda0

void FUN_0076eda0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  iVar8 = param_2;
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53b40;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2c + -0x3c);
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    iVar9 = (**(code **)(*DAT_0127905c + 0x264))();
    if (iVar8 == -1) {
      iVar8 = 0;
      if (iVar9 < 1) {
        ExceptionList = local_c;
        return;
      }
      do {
        (**(code **)(*piVar1 + 0x25c))(iVar8);
        iVar7 = FUN_0071eb40();
        if (iVar7 != 0) {
          FUN_004ed170(iVar7);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
      ExceptionList = local_c;
      return;
    }
    if (iVar9 <= iVar8) {
      ExceptionList = local_c;
      return;
    }
    (**(code **)(*piVar1 + 0x25c))(iVar8);
    iVar8 = FUN_0071eb40();
    if (iVar8 == 0) {
      ExceptionList = local_c;
      return;
    }
    FUN_004ed170(iVar8);
    ExceptionList = local_c;
    return;
  case 2:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar3);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
// ===== 007785b0 FUN_007785b0

float10 FUN_007785b0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00778540(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return (float10)(float)fVar1;
}



// ===== 00786a90 FUN_00786a90

void FUN_00786a90(void)

{
  if (DAT_0193e588 == 7) {
    FUN_00680cd0();
    if (DAT_0193f658 != 0) {
      FUN_0069ecb0();
      return;
    }
  }
  return;
}



// ===== 0078ad60 FUN_0078ad60

void FUN_0078ad60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0078bd60(*(undefined4 *)(in_ECX + 0x48));
  FUN_00789d50(param_1,param_2,param_3,param_4,uVar1,param_5,param_6);
  return;
}



// ===== 0078af30 FUN_0078af30

void FUN_0078af30(void)

{
  if (DAT_01957924 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957924)(1);
  }
  DAT_01957924 = (undefined4 *)0x0;
  return;
}



// ===== 0078cc10 FUN_0078cc10

int FUN_0078cc10(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x80) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x80)) || (iVar2 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00791960 FUN_00791960

void FUN_00791960(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e54db8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0049aff0(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0078e1e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00790ca0(uVar3,param_2,&param_3);
      FUN_0078e1e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      iVar4 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
// ===== 00792820 FUN_00792820

void FUN_00792820(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e54fc8;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FUN_00790610(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00791e60(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00792460(uVar3,param_2,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00791e60(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
// ===== 007982c0 FUN_007982c0

void FUN_007982c0(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00798308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x50))();
  return;
}



// ===== 007a9760 FUN_007a9760

bool FUN_007a9760(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xb88) & 1 << (param_1 & 0x1f)) == 0;
}



// ===== 007a97a0 FUN_007a97a0

bool FUN_007a97a0(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xa38) & 1 << (param_1 & 0x1f)) != 0;
}



// ===== 007ab680 FUN_007ab680

void FUN_007ab680(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    *(uint *)(in_ECX + 0x9ac) = *(uint *)(in_ECX + 0x9ac) | 1 << ((byte)param_1 & 0x1f);
    *(undefined8 *)(in_ECX + 0x9b0 + param_1 * 8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// ===== 007ab8c0 FUN_007ab8c0

void FUN_007ab8c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007adea0 FUN_007adea0

undefined4 FUN_007adea0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007adeee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}



// ===== 007d02e0 FUN_007d02e0

void FUN_007d02e0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58946;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01957c00;
  if (DAT_01957c00 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957c00 == (int *)0x0) {
      if ((DAT_01957bfc & 1) == 0) {
        DAT_01957bfc = DAT_01957bfc | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957c00 = &DAT_01957bf0;
    }
    piVar2 = DAT_01957c00;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"loading post game state");
  }
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x118))();
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  FUN_0067c1a0();
  FUN_0067c160(0x1f400);
  *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_01279928 + 0x30);
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 007d22a0 FUN_007d22a0

void FUN_007d22a0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x178) = *puVar1;
  *(undefined4 *)(in_ECX + 0x17c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x134) = 0;
  return;
}



// ===== 007e07e0 FUN_007e07e0

void FUN_007e07e0(void)

{
  if (DAT_01957c90 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c90)(1);
  }
  DAT_01957c90 = (undefined4 *)0x0;
  return;
}



// ===== 007ebad0 FUN_007ebad0

void FUN_007ebad0(void)

{
  FUN_007eb4b0();
  return;
}



// ===== 007fccc0 FUN_007fccc0

void FUN_007fccc0(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *piVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a7db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((*param_1 != DAT_01277b08) || (param_1[1] != DAT_01277b0c)) && (*param_2 == '\0')) {
    iVar1 = FUN_007ac840(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (iVar1 == 0) {
      FUN_004ce200();
      iVar1 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        iVar1 = FUN_004ce200();
        piVar2 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (param_1,in_ECX + 0x5d,3,0,iVar1 + 0x90,param_2,0,FUN_007fc340);
      }
      iVar1 = *piVar2;
      local_4 = 0xffffffff;
      if ((char)param_1[4] == '\0') {
        piVar7 = (int *)0x0;
        param_1 = (int *)(CONCAT31(param_1._1_3_,(char)((uint)in_ECX[10] >> 8)) & 0xffffff01);
        uVar3 = 0;
        uVar4 = 0;
        uVar5 = 0;
        uVar6 = 0;
      }
      else {
        param_1 = (int *)(CONCAT31(param_1._1_3_,(char)((uint)in_ECX[10] >> 8)) & 0xffffff01);
        piVar7 = in_ECX + 0x24;
        uVar3 = FUN_006a5050(param_1,piVar7);
        uVar4 = FUN_006a4fd0(uVar3);
        uVar5 = FUN_006a5050(uVar4);
        uVar6 = FUN_006a4fd0(uVar5);
      }
      uVar3 = FUN_004dbf00(uVar6,uVar5,uVar4,uVar3,param_1,piVar7);
      uVar3 = FUN_004dbf00(uVar3);
      uVar3 = (**(code **)(*in_ECX + 0x98))(uVar3);
      (**(code **)(iVar1 + 0x18))(uVar3);
      (**(code **)(*piVar2 + 8))();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0081c310 FUN_0081c310

void FUN_0081c310(void)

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



// ===== 0081c3b0 FUN_0081c3b0

void FUN_0081c3b0(void)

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



// ===== 008386f0 FUN_008386f0

void FUN_008386f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  fVar1 = *(float *)((int)param_1 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_2 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_2 + 4) || *(float *)((int)param_2 + 4) == 0.0))
      && (*(float *)((int)param_2 + 4) < fVar1)))) {
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)(param_2 + 1);
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  fVar1 = *(float *)((int)param_2 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_3 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_3 + 4) || *(float *)((int)param_3 + 4) == 0.0))
      && (*(float *)((int)param_3 + 4) < fVar1)))) {
    uVar2 = *param_3;
    uVar3 = *(undefined4 *)(param_3 + 1);
    *param_3 = *param_2;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *param_2 = uVar2;
    *(undefined4 *)(param_2 + 1) = uVar3;
  }
  fVar1 = *(float *)((int)param_1 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_2 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_2 + 4) || *(float *)((int)param_2 + 4) == 0.0))
      && (*(float *)((int)param_2 + 4) < fVar1)))) {
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)(param_2 + 1);
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  return;
}



// ===== 0083df50 FUN_0083df50

void FUN_0083df50(void)

{
  if (DAT_019596e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e0)(1);
  }
  DAT_019596e0 = (undefined4 *)0x0;
  return;
}



// ===== 00845bc0 FUN_00845bc0

void FUN_00845bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_1 + 2);
    }
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 0084a2c0 FUN_0084a2c0

void FUN_0084a2c0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined1 *)((int)param_1 + 0xc) = *(undefined1 *)((int)param_3 + 0xc);
        *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_3 + 0xd);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_3 + 5);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0084bb10 FUN_0084bb10

void FUN_0084bb10(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x30 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x30;
  }
  FUN_0084b720(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0084eb10 FUN_0084eb10

void FUN_0084eb10(void)

{
  if (DAT_0195972c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195972c)(1);
  }
  DAT_0195972c = (undefined4 *)0x0;
  return;
}



// ===== 008567b0 FUN_008567b0

void FUN_008567b0(void)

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



// ===== 008570d0 FUN_008570d0

void FUN_008570d0(uint param_1)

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
  puStack_c = &LAB_00e5f230;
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
    FUN_00855390(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 008586a0 FUN_008586a0

undefined4 FUN_008586a0(int *param_1,undefined4 *param_2,int param_3,char param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 auStackY_d8 [128];
  undefined4 uStack_3c;
  float fStack_38;
  undefined1 local_34 [12];
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f3a8;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStackY_d8 + 0x8c);
  ExceptionList = &local_c;
  *param_2 = 0xffffffff;
  if (((*(int *)(param_3 + 4) != 0) && (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 != 0)) &&
     (iVar8 = FUN_0058c480(uVar7), iVar8 != 0)) {
    (**(code **)(*param_1 + 0x210))(local_34);
    (**(code **)(*param_1 + 0x1cc))();
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uStack_3c = *puVar9;
    iStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_1 = (int *)0x0;
    if (*(int *)(param_3 + 4) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2;
    }
    FUN_008571c0(iVar8);
    piVar1 = *(int **)(param_3 + 8);
    iVar8 = 0;
    iVar2 = iStack_28;
    iVar4 = iStack_24;
    for (piVar10 = *(int **)(param_3 + 4); iStack_28 = iVar2, iStack_24 = iVar4, piVar10 != piVar1;
        piVar10 = piVar10 + 1) {
      cVar5 = FUN_004e9f30(&uStack_3c);
      if (cVar5 == '\0') {
        iVar2 = *piVar10;
        if ((((*(int *)(iVar2 + 0x2c) != 0) &&
             (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
            ((param_4 == '\0' || (*(char *)(iVar2 + 0x14) != '\0')))) &&
           (param_5 <= *(int *)(iVar2 + 0x1c))) {
          fStack_38 = *(float *)(iVar2 + 0x10);
          uStack_14 = 0;
          iStack_1c = iVar2;
          fStack_18 = fStack_38;
          iStack_10 = iVar8;
          FUN_00858300(&iStack_1c);
          param_1 = (int *)(fStack_38 + (float)param_1);
        }
      }
      iVar8 = iVar8 + 1;
      iVar2 = iStack_28;
      iVar4 = iStack_24;
    }
    if (iVar2 != 0) {
// ===== 00859ac0 FUN_00859ac0

void FUN_00859ac0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0xc);
    } while (param_2 != 0);
  }
  return;
}



// ===== 00861dd0 FUN_00861dd0

void FUN_00861dd0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00861d00();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0086b8b0 FUN_0086b8b0

undefined4 * FUN_0086b8b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0087a580 FUN_0087a580

void FUN_0087a580(void)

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



// ===== 0087c2f0 FUN_0087c2f0

void FUN_0087c2f0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0087a580();
  FUN_0087b650(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 00882d60 FUN_00882d60

void FUN_00882d60(int *param_1)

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



// ===== 00882e90 FUN_00882e90

void FUN_00882e90(void)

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



// ===== 00883420 FUN_00883420

void FUN_00883420(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00883420(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00883810 FUN_00883810

void FUN_00883810(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x70) != 0) {
    iVar1 = FUN_008832b0();
    uVar2 = (uint)*(ushort *)(param_1 + 4) << 0x10 | *(uint *)(iVar1 + 0x70);
    *(uint *)(in_ECX + 0x74) = uVar2;
    *(uint *)(*(int *)(in_ECX + 0x70) + 0x2c) = uVar2;
  }
  return;
}



// ===== 0088d090 FUN_0088d090

void FUN_0088d090(float param_1)

{
  float fVar1;
  float in_ECX;
  float local_4;
  
  if (param_1 != 0.0) {
    local_4 = in_ECX;
    FUN_0077d080();
    if (*(char *)((int)in_ECX + 0x490) == '\0') {
      local_4 = (float)(~*(uint *)((int)in_ECX + 0x48c) & *(uint *)((int)in_ECX + 0x4a0) |
                       ~*(uint *)((int)in_ECX + 0x4a0) & *(uint *)((int)in_ECX + 0x48c));
    }
    else {
      Ordinal_5020(*(undefined4 *)((int)in_ECX + 0x498),*(undefined4 *)((int)in_ECX + 0x49c),
                   &local_4);
    }
    param_1 = local_4 + param_1;
    fVar1 = -150.0;
    if ((param_1 < -150.0) || (fVar1 = 150.0, 150.0 < param_1)) {
      param_1 = fVar1;
    }
    if (*(char *)((int)in_ECX + 0x490) != '\0') {
      Ordinal_5021(*(undefined4 *)((int)in_ECX + 0x498),*(undefined4 *)((int)in_ECX + 0x49c),param_1
                  );
      return;
    }
    *(uint *)((int)in_ECX + 0x4a0) =
         ~*(uint *)((int)in_ECX + 0x48c) & (uint)param_1 |
         ~(uint)param_1 & *(uint *)((int)in_ECX + 0x48c);
  }
  return;
}



// ===== 0088e060 FUN_0088e060

void FUN_0088e060(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(8,0);
  FUN_0088cff0(0);
  return;
}



// ===== 008958b0 FUN_008958b0

void FUN_008958b0(void)

{
  int in_ECX;
  
  FUN_0088f2b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0089af10 FUN_0089af10

void FUN_0089af10(void)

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



// ===== 0089fbf0 FUN_0089fbf0

void FUN_0089fbf0(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// ===== 008a10b0 FUN_008a10b0

void FUN_008a10b0(float *param_1,float *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float local_10;
  
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar4 = pfVar3 + 4, pfVar4 != param_2) {
      uVar1 = *(undefined8 *)pfVar4;
      uVar2 = *(undefined8 *)(pfVar3 + 6);
      local_10 = (float)uVar1;
      pfVar3 = pfVar4;
      if (local_10 <= *param_1) {
        while (pfVar4[-4] < local_10) {
          *(undefined8 *)pfVar4 = *(undefined8 *)(pfVar4 + -4);
          *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar4 + -2);
          pfVar4 = pfVar4 + -4;
        }
        *(undefined8 *)pfVar4 = uVar1;
        *(undefined8 *)(pfVar4 + 2) = uVar2;
      }
      else {
        for (; param_1 != pfVar4; pfVar4 = pfVar4 + -4) {
          *(undefined8 *)pfVar4 = *(undefined8 *)(pfVar4 + -4);
          *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar4 + -2);
        }
        *(undefined8 *)param_1 = uVar1;
        *(undefined8 *)(param_1 + 2) = uVar2;
      }
    }
  }
  return;
}



// ===== 008a4980 FUN_008a4980

int FUN_008a4980(undefined4 *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  wchar_t *pwVar1;
  wchar_t *_Src;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  _Src = (wchar_t *)*param_1;
  sVar3 = wcsnlen(_Src,0x7fffffff);
  iVar6 = 0;
  param_1 = (undefined4 *)0x0;
  if (0 < (int)sVar3) {
    do {
      if (_Src[iVar6] == L'%') {
        iVar7 = iVar6 + 1;
        if (_Src[iVar6 + 1] == L't') {
          iVar7 = iVar6 + 2;
          while( true ) {
            if ((int)sVar3 <= iVar7) goto LAB_008a4a58;
            iVar6 = isdigit((uint)(byte)_Src[iVar7]);
            if (iVar6 == 0) break;
            iVar7 = iVar7 + 1;
          }
        }
        else {
          iVar6 = isdigit((uint)(ushort)_Src[iVar6 + 1]);
          if (iVar6 != 0) {
            iVar6 = 0;
            while ((iVar7 < (int)sVar3 && (iVar4 = isdigit((uint)(ushort)_Src[iVar7]), iVar4 != 0)))
            {
              pwVar1 = _Src + iVar7;
              iVar7 = iVar7 + 1;
              iVar6 = ((ushort)*pwVar1 - 0x30) + iVar6 * 10;
            }
            switch(iVar6) {
            case 1:
            case 5:
            case 7:
            case 8:
            case 9:
              param_1 = (undefined4 *)iVar6;
            }
          }
        }
      }
      else {
        iVar7 = iVar6 + 1;
      }
      iVar6 = iVar7;
    } while (iVar7 < (int)sVar3);
  }
LAB_008a4a58:
  piVar2 = DAT_0127905c;
  (**(code **)(*DAT_0127905c + 0x100))();
  piVar8 = (int *)0x0;
  if (param_2 != 0) {
    piVar8 = (int *)FUN_0071ea70();
  }
  switch(param_1) {
  case (undefined4 *)0x1:
    break;
  default:
    goto switchD_008a4a93_caseD_2;
  case (undefined4 *)0x5:
    piVar8 = param_3;
    break;
  case (undefined4 *)0x7:
    (**(code **)(*piVar2 + 0x25c))(0);
    piVar8 = (int *)FUN_0071eb40();
    break;
  case (undefined4 *)0x8:
    return param_4;
  case (undefined4 *)0x9:
// ===== 008a99e0 FUN_008a99e0

void FUN_008a99e0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  LONG LVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_82 [10];
  int *piStack_78;
  int iStack_74;
  undefined4 local_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 local_64;
  undefined1 local_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e63293;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  local_70 = DAT_01959e38;
  local_64 = 3;
  piVar4 = (int *)FUN_008aea30(local_60,param_2,param_4);
  if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
    cVar2 = FUN_008b9c20();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*param_3 + 0x4c))(uVar3);
      if (cVar2 == '\0') {
        cVar2 = FUN_00488ca0();
        if (cVar2 != '\0') {
          puVar5 = (undefined4 *)FUN_00611c90();
          local_64 = *puVar5;
        }
        piStack_68 = (int *)std::bad_alloc::ctor_dtor();
        uStack_14 = 0;
        if (piStack_68 == (int *)0x0) {
          piStack_68 = (int *)0x0;
        }
        else {
          uVar13 = 0x7fc34000000000;
          uVar12 = 0;
          uVar11 = 0;
          uVar10 = 3;
          puVar5 = &local_64;
          uVar6 = FUN_008aea30(local_60,param_2,param_4);
          piStack_68 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                        (uVar6,puVar5,uVar10,uVar11,uVar12,uVar13);
        }
        uStack_14 = 0xffffffff;
        (**(code **)(*piStack_68 + 0x20))();
        piStack_78[6] = (int)param_3;
        pcVar1 = *(code **)(*piStack_78 + 8);
        piStack_78[7] = (int)&LAB_008a5e10;
// ===== 008ab490 FUN_008ab490

void FUN_008ab490(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar3 = 0;
  if (param_2 != 0) {
    uVar2 = FUN_0071eac0();
  }
  if (param_3 != 0) {
    uVar1 = FUN_0071eac0();
  }
  if (param_11 != 0) {
    uVar3 = FUN_0071eac0();
  }
  FUN_008aa690(param_1,param_2,param_3,uVar2,uVar1,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,uVar3,param_11);
  return;
}



// ===== 008b74a0 FUN_008b74a0

void FUN_008b74a0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008bbd80 FUN_008bbd80

void FUN_008bbd80(byte param_1)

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



// ===== 008c0050 FUN_008c0050

void FUN_008c0050(void)

{
  if (DAT_01959e58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e58)(1);
  }
  DAT_01959e58 = (undefined4 *)0x0;
  return;
}



// ===== 008c2390 FUN_008c2390

undefined4 FUN_008c2390(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 100);
  if ((iVar1 != 0) &&
     (((*(int *)(iVar1 + 0x34) == 0x13 || (*(int *)(iVar1 + 0x34) == 0x17)) &&
      (*(int *)(iVar1 + 0x38) != 0)))) {
    cVar2 = FUN_00488ca0(DAT_01959e54);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 008c7b60 FUN_008c7b60

void FUN_008c7b60(void)

{
  if (DAT_01959e7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e7c)(1);
  }
  DAT_01959e7c = (undefined4 *)0x0;
  return;
}



// ===== 008ccd40 FUN_008ccd40

void FUN_008ccd40(void)

{
  if (DAT_01959e98 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e98)(1);
  }
  DAT_01959e98 = (undefined4 *)0x0;
  return;
}



// ===== 008cddf0 FUN_008cddf0

void FUN_008cddf0(float param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_44 [4];
  undefined1 local_40 [60];
  
  pfVar1 = (float *)(in_ECX + 0xed);
  fVar4 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xfa));
  if (*(float *)(param_2 + 0x348) <= fVar4) {
    if ((float)in_ECX[0xf9] <= fVar4) {
      iVar2 = *in_ECX;
      if (in_ECX[0x1e] == 6) {
        uVar3 = FUN_004a8ec0(0);
        uVar3 = FUN_004a8ec0(uVar3);
        (**(code **)(iVar2 + 0x13c))(in_ECX + 0xd4,uVar3);
        (**(code **)(*in_ECX + 0xdc))(5,1);
        return;
      }
      uVar3 = FUN_004a8ec0(0);
      uVar3 = FUN_004a8ec0(uVar3);
      (**(code **)(iVar2 + 0x13c))(in_ECX + 0xe0,uVar3);
      (**(code **)(*in_ECX + 0xdc))(8,1);
      return;
    }
    if (fVar4 <= (float)in_ECX[0xf9] - *(float *)(param_2 + 0x34c)) {
      fVar4 = *pfVar1;
      fVar5 = (float)in_ECX[0xee];
      fVar6 = (float)in_ECX[0xef];
    }
    else {
      fVar4 = (float)in_ECX[0xed] - (float)in_ECX[0xf3] * param_1;
      fVar5 = (float)in_ECX[0xee] - (float)in_ECX[0xf4] * param_1;
      fVar6 = (float)in_ECX[0xef] - (float)in_ECX[0xf5] * param_1;
    }
  }
  else {
    fVar4 = (float)in_ECX[0xf0] * param_1 + (float)in_ECX[0xed];
    fVar5 = (float)in_ECX[0xf1] * param_1 + (float)in_ECX[0xee];
    fVar6 = (float)in_ECX[0xf2] * param_1 + (float)in_ECX[0xef];
  }
  *pfVar1 = fVar4;
  in_ECX[0xee] = (int)fVar5;
  in_ECX[0xef] = (int)fVar6;
  (**(code **)(*in_ECX + 0x8c))(local_40);
  if (in_ECX[0x1e] == 6) {
    fStack_50 = -0.0 - *pfVar1;
    fStack_4c = -0.0 - (float)in_ECX[0xee];
    fStack_48 = -0.0 - (float)in_ECX[0xef];
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    (**(code **)(*in_ECX + 0x13c))(auStack_44,&fStack_50,&DAT_012779f8,0);
    return;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  (**(code **)(*in_ECX + 0x13c))(auStack_44,pfVar1,&DAT_012779f8,0);
  return;
}



// ===== 008cf6e0 FUN_008cf6e0

void FUN_008cf6e0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x9d) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  return;
}



// ===== 008e80e0 FUN_008e80e0

void FUN_008e80e0(void)

{
  if (DAT_0195a0dc != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0dc)(1);
  }
  DAT_0195a0dc = (undefined4 *)0x0;
  return;
}



// ===== 008ff880 FUN_008ff880

int * FUN_008ff880(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0xb8)) {
      return (int *)0x0;
    }
    if (*(int *)*puVar1 == param_1) break;
    puVar1 = puVar1 + 1;
  }
  return (int *)*puVar1;
}



// ===== 00900c20 FUN_00900c20

undefined4 * FUN_00900c20(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 009098a0 FUN_009098a0

void FUN_009098a0(void)

{
  if (DAT_0195a180 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a180)(1);
  }
  DAT_0195a180 = (undefined4 *)0x0;
  return;
}



// ===== 0090e1f0 FUN_0090e1f0

bool FUN_0090e1f0(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xb0) == 0;
}



// ===== 00914c20 FUN_00914c20

void FUN_00914c20(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (in_ECX == param_1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 2;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        w_memmove_s(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 2;
        }
        iVar6 = iVar4 + iVar6 * 4;
        w_memmove_s(iVar4,iVar6,iVar1);
        uVar3 = w_memmove_s(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        return;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      }
      cVar2 = FUN_008ffce0(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = w_memmove_s(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  w_memmove_s();
  return;
}

// ===== 0091e480 FUN_0091e480

void FUN_0091e480(uint param_1)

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
  puStack_c = &LAB_00e684a0;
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
    FUN_0091dad0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 00925000 FUN_00925000

void FUN_00925000(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_009240a0(param_3);
  }
  return;
}



// ===== 00925830 FUN_00925830

int FUN_00925830(int param_1,int param_2,undefined4 param_3)

{
  FUN_00924750(param_1,param_2,param_3);
  return param_1 + param_2 * 0x38;
}



// ===== 0093f050 FUN_0093f050

bool FUN_0093f050(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x834) != '\a';
}



// ===== 00944970 FUN_00944970

void FUN_00944970(int param_1)

{
  float fVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  int *piVar9;
  float fVar10;
  float10 fVar11;
  int *local_44;
  uint local_40;
  float local_3c;
  float local_38;
  uint local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  float local_24;
  uint local_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char local_c [8];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_44;
  local_28 = param_1;
  puVar3 = (uint *)FUN_00964ba0();
  local_38 = (float)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  local_34 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
  if (((local_34 == *puVar3) && (local_38 != 0.0)) && ((char)in_ECX[0x20d] != '\a')) {
    iVar4 = FUN_004af700();
    iVar5 = FUN_004af810();
    if (((iVar4 == 0xe) || (iVar4 == 0x40)) &&
       ((iVar5 != 0xe &&
        ((iVar5 != 0x40 && (cVar2 = sr::srBipedAnimStateEngine::vf25_dup(), cVar2 != '\0')))))) {
      Connect::ParamErrorBase::ctor_dtor();
    }
  }
  if (*(byte *)((int)in_ECX + 0x833) < 4) {
    piVar9 = in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e;
  }
  else {
    piVar9 = (int *)0x0;
  }
  local_3c = 0.0;
  if (piVar9 != (int *)0x0) {
    local_3c = (float)FUN_0071eb40();
  }
  local_2c = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_34 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_34 != in_ECX[7]) {
    local_2c = 0;
  }
  local_30 = (uint *)(in_ECX + 0x20e);
  local_c[0] = '\x01';
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  local_c[4] = 0;
  local_38 = 5.60519e-45;
  fVar10 = local_3c;
  do {
    fVar1 = (float)(&DAT_011e8cf0)[(*local_30 & 0xffff) * 2];
    local_20 = (&DAT_011e8cf4)[(*local_30 & 0xffff) * 2];
    local_24 = fVar1;
    if ((local_20 == *local_30) && (fVar1 != 0.0)) {
      uVar6 = *(uint *)((int)fVar1 + 0x1c) & 0xffff;
      local_44 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
      local_40 = (&DAT_011e8cf4)[uVar6 * 2];
      if (local_40 == *(int *)((int)fVar1 + 0x1c)) {
        piVar9 = local_44;
// ===== 00955010 FUN_00955010

void FUN_00955010(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e6b550;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  local_24 = param_3[1];
  local_18 = param_3[4];
  local_20 = param_3[2];
  iVar3 = *(int *)(in_ECX + 4);
  local_1c = param_3[3];
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x14;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    puVar1 = &uStack_38;
    if (0xcccccccU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xccccccc - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = FUN_008143b0();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
// ===== 00966c50 FUN_00966c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00966c50(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(uint *)(param_1 + 0x768) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x768)) && (iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2;
    }
    if (*(byte *)(in_ECX + 0x49c) < uVar2) {
      iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + (uint)*(byte *)(in_ECX + 0x49c) * 4);
      pfVar3 = (float *)(in_ECX + 0x4c4);
      pfVar5 = (float *)(iVar1 + 0x20);
      iVar7 = 3;
      do {
        iVar6 = iVar7;
        if (0.0001 < ABS(*(float *)(in_ECX + 0x4a0))) {
          fVar8 = (1.0 - *(float *)(in_ECX + 0x4a0)) * *pfVar3 +
                  *(float *)(in_ECX + 0x4a0) * *pfVar5;
LAB_00966df9:
          *pfVar3 = fVar8;
        }
        else if (*pfVar5 <= *pfVar3) {
          if (*pfVar5 < *pfVar3) {
            *pfVar3 = *pfVar3 - *(float *)(param_1 + 0x76c) * param_2;
            fVar8 = *pfVar5;
            if (*pfVar3 < fVar8) goto LAB_00966df9;
          }
        }
        else {
          *pfVar3 = *(float *)(param_1 + 0x76c) * param_2 + *pfVar3;
          fVar8 = *pfVar5;
          if (fVar8 < *pfVar3) goto LAB_00966df9;
        }
        pfVar5 = pfVar5 + 1;
        pfVar3 = pfVar3 + 1;
        iVar7 = iVar6 + -1;
      } while (iVar7 != 0);
      pfVar5 = (float *)(iVar1 + 0x2c);
      iVar6 = iVar6 + 2;
      pfVar3 = (float *)(in_ECX + 0x4d0);
      do {
        if (0.0001 < ABS(*(float *)(in_ECX + 0x4a0))) {
          fVar8 = (1.0 - *(float *)(in_ECX + 0x4a0)) * *pfVar3 +
                  *(float *)(in_ECX + 0x4a0) * *pfVar5;
LAB_00966f19:
          *pfVar3 = fVar8;
        }
        else if (*pfVar5 <= *pfVar3) {
          if (*pfVar5 < *pfVar3) {
            *pfVar3 = *pfVar3 - *(float *)(param_1 + 0x76c) * param_2;
            fVar8 = *pfVar5;
// ===== 0097c970 FUN_0097c970

undefined4 FUN_0097c970(int *param_1)

{
  int *in_ECX;
  
  if (((((*(char *)((int)in_ECX + 5) == *(char *)((int)param_1 + 5)) && (*in_ECX == *param_1)) &&
       (*(char *)((int)in_ECX + 6) == *(char *)((int)param_1 + 6))) &&
      ((((*(char *)((int)in_ECX + 7) == *(char *)((int)param_1 + 7) &&
         ((char)in_ECX[2] == (char)param_1[2])) &&
        (((char)in_ECX[1] == (char)param_1[1] &&
         ((*(char *)((int)in_ECX + 9) == *(char *)((int)param_1 + 9) &&
          (*(char *)((int)in_ECX + 10) == *(char *)((int)param_1 + 10))))))) &&
       (*(char *)((int)in_ECX + 0xb) == *(char *)((int)param_1 + 0xb))))) &&
     ((((char)in_ECX[3] == (char)param_1[3] &&
       (*(char *)((int)in_ECX + 0xd) == *(char *)((int)param_1 + 0xd))) &&
      (*(char *)((int)in_ECX + 0xe) == *(char *)((int)param_1 + 0xe))))) {
    return 0;
  }
  return 1;
}



// ===== 00987740 FUN_00987740

void FUN_00987740(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_009873f0(1);
  }
  uVar3 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(4,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// ===== 0098a1c0 FUN_0098a1c0

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_0098a1c0(void)

{
  return 1;
}



// ===== 0098ca80 FUN_0098ca80

PRTL_CRITICAL_SECTION_DEBUG FUN_0098ca80(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098caae:
      LeaveCriticalSection(in_ECX);
      return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    if ((p_Var1->ProcessLocksList).Blink == param_1) {
      if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var1->CriticalSection =
             (_RTL_CRITICAL_SECTION *)((int)&p_Var1->CriticalSection->DebugInfo + 1);
        LeaveCriticalSection(in_ECX);
        return p_Var1;
      }
      goto LAB_0098caae;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// ===== 0098d2e0 FUN_0098d2e0

undefined4 FUN_0098d2e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0098cc90();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0xc <= puVar2)) {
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



// ===== 0098f600 FUN_0098f600

void FUN_0098f600(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  FUN_0098f410(param_1);
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    *(uint *)(in_ECX + 0xa8) = *(uint *)(in_ECX + 0xa8) | puVar1[2];
  }
  if (((*(uint *)(in_ECX + 0xa8) & 0x180000) == 0) &&
     (iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))(), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
    (**(code **)(*piVar3 + 4))();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  return;
}



// ===== 00991130 FUN_00991130

undefined1 FUN_00991130(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_1 == param_2) {
      return 1;
    }
    piVar2 = (int *)FUN_0098ca80(param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = piVar2[5];
      for (iVar1 = piVar2[4]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
        if (param_1 == *(int *)(iVar1 + 0xc)) goto LAB_0099119f;
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar1 + 0x14);
        }
      }
      uVar4 = 0;
      if (iVar3 != 0) {
        while (param_1 != *(int *)(iVar3 + 0xc)) {
          iVar3 = *(int *)(iVar3 + 0x14);
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 8))();
            return 0;
          }
        }
LAB_0099119f:
        uVar4 = 1;
      }
      (**(code **)(*piVar2 + 8))();
    }
  }
  return uVar4;
}



// ===== 009920f0 FUN_009920f0

undefined4 FUN_009920f0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
joined_r0x009920fc:
  do {
    puVar3 = puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    iVar1 = puVar3[2];
    if (((param_1 == 0) || (*(int *)(iVar1 + 0x34) == param_1)) &&
       (cVar5 = FUN_00991060(*(undefined4 *)(iVar1 + 8),param_2), cVar5 == '\0')) {
      if ((param_3 != '\0') || (*(int *)(iVar1 + 0x30) == 0)) {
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
        goto joined_r0x009920fc;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
    }
    puVar2 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}



// ===== 00995080 FUN_00995080

undefined4 FUN_00995080(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *in_ECX + param_1;
  puVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x14);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x14;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      iVar6 = 0;
      puVar4 = puVar2;
      param_1 = iVar1;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          FUN_009a9950();
        }
        puVar3 = (undefined4 *)(in_ECX[1] + iVar6);
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar4[4] = puVar3[4];
        FUN_009a9970();
        iVar6 = iVar6 + 0x14;
        puVar4 = puVar4 + 5;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)puVar2;
  *in_ECX = iVar5;
  in_ECX[2] = (int)(puVar2 + iVar1 * 5);
  return CONCAT31((int3)((uint)(puVar2 + iVar1 * 5) >> 8),1);
}



// ===== 00995490 FUN_00995490

undefined4 FUN_00995490(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009952e0();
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



// ===== 0099bd40 FUN_0099bd40

undefined4 FUN_0099bd40(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0099ba80();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return 1;
}



// ===== 009a8980 FUN_009a8980

void FUN_009a8980(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x3c) & 2) != 0) && (*(int *)(in_ECX + 0x38) != 0)) {
    if (*(int *)(in_ECX + 0xa4) != 0) {
      FUN_0099ffb0(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  }
  return;
}



// ===== 009aa9a0 FUN_009aa9a0

undefined4 FUN_009aa9a0(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_2 + 4); (piVar1 != *(int **)(param_2 + 8) && (*piVar1 != param_1));
      piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),
                  ((piVar1 == *(int **)(param_2 + 8)) - 1 & (uint)piVar1) != 0);
}



// ===== 009abb50 FUN_009abb50

undefined4 FUN_009abb50(int param_1,undefined4 param_2,long param_3)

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



// ===== 009b0fb0 FUN_009b0fb0

int FUN_009b0fb0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 == 0) {
        return 0;
      }
      FUN_009a9b10();
      return 0;
    }
    if (puVar2[1] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = puVar2 + 2;
  if (param_1 != 0) {
    FUN_009a9b10();
  }
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if (1 < *puVar1) {
    *puVar1 = *puVar1 - 1;
    return 0;
  }
  iVar3 = 0;
  if (*(char *)(in_ECX + 0xbc) == '\0') {
    iVar3 = param_1;
  }
  if (param_1 != 0) {
    w_InterlockedIncrement(param_1);
  }
  FUN_009b0c70(param_1);
  return iVar3;
}



// ===== 009b1050 FUN_009b1050

undefined4 FUN_009b1050(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 == 0) {
        return 1;
      }
      FUN_009a9b10();
      return 1;
    }
    if (puVar2[1] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = puVar2 + 2;
  if (param_1 != 0) {
    FUN_009a9b10();
  }
  if (puVar1 == (uint *)0x0) {
    return 1;
  }
  if (1 < *puVar1) {
    *puVar1 = *puVar1 - 1;
    return 1;
  }
  if (param_1 != 0) {
    w_InterlockedIncrement(param_1);
  }
  FUN_009b0c70(param_1);
  return 1;
}



// ===== 009b2cf0 FUN_009b2cf0

void FUN_009b2cf0(float param_1)

{
  undefined2 uVar1;
  undefined2 *in_ECX;
  
  param_1 = param_1 * 10.0;
  if (param_1 < 0.0) {
    ceil((double)(param_1 - 0.5));
    uVar1 = FUN_009899f6();
    *in_ECX = uVar1;
    return;
  }
  floor((double)(param_1 + 0.5));
  uVar1 = FUN_009899f6();
  *in_ECX = uVar1;
  return;
}



// ===== 009b3980 FUN_009b3980

undefined4 FUN_009b3980(int param_1)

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



// ===== 009b5e60 FUN_009b5e60

void FUN_009b5e60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 2) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    FUN_009b5bf0();
    return;
  }
  return;
}



// ===== 009b6660 FUN_009b6660

undefined4 FUN_009b6660(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6860(param_1);
  FUN_009ba130(0x24,param_1,0,0);
  return uVar1;
}



// ===== 009b6930 FUN_009b6930

undefined4 FUN_009b6930(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x50))(0);
  if (in_ECX[0x1f] == 0) {
    return 2;
  }
  uVar1 = FUN_009c6c50();
  return uVar1;
}



// ===== 009bbc20 FUN_009bbc20

void FUN_009bbc20(int *param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(*(int *)(in_ECX + 0x80) + 0x50);
  piVar4 = param_1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  iVar2 = 4;
  do {
    if (*param_1 != -1) {
      cVar1 = FUN_00994050(*param_1);
      if (cVar1 != '\0') {
        param_1[1] = 0;
      }
    }
    param_1 = param_1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 009bbdd0 FUN_009bbdd0

void FUN_009bbdd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb8) != 0) {
    FUN_009a53e0(*(int *)(in_ECX + 0xb8));
  }
  if (*(int *)(in_ECX + 200) != 0) {
    FUN_009a53e0(*(int *)(in_ECX + 200));
  }
  return;
}



// ===== 009bd4d0 FUN_009bd4d0

int FUN_009bd4d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) ||
     (iVar2 = FUN_009953f0(*(int *)(in_ECX + 0x48),in_ECX + 8), iVar2 == 1)) {
    iVar2 = FUN_009bbc70();
    if (iVar2 != 1) {
      return iVar2;
    }
    iVar2 = FUN_009bd0c0();
    if (iVar2 != 1) {
      return iVar2;
    }
    piVar1 = (int *)(in_ECX + 0x34);
    *piVar1 = 0;
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(piVar1,*(undefined4 *)(in_ECX + 0x80),0);
    if (*piVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      iVar2 = *piVar1;
      if (((iVar2 != 0) && (*(int *)(iVar2 + 8) == 2)) && (*(int *)(iVar2 + 0x74) != 0)) {
        iVar2 = *(int *)(iVar2 + 4);
        if ((*param_1 != 0) && (param_1[1] == iVar2)) {
          *(int *)(in_ECX + 0x110) = *param_1;
          *(int *)(in_ECX + 0x114) = param_1[1];
        }
        if (*(int *)(in_ECX + 0x110) == 0) {
          iVar3 = FUN_0099f210(0);
          *(int *)(in_ECX + 0x110) = iVar3;
          if (iVar3 != 0) {
            uVar4 = FUN_009b6e30();
            FUN_009c6a70(*(undefined4 *)(in_ECX + 0x110),uVar4);
            *(int *)(in_ECX + 0x114) = iVar2;
          }
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    }
    iVar2 = 1;
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_009bf3a0(*(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc));
      FUN_009bf3b0(*(undefined4 *)(in_ECX + 0x48));
      FUN_0099f280(*(undefined4 *)(in_ECX + 0x110),in_ECX);
    }
  }
  uVar4 = FUN_009aa1e0(in_ECX + 0xdc,in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xd8) = uVar4;
  return iVar2;
}



// ===== 009bf300 FUN_009bf300

bool FUN_009bf300(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) == 0;
}



// ===== 009c6c50 FUN_009c6c50

undefined4 FUN_009c6c50(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_4;
  
  local_4 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  FUN_009c65b0();
  if ((((param_2 == 0) || (param_4 == 0)) || (param_1 == 0)) || (param_3 == 0)) {
    local_4 = 0x1f;
  }
  else {
    pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 << 4);
    *(void **)(in_ECX + 0x6c) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      FUN_0098af00(pvVar2,param_1,param_2 << 4);
      *(uint *)(in_ECX + 0x70) = param_2;
      pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_4 * 8);
      *(void **)(in_ECX + 0x74) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        uVar3 = 0;
        *(uint *)(in_ECX + 0x78) = param_4;
        if (param_4 != 0) {
          do {
            *(undefined4 *)(*(int *)(in_ECX + 0x74) + 4 + uVar3 * 8) =
                 *(undefined4 *)(param_3 + 4 + uVar3 * 8);
            uVar1 = *(uint *)(param_3 + uVar3 * 8);
            if (param_2 <= uVar1) {
              local_4 = 2;
              break;
            }
            *(uint *)(*(int *)(in_ECX + 0x74) + uVar3 * 8) = uVar1 * 0x10 + *(int *)(in_ECX + 0x6c);
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_4);
        }
        goto LAB_009c6d38;
      }
    }
    local_4 = 0x34;
  }
LAB_009c6d38:
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return local_4;
}



// ===== 009c6fc0 FUN_009c6fc0

void FUN_009c6fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c1880(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64f08;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 4;
  return;
}



// ===== 009c7740 FUN_009c7740

float10 FUN_009c7740(float *param_1,float *param_2)

{
  return SQRT(((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2) +
              ((float10)param_1[1] - (float10)param_2[1]) *
              ((float10)param_1[1] - (float10)param_2[1]) +
              ((float10)param_1[2] - (float10)param_2[2]) *
              ((float10)param_1[2] - (float10)param_2[2]));
}



// ===== 009c9570 FUN_009c9570

void FUN_009c9570(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_01106fa0 != (int *)0x0) {
    piVar2 = DAT_01106fa0;
    do {
      puVar1 = (undefined4 *)piVar2[2];
      FUN_009ceb60();
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      AK::MemoryMgr::Free(DAT_01106f94,puVar1);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// ===== 009cafc0 FUN_009cafc0

undefined4 FUN_009cafc0(void)

{
  return 1;
}



// ===== 009d56d0 FUN_009d56d0

undefined4 FUN_009d56d0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  undefined4 local_8;
  
  iVar6 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
  *(ushort *)(param_1 + 1) = *(byte *)(iVar6 + 0x24) & 0xf;
  iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0xdc);
  if (iVar2 == 0) {
    return 2;
  }
  uVar7 = (uint)*(ushort *)(param_1 + 2) * (uint)*(ushort *)(in_ECX + 0x38);
  local_8 = 0x2d;
  if (*(short *)(in_ECX + 0x20) == 1) {
    iVar4 = *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30);
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x2c);
  }
  uVar5 = iVar4 - *(int *)(in_ECX + 0x24);
  if (uVar5 < uVar7) {
    *(short *)(param_1 + 2) = (short)(uVar5 / *(ushort *)(in_ECX + 0x38));
    uVar7 = uVar5;
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(short *)((int)param_1 + 6) = (short)param_1[2];
  *param_1 = iVar3 + iVar2;
  uVar5 = (uint)(*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x34)) /
          (uint)*(ushort *)(in_ECX + 0x38);
  FUN_009d8150(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x1c),
               *(undefined4 *)(in_ECX + 0xc),param_1,uVar5);
  if (*(char *)(in_ECX + 0x23) != '\0') {
    param_1[7] = *(int *)(iVar6 + 0x20);
    param_1[4] = uVar5;
    param_1[6] = *(uint *)(in_ECX + 0x30) / (uint)*(ushort *)(in_ECX + 0x38);
  }
  iVar6 = *(int *)(in_ECX + 0x24) + uVar7;
  *(int *)(in_ECX + 0x24) = iVar6;
  if (iVar6 == iVar4) {
    sVar1 = *(short *)(in_ECX + 0x20);
    if (sVar1 == 1) {
      local_8 = 0x11;
    }
    else {
      *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x28);
      if (sVar1 != 0) {
        *(short *)(in_ECX + 0x20) = sVar1 + -1;
        return 0x2d;
      }
    }
  }
  return local_8;
}



// ===== 009d7890 FUN_009d7890

void FUN_009d7890(undefined4 *param_1,int *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ushort uVar3;
  longlong *plVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  
  plVar4 = (longlong *)*param_1;
  uVar3 = *(ushort *)((int)param_1 + 6);
  pfVar5 = (float *)*param_2;
  uVar6 = (uint)(uVar3 >> 4);
  iVar7 = (uint)uVar3 + uVar6 * -0x10;
  if (0xf < uVar6 * 0x10) {
    plVar1 = plVar4 + uVar6 * 4;
    for (; plVar4 < plVar1; plVar4 = plVar4 + 4) {
      lVar2 = *plVar4;
      sVar8 = (short)((ulonglong)lVar2 >> 0x10);
      sVar9 = (short)((ulonglong)lVar2 >> 0x20);
      iVar10 = CONCAT22(-(ushort)(sVar9 < 0),sVar9);
      *pfVar5 = (float)CONCAT22(-(ushort)((short)lVar2 < 0),(short)lVar2) * 3.0517578e-05;
      pfVar5[1] = (float)CONCAT22(-(ushort)(sVar8 < 0),sVar8) * 3.0517578e-05;
      pfVar5[2] = (float)iVar10 * 3.0517578e-05;
      pfVar5[3] = (float)(int)(CONCAT26(-(ushort)(lVar2 < 0),
                                        CONCAT24((short)((ulonglong)lVar2 >> 0x30),iVar10)) >> 0x20)
                  * 3.0517578e-05;
      lVar2 = plVar4[1];
      sVar8 = (short)((ulonglong)lVar2 >> 0x10);
      sVar9 = (short)((ulonglong)lVar2 >> 0x20);
      iVar10 = CONCAT22(-(ushort)(sVar9 < 0),sVar9);
      pfVar5[4] = (float)CONCAT22(-(ushort)((short)lVar2 < 0),(short)lVar2) * 3.0517578e-05;
      pfVar5[5] = (float)CONCAT22(-(ushort)(sVar8 < 0),sVar8) * 3.0517578e-05;
      pfVar5[6] = (float)iVar10 * 3.0517578e-05;
      pfVar5[7] = (float)(int)(CONCAT26(-(ushort)(lVar2 < 0),
                                        CONCAT24((short)((ulonglong)lVar2 >> 0x30),iVar10)) >> 0x20)
                  * 3.0517578e-05;
      lVar2 = plVar4[2];
      sVar8 = (short)((ulonglong)lVar2 >> 0x10);
      sVar9 = (short)((ulonglong)lVar2 >> 0x20);
      iVar10 = CONCAT22(-(ushort)(sVar9 < 0),sVar9);
      pfVar5[8] = (float)CONCAT22(-(ushort)((short)lVar2 < 0),(short)lVar2) * 3.0517578e-05;
      pfVar5[9] = (float)CONCAT22(-(ushort)(sVar8 < 0),sVar8) * 3.0517578e-05;
      pfVar5[10] = (float)iVar10 * 3.0517578e-05;
      pfVar5[0xb] = (float)(int)(CONCAT26(-(ushort)(lVar2 < 0),
                                          CONCAT24((short)((ulonglong)lVar2 >> 0x30),iVar10)) >>
                                0x20) * 3.0517578e-05;
      lVar2 = plVar4[3];
      sVar8 = (short)((ulonglong)lVar2 >> 0x10);
      sVar9 = (short)((ulonglong)lVar2 >> 0x20);
      iVar10 = CONCAT22(-(ushort)(sVar9 < 0),sVar9);
      pfVar5[0xc] = (float)CONCAT22(-(ushort)((short)lVar2 < 0),(short)lVar2) * 3.0517578e-05;
      pfVar5[0xd] = (float)CONCAT22(-(ushort)(sVar8 < 0),sVar8) * 3.0517578e-05;
      pfVar5[0xe] = (float)iVar10 * 3.0517578e-05;
      pfVar5[0xf] = (float)(int)(CONCAT26(-(ushort)(lVar2 < 0),
                                          CONCAT24((short)((ulonglong)lVar2 >> 0x30),iVar10)) >>
                                0x20) * 3.0517578e-05;
      pfVar5 = pfVar5 + 0x10;
    }
  }
  if (iVar7 == 0) {
    *(ushort *)((int)param_2 + 6) = uVar3;
    return;
  }
  do {
    *pfVar5 = (float)(int)(short)*plVar4 * 3.0517578e-05;
    pfVar5 = pfVar5 + 1;
    plVar4 = (longlong *)((int)plVar4 + 2);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(ushort *)((int)param_2 + 6) = uVar3;
  return;
}

// ===== 009da950 FUN_009da950

void FUN_009da950(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 uStack_8;
  undefined1 local_4 [4];
  
  piVar1 = param_1;
  puStack_1c = &local_c;
  puStack_20 = local_4;
  puVar4 = local_10;
  (**(code **)(*param_1 + 0x18))(&param_1,puVar4);
  if (((uint)piVar1[0x22] >> 2 & 1) == 0) {
    iVar2 = (**(code **)(*DAT_0195b450 + 0xc))(local_c,uStack_8,&puStack_20);
    if ((iVar2 == 0x2d) || (iVar2 == 0x11)) {
      bVar3 = true;
      goto LAB_009da9b6;
    }
    bVar3 = false;
  }
  else {
    iVar2 = (**(code **)(*DAT_0195b450 + 0x10))();
    bVar3 = iVar2 == 0x2d;
    if (bVar3) goto LAB_009da9b6;
  }
  thunk_FUN_0098e790(0x3f3);
LAB_009da9b6:
  (**(code **)(*piVar1 + 0x1c))(uStack_8,puVar4,bVar3);
  return;
}



// ===== 009dbbc0 FUN_009dbbc0

void FUN_009dbbc0(void)

{
  int *piVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  piVar1 = (int *)(in_ECX + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    ResetEvent(*(HANDLE *)(in_ECX + 0xc));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  return;
}



// ===== 009e3050 FUN_009e3050

void FUN_009e3050(int *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (*(int *)(in_ECX + 0x1b0) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(in_ECX + 0x1b0));
    *(undefined4 *)(in_ECX + 0x1b0) = 0;
  }
  return;
}



// ===== 009e32f0 FUN_009e32f0

void FUN_009e32f0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float param_8,float *param_9,uint param_10)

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
  uint local_14;
  
  local_14 = param_10 >> 2;
  if (local_14 != 0) {
    do {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = param_1[3];
      fVar4 = param_2[1];
      fVar5 = param_2[2];
      fVar6 = param_2[3];
      fVar7 = param_3[1];
      fVar8 = param_3[2];
      fVar9 = param_3[3];
      fVar10 = param_4[1];
      fVar11 = param_4[2];
      fVar12 = param_4[3];
      fVar13 = param_5[1];
      fVar14 = param_5[2];
      fVar15 = param_5[3];
      fVar16 = param_6[1];
      fVar17 = param_6[2];
      fVar18 = param_6[3];
      fVar19 = param_7[1];
      fVar20 = param_7[2];
      fVar21 = param_7[3];
      *param_9 = (*param_7 + *param_6 + *param_5 + *param_4 + *param_3 + *param_2 + *param_1) *
                 param_8;
      param_9[1] = (fVar19 + fVar16 + fVar13 + fVar10 + fVar7 + fVar4 + fVar1) * param_8;
      param_9[2] = (fVar20 + fVar17 + fVar14 + fVar11 + fVar8 + fVar5 + fVar2) * param_8;
      param_9[3] = (fVar21 + fVar18 + fVar15 + fVar12 + fVar9 + fVar6 + fVar3) * param_8;
      param_6 = param_6 + 4;
      param_7 = param_7 + 4;
      param_9 = param_9 + 4;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      param_4 = param_4 + 4;
      param_5 = param_5 + 4;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  return;
}



// ===== 00a0ee00 FUN_00a0ee00

void FUN_00a0ee00(float param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (float10)fptan(((float10)param_1 / (float10)param_2) * (float10)3.1415927);
  fVar1 = (float)((float10)1.0 / fVar2);
  fVar4 = fVar1 * fVar1;
  fVar3 = 1.0 / (fVar4 + fVar1 * 1.4142135 + 1.0);
  in_ECX[1] = fVar3 * 2.0;
  *in_ECX = fVar3;
  in_ECX[2] = fVar3;
  in_ECX[3] = (1.0 - fVar4) * fVar3 * 2.0;
  in_ECX[4] = ((1.0 - fVar1 * 1.4142135) + fVar4) * fVar3;
  return;
}



// ===== 00a449c0 FUN_00a449c0

int FUN_00a449c0(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  float *pfVar16;
  int iVar17;
  int local_a4;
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
  
  if (param_2 == 0) {
    iVar8 = *(int *)(*in_ECX + 0x10);
    iVar13 = param_1;
    while (iVar13 = iVar13 + 1, iVar13 < iVar8) {
      if (*(short *)(*(int *)(*in_ECX + 4) + iVar13 * 2) == param_1) {
        if ((*(byte *)(iVar13 + in_ECX[7]) & 2) != 0) {
          FUN_00a43420(iVar13);
        }
        *(undefined1 *)(iVar13 + in_ECX[7]) = 1;
        *(undefined1 *)((int)in_ECX + 0x29) = 0;
      }
    }
  }
  else {
    iVar8 = *(int *)(*in_ECX + 0x10);
    *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
    local_a4 = param_1 + 1;
    iVar13 = param_1;
    if (local_a4 < iVar8) {
      iVar17 = local_a4 * 0x30;
      do {
        sVar7 = *(short *)(*(int *)(*in_ECX + 4) + local_a4 * 2);
        iVar15 = in_ECX[7];
        if ((*(byte *)(sVar7 + iVar15) & 4) != 0) {
          if ((*(byte *)(iVar15 + local_a4) & 1) != 0) {
            iVar9 = in_ECX[4];
            if (sVar7 == -1) {
              iVar15 = in_ECX[1];
              *(undefined4 *)(iVar15 + iVar17) = *(undefined4 *)(iVar9 + iVar17);
              iVar15 = iVar15 + iVar17;
              *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar9 + 4 + iVar17);
              *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar9 + 8 + iVar17);
              *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar9 + 0xc + iVar17);
              *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar9 + 0x10 + iVar17);
              *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar9 + 0x14 + iVar17);
              *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar9 + 0x18 + iVar17);
              puVar2 = (undefined4 *)(iVar9 + 0x20 + iVar17);
              *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c + iVar17);
              *(undefined4 *)(iVar15 + 0x20) = *puVar2;
              *(undefined4 *)(iVar15 + 0x24) = puVar2[1];
              *(undefined4 *)(iVar15 + 0x28) = puVar2[2];
              *(undefined4 *)(iVar15 + 0x2c) = puVar2[3];
            }
            else {
// ===== 00a4a5c0 FUN_00a4a5c0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a5c0(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a5ca;
  w__vsnprintf(local_2728,0x2728,&DAT_00f1b6f0,(double)param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a4c5a0 FUN_00a4c5a0

undefined4 FUN_00a4c5a0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// ===== 00a50a80 FUN_00a50a80

void FUN_00a50a80(undefined1 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(&param_1,1);
  return;
}



// ===== 00a633a0 FUN_00a633a0

void FUN_00a633a0(void)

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



// ===== 00a88aa0 FUN_00a88aa0

void FUN_00a88aa0(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = hkTransformAgent::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,0x1c);
  local_14 = hkTransformAgent::ctor_dtor;
  local_10 = Havok::hk_00a888c0;
  local_c = Havok::hk_00a887d0;
  local_8 = Havok::hk_00a886e0;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x1c,0xffffffff);
  return;
}



// ===== 00a8a380 FUN_00a8a380

int FUN_00a8a380(void)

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



// ===== 00ab2770 FUN_00ab2770

void FUN_00ab2770(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00ab277f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x1c))();
  return;
}



// ===== 00acd2f0 FUN_00acd2f0

void FUN_00acd2f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  *(int *)(param_2 + 8) = param_1;
  if (*(char *)(param_2 + 0xa8) == '\a') {
    FUN_00ad1280(param_2);
    return;
  }
  if (*(char *)(param_1 + 0xc0) == '\0') {
    iVar3 = **(int **)(param_1 + 0x28);
  }
  else {
    bVar9 = param_3 == 1;
    if (bVar9) {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar8 = (int *)(param_1 + 0x28);
      iVar5 = iVar3 + -1;
      uVar6 = ((int)(iVar3 - 10U) < 0) - 1 & iVar3 - 10U;
      if ((int)uVar6 <= iVar5) {
        piVar7 = (int *)(*piVar8 + iVar5 * 4);
        do {
          iVar1 = *piVar7;
          iVar2 = *(int *)(iVar1 + 0x1c) + 3;
          iVar4 = *(int *)(iVar1 + 0x50) + 1;
          if (iVar2 < iVar4) {
            iVar2 = iVar4;
          }
          if (((*(byte *)(iVar1 + 0x28) & 0xc) != 0) && (iVar2 < *(int *)(param_1 + 0xa0))) {
            iVar3 = *(int *)(*piVar8 + -4 + iVar3 * 4);
            *(byte *)(iVar3 + 0x27) = *(byte *)(iVar3 + 0x27) & 0xf7 | 4;
            FUN_00ad1280(param_2);
            return;
          }
          iVar5 = iVar5 + -1;
          piVar7 = piVar7 + -1;
        } while ((int)uVar6 <= iVar5);
      }
    }
    else {
      piVar8 = (int *)(param_1 + 0x34);
    }
    TlsGetValue(DAT_0195b754);
    iVar3 = FUN_00a49c70(0x70,0x30);
    *(undefined2 *)(iVar3 + 4) = 0x70;
    iVar3 = hkSimulationIsland::ctor_dtor(param_1);
    *(byte *)(iVar3 + 0x28) = *(byte *)(iVar3 + 0x28) & 0xf0 | bVar9 * '\x04' | bVar9;
    iVar5 = piVar8[1];
    *(short *)(iVar3 + 0x20) = (short)iVar5;
    *(char *)(iVar3 + 0x24) = (char)iVar5;
    if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
      FUN_00a4dc60(piVar8,4);
    }
    *(int *)(*piVar8 + piVar8[1] * 4) = iVar3;
    piVar8[1] = piVar8[1] + 1;
  }
  FUN_00ad1280(param_2);
  *(undefined1 *)(iVar3 + 0x24) = *(undefined1 *)(param_2 + 0x98);
  return;
}



// ===== 00ad1cb0 FUN_00ad1cb0

void FUN_00ad1cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x60) + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(param_1 + 100)) {
        uVar3 = *(int *)(param_1 + 0x5c) + uVar2;
      }
      else {
        uVar3 = uVar2 + 0x200;
      }
      for (; uVar2 < uVar3; uVar2 = uVar2 + *(byte *)(uVar2 + 3)) {
        FUN_00b17670(uVar2,param_2,param_3,param_4);
      }
    } while (iVar1 < *(int *)(param_1 + 100));
  }
  return;
}



// ===== 00ad58b0 FUN_00ad58b0

undefined2 FUN_00ad58b0(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      fVar1 = *(float *)(*param_2 + 0xb0 + param_4);
      iVar3 = *param_2 + param_4;
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
      if ((*(byte *)(iVar3 + 0xc) & 0x7f) < (*(byte *)(iVar3 + 10) & 0x7f)) {
        fVar2 = *(float *)(iVar3 + 0x10c);
      }
      else {
        fVar2 = *(float *)(iVar3 + 0x11c);
      }
      if (fVar2 < (fVar1 * fVar1 *
                   (*(float *)(iVar3 + 0xf0) * *(float *)(iVar3 + 0xf0) +
                    *(float *)(iVar3 + 0xf4) * *(float *)(iVar3 + 0xf4) +
                   *(float *)(iVar3 + 0xf8) * *(float *)(iVar3 + 0xf8)) +
                  *(float *)(iVar3 + 0xe0) * *(float *)(iVar3 + 0xe0) +
                  *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xe4) +
                  *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xe8)) * 0.25 - 0.010000001) {
        return 0;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return 1;
}



// ===== 00adf020 FUN_00adf020

undefined4 FUN_00adf020(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint local_8 [2];
  
  local_8[0] = param_1;
  local_8[1] = param_2;
  iVar5 = 0;
  puVar4 = (uint *)register0x00000010;
  do {
    puVar4 = puVar4 + -1;
    uVar1 = local_8[iVar5];
    iVar3 = 0;
    if (*(ushort *)(uVar1 + 0x70) != 0) {
      puVar2 = (uint *)(*(int *)(uVar1 + 0x6c) + 4);
      do {
        if ((puVar2[1] ^ *puVar2 ^ uVar1) == *puVar4) {
          return *(undefined4 *)(iVar3 * 0x30 + *(int *)(uVar1 + 0x6c));
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 0xc;
      } while (iVar3 < (int)(uint)*(ushort *)(uVar1 + 0x70));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return 0;
}



// ===== 00ae5120 FUN_00ae5120

float10 FUN_00ae5120(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                    undefined4 param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  int local_48;
  int local_44;
  
  local_5c = 0.0;
  local_54 = 0.0;
  local_4c = 0.0;
  fVar3 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
  fVar1 = (float)fVar3;
  FUN_00ae4e60(param_4);
  fVar3 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
  fVar2 = (float)fVar3;
  if (fVar1 <= fVar2) {
    local_58 = param_4;
    local_60 = param_4;
    local_44 = 0;
    local_54 = fVar2;
    if (0 < param_6) {
      do {
        local_60 = (local_60 + 0.0) * 0.5;
        FUN_00ae4e60(local_60);
        fVar3 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
        local_5c = (float)fVar3;
        if ((local_5c < fVar1) && (local_5c < fVar2)) break;
        if (local_44 == param_6 + -1) goto LAB_00ae545e;
        local_44 = local_44 + 1;
      } while (local_44 < param_6);
    }
  }
  else {
    local_58 = param_4;
    local_48 = 0;
    local_60 = local_58;
    local_5c = fVar2;
    if (0 < param_6) {
      do {
        fVar2 = local_58 * 1.2;
        FUN_00ae4e60(fVar2);
        fVar3 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
        local_54 = (float)fVar3;
        local_60 = local_58;
        local_58 = fVar2;
        if (local_5c < local_54) break;
        if (local_48 == param_6 + -1) {
          return (float10)fVar2;
        }
        local_48 = local_48 + 1;
        local_60 = fVar2;
        local_5c = local_54;
      } while (local_48 < param_6);
    }
  }
  if ((((0.0 <= local_60) && (local_60 <= local_58)) && (local_5c <= fVar1)) &&
     (local_5c <= local_54)) {
    fVar3 = (float10)_CIsqrt();
    fVar1 = (3.0 - (float)fVar3) * 0.5;
    if (0 < param_6) {
      local_48 = param_6;
      do {
        if (local_60 - local_4c <= local_58 - local_60) {
          fVar2 = local_60 + (local_58 - local_60) * fVar1;
          FUN_00ae4e60(fVar2);
          fVar3 = (float10)FUN_00ae49e0(param_1,param_2,param_3);
          if (local_5c <= (float)fVar3) {
            local_58 = fVar2;
          }
          else {
            local_4c = local_60;
// ===== 00af4220 FUN_00af4220

void FUN_00af4220(void)

{
  undefined *local_40;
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
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_40 = &DAT_00af3640;
  local_18 = FUN_00af3680;
  local_1c = FUN_00af4450;
  local_38 = &LAB_00af4370;
  local_34 = FUN_00af42b0;
  local_30 = FUN_00af42f0;
  local_2c = &LAB_00af4330;
  local_3c = &LAB_00af43c0;
  local_14 = 1;
  local_13 = 1;
  FUN_00a910c0(&local_40,4,1);
  FUN_00a910c0(&local_40,1,4);
  return;
}



// ===== 00b113b0 FUN_00b113b0

void FUN_00b113b0(int param_1,int param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = param_3 * *(float *)(param_1 + 0x5c);
  fVar1 = *(float *)(param_1 + 0x94);
  fVar2 = *(float *)(param_1 + 0x98);
  fVar3 = *(float *)(param_1 + 0x9c);
  param_3 = param_3 * *(float *)(param_2 + 0x5c);
  fVar4 = *(float *)(param_2 + 0x90);
  fVar5 = *(float *)(param_2 + 0x94);
  fVar6 = *(float *)(param_2 + 0x98);
  fVar7 = *(float *)(param_2 + 0x9c);
  *param_4 = fVar8 * *(float *)(param_1 + 0x90);
  param_4[1] = fVar1 * fVar8;
  param_4[2] = fVar2 * fVar8;
  param_4[3] = fVar8 * fVar3;
  *param_5 = param_3 * fVar4;
  param_5[1] = fVar5 * param_3;
  param_5[2] = fVar6 * param_3;
  param_5[3] = param_3 * fVar7;
  return;
}



// ===== 00b18550 FUN_00b18550

void FUN_00b18550(char *param_1,int *param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 *local_170;
  undefined4 *local_16c;
  int *local_168;
  undefined4 local_164;
  float local_120;
  undefined4 local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined4 *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined4 *local_e4;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined4 *local_60;
  undefined4 *local_5c;
  int *local_58;
  undefined4 local_54;
  
  cVar2 = *param_1;
  if (cVar2 == '\x02') {
    local_170 = *(undefined4 **)(param_1 + 0x14);
    local_16c = *(undefined4 **)(param_1 + 0x18);
    local_164 = *(undefined4 *)(param_1 + 0xc);
    local_168 = param_2;
    iVar3 = local_170[2];
    iVar4 = *(int *)((int)local_16c + 8);
    fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
    fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
    local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
                fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
    local_10c = fVar5 * (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) +
                fVar1 * (*(float *)(iVar3 + 0x44) - *(float *)(iVar3 + 0x54));
    local_108 = fVar5 * (*(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48)) +
                fVar1 * (*(float *)(iVar3 + 0x48) - *(float *)(iVar3 + 0x58));
    local_104 = fVar5 * *(float *)(iVar4 + 0x9c) * *(float *)(iVar4 + 0xa0) +
                *(float *)(iVar3 + 0xa0) * *(float *)(iVar3 + 0x9c) * fVar1;
    FUN_00b3d020(iVar3,iVar4);
    local_11c = 0;
    (**(code **)((uint)(byte)param_1[1] * 0x40 + 0x16c8 + *param_2))
              (&local_170,param_1,param_1 + 0x20,0,param_3);
  }
  else {
    if (cVar2 != '\x04') {
      if (cVar2 == '\x06') {
        (**(code **)(**(int **)(param_1 + 4) + 0x14))
                  (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,param_3);
        return;
      }
      return;
    }
    local_164 = *(undefined4 *)(param_1 + 0xc);
    local_170 = *(undefined4 **)(param_1 + 0x14);
    local_16c = *(undefined4 **)(param_1 + 0x18);
    local_168 = param_2;
    local_11c = 0;
    iVar3 = local_170[2];
    iVar4 = local_16c[2];
    fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
    fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
    local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
                fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
    local_10c = (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) * fVar5 +
                (*(float *)(iVar3 + 0x44) - *(float *)(iVar3 + 0x54)) * fVar1;
    local_108 = (*(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48)) * fVar5 +
// ===== 00b31bf0 FUN_00b31bf0

void FUN_00b31bf0(undefined4 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  char local_83e;
  char local_83d;
  int local_83c;
  undefined4 *local_838;
  uint local_834;
  uint local_830;
  undefined4 local_82c [3];
  int local_820;
  int local_81c;
  int local_818;
  int local_814;
  int local_410;
  undefined4 *local_40c;
  int local_408;
  int local_404;
  
  local_83c = param_4 + 1;
  iVar6 = 0;
  iVar2 = param_3;
  if (3 < local_83c - param_3) {
    pfVar4 = (float *)(param_3 * 0x10 + 0x1c + *param_2);
    iVar1 = ((local_83c - param_3) - 4U >> 2) + 1;
    iVar2 = param_3 + iVar1 * 4;
    do {
      iVar6 = iVar6 + (uint)(pfVar4[-4] == 0.0) + (uint)(*pfVar4 == 0.0) + (uint)(pfVar4[4] == 0.0)
              + (uint)(pfVar4[8] == 0.0);
      pfVar4 = pfVar4 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar2 < local_83c) {
    pfVar4 = (float *)(iVar2 * 0x10 + 0xc + *param_2);
    iVar2 = local_83c - iVar2;
    do {
      iVar6 = iVar6 + (uint)(*pfVar4 == 0.0);
      pfVar4 = pfVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar6 < 4) {
    *param_5 = *param_2;
    puVar5 = local_82c;
    uVar3 = 0x80000003;
    local_834 = 0;
    local_830 = 0x80000003;
    local_838 = puVar5;
    if (param_3 < local_83c) {
      iVar2 = param_3 << 4;
      do {
        if (*(float *)(iVar2 + 0xc + *param_2) == 0.0) {
          if (local_834 == (uVar3 & 0x3fffffff)) {
            FUN_00a4dc60(&local_838,4);
            puVar5 = local_838;
          }
          puVar5[local_834] = param_3;
          local_834 = local_834 + 1;
          uVar3 = local_830;
          puVar5 = local_838;
        }
        param_3 = param_3 + 1;
        iVar2 = iVar2 + 0x10;
      } while (param_3 < local_83c);
    }
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        FUN_00b33d60(*puVar5);
      }
      else if (iVar6 == 2) {
        FUN_00b33dc0(*puVar5,puVar5[1]);
      }
// ===== 00b43750 FUN_00b43750

void FUN_00b43750(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_ECX;
  float *pfVar10;
  int *piStack_a0;
  int local_94;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
  local_94 = 0;
  if (0 < iVar3) {
    pfVar1 = param_2 + 4;
    pfVar10 = (float *)(param_1 + 8);
    do {
      fVar2 = param_2[7];
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + local_94 * 4);
      fVar8 = fVar2 * fVar2;
      fVar9 = param_2[6] * *pfVar10 + param_2[5] * pfVar10[-1] + *pfVar1 * pfVar10[-2];
      fVar7 = (param_2[5] * *pfVar10 - param_2[6] * pfVar10[-1]) * fVar2 +
              (fVar8 + -0.5) * pfVar10[-2] + fVar9 * *pfVar1;
      fVar6 = (param_2[6] * pfVar10[-2] - *pfVar1 * *pfVar10) * fVar2 +
              param_2[5] * fVar9 + (fVar8 + -0.5) * pfVar10[-1];
      fVar5 = (*pfVar1 * pfVar10[-1] - param_2[5] * pfVar10[-2]) * fVar2 +
              param_2[6] * fVar9 + *pfVar10 * (fVar8 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar9 * param_2[7] + pfVar10[1] * (fVar8 + -0.5);
      local_40 = *param_2 + fVar7 + fVar7;
      local_3c = param_2[1] + fVar6 + fVar6;
      local_38 = fVar5 + fVar5 + param_2[2];
      local_34 = param_2[3] + fVar2 + fVar2;
      FUN_0061bff0(pfVar1,pfVar10 + 2);
      local_20 = pfVar10[6] * param_2[8];
      local_1c = pfVar10[7] * param_2[9];
      local_18 = pfVar10[8] * param_2[10];
      local_14 = pfVar10[9] * param_2[0xb];
      FUN_0061bf20();
      FUN_00ab3590(&local_40,local_30);
      FUN_00ac27d0();
      (**(code **)(*(int *)(iVar4 + 0xa0) + 0x3c))(&DAT_00feaf50);
      FUN_00ac27d0();
      (**(code **)(*piStack_a0 + 0x40))(&DAT_00feaf50);
      local_94 = local_94 + 1;
      pfVar10 = pfVar10 + 0xc;
    } while (local_94 < iVar3);
  }
  return;
}



// ===== 00b44840 FUN_00b44840

void FUN_00b44840(void)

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



// ===== 00b4f740 FUN_00b4f740

undefined4 FUN_00b4f740(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  iVar1 = FUN_00a4c5a0();
  iVar3 = 0;
  if (0 < unaff_EBX) {
    do {
      iVar2 = FUN_00b4f850(param_1,param_2,param_3);
      if (iVar2 == 1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + iVar1;
    } while (iVar3 < unaff_EBX);
  }
  return 0;
}



// ===== 00b669d0 FUN_00b669d0

void FUN_00b669d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
  if (*(char *)(iVar2 + 0x28) == '\x01') {
    iVar2 = (int)*(char *)(iVar2 + 0x20) + iVar2 + 0x10;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar1 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar1 = 0;
  }
  FUN_00b3c030(iVar2 + 0xb0,param_3);
  FUN_00b3c030(iVar1 + 0xb0,param_3);
  FUN_0061c1d0(iVar1 + 0x120,iVar2 + 0x120);
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_4;
  FUN_00ab4f70(local_60,local_50,local_40,param_4,param_5,param_6);
  FUN_00abe080(param_2);
  return;
}



// ===== 00b74a8f FUN_00b74a8f

void FUN_00b74a8f(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b75505 FUN_00b75505

undefined4 FUN_00b75505(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) &&
       (((*psVar3 == (short)(param_1 >> 0x10) && (*(int *)(psVar3 + 2) != 0)) &&
        (iVar1 = *(int *)(*(int *)(psVar3 + 2) + 0x20), iVar1 != 0)))) {
      *param_2 = iVar1;
      return 0;
    }
    uVar2 = 0x8030000a;
  }
  return uVar2;
}



// ===== 00b7a68e FUN_00b7a68e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7a68e(undefined4 *param_1)

{
  if ((_DAT_01987f7c & 1) == 0) {
    _DAT_01987f7c = _DAT_01987f7c | 1;
    _DAT_01987ee4 = 0;
    _DAT_01987ee8 = 8;
    _DAT_01987eec = 0;
    _DAT_01987ef0 = L"SizeMode";
    _DAT_01987ef4 = 3;
    _DAT_01987ef8 = FUN_00b8326b();
    _DAT_01987efc = 0;
    _DAT_01987f00 = 0;
    _DAT_01987f04 = FUN_00b7776b;
    _DAT_01987f08 = 0;
    _DAT_01987f0c = 0;
    _DAT_01987f10 = L"SizeModeEditor";
    _DAT_01987f14 = 0x10;
    _DAT_01987f18 = 1;
    _DAT_01987f1c = 4;
    _DAT_01987f20 = 0;
    _DAT_01987f24 = L"ImagePath";
    _DAT_01987f28 = 5;
    _DAT_01987f2c = FUN_00b77dea();
    _DAT_01987f30 = 0;
    _DAT_01987f34 = 0;
    _DAT_01987f38 = FUN_00b7a659;
    _DAT_01987f3c = 0;
    _DAT_01987f40 = 0;
    _DAT_01987f44 = L"FilePathEditor(0)";
    _DAT_01987f48 = 0;
    _DAT_01987f4c = 2;
    _DAT_01987f50 = 0x84;
    _DAT_01987f54 = 0;
    _DAT_01987f58 = L"BrushFlags";
    _DAT_01987f5c = 3;
    _DAT_01987f60 = FUN_00b8326b();
    _DAT_01987f64 = 0;
    _DAT_01987f68 = 0;
    _DAT_01987f70 = 0;
    _DAT_01987f74 = 0;
    _DAT_01987f6c = FUN_00b777a4;
    _DAT_01987f78 = L"BrushFlagsEditor";
  }
  *param_1 = 3;
  return &DAT_01987ee0;
}



// ===== 00b7f9b0 FUN_00b7f9b0

int FUN_00b7f9b0(undefined4 *param_1,int param_2)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  puVar3 = param_1;
  if ((((param_1 == (undefined4 *)0x0) ||
       (((wchar_t *)*param_1 != (wchar_t *)0x0 &&
        (pwVar4 = wcschr((wchar_t *)*param_1,L';'), pwVar4 != (wchar_t *)0x0)))) ||
      (((wchar_t *)puVar3[1] != (wchar_t *)0x0 &&
       (pwVar4 = wcschr((wchar_t *)puVar3[1],L';'), pwVar4 != (wchar_t *)0x0)))) ||
     (((wchar_t *)puVar3[4] != (wchar_t *)0x0 &&
      (pwVar4 = wcschr((wchar_t *)puVar3[4],L';'), pwVar4 != (wchar_t *)0x0)))) {
    return -0x7ff8ffa9;
  }
  iVar5 = w_wcsstr(puVar3[1]);
  if ((iVar5 == 0) ||
     (((psVar1 = (short *)puVar3[2], psVar1 != (short *)0x0 && (*psVar1 != 0)) &&
      (iVar5 = w_wcsstr(psVar1), iVar5 == 0)))) {
    return -0x7fcfffe1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  uVar2 = *puVar3;
  iVar5 = FUN_00b7f66f(uVar2);
  if (iVar5 != 0) {
    FUN_00b7f829(uVar2);
  }
  param_1 = (undefined4 *)0x0;
  iVar5 = FUN_00b7f432(puVar3,&param_1);
  if (-1 < iVar5) {
    iVar5 = FUN_00b7f910(*puVar3,&param_1);
    if (iVar5 == 0) {
      FUN_00b7f1f3(param_1);
    }
    else {
      if ((param_2 == 0) || (iVar5 = FUN_00b75bf5(&DAT_0198851c,*puVar3), -1 < iVar5)) {
        iVar5 = 0;
        goto LAB_00b7fa67;
      }
      FUN_00b7f829(*puVar3);
    }
    iVar5 = -0x7ff8fff2;
  }
LAB_00b7fa67:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return iVar5;
}



// ===== 00b7ff23 FUN_00b7ff23

void FUN_00b7ff23(void)

{
  FUN_00b7fb11(0x7d6);
  w_memset();
  return;
}



// ===== 00b802ca FUN_00b802ca

undefined4 FUN_00b802ca(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7ff02(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b80627 FUN_00b80627

int FUN_00b80627(ushort *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      puVar3 = (ushort *)*in_ECX;
      puVar5 = param_1;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b8065f:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b80664;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b8065f;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b80664:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      in_ECX = in_ECX + 4;
    } while (iVar2 < param_2);
  }
  return -1;
}



// ===== 00b82d3a FUN_00b82d3a

int FUN_00b82d3a(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_1;
  iVar4 = DAT_019885c4;
  if ((DAT_019885c4 == 0) ||
     ((iVar3 = FUN_00b75ba6(param_1), iVar4 != iVar3 &&
      (iVar3 = FUN_00b81416(param_1,iVar4), iVar3 == 0)))) {
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = FUN_00b809a0(param_1);
      if ((iVar4 != 0) &&
         ((iVar3 = FUN_00b75ba6(uVar2), iVar4 == iVar3 ||
          (iVar3 = FUN_00b81416(uVar2,iVar4), iVar3 != 0)))) goto LAB_00b82d98;
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
    } while (bVar1 < 4);
    iVar4 = 0;
  }
LAB_00b82d98:
  return iVar4;
}



// ===== 00b83ec3 FUN_00b83ec3

int FUN_00b83ec3(int param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 local_8;
  
  iVar2 = param_2;
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_4 = 0;
  iVar1 = w_wcsstr(param_2);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar2 = -0x7fcfffee;
      goto LAB_00b83f0b;
    }
    local_8 = 0;
    iVar2 = FUN_00b86a58(&local_8,param_1,iVar2);
    if (iVar2 < 0) {
      FUN_00427720(local_8);
      goto LAB_00b83f0b;
    }
    iVar2 = FUN_00b7f3dc(local_8);
    FUN_00427720(local_8);
  }
  else {
    iVar2 = FUN_00b7f3dc(iVar2);
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    param_2 = 0;
    iVar2 = FUN_00b7cd35(0,&param_2,0,param_5);
    if (-1 < iVar2) {
      param_1 = 0;
      FUN_00b810a1(param_2,&param_1);
      iVar2 = param_1;
      if (param_1 != 0) {
        do {
          iVar1 = param_1;
          uVar5 = DAT_019871d8;
          uVar3 = FUN_00b75ba6(param_1);
          iVar4 = FUN_00b75b31(uVar3,uVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_00b75ba6(iVar4);
            param_1 = 0;
            FUN_00b81119(iVar1,&param_1);
            if ((iVar1 != iVar2) || (param_1 != 0)) {
              FUN_00b813a5(iVar1,&param_1);
            }
            goto LAB_00b83fe6;
          }
          FUN_00b81119(iVar1,&param_1);
        } while (param_1 != 0);
        iVar4 = 0;
LAB_00b83fe6:
        if (iVar4 != 0) {
          iVar2 = FUN_00b801ce(iVar4,0);
          if (iVar2 < 0) {
            iVar4 = param_2;
          }
          else {
            FUN_00b80f2f(1);
            FUN_00b8103f(iVar4);
            FUN_00b7bd38(param_2);
            param_2 = 0;
            FUN_00b80f2f(0);
            iVar2 = FUN_00b8353d(iVar4,param_3);
            if (-1 < iVar2) {
              if ((param_5 & 2) != 0) {
                FUN_00b7fb11(0x29);
                FUN_00b7bdd2(iVar4,extraout_ECX);
// ===== 00b85795 FUN_00b85795

undefined4 FUN_00b85795(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b85703(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b874c7 FUN_00b874c7

int FUN_00b874c7(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  if (DAT_019886a0 == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    param_2 = (undefined4 *)0x0;
    iVar2 = FUN_00b867fd(param_1,&param_2);
    if (-1 < iVar2) {
      iVar2 = FUN_00b8666f(param_2,&local_c,&local_8,&param_1);
      if (-1 < iVar2) {
        iVar2 = FUN_00b86f97(local_c,local_8,param_1,puVar1,param_3);
      }
      FUN_00427720(param_2);
    }
  }
  return iVar2;
}



// ===== 00b88724 FUN_00b88724

void FUN_00b88724(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(4,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b88f28 FUN_00b88f28

undefined4 FUN_00b88f28(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b889a2(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// ===== 00b8cb6a FUN_00b8cb6a

void FUN_00b8cb6a(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 8);
  *param_2 = *(undefined4 *)(in_ECX + 0xc);
  return;
}



// ===== 00b979c4 FUN_00b979c4

int FUN_00b979c4(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x10;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        thunk_FUN_00ba27b3(param_1);
        param_1 = param_1 + 0x10;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b97e2b FUN_00b97e2b

int FUN_00b97e2b(int param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5,
                undefined4 param_6)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  piVar4 = param_5;
  piVar3 = param_4;
  puVar2 = param_2;
  uVar1 = *(uint *)*param_4;
  *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *param_4 = *param_4 + 4;
  *param_5 = *param_5 + -4;
  *(byte *)(param_2 + 1) = *(char *)*param_4 * '\x02' | (byte)param_2[1] & 0xf9;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  uVar1 = *(uint *)(param_1 + 8);
  if (0 < (int)uVar1) {
    uVar5 = FUN_00b978f0(uVar1);
    param_2[3] = uVar5;
    if (uVar5 == 0) {
      return -0x7ff8fff2;
    }
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 1;
    param_2[2] = uVar1;
    param_5 = (int *)0x0;
    if (0 < (int)uVar1) {
      param_2 = (uint *)0x0;
      param_4 = (int *)0x0;
      do {
        iVar6 = *(int *)(param_1 + 0xc) + (int)param_4;
        iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 8) + -4 + *(int *)(iVar6 + 4) * 4) + 0x14);
        if ((iVar6 != 10) && (iVar6 != 9)) {
          local_8 = *piVar4;
          iVar6 = FUN_00b97b5e(*piVar3,&local_8,iVar6,param_3,puVar2[3] + (int)param_2,param_6);
          if (iVar6 < 0) {
            return iVar6;
          }
          *piVar3 = *piVar3 + local_8;
          *piVar4 = *piVar4 - local_8;
        }
        param_5 = (int *)((int)param_5 + 1);
        param_4 = (int *)((int)param_4 + 0xc);
        param_2 = (uint *)((int)param_2 + 0x14);
      } while ((int)param_5 < (int)uVar1);
    }
  }
  return 0;
}



// ===== 00b98676 FUN_00b98676

int FUN_00b98676(int *param_1,uint *param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int local_8;
  
  iVar6 = param_3;
  puVar5 = param_2;
  local_8 = 0;
  uVar2 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  *param_2 = *param_2 - 2;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 - 1;
  iVar7 = FUN_00b975f4(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&param_2);
  if (iVar7 == 0) {
    FUN_00b98620();
    return -0x7fcffff2;
  }
  if (param_2 == (uint *)0x0) {
    local_8 = -0x7fcffff2;
    goto LAB_00b986eb;
  }
  param_3 = FUN_00b7acff(param_2);
  if ((param_3 == 0) &&
     (((DAT_019872a4 == (int *)0x0 ||
       (iVar7 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,param_2,&param_3), iVar7 < 0)) ||
      (param_3 == 0)))) {
    local_8 = -0x7fcffffc;
    goto LAB_00b986eb;
  }
  *param_4 = param_2;
  if ((bVar1 & 1) == 0) {
LAB_00b987ac:
    if ((bVar1 & 2) != 0) {
      if (*puVar5 < 4) goto LAB_00b987a2;
      uVar3 = *(uint *)*param_1;
      puVar8 = (uint *)(uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                       uVar3 << 0x18);
      *param_1 = (int)((uint *)*param_1 + 1);
      *puVar5 = *puVar5 - 4;
      if (puVar8 != (uint *)0x0) {
        iVar7 = FUN_00b982a0(puVar8);
        param_4[2] = iVar7;
        if (iVar7 == 0) goto LAB_00b98768;
        param_2 = (uint *)0x0;
        if (puVar8 != (uint *)0x0) {
          do {
            iVar7 = param_4[2];
            iVar4 = *(int *)(iVar7 + 4);
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
            iVar7 = iVar4 * (int)param_2 + 8 + iVar7;
            *(uint *)(iVar7 + 0x24) = *(uint *)(iVar7 + 0x24) | 4;
            *(int *)(iVar7 + 0x28) = iVar6;
            local_8 = FUN_00b98676(param_1,puVar5,iVar6,iVar7,param_5);
            if (local_8 < 0) goto LAB_00b986eb;
            param_2 = (uint *)((int)param_2 + 1);
          } while (param_2 < puVar8);
        }
      }
    }
    if ((bVar1 & 4) != 0) {
      local_8 = FUN_00b97f28(param_4,iVar6,param_1,puVar5,param_5);
    }
  }
  else {
    uVar2 = *(undefined2 *)*param_1;
    *param_1 = (int)((undefined2 *)*param_1 + 1);
    *puVar5 = *puVar5 - 2;
    puVar8 = (uint *)(uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
    iVar7 = FUN_00b98249(puVar8);
// ===== 00b9ab50 FUN_00b9ab50

void FUN_00b9ab50(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9b743 FUN_00b9b743

void FUN_00b9b743(void)

{
  undefined4 *in_ECX;
  
  FUN_00427720(*in_ECX);
  *in_ECX = 0;
  FUN_00427720(in_ECX[1]);
  in_ECX[1] = 0;
  FUN_00427720(in_ECX[3]);
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// ===== 00b9c424 FUN_00b9c424

void FUN_00b9c424(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9c24f();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b9e722 FUN_00b9e722

undefined4 FUN_00b9e722(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 4);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b9d4f6(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b9f9a3 FUN_00b9f9a3

void FUN_00b9f9a3(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00427720(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



// ===== 00b9fb5c FUN_00b9fb5c

void FUN_00b9fb5c(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  FUN_00b9f9c3(param_1,&param_2,4);
  return;
}



// ===== 00ba094d FUN_00ba094d

void FUN_00ba094d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba08f2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba0a9e FUN_00ba0a9e

undefined4 FUN_00ba0a9e(void)

{
  void *_Dst;
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  _Dst = (void *)FUN_00427700(0x80);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    memset(_Dst,0,0x80);
  }
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    DAT_01988a88 = 1;
    uVar1 = 0;
  }
  DAT_01988a8c = _Dst;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// ===== 00ba2b29 FUN_00ba2b29

void FUN_00ba2b29(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    in_ECX[0x3b] = 0;
    (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x98,0);
  }
  else {
    puVar4 = in_ECX + 0x3c;
    puVar3 = puVar4;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar2 = 0;
    do {
      (**(code **)(*(int *)*in_ECX + 0x68))((int *)*in_ECX,uVar2,puVar4);
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar2 < 4);
    in_ECX[0x3b] = 0xf;
    (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x98,0xf);
  }
  return;
}



// ===== 00ba5feb FUN_00ba5feb

int FUN_00ba5feb(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00427700(0x5c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00ba4df6();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_00ba4037(DAT_01988b98,param_1);
    if (iVar1 < 0) {
      (**(code **)*puVar2)(1);
    }
    else {
      *param_2 = puVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00ba7ea3 FUN_00ba7ea3

void FUN_00ba7ea3(byte *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int in_ECX;
  byte *pbVar4;
  
  puVar1 = (undefined4 *)(in_ECX + 0x4c + (*param_1 & 0x1f) * 4);
  pbVar2 = (byte *)*puVar1;
  pbVar4 = (byte *)0x0;
  while( true ) {
    pbVar3 = pbVar2;
    if (pbVar3 == param_1) {
      if (pbVar3 != (byte *)0x0) {
        if (pbVar4 == (byte *)0x0) {
          *puVar1 = *(undefined4 *)(param_1 + 0x48);
        }
        else {
          *(undefined4 *)(pbVar4 + 0x48) = *(undefined4 *)(param_1 + 0x48);
        }
      }
      return;
    }
    if (pbVar3 == (byte *)0x0) break;
    pbVar2 = *(byte **)(pbVar3 + 0x48);
    pbVar4 = pbVar3;
  }
  return;
}



// ===== 00babe9e FUN_00babe9e

void FUN_00babe9e(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  piVar1 = (int *)(param_2 + 8);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (param_3 != 0)) &&
     ((((byte)DAT_01988b94 & 1) == 0 ||
      ((*(int *)(param_2 + 0x2c) != DAT_01988ba4 && (*(int *)(param_2 + 0x2c) != DAT_01988ba4 + -1))
      )))) {
    FUN_00babc9b(param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return;
}



// ===== 00baf74b FUN_00baf74b

undefined4
FUN_00baf74b(undefined4 param_1,int *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_00baf2e9(param_1,*(undefined4 *)(in_ECX + 0x2c),&local_1c);
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00baf2e9(param_1,*(int *)(in_ECX + 0x30),&local_18);
  }
  if (local_18 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x30);
  }
  FUN_00baf27d(param_1,uVar2,&local_8,&local_c,&local_10,&local_14);
  iVar1 = *param_2;
  *param_2 = 0;
  if (iVar1 == 0) {
    if (param_3 != (float *)0x0) {
      *param_3 = (float)local_8 * 0.125;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = (float)local_c * 0.125;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = (float)local_10 * 0.125;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = (float)local_14 * 0.125;
    }
    if ((local_1c == 0) && (local_18 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}



// ===== 00bafa24 FUN_00bafa24

undefined4 FUN_00bafa24(int param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  undefined4 uVar1;
  float10 fVar2;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00baf74b(param_2,*(undefined4 *)(in_ECX + 0x14),param_3,param_3 + 4,param_3 + 8,
                         param_3 + 0xc);
    fVar2 = (float10)FUN_00baf6df(param_2,*(undefined4 *)(in_ECX + 0x14));
    *(float *)(param_3 + 0x10) = (float)fVar2;
  }
  return uVar1;
}



// ===== 00bb9700 FUN_00bb9700

void FUN_00bb9700(void)

{
  return;
}



// ===== 00bb980c FUN_00bb980c

undefined4 FUN_00bb980c(undefined4 *param_1,undefined4 param_2)

{
  param_1[7] = 0;
  *param_1 = &LAB_00bb9703;
  param_1[2] = &DAT_00bb973e;
  param_1[3] = &DAT_00bb9741;
  param_1[4] = param_2;
  param_1[1] = FUN_00bb9744;
  return 0;
}



// ===== 00bba81f FUN_00bba81f

void FUN_00bba81f(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 *in_EDX;
  byte bVar2;
  
  iVar1 = FUN_00bba7c8();
  *(undefined4 *)(iVar1 + 0x16ac) = 8;
  if (param_1 != 0) {
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = (byte)in_ECX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    bVar2 = (byte)((uint)in_ECX >> 8);
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = ~(byte)in_ECX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = ~bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = *in_EDX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    in_EDX = in_EDX + 1;
  }
  return;
}



// ===== 00bc4880 FUN_00bc4880

void FUN_00bc4880(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  
  fVar1 = *param_1;
  fVar2 = SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (ABS(fVar2 - 0.0) <= 0.0001) {
    in_ECX[2] = 0.0;
    in_ECX[1] = 0.0;
    *in_ECX = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  fVar3 = (float10)_CIsin();
  fVar2 = (float)fVar3 / fVar2;
  *in_ECX = fVar2 * fVar1;
  in_ECX[1] = fVar2 * param_1[1];
  in_ECX[2] = fVar2 * param_1[2];
  fVar3 = (float10)_CIcos();
  in_ECX[3] = (float)fVar3;
  return;
}



// ===== 00bc6fa0 FUN_00bc6fa0

void FUN_00bc6fa0(void)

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



// ===== 00bc75a0 FUN_00bc75a0

void FUN_00bc75a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00bc7570(uVar2,param_2,&param_3);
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
// ===== 00bd3180 FUN_00bd3180

void FUN_00bd3180(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return;
  }
  FUN_005d5ad0();
  return;
}



// ===== 00bd6f70 FUN_00bd6f70

int FUN_00bd6f70(int param_1,int param_2,undefined4 param_3)

{
  FUN_00bd6720(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 00bd9120 FUN_00bd9120

int FUN_00bd9120(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bd98b0 FUN_00bd98b0

void FUN_00bd98b0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0198978c;
  if (*in_ECX != -0x2f) {
    FUN_0060a190();
    *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) >> 1;
    *(short *)(in_ECX + 1) = (short)in_ECX[1] + -1;
    if ((short)in_ECX[1] == 0) {
      *in_ECX = -0xf;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  }
  return;
}



// ===== 00bea710 FUN_00bea710

void FUN_00bea710(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  
  fVar1 = param_1[7];
  fVar4 = 0.0;
  pfVar6 = (float *)*param_3;
  fVar2 = *param_1;
  iVar7 = *(int *)(param_2 + 0x30);
  iVar8 = *(int *)(param_2 + 0x34);
  if (*(char *)(iVar7 + 1) == '\0') {
    fVar5 = param_1[1];
    fVar3 = param_1[2];
    *pfVar6 = fVar5 * *(float *)(iVar7 + 0x60) + fVar2 * *(float *)(iVar7 + 0x50) +
              fVar3 * *(float *)(iVar7 + 0x70);
    pfVar6[1] = *(float *)(iVar7 + 0x74) * fVar3 +
                *(float *)(iVar7 + 0x54) * fVar2 + *(float *)(iVar7 + 100) * fVar5;
    pfVar6[2] = fVar3 * *(float *)(iVar7 + 0x78) +
                *(float *)(iVar7 + 0x68) * fVar5 + *(float *)(iVar7 + 0x58) * fVar2;
    pfVar6[3] = 0.0;
  }
  else {
    *pfVar6 = fVar2;
    pfVar6[1] = param_1[1];
    pfVar6[2] = param_1[2];
    pfVar6[3] = param_1[3];
  }
  if (*(char *)(iVar8 + 1) == '\0') {
    fVar2 = -*param_1;
    fVar5 = -param_1[1];
    fVar3 = -param_1[2];
    pfVar6[4] = fVar2 * *(float *)(iVar8 + 0x50) + fVar5 * *(float *)(iVar8 + 0x60) +
                fVar3 * *(float *)(iVar8 + 0x70);
    pfVar6[5] = *(float *)(iVar8 + 0x74) * fVar3 +
                *(float *)(iVar8 + 0x54) * fVar2 + *(float *)(iVar8 + 100) * fVar5;
    pfVar6[6] = fVar2 * *(float *)(iVar8 + 0x58) + *(float *)(iVar8 + 0x68) * fVar5 +
                *(float *)(iVar8 + 0x78) * fVar3;
  }
  else {
    pfVar6[4] = -*param_1;
    pfVar6[5] = -param_1[1];
    pfVar6[6] = -param_1[2];
    fVar4 = -param_1[3];
  }
  pfVar6[7] = fVar4;
  pfVar6[3] = fVar1 / (*(float *)(iVar8 + 0x30) * pfVar6[4] * pfVar6[4] +
                       *(float *)(iVar7 + 0x30) * *pfVar6 * *pfVar6 +
                       *(float *)(iVar8 + 0x34) * pfVar6[5] * pfVar6[5] +
                       *(float *)(iVar7 + 0x34) * pfVar6[1] * pfVar6[1] +
                       *(float *)(iVar8 + 0x38) * pfVar6[6] * pfVar6[6] +
                       *(float *)(iVar7 + 0x38) * pfVar6[2] * pfVar6[2] + 1.1920929e-07);
  fVar3 = -*(float *)(param_2 + 8);
  fVar2 = param_1[4];
  fVar4 = param_1[5];
  fVar5 = param_1[6];
  *param_3 = pfVar6 + 0xc;
  pfVar6[7] = fVar3 * fVar5;
  pfVar6[8] = fVar2 * fVar3 * fVar1;
  pfVar6[9] = fVar3 * fVar4 * fVar1;
  pfVar6[10] = fVar1;
  *pfVar6 = *pfVar6 + 1.1920929e-07;
  *(undefined1 *)pfVar6 = 0xc;
  return;
}



// ===== 00e96b80 FUN_00e96b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e96b80(void)

{
  _DAT_01942ce0 = 0x74c620;
  _DAT_01942ce8 = 0;
  _DAT_01942cf0 = 0x74e7e0;
  _DAT_01942cf8 = 0;
  _DAT_01942d00 = 0x750130;
  _DAT_01942d08 = 0;
  _DAT_01942d10 = 0x74ba80;
  _DAT_01942d18 = 0;
  return;
}



// ===== 00ea6bd0 FUN_00ea6bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea6bd0(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e67ddc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(0);
  _DAT_01106010 = 0;
  _DAT_01106014 = 0;
  _DAT_01106018 = 0;
  _DAT_0110601c = 0;
  DAT_01106020 = 0xffffffff;
  _DAT_01106024 = 0xffffffff;
  DAT_01106028 = 0;
  local_4 = 0;
  _DAT_01106030 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106040 = 0;
  _DAT_01106044 = 0;
  _DAT_01106048 = 0;
  _DAT_0110604c = 0;
  DAT_01106050 = 0xb;
  _DAT_01106054 = 0xffffffff;
  DAT_01106058 = 0xffffffff;
  local_4._0_1_ = 1;
  _DAT_01106060 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106070 = 0;
  _DAT_01106074 = 0;
  _DAT_01106078 = 0;
  _DAT_0110607c = 0;
  _DAT_01106080 = 0xf;
  _DAT_01106084 = 0xffffffff;
  _DAT_01106088 = 0xffffffff;
  local_4._0_1_ = 2;
  _DAT_01106090 = 0xffffffff;
  FUN_00467320(0);
  _DAT_011060a0 = 0;
  _DAT_011060a4 = 0;
  _DAT_011060a8 = 0;
  _DAT_011060ac = 0;
  _DAT_011060b0 = 0xe;
  _DAT_011060b4 = 0xffffffff;
  _DAT_011060b8 = 0xffffffff;
  local_4._0_1_ = 3;
  _DAT_011060c0 = 0xffffffff;
  FUN_00467320(0);
  _DAT_011060d0 = 0;
  _DAT_011060d4 = 0;
  _DAT_011060d8 = 0;
  _DAT_011060dc = 0;
  _DAT_011060e0 = 0x13;
  _DAT_011060e4 = 0xffffffff;
  _DAT_011060e8 = 0xffffffff;
  local_4._0_1_ = 4;
  _DAT_011060f0 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106100 = 0;
  _DAT_01106104 = 0;
  _DAT_01106108 = 0;
  _DAT_0110610c = 0;
  _DAT_01106110 = 0x10;
  _DAT_01106114 = 0xffffffff;
  _DAT_01106118 = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,5);
  _DAT_01106120 = 0xffffffff;
  FUN_00467320(0);
  _DAT_01106130 = 0;
  _DAT_01106134 = 0;
  _DAT_01106138 = 0;
  _DAT_0110613c = 0;
  _DAT_01106140 = 0xffffffff;

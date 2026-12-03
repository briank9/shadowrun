// ===== 00401f40 FUN_00401f40

void FUN_00401f40(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 004021d0 FUN_004021d0

void FUN_004021d0(void)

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



// ===== 00407c60 FUN_00407c60

undefined4 FUN_00407c60(void)

{
  return 1;
}



// ===== 00407f60 FUN_00407f60

undefined1 FUN_00407f60(void)

{
  return 0;
}



// ===== 00408270 FUN_00408270

void FUN_00408270(void)

{
  FUN_00712220();
  FUN_007127b0();
  return;
}



// ===== 00413c80 FUN_00413c80

void FUN_00413c80(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004142d0 FUN_004142d0

uint FUN_004142d0(void)

{
  int iVar1;
  
  if ((((&DAT_011e8cf4)[(DAT_011e18b4 & 0xffff) * 2] == DAT_011e18b4) &&
      ((&DAT_011e8cf0)[(DAT_011e18b4 & 0xffff) * 2] != 0)) || (DAT_01279030 == 0)) {
    return (&DAT_011e8cf4)[(DAT_011e18b4 & 0xffff) * 2] & 0xffffff00;
  }
  iVar1 = FUN_004e1d30(L"shell_test",0);
  if (iVar1 == 0) {
    DAT_011e18b4 = 0;
    return 1;
  }
  DAT_011e18b4 = *(undefined4 *)(iVar1 + 4);
  return CONCAT31((int3)((uint)*(undefined4 *)(iVar1 + 4) >> 8),1);
}



// ===== 00414350 FUN_00414350

undefined4 FUN_00414350(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a9c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((DAT_0109ac44 == 6) || (DAT_0109ac44 == 7)) && (DAT_01101628 == '\0')) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_10);
    if ((DAT_0193e588 == 0) && (DAT_0193e598 < 0x16)) {
      switch(DAT_0193e598) {
      case 0:
      case 4:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x13:
      case 0x14:
        break;
      default:
        uStack_4 = 0xffffffff;
        FUN_00631560();
        ExceptionList = local_c;
        return 1;
      }
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0041a150 FUN_0041a150

undefined4 FUN_0041a150(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x78,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSRLogo::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041cda0 FUN_0041cda0

void FUN_0041cda0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041cd30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PublicMatch_Lobby");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e1ce0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041f100 FUN_0041f100

void FUN_0041f100(void)

{
  FUN_004197a0();
  return;
}



// ===== 004227b0 FUN_004227b0

void FUN_004227b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 00425d50 FUN_00425d50

void FUN_00425d50(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004252b0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00427bd0 FUN_00427bd0

void FUN_00427bd0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x25) == '\0') && (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return;
  }
  if (*(char *)(in_ECX + 0x50) == '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x4c) == 0) {
    if ((*(int *)(in_ECX + 0x48) == 0) ||
       (iVar1 = FUN_004273a0(*(int *)(in_ECX + 0x48)), iVar1 == 0)) goto LAB_00427c68;
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x48));
    if ((iVar1 == 0) && (iVar1 = FUN_00b82cd5(*(undefined4 *)(in_ECX + 0x48)), iVar1 == 0)) {
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x48));
      goto LAB_00427c68;
    }
  }
  else {
    iVar1 = FUN_004273a0(*(int *)(in_ECX + 0x4c));
    if (iVar1 == 0) goto LAB_00427c68;
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x4c));
    if ((iVar1 == 0) && (iVar1 = FUN_00b82cd5(*(undefined4 *)(in_ECX + 0x4c)), iVar1 == 0)) {
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x4c));
      goto LAB_00427c68;
    }
  }
  *(undefined1 *)(in_ECX + 0x50) = 0;
LAB_00427c68:
  iVar1 = FUN_00b809a0(0xff);
  if ((((iVar1 == *(int *)(in_ECX + 0x14)) || (iVar1 == *(int *)(in_ECX + 0x18))) ||
      (iVar1 == *(int *)(in_ECX + 0x10))) || (iVar1 == *(int *)(in_ECX + 0xc))) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// ===== 0042e480 FUN_0042e480

void FUN_0042e480(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e0b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00432140 FUN_00432140

void FUN_00432140(void)

{
  FUN_00432100();
  w_memset();
  return;
}



// ===== 00432620 FUN_00432620

void FUN_00432620(undefined1 param_1)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(*in_ECX + 0xc))(in_ECX[0x26],&param_1,&local_4);
  return;
}



// ===== 00436ba0 FUN_00436ba0

int FUN_00436ba0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7e30 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e7c28,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7e30 != 0)) {
      *(undefined1 *)(DAT_011e7e30 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7e30 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7e30) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7e30)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7e30 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7e30 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00436b00(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e7e30 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7e30 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e7e30 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e7e30 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00437f60 FUN_00437f60

void FUN_00437f60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d5d0 FUN_0043d5d0

undefined4 FUN_0043d5d0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d280(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00440530 FUN_00440530

void FUN_00440530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_004404c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 004438b0 FUN_004438b0

void FUN_004438b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00443560(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_00443560(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00443560(param_2,param_1);
  }
  return;
}



// ===== 00450510 FUN_00450510

void FUN_00450510(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004503c0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00451fa0 FUN_00451fa0

int FUN_00451fa0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451e80();
  if ((iVar1 < 0) || (iVar2 = FUN_00451f60(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451f30();
  return iVar1;
}



// ===== 00453320 FUN_00453320

LONG FUN_00453320(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 1));
  LeaveCriticalSection(in_ECX);
  return LVar1;
}



// ===== 0045be70 FUN_0045be70

undefined4 * FUN_0045be70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  LONG LVar2;
  
  param_1[2] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_1[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_1[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_4;
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// ===== 0045cc40 FUN_0045cc40

void FUN_0045cc40(int param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  
  piVar2 = (int *)std::bad_alloc::ctor_dtor(*in_ECX,param_1);
  if (*in_ECX != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0045d100 FUN_0045d100

void FUN_0045d100(void)

{
  FUN_0045d0c0();
  w_memset();
  return;
}



// ===== 0045d380 FUN_0045d380

undefined4 FUN_0045d380(undefined4 param_1,undefined4 *param_2)

{
  undefined4 in_ECX;
  
  DAT_011e84bc = in_ECX;
  *param_2 = 1;
  return 0;
}



// ===== 00461b50 FUN_00461b50

void FUN_00461b50(void)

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



// ===== 0046c6e0 FUN_0046c6e0

void FUN_0046c6e0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0046bcf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0046ef50 FUN_0046ef50

void FUN_0046ef50(void)

{
  FUN_0046eb40();
  return;
}



// ===== 00473630 FUN_00473630

void FUN_00473630(int param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  
  piVar2 = (int *)std::bad_alloc::ctor_dtor(*in_ECX,param_1);
  if (*in_ECX != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00474f90 FUN_00474f90

bool FUN_00474f90(float param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection_00;
  float10 fVar5;
  undefined1 auStackY_bc [128];
  int local_24;
  undefined1 local_20 [8];
  LPCRITICAL_SECTION local_18;
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e118;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  local_18 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  FUN_00489070(uVar2);
  local_4._0_1_ = 1;
  fVar5 = (float10)FUN_00671f90();
  local_14 = (double)(fVar5 + (float10)param_1);
  uVar3 = FUN_00492fd0(local_20);
  local_4._0_1_ = 2;
  piVar4 = (int *)FUN_00489230(uVar3);
  iVar1 = *piVar4;
  local_4._0_1_ = 1;
  FUN_00489250();
  while (iVar1 != 0) {
    LeaveCriticalSection(lpCriticalSection);
    piVar4 = *(int **)(local_24 + 8);
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection_00);
    local_4._0_1_ = 3;
    uVar3 = (**(code **)(*piVar4 + 4))();
    FUN_00483ad0(uVar3);
    local_4._0_1_ = 1;
    LeaveCriticalSection(lpCriticalSection_00);
    FUN_00485450(&local_24);
    EnterCriticalSection(lpCriticalSection);
    uVar3 = FUN_00489070();
    local_4._0_1_ = 4;
    FUN_00489230(uVar3);
    local_4._0_1_ = 1;
    FUN_00489250();
    fVar5 = (float10)FUN_00671f90();
    if ((float10)local_14 <= fVar5) break;
    uVar3 = FUN_00492fd0(local_20);
    local_4._0_1_ = 2;
    piVar4 = (int *)FUN_00489230(uVar3);
    iVar1 = *piVar4;
    local_4._0_1_ = 1;
    FUN_00489250();
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00489250();
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return local_24 != 0;
}



// ===== 00486c10 FUN_00486c10

void FUN_00486c10(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  local_4 = 1;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      if (((uint)puVar5[5] < param_2[1]) ||
         (((uint)puVar5[5] <= param_2[1] && ((uint)puVar5[4] <= *param_2)))) {
        puVar4 = (undefined4 *)puVar5[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar5;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,puVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_00484af0();
  }
  if ((puVar3[1] < param_2[5]) || ((puVar3[1] <= param_2[5] && (*puVar3 <= param_2[4])))) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar5,puVar3);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// ===== 0048a8f0 FUN_0048a8f0

int FUN_0048a8f0(void)

{
  uint uVar1;
  sbyte sVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX >> 0x18;
  if ((*in_ECX & 0x80000000) == 0x80000000) {
    uVar1 = uVar1 & 0xf;
    sVar2 = (sbyte)uVar1;
    if (uVar1 == 0) {
      return 0x1000;
    }
  }
  else {
    uVar1 = uVar1 & 0xf;
    if (uVar1 == 0) {
      return 0x10;
    }
    sVar2 = (sbyte)uVar1 + 1;
    if (3 < uVar1) {
      sVar2 = (sbyte)uVar1;
    }
  }
  return 1 << sVar2;
}



// ===== 0048ca40 FUN_0048ca40

void FUN_0048ca40(int param_1)

{
  int *piVar1;
  LONG LVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = param_1;
  if (in_ECX[1] <= param_1) {
    in_ECX[1] = param_1;
    return;
  }
  while( true ) {
    piVar1 = (int *)(*in_ECX + iVar3 * 8);
    if ((piVar1[1] != 0) && (LVar2 = InterlockedDecrement((LONG *)(piVar1[1] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[1] + -4,DAT_011e86d8);
    }
    if ((*piVar1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar2 == 0)) break;
    iVar3 = iVar3 + 1;
    if (in_ECX[1] <= iVar3) {
      in_ECX[1] = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*piVar1 + -4,DAT_011e86d8);
}



// ===== 0048e5a0 FUN_0048e5a0

void FUN_0048e5a0(void)

{
  return;
}



// ===== 00496360 FUN_00496360

undefined1 FUN_00496360(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30698;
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



// ===== 0049cf00 FUN_0049cf00

int FUN_0049cf00(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 local_20 [2];
  undefined1 auStack_1e [2];
  uint local_1c;
  uint local_18;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e310c0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_20 + -0xc);
  ExceptionList = &local_c;
  iVar3 = FUN_0049b330(param_1);
  if ((iVar3 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar3 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar3 + 0x14) || (*puVar1 < *(uint *)(iVar3 + 0x10))))))) {
    param_1 = (uint *)0x0;
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_4 = 0;
    FUN_0049aff0(&param_1);
    local_4._0_1_ = 1;
    piVar4 = (int *)FUN_0049cc80(local_20,iVar3,&local_1c);
    iVar3 = *piVar4;
    local_4 = (uint)local_4._1_3_ << 8;
    thunk_FUN_00402cf0(uVar2);
    local_4 = 0xffffffff;
    thunk_FUN_00402cf0();
    ExceptionList = local_c;
    return iVar3 + 0x18;
  }
  ExceptionList = local_c;
  return iVar3 + 0x18;
}



// ===== 004b5140 FUN_004b5140

undefined4 FUN_004b5140(int *param_1)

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
  puStack_8 = &LAB_00e32358;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x10) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 8);
    }
    FUN_00489080(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    FUN_00489250(uVar2);
  }
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 004b5ca0 FUN_004b5ca0

uint FUN_004b5ca0(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (param_2 != 0) {
    do {
      bVar1 = (byte)local_4 & 0x1f;
      uVar2 = uVar2 + ((uint)(*(byte *)(local_4 + param_1) >> bVar1) |
                      (uint)*(byte *)(local_4 + param_1) << 0x20 - bVar1);
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return uVar2 & 0x7fffffff;
}



// ===== 004bba90 FUN_004bba90

void FUN_004bba90(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(int *)(in_ECX + 0x24) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004cc4a0 FUN_004cc4a0

void FUN_004cc4a0(void)

{
  FUN_004cc220();
  return;
}



// ===== 004d4e90 FUN_004d4e90

void FUN_004d4e90(undefined4 param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  uVar6 = 1 << ((byte)*(undefined4 *)((int)param_2 + 0x50) & 0x1f);
  if (0 < *(int *)(in_ECX + 0x2014)) {
    param_2 = (char *)(in_ECX + 0x2018);
    do {
      if (*param_2 != '\0') {
        iVar7 = (&DAT_0153cdc0)[iVar8] + 8;
        cVar2 = FUN_0063d930(iVar7);
        if (cVar2 != '\0') {
          iVar3 = FUN_0063d940(iVar7);
          uVar1 = *(uint *)(iVar3 + 0x138);
          if ((param_3 & 1 << ((byte)iVar8 & 0x1f)) == 0) {
            uVar4 = ~uVar6 & uVar1;
          }
          else {
            uVar4 = uVar1 | uVar6;
          }
          if (uVar4 != uVar1) {
            uVar5 = FUN_004d4df0(iVar7,uVar4);
            Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar5);
          }
        }
      }
      param_2 = param_2 + 0x6c;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x2014));
  }
  return;
}



// ===== 004d69f0 FUN_004d69f0

void FUN_004d69f0(void)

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



// ===== 004e20e0 FUN_004e20e0

void FUN_004e20e0(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  ushort *puVar7;
  uint *puVar8;
  ushort *puVar9;
  LONG LVar10;
  int in_ECX;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  bool bVar15;
  double dVar16;
  ulong local_10c;
  int local_104;
  undefined4 local_e0;
  float local_c4;
  float local_c0;
  float local_bc;
  double local_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  dVar16 = 0.0;
  local_b8 = 0.0;
  iVar3 = 0;
  do {
    if (*(char *)(*(int *)(in_ECX + 0x38) + iVar3) != '\0') {
      if (*(double *)(in_ECX + 0x30) != 0.0) {
        dVar16 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x30);
      }
      *(undefined8 *)(in_ECX + 0x30) = *(undefined8 *)(DAT_0126deec + 0x30);
      local_b8 = dVar16;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  local_10c = 0;
  local_104 = 0;
  do {
    iVar3 = local_10c * 4;
    uVar11 = *(uint *)(*(int *)(in_ECX + 0x50) + iVar3) & 0xffff;
    local_98 = (&DAT_011e8cf0)[uVar11 * 2];
    local_94 = (&DAT_011e8cf4)[uVar11 * 2];
    if ((local_94 == *(int *)(*(int *)(in_ECX + 0x50) + iVar3)) && (local_98 != 0)) {
// ===== 004e6660 FUN_004e6660

void FUN_004e6660(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 004eaa90 FUN_004eaa90

void FUN_004eaa90(void)

{
  return;
}



// ===== 004eab20 FUN_004eab20

int FUN_004eab20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(int *)(param_1 + 8) - *(int *)(param_2 + 8)) / 0x14;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
  }
  return iVar1;
}



// ===== 004ec640 FUN_004ec640

int FUN_004ec640(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00480d20();
    if (param_1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x58) == *piVar2) && (*(int *)(iVar1 + 0x5c) == piVar2[1])) break;
    iVar1 = FUN_00480de0();
  }
  return iVar1;
}



// ===== 004eceb0 FUN_004eceb0

void FUN_004eceb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 004ef660 FUN_004ef660

void FUN_004ef660(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 004f56e0 FUN_004f56e0

void FUN_004f56e0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004f54a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004f5e40 FUN_004f5e40

void FUN_004f5e40(int param_1,undefined1 param_2)

{
  (&DAT_012791d8)[param_1] = param_2;
  return;
}



// ===== 00512720 FUN_00512720

void FUN_00512720(int param_1)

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



// ===== 0052cf50 FUN_0052cf50

int * FUN_0052cf50(int *param_1,int *param_2,int *param_3)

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



// ===== 0052dce0 FUN_0052dce0

undefined4 FUN_0052dce0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x30);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      *(undefined4 *)(in_ECX + 0x24) = 0;
      CloseHandle(*(HANDLE *)(in_ECX + 0x28));
      *(undefined4 *)(in_ECX + 0x28) = 0;
      return 1;
    }
    if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x20))(1);
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return 1;
}



// ===== 00530b30 FUN_00530b30

void FUN_00530b30(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x13c))(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 005386d0 FUN_005386d0

void FUN_005386d0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  LONG *pLVar5;
  undefined8 uVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37d50;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  piVar3 = &local_14;
  uVar6 = CONCAT44(DAT_01101278,&DAT_00f27f54);
  local_4 = 2;
  FUN_004123b0();
  FUN_004123b0(&local_18,&DAT_00f27f54,DAT_0110127c,piVar3,uVar6,uVar2);
  FUN_004123b0(&local_10,"float2(%f, %f)",(double)DAT_01101288,1.0 / (double)DAT_01101288);
  FUN_00467360();
  local_4._0_1_ = 3;
  if (DAT_01279754 != 0) {
    piVar3 = (int *)FUN_00538580();
    if (*piVar3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(*piVar3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar3 + -4,DAT_011e86d8);
      }
    }
    *piVar3 = local_14;
    if (local_14 != 0) {
      InterlockedIncrement((LONG *)(local_14 + -4));
    }
  }
  local_4._0_1_ = 2;
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  FUN_00467360();
  local_4._0_1_ = 4;
  if (DAT_01279754 != 0) {
    piVar3 = (int *)FUN_00538580();
    if (*piVar3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(*piVar3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar3 + -4,DAT_011e86d8);
      }
    }
    *piVar3 = local_18;
    if (local_18 != 0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
  }
  local_4._0_1_ = 2;
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  FUN_00467360();
// ===== 00542450 FUN_00542450

undefined4 FUN_00542450(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x450,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::Camera::ctor_dtor(DAT_01279920);
  return uVar2;
}



// ===== 0054b710 FUN_0054b710

void FUN_0054b710(float *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    uVar2 = *(uint *)(in_ECX + 0x84);
    fVar4 = *(float *)(in_ECX + 0x180);
    fVar5 = *(float *)(in_ECX + 0x184);
    fVar6 = *(float *)(in_ECX + 0x188);
    fVar3 = *(float *)(in_ECX + 0x18c);
    *param_1 = fVar4;
    param_1[1] = fVar5;
    param_1[2] = fVar6;
    param_1[3] = fVar3;
    if ((uVar2 & 0x4000) != 0) {
      fVar7 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
      *param_1 = fVar4 * fVar7;
      param_1[1] = fVar5 * fVar7;
      param_1[2] = fVar6 * fVar7;
      param_1[3] = fVar3 * fVar7;
    }
    fVar4 = *(float *)(in_ECX + 0x1d0);
    *param_1 = *param_1 * fVar4;
    param_1[1] = param_1[1] * fVar4;
    param_1[2] = param_1[2] * fVar4;
    param_1[3] = param_1[3] * fVar4;
    return;
  }
  fVar4 = *(float *)(in_ECX + 0xb4) - *(float *)(param_2 + 0xb4);
  fVar5 = *(float *)(in_ECX + 0xb8) - *(float *)(param_2 + 0xb8);
  fVar6 = *(float *)(in_ECX + 0xbc) - *(float *)(param_2 + 0xbc);
  fVar3 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar3 <= 0.0001) {
    fVar3 = 0.0001;
  }
  fVar3 = (*(float *)(in_ECX + 0x1ac) - SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6)) / fVar3
  ;
  fVar4 = 0.0;
  if ((fVar3 < 0.0) || (fVar4 = 1.0, 1.0 < fVar3)) {
    fVar3 = fVar4;
  }
  fVar4 = *(float *)(in_ECX + 0x180);
  fVar5 = *(float *)(in_ECX + 0x184);
  fVar6 = *(float *)(in_ECX + 0x188);
  fVar7 = *(float *)(in_ECX + 0x18c);
  fVar3 = fVar3 * fVar3;
  if ((*(uint *)(in_ECX + 0x84) & 0x4000) != 0) {
    fVar1 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
    fVar4 = fVar4 * fVar1;
    fVar5 = fVar5 * fVar1;
    fVar6 = fVar1 * fVar6;
    fVar7 = fVar7 * fVar1;
  }
  fVar1 = *(float *)(in_ECX + 0x1d0);
  *param_1 = fVar4 * fVar1 * fVar3;
  param_1[1] = fVar5 * fVar1 * fVar3;
  param_1[2] = fVar1 * fVar6 * fVar3;
  param_1[3] = fVar7 * fVar1 * fVar3;
  return;
}



// ===== 0054d740 FUN_0054d740

void FUN_0054d740(float *param_1)

{
  int iVar1;
  int in_ECX;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  if (*(int *)(in_ECX + 0x150) == 4) {
    iVar1 = FUN_00510430();
    if (iVar1 != 0) {
      FUN_005406c0(in_ECX + 0x220);
      return;
    }
  }
  FUN_00549f80(&local_50);
  *param_1 = *(float *)(in_ECX + 0x220) * local_50 + local_40 * *(float *)(in_ECX + 0x224) +
             local_30 * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_20;
  param_1[4] = *(float *)(in_ECX + 0x234) * local_40 + local_50 * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_30 + *(float *)(in_ECX + 0x23c) * local_20;
  param_1[8] = *(float *)(in_ECX + 0x244) * local_40 + *(float *)(in_ECX + 0x240) * local_50 +
               *(float *)(in_ECX + 0x248) * local_30 + *(float *)(in_ECX + 0x24c) * local_20;
  param_1[0xc] = *(float *)(in_ECX + 0x254) * local_40 + local_50 * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_30 + *(float *)(in_ECX + 0x25c) * local_20;
  param_1[1] = *(float *)(in_ECX + 0x220) * local_4c + local_3c * *(float *)(in_ECX + 0x224) +
               local_2c * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_1c;
  param_1[5] = *(float *)(in_ECX + 0x234) * local_3c + local_4c * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_2c + *(float *)(in_ECX + 0x23c) * local_1c;
  param_1[9] = *(float *)(in_ECX + 0x244) * local_3c + *(float *)(in_ECX + 0x240) * local_4c +
               *(float *)(in_ECX + 0x248) * local_2c + *(float *)(in_ECX + 0x24c) * local_1c;
  param_1[0xd] = *(float *)(in_ECX + 0x254) * local_3c + local_4c * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_2c + *(float *)(in_ECX + 0x25c) * local_1c;
  param_1[2] = *(float *)(in_ECX + 0x220) * local_48 + local_38 * *(float *)(in_ECX + 0x224) +
               local_28 * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_18;
  param_1[6] = *(float *)(in_ECX + 0x234) * local_38 + local_48 * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_28 + *(float *)(in_ECX + 0x23c) * local_18;
  param_1[10] = *(float *)(in_ECX + 0x244) * local_38 + *(float *)(in_ECX + 0x240) * local_48 +
                *(float *)(in_ECX + 0x248) * local_28 + *(float *)(in_ECX + 0x24c) * local_18;
  param_1[0xe] = *(float *)(in_ECX + 0x254) * local_38 + local_48 * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_28 + *(float *)(in_ECX + 0x25c) * local_18;
  param_1[3] = *(float *)(in_ECX + 0x220) * local_44 + local_34 * *(float *)(in_ECX + 0x224) +
               local_24 * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_14;
  param_1[7] = local_34 * *(float *)(in_ECX + 0x234) + local_44 * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_24 + local_14 * *(float *)(in_ECX + 0x23c);
  param_1[0xb] = *(float *)(in_ECX + 0x244) * local_34 + *(float *)(in_ECX + 0x240) * local_44 +
                 local_24 * *(float *)(in_ECX + 0x248) + *(float *)(in_ECX + 0x24c) * local_14;
  param_1[0xf] = local_34 * *(float *)(in_ECX + 0x254) + local_44 * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_24 + local_14 * *(float *)(in_ECX + 0x25c);
  return;
}



// ===== 0054f090 FUN_0054f090

undefined4 FUN_0054f090(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x570,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::Light::ctor_dtor(DAT_01279a78);
  return uVar2;
}



// ===== 00550f20 FUN_00550f20

void FUN_00550f20(int param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  FUN_00514b80(param_1 + 0x90);
  FUN_00548a10(in_ECX + 0x90);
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
  FUN_0049b540(param_1 + 0x154);
  *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  if (*(int *)(in_ECX + 0x160) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x160) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x160) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(param_1 + 0x160);
  *(int *)(in_ECX + 0x160) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 00555420 FUN_00555420

void FUN_00555420(void)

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



// ===== 00555740 FUN_00555740

void FUN_00555740(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x2e0) + iVar2 * 4) != 0) &&
         (puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x2e0) + iVar2 * 4),
         puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// ===== 0055c970 FUN_0055c970

void FUN_0055c970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0055c7c0(param_1,param_2,param_3,param_4);
  FUN_0057e460(uVar1);
  return;
}



// ===== 0055da40 FUN_0055da40

void FUN_0055da40(void)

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



// ===== 00562be0 FUN_00562be0

void FUN_00562be0(int param_1)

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



// ===== 00563280 FUN_00563280

void FUN_00563280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  FUN_00563180(param_1,param_2,param_3,param_4,param_5,0,0,0,0,param_6,param_7,param_8,param_9,
               param_10);
  return;
}



// ===== 00563a40 FUN_00563a40

void FUN_00563a40(void)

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



// ===== 00565b80 FUN_00565b80

void FUN_00565b80(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))((byte *)(in_ECX + 0x84),4);
    if ((*(byte *)(in_ECX + 0x84) & 1) == 0) {
      (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,0x30);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,0x30);
  }
  return;
}



// ===== 005704e0 FUN_005704e0

void FUN_005704e0(void)

{
  if (DAT_01279b84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b84)(1);
  }
  DAT_01279b84 = (undefined4 *)0x0;
  return;
}



// ===== 005737f0 FUN_005737f0

undefined4 FUN_005737f0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_00bccd60();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return *(undefined4 *)(in_ECX + 8);
}



// ===== 00579720 FUN_00579720

void FUN_00579720(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_00578e70);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0057c380 FUN_0057c380

uint FUN_0057c380(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_EAX;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_4 [4];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  FUN_00467320(*param_1);
  iVar1 = *(int *)(in_ECX + 0x40);
  piVar4 = (int *)FUN_0057bee0(local_4,&param_1);
  iVar2 = *piVar4;
  iVar1 = *(int *)(iVar1 + 4);
  uVar5 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = InterlockedDecrement(param_1 + -1);
    if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -1,DAT_011e86d8);
    }
  }
  if (iVar2 == iVar1) {
    return uVar5 & 0xffffff00;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x10);
  *param_2 = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



// ===== 0058b2b0 FUN_0058b2b0

undefined4 FUN_0058b2b0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
            L"%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f \t\t\t\t\t\t\t\t\t%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f %f"
           );
  return 1;
}



// ===== 0058c3c0 FUN_0058c3c0

void FUN_0058c3c0(byte param_1)

{
  undefined4 in_ECX;
  
  Connect::NodeCache::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00593460 FUN_00593460

void FUN_00593460(int param_1)

{
  LONG LVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(param_1);
  local_4 = 0;
  FUN_0043bdc0(&param_1);
  local_4 = 0xffffffff;
  if (param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x24);
  uVar4 = 0;
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_005909f0(*(int *)(in_ECX + 0x1c));
  }
  FUN_00592ff0(local_14,uVar2,uVar3,uVar4);
  ExceptionList = local_c;
  return;
}



// ===== 005943d0 FUN_005943d0

void FUN_005943d0(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  iVar2 = 0xf;
  puVar1 = in_ECX;
  do {
    puVar1 = puVar1 + 3;
    _vector_constructor_iterator_(puVar1,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  in_ECX[0x33] = 0;
  return;
}



// ===== 00595330 FUN_00595330

void FUN_00595330(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    for (iVar1 = *(int *)(in_ECX + 0x34 + iVar1 * 8); iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_005d9a00();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



// ===== 0059fda0 FUN_0059fda0

void FUN_0059fda0(void)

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



// ===== 005a6ae0 FUN_005a6ae0

void FUN_005a6ae0(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e3c340;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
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
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = FUN_005a4c80(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_005a65f0(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_005a4c80(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 005ad8e0 FUN_005ad8e0

void FUN_005ad8e0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 005bfb10 FUN_005bfb10

undefined4 FUN_005bfb10(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x10)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// ===== 005c3dc0 FUN_005c3dc0

void FUN_005c3dc0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    FUN_005c38c0(param_1);
  }
  return;
}



// ===== 005c4a50 FUN_005c4a50

void FUN_005c4a50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  
  uVar5 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0xc4)) && (piVar1 != (int *)0x0)) {
    if (**(int **)(in_ECX + 0x1d0) != 0) {
      FUN_005eff40();
    }
    cVar3 = FUN_005f0440();
    if (cVar3 == '\0') {
      FUN_005a0480();
      FUN_005a0480();
      FUN_005a0480();
      *(int *)(in_ECX + 0x198) = piVar1[0xd6];
      (**(code **)(*piVar1 + 0x200))();
      FUN_00480c70();
      iVar6 = FUN_00480de0();
      while (iVar6 != 0) {
        FUN_00480d20();
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        for (puVar7 = *(undefined4 **)(iVar6 + 0x88); puVar7 != puVar2; puVar7 = puVar7 + 1) {
          std::bad_alloc::ctor_dtor(*puVar7);
        }
        iVar6 = FUN_00480de0();
      }
      (**(code **)(*piVar1 + 0x204))();
      FUN_00480c70();
      iVar6 = FUN_00480de0();
      while (iVar6 != 0) {
        FUN_00480d20();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = FUN_00480de0();
      }
      (**(code **)(*piVar1 + 0x208))();
      FUN_00480c70();
      iVar6 = FUN_00480de0();
      while (iVar6 != 0) {
        FUN_00480d20();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = FUN_00480de0();
      }
      *(undefined1 *)(in_ECX + 0x194) = *(undefined1 *)((int)piVar1 + 0x281);
      uVar4 = FUN_005c0830();
      *(undefined1 *)(in_ECX + 0x195) = uVar4;
    }
  }
  return;
}



// ===== 005d79c0 FUN_005d79c0

void FUN_005d79c0(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  local_4 = 1;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      if (((uint)puVar5[5] < param_2[1]) ||
         (((uint)puVar5[5] <= param_2[1] && ((uint)puVar5[4] <= *param_2)))) {
        puVar4 = (undefined4 *)puVar5[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar5;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,puVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_005d6df0();
  }
  if ((puVar3[1] < param_2[5]) || ((puVar3[1] <= param_2[5] && (*puVar3 <= param_2[4])))) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar5,puVar3);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// ===== 005ddbe0 FUN_005ddbe0

undefined4 FUN_005ddbe0(int *param_1,float *param_2,int *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  double local_74;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_5c;
  undefined1 local_4c [16];
  undefined4 local_3c;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar6 = *param_1;
  iVar12 = 0;
  local_8c = 0.0;
  local_9c = 0;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  local_78 = *(float *)(iVar8 * 0x5c + 0x90 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_88 = *(float *)(iVar6 * 0x5c + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
  fVar4 = 0.0;
  if (param_3 != (int *)0x0) {
    if (param_3[1] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3,DAT_011e86d8);
    }
    uVar13 = (int)((param_4 + 0.005) / local_88) + 1;
    if (uVar13 != param_3[1]) {
      if ((int)uVar13 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar13 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar13 * 0xc),&DAT_011e86e0);
      if (*param_3 != 0) {
        uVar11 = param_3[1];
        if ((int)uVar13 < param_3[1]) {
          uVar11 = uVar13;
        }
        if (uVar11 != 0) {
          puVar9 = (undefined4 *)(iVar6 + 8 + uVar11 * 0xc);
          do {
            puVar10 = puVar9 + -3;
// ===== 005ebe20 FUN_005ebe20

void FUN_005ebe20(int param_1)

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
      cVar2 = FUN_00591c10(iVar4);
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

// ===== 005f14c0 FUN_005f14c0

undefined4 FUN_005f14c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_40 [8];
  undefined1 local_20 [32];
  
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    if (*in_ECX == 6) {
      iVar4 = in_ECX[0x1e];
    }
    else {
      iVar4 = in_ECX[0x1d];
    }
    FUN_005d3b30();
    iVar2 = 0;
    if (*(int *)(iVar4 + 0xa4c) != 0) {
      iVar2 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
    }
    uVar3 = iVar2 - 1;
    FUN_005e6e40();
    FUN_005dc540(param_2,local_20,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178));
    if (in_ECX[0x14] + 1U < uVar3) {
      iVar4 = uVar3 * 0x24;
      do {
        if (*in_ECX == 6) {
          iVar2 = in_ECX[0x1e];
        }
        else {
          iVar2 = in_ECX[0x1d];
        }
        FUN_005d3b30();
        FUN_005e6eb0(*(int *)(iVar2 + 0xa4c) + iVar4);
        cVar1 = gaia::AIMap_PositionInfo::ctor_dtor(local_40,local_20,0);
        if (cVar1 == '\0') {
          w_LeaveCriticalSection();
          piVar5 = local_40;
          goto LAB_005f1603;
        }
        uVar3 = uVar3 - 1;
        iVar4 = iVar4 + -0x24;
      } while (in_ECX[0x14] + 1U < uVar3);
    }
    w_LeaveCriticalSection();
  }
  piVar5 = &DAT_010f4004;
LAB_005f1603:
  FUN_005e6eb0(piVar5);
  return param_1;
}



// ===== 00617fb0 FUN_00617fb0

void FUN_00617fb0(void)

{
  undefined1 local_120 [268];
  uint local_14;
  
  local_14 = DAT_01106d90 ^ (uint)local_120;
  hkShapeCollectionFilter::ctor_dtor(0);
  __security_check_cookie(local_14 ^ (uint)local_120);
  return;
}



// ===== 006185d0 FUN_006185d0

void FUN_006185d0(void)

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



// ===== 00618ae0 FUN_00618ae0

void FUN_00618ae0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = FUN_005bf270();
      FUN_00bbb720(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1d) = 0;
  }
  return;
}



// ===== 0062fda0 FUN_0062fda0

void FUN_0062fda0(void)

{
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  FUN_006372e0(9,&LAB_0062fd50,in_ECX);
  FUN_006372e0(10,&LAB_0062fd50,in_ECX);
  FUN_006372e0(0x15,&LAB_0062fd50,in_ECX);
  FUN_006372e0(0x16,&LAB_0062fd50,in_ECX);
  in_ECX[0x278] = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *in_ECX = 1;
  in_ECX[0x2e0] = 0;
  *(undefined4 *)(in_ECX + 0x2d8) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0;
  in_ECX[0x2e8] = 0;
  *(undefined4 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x314) = 0;
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0063acb0 FUN_0063acb0

void FUN_0063acb0(undefined4 param_1)

{
  FUN_0063a4c0(param_1,0);
  return;
}



// ===== 0063e3f0 FUN_0063e3f0

void FUN_0063e3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0065f000 FUN_0065f000

void FUN_0065f000(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *in_ECX;
  uint *extraout_ECX;
  uint uVar4;
  int iVar5;
  
  if (*in_ECX == 0x14) {
    uVar2 = FUN_0065ef50();
    FUN_0065ef90(uVar2);
    in_ECX = extraout_ECX;
  }
  uVar1 = *in_ECX;
  uVar4 = 0;
  puVar3 = in_ECX;
  if (uVar1 != 0) {
    do {
      if (puVar3[4] < param_2) break;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 4;
    } while (uVar4 < uVar1);
  }
  if (uVar4 < uVar1) {
    puVar3 = in_ECX + (uVar1 + 1) * 4;
    iVar5 = uVar1 - uVar4;
    do {
      puVar3[-2] = puVar3[-6];
      puVar3[-1] = puVar3[-5];
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3 = puVar3 + -4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX[uVar4 * 4 + 5] = param_3;
  in_ECX[uVar4 * 4 + 4] = param_2;
  in_ECX[uVar4 * 4 + 2] = *param_1;
  in_ECX[uVar4 * 4 + 3] = param_1[1];
  *in_ECX = *in_ECX + 1;
  return;
}



// ===== 0065f090 FUN_0065f090

undefined4 * FUN_0065f090(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  int extraout_ECX;
  
  iVar2 = *in_ECX;
  *param_1 = 0;
  param_1[1] = 0x80000000;
  if (iVar2 != 0) {
    iVar2 = FUN_0065ef10();
    uVar1 = *(undefined4 *)(iVar2 * 0x10 + 0xc + extraout_ECX);
    *param_1 = *(undefined4 *)(iVar2 * 0x10 + 8 + extraout_ECX);
    param_1[1] = uVar1;
  }
  return param_1;
}



// ===== 00661bc0 FUN_00661bc0

float10 FUN_00661bc0(float param_1)

{
  float fVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  iVar4 = 0;
  iVar5 = 0;
  if (iVar3 != 0) {
    puVar2 = (uint *)(in_ECX + 0x18);
    do {
      if ((char)puVar2[1] == '\0') {
        if (*puVar2 <= (uint)param_1) {
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar4 = iVar4 + 1;
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1 = 0.0;
  if (iVar4 != 0) {
    param_1 = (float)iVar5;
    if (iVar5 < 0) {
      param_1 = param_1 + 4.2949673e+09;
    }
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = param_1 / fVar1;
  }
  return (float10)param_1;
}



// ===== 00662500 FUN_00662500

void FUN_00662500(void)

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
  in_ECX[8] = '\0';
  *in_ECX = '\0';
  return;
}



// ===== 00672a30 FUN_00672a30

undefined4 * FUN_00672a30(undefined4 *param_1,DWORD param_2)

{
  DWORD DVar1;
  undefined2 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e466d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_14 = &DAT_00f0d35c;
  DVar1 = FormatMessageW(0x1300,(LPCVOID)0x0,param_2,0x400,(LPWSTR)&local_14,0,(va_list *)0x0);
  *param_1 = 0;
  local_4 = 0;
  local_10 = 1;
  if (DVar1 != 0) {
    std::bad_alloc::ctor_dtor(local_14);
    LocalFree(local_14);
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0067bf50 FUN_0067bf50

void FUN_0067bf50(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    local_4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
  }
  FUN_0062ebf0(&local_4);
  if (local_4 != 0) {
    FUN_0065e240(*param_1,local_4);
  }
  return;
}



// ===== 0067ea10 FUN_0067ea10

void FUN_0067ea10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e470ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193e588 == 7) {
    PCNetwork::WrapperMessage::ctor_dtor(DAT_0193f65c,param_1,1,0,0,0);
    ExceptionList = local_c;
    return;
  }
  piVar2 = DAT_0193e14c;
  if (DAT_0193e14c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_0193e14c == (int *)0x0) {
      if ((DAT_0193e148 & 1) == 0) {
        DAT_0193e148 = DAT_0193e148 | 1;
        local_4 = 0;
        FUN_00473140(2,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0193e14c = &DAT_0193e13c;
    }
    piVar2 = DAT_0193e14c;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"unable to send net message, no longer connected to game");
  }
  ExceptionList = local_c;
  return;
}



// ===== 0067ff20 FUN_0067ff20

void FUN_0067ff20(void)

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



// ===== 00682d10 FUN_00682d10

bool FUN_00682d10(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 2;
}



// ===== 0068ab20 FUN_0068ab20

void FUN_0068ab20(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4813b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x12;
  *(undefined1 *)(iVar2 + 0x18b) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068b3d0 FUN_0068b3d0

void FUN_0068b3d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_00689aa0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  *(undefined4 **)(in_ECX + 8) = puVar2 + 2;
  return;
}



// ===== 0069d530 FUN_0069d530

void FUN_0069d530(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int *in_ECX;
  int *piVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49acb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
  piVar5 = (int *)in_ECX[4];
  do {
    if (piVar5 == (int *)0x0) {
      iVar2 = FUN_004665d0(0x1e8,DAT_0193e158);
      piVar5 = (int *)0x0;
      local_4 = 0;
      if (iVar2 != 0) {
        piVar5 = (int *)FUN_0067e630(param_1,param_2,*in_ECX);
      }
      local_4 = 0xffffffff;
      if (in_ECX[5] == 0) {
        in_ECX[4] = (int)piVar5;
      }
      else {
        *(int **)(in_ECX[5] + 4) = piVar5;
        *piVar5 = in_ECX[5];
      }
      in_ECX[5] = (int)piVar5;
      iVar2 = FUN_00679630(uVar1);
      piVar5[0x76] = iVar2;
LAB_0069d60d:
      psVar3 = (short *)(param_1 + 0x1b0);
      piVar5 = piVar5 + 0x79;
      piVar4 = in_ECX + 1;
      iVar2 = 4;
      do {
        *(bool *)piVar5 = *psVar3 == (short)*piVar4;
        psVar3 = psVar3 + 1;
        piVar4 = (int *)((int)piVar4 + 2);
        piVar5 = (int *)((int)piVar5 + 1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *in_ECX = *in_ECX + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
      ExceptionList = local_c;
      return;
    }
    if (param_1 == -0xc0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x108);
    }
    if ((piVar5[0x46] == *piVar4) && (piVar5[0x47] == piVar4[1])) {
      iVar2 = FUN_00679630(uVar1);
      piVar5[0x76] = iVar2;
      FUN_0067d400(param_1,param_2);
      goto LAB_0069d60d;
    }
    piVar5 = (int *)piVar5[1];
  } while( true );
}



// ===== 0069eda0 FUN_0069eda0

void FUN_0069eda0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0069eaf0(in_ECX + 0x98,2,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 006a1ea0 FUN_006a1ea0

void FUN_006a1ea0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x149) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x149) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x149);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x149);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x149);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x149);
  }
  if (*(char *)(*in_ECX + 0x149) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// ===== 006dd550 FUN_006dd550

void FUN_006dd550(void)

{
  if (DAT_019421a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421a0)(1);
  }
  DAT_019421a0 = (undefined4 *)0x0;
  return;
}



// ===== 006dfed0 FUN_006dfed0

void FUN_006dfed0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_006eb620(param_1);
  *(undefined1 *)(in_ECX + 0x40) = 4;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  return;
}



// ===== 006f5910 FUN_006f5910

void FUN_006f5910(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 006fdb70 FUN_006fdb70

void FUN_006fdb70(void)

{
  FUN_006fbfe0();
  return;
}



// ===== 00706140 FUN_00706140

void FUN_00706140(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_3c;
  int local_38;
  undefined1 local_20 [28];
  
  if (((DAT_012790c4 != 0) && (iVar2 = FUN_004eb140(), iVar2 != 0)) &&
     (cVar1 = FUN_00488ca0(DAT_01957a18), cVar1 != '\0')) {
    iVar7 = 0;
    iVar3 = std::bad_alloc::ctor_dtor();
    iVar4 = FUN_00480de0();
    while (iVar4 != 0) {
      FUN_00480d20();
      FUN_00700330(*(undefined4 *)(iVar4 + 0x30),0xfffffffe,iVar7,*(undefined4 *)(iVar4 + 0x28),
                   *(undefined4 *)(iVar4 + 0x2c),local_20);
      iVar7 = iVar7 + 1;
      iVar4 = FUN_00480de0();
    }
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar3,DAT_011e86d8);
    }
    iVar7 = *(int *)(iVar2 + 0x178);
    local_38 = 0;
    if (0 < iVar7) {
      do {
        uVar6 = *(uint *)(*(int *)(iVar2 + 0x174) + local_38 * 4) & 0xffff;
        local_3c = (&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(iVar2 + 0x174) + local_38 * 4)) {
          local_3c = 0;
        }
        iVar4 = 0;
        iVar5 = std::bad_alloc::ctor_dtor();
        iVar3 = FUN_00480de0();
        while (iVar3 != 0) {
          FUN_00480d20();
          FUN_00700330(*(undefined2 *)(local_3c + 0x140),0xffffffff,iVar4,
                       *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c),local_20);
          iVar4 = iVar4 + 1;
          iVar3 = FUN_00480de0();
        }
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar5,DAT_011e86d8);
        }
        local_38 = local_38 + 1;
      } while (local_38 < iVar7);
    }
  }
  return;
}



// ===== 007107e0 FUN_007107e0

ushort FUN_007107e0(void)

{
  ushort uVar1;
  uint uVar2;
  size_t sVar3;
  LONG LVar4;
  char *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  FUN_00467360(&DAT_00f43168);
  local_4 = 0;
  FUN_0045cc40(&DAT_00f0b108);
  FUN_0045cc40("30.07.0415.02");
  FUN_0045cc40(&DAT_00f43160);
  sVar3 = strnlen(local_14,0x7fffffff);
  FUN_00487af0(local_14,sVar3,&local_10);
  uVar2 = (uint)local_10 >> 0x10;
  uVar1 = (ushort)local_10;
  if (local_14 != (char *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return (ushort)uVar2 ^ uVar1;
}



// ===== 0072a400 FUN_0072a400

void FUN_0072a400(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  int *piStack_64;
  int *piStack_5c;
  undefined1 local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_34 [48];
  
  puStack_74 = local_58;
  puStack_78 = (undefined1 *)0x72a421;
  (**(code **)(*DAT_0127967c + 0x158))();
  puStack_78 = auStack_34;
  (**(code **)(*piStack_5c + 0x30))(piStack_5c);
  (**(code **)(*piStack_64 + 8))(piStack_64);
  uStack_50 = param_2;
  uStack_4c = param_4;
  uStack_48 = param_3;
  uStack_44 = param_5;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1,0,"PixelOffset");
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1,0,"TexCoordinates");
  (**(code **)(*param_1 + 0x88))(param_1,uVar1,&puStack_78);
  (**(code **)(*param_1 + 0x88))(param_1,uVar2,&puStack_74);
  FPStateSaver::ctor_dtor(param_1);
  (**(code **)(*DAT_0127967c + 0x9c))(5,0,2);
  return;
}



// ===== 00731d90 FUN_00731d90

void FUN_00731d90(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa0) * 0x20 + in_ECX;
  piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(*(int *)(iVar1 + 0x30) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(*(int *)(iVar1 + 0x34) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(DAT_0127967c + 4);
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 4));
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x30) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x70) + 4));
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x74) + 4));
  if (*(int *)(iVar1 + 0x38) != 0) {
    piVar3 = *(int **)(*(int *)(iVar1 + 0x38) + 4);
    (**(code **)(*piVar3 + 0x54))(piVar3,0);
    (**(code **)(*piVar2 + 0x7c))
              (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x38) + 4),
               *(undefined4 *)(*(int *)(in_ECX + 0x78) + 4));
  }
  return;
}



// ===== 00734c50 FUN_00734c50

undefined4 FUN_00734c50(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x44);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x48) - iVar2 >> 2 != 0)) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
    }
    if (*(int *)(iVar2 + -4 + iVar1 * 4) != 0) {
      if ((iVar2 == 0) || (*(int *)(in_ECX + 0x48) - iVar2 >> 2 == 0)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
        }
        iVar2 = *(int *)(iVar2 + -4 + iVar1 * 4);
      }
      if ((iVar2 == DAT_011e5708) && (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708)) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00735470 FUN_00735470

int FUN_00735470(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  LONG LVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  uint *local_c;
  
  iVar2 = *in_ECX;
  iVar9 = iVar2 + 1;
  if (in_ECX[1] < iVar9) {
    in_ECX[1] = iVar9;
  }
  if ((in_ECX[3] < iVar9) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
    if ((int)uVar3 < 1) {
      pvVar5 = (void *)in_ECX[2];
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar6 + 1;
        *puVar6 = uVar3;
        _eh_vector_constructor_iterator_
                  (local_c,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
      }
      if (in_ECX[2] != 0) {
        iVar9 = in_ECX[3];
        if (iVar2 < in_ECX[3]) {
          iVar9 = iVar2;
        }
        while (iVar9 != 0) {
          iVar4 = in_ECX[2];
          iVar9 = iVar9 + -1;
          if ((local_c[iVar9] != 0) &&
             (LVar7 = InterlockedDecrement((LONG *)(local_c[iVar9] - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_c[iVar9] - 4,DAT_011e86d8);
          }
          uVar8 = *(uint *)(iVar4 + iVar9 * 4);
          local_c[iVar9] = uVar8;
          if (uVar8 != 0) {
            InterlockedIncrement((LONG *)(uVar8 - 4));
          }
        }
        pvVar5 = (void *)in_ECX[2];
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)local_c;
    }
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  piVar1 = (int *)(in_ECX[2] + iVar2 * 4);
  if ((*piVar1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1 + -4,DAT_011e86d8);
  }
// ===== 007408c0 FUN_007408c0

void FUN_007408c0(int *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = param_1[1];
  if ((param_2 < iVar5) && (iVar5 != 0)) {
    if ((1 < iVar5) && (param_2 < iVar5 + -1)) {
      iVar5 = param_2 << 4;
      do {
        FUN_007404f0(iVar5 + *param_1 + 0x10);
        param_2 = param_2 + 1;
        iVar5 = iVar5 + 0x10;
      } while (param_2 < param_1[1] + -1);
    }
    uVar1 = param_1[1] - 1;
    if (uVar1 != param_1[1]) {
      if (0 < (int)uVar1) {
        uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x10);
        puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
        if (puVar3 == (uint *)0x0) {
          puVar6 = (uint *)0x0;
        }
        else {
          puVar6 = puVar3 + 1;
          *puVar3 = uVar1;
          _eh_vector_constructor_iterator_
                    (puVar6,0x10,uVar1,(_func_void_void_ptr *)&LAB_0045b7a0,FUN_0045b7b0);
        }
        if (*param_1 != 0) {
          uVar4 = uVar1;
          if (param_1[1] <= (int)uVar1) {
            uVar4 = param_1[1];
          }
          if (uVar4 != 0) {
            iVar5 = uVar4 << 4;
            do {
              iVar5 = iVar5 + -0x10;
              uVar4 = uVar4 - 1;
              FUN_007404f0(*param_1 + iVar5);
            } while (uVar4 != 0);
          }
          pvVar2 = (void *)*param_1;
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        *param_1 = (int)puVar6;
        param_1[1] = uVar1;
        return;
      }
      pvVar2 = (void *)*param_1;
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      *param_1 = 0;
      param_1[1] = uVar1;
    }
  }
  return;
}



// ===== 00751bd0 FUN_00751bd0

void FUN_00751bd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x550) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x550) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00752cc0 FUN_00752cc0

int FUN_00752cc0(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(undefined4 *)(in_ECX + 0xa8) >> 8);
  switch(*(undefined4 *)(in_ECX + 0xa8)) {
  default:
    return (uint)uVar1 << 8;
  case 3:
  case 4:
  case 5:
  case 9:
    return CONCAT31(uVar1,1);
  }
}



// ===== 00770ab0 FUN_00770ab0

int FUN_00770ab0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0xb0, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0x80;
  }
  return iVar2;
}



// ===== 00775df0 FUN_00775df0

void FUN_00775df0(void)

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



// ===== 007872f0 FUN_007872f0

void FUN_007872f0(char param_1,float param_2)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  if (DAT_0193e588 == 7) {
    cVar2 = FUN_00682cf0();
    if (cVar2 == '\0') {
      iVar4 = FUN_00680cd0();
      if (*(int *)(iVar4 + 4) == 0) {
        fVar1 = *(float *)(iVar4 + 0xc);
        cVar2 = *(char *)(iVar4 + 8);
        cVar3 = (**(code **)(*DAT_0193f658 + 8))();
        if ((cVar3 == '\0') || (param_1 == '\0')) {
          param_2 = 0.0;
          cVar2 = '\0';
        }
        else if (cVar2 == '\0') {
          cVar2 = '\x01';
          if (param_2 < 0.0) {
            param_2 = 5.9;
          }
        }
        else {
          param_2 = fVar1 - 1.0;
        }
        FUN_0068ae20(cVar2,param_2);
      }
    }
  }
  return;
}



// ===== 007a3c60 FUN_007a3c60

void FUN_007a3c60(void)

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



// ===== 007a5f50 FUN_007a5f50

int FUN_007a5f50(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xa8) == param_1) || (*(int *)(in_ECX + 0xa8) + 1 == param_1)) {
    return *(int *)(in_ECX + 0xe4) + *(int *)(in_ECX + 0xa4);
  }
  return *(int *)(in_ECX + 0xe4);
}



// ===== 007a6cb0 FUN_007a6cb0

void FUN_007a6cb0(int param_1,float *param_2)

{
  int iVar1;
  int in_ECX;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if ((*pbVar2 & 1) != 0) {
    *param_2 = *(float *)(pbVar2 + 0xbc);
    param_2[1] = *(float *)(pbVar2 + 0xc0);
    param_2[2] = *(float *)(pbVar2 + 0xc4);
    return;
  }
  if (*(float *)(*(int *)(in_ECX + 0x13c) + param_1 * 8) == 3.4028235e+38) {
    *param_2 = 3.4028235e+38;
    param_2[1] = 3.4028235e+38;
    param_2[2] = 3.4028235e+38;
    return;
  }
  *param_2 = (*(float *)(*(int *)(in_ECX + 0x13c) + 4 + param_1 * 8) +
             *(float *)(*(int *)(in_ECX + 0x13c) + param_1 * 8)) * 0.5 + *(float *)(pbVar2 + 0xb0);
  iVar1 = *(int *)(in_ECX + 0x14c);
  param_2[1] = (*(float *)(*(int *)(in_ECX + 0x144) + 4 + param_1 * 8) +
               *(float *)(*(int *)(in_ECX + 0x144) + param_1 * 8)) * 0.5 + *(float *)(pbVar2 + 0xb4)
  ;
  param_2[2] = (*(float *)(iVar1 + 4 + param_1 * 8) + *(float *)(iVar1 + param_1 * 8)) * 0.5 +
               *(float *)(pbVar2 + 0xb8);
  return;
}



// ===== 007a9550 FUN_007a9550

undefined1 FUN_007a9550(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xdf0) <= 0.0) {
    return 0;
  }
  return 1;
}



// ===== 007af4c0 FUN_007af4c0

void FUN_007af4c0(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_007ab420(&local_c);
  *(undefined4 *)(param_1 + 0x24) = local_c;
  *(undefined4 *)(param_1 + 0x28) = local_8;
  *(undefined4 *)(param_1 + 0x2c) = local_4;
  FUN_004f11a0(in_ECX + 0x3b8);
  return;
}



// ===== 007b16d0 FUN_007b16d0

void FUN_007b16d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  iVar1 = param_1[1];
  if ((*(int *)(in_ECX + 0x280) != *param_1) || (*(int *)(in_ECX + 0x284) != iVar1)) {
    *(int *)(in_ECX + 0x280) = *param_1;
    *(int *)(in_ECX + 0x284) = iVar1;
    uVar2 = *(uint *)(in_ECX + 0x288) & 0xffff;
    if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x288)) &&
       (((&DAT_011e8cf0)[uVar2 * 2] != 0 &&
        (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)))) {
      TestNode::vf07();
    }
    *(undefined4 *)(in_ECX + 0x288) = 0;
  }
  return;
}



// ===== 007b5660 FUN_007b5660

void FUN_007b5660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007aa740(param_1,param_2,param_3);
  return;
}



// ===== 007bedc0 FUN_007bedc0

void FUN_007bedc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Connect::ParamErrorBase::ctor_dtor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 007d5140 FUN_007d5140

void FUN_007d5140(undefined4 *param_1,int *param_2)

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



// ===== 007d8610 FUN_007d8610

undefined4 FUN_007d8610(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = FUN_007ab7b0();
    if (iVar1 != 0) {
      uVar2 = FUN_0087d360();
      return uVar2;
    }
  }
  return 5;
}



// ===== 007e5310 FUN_007e5310

void FUN_007e5310(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 10;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  if (piVar1 != param_1 + 10) {
    uVar2 = param_1[0xb];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[10];
      if (uVar2 != in_ECX[0xb]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xb] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[0xb]) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0xb]);
      }
    }
  }
  return;
}



// ===== 007ea250 FUN_007ea250

void FUN_007ea250(void)

{
  if (DAT_01957cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd8)(1);
  }
  DAT_01957cd8 = (undefined4 *)0x0;
  return;
}



// ===== 007ece30 FUN_007ece30

void FUN_007ece30(void)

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



// ===== 007fc2e0 FUN_007fc2e0

void FUN_007fc2e0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar2 = 0;
  }
  FUN_00514b80(iVar2 + 0x90);
  return;
}



// ===== 007fe380 FUN_007fe380

uint FUN_007fe380(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if (param_1 - 10U < 10) {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x44)) {
      piVar4 = *(int **)(in_ECX + 0x40);
      do {
        if (*piVar4 == param_1) {
          uVar2 = (*(int **)(in_ECX + 0x40))[iVar3 * 3 + 1];
          return ~uVar1 & uVar2 | ~uVar2 & uVar1;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar3 < *(int *)(in_ECX + 0x44));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      piVar4 = *(int **)(in_ECX + 0x48);
      do {
        if (*piVar4 == param_1) {
          uVar2 = (*(int **)(in_ECX + 0x48))[iVar3 * 3 + 1];
          return ~uVar1 & uVar2 | ~uVar2 & uVar1;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar3 < *(int *)(in_ECX + 0x4c));
      return 0;
    }
  }
  return 0;
}



// ===== 0080e180 FUN_0080e180

void FUN_0080e180(void)

{
  if (DAT_019595a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595a8)(1);
  }
  DAT_019595a8 = (undefined4 *)0x0;
  return;
}



// ===== 00812000 FUN_00812000

void FUN_00812000(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 8);
  }
  return;
}



// ===== 00815030 FUN_00815030

void FUN_00815030(void)

{
  if (DAT_019595c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595c4)(1);
  }
  DAT_019595c4 = (undefined4 *)0x0;
  return;
}



// ===== 00815800 FUN_00815800

void FUN_00815800(void)

{
  if (DAT_019595c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595c8)(1);
  }
  DAT_019595c8 = (undefined4 *)0x0;
  return;
}



// ===== 0081bdc0 FUN_0081bdc0

void FUN_0081bdc0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
  return;
}



// ===== 008320a0 FUN_008320a0

void FUN_008320a0(void)

{
  if (DAT_019596a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a4)(1);
  }
  DAT_019596a4 = (undefined4 *)0x0;
  return;
}



// ===== 00832da0 FUN_00832da0

void FUN_00832da0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00847bf0 FUN_00847bf0

void FUN_00847bf0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5e6a0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = *(undefined8 *)(param_3 + 2);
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
      uVar3 = FUN_00845bc0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 00859800 FUN_00859800

void FUN_00859800(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// ===== 0085a290 FUN_0085a290

void FUN_0085a290(void)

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



// ===== 0085ac30 FUN_0085ac30

void FUN_0085ac30(uint param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    FUN_0085a3e0(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = FUN_00859dc0(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// ===== 0085d090 FUN_0085d090

undefined4 FUN_0085d090(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  undefined4 uStack_24;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f928;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x58U;
  ExceptionList = &local_c;
  local_38 = (&DAT_011e8cf0)[(param_1[100] & 0xffffU) * 2];
  local_34 = (&DAT_011e8cf4)[(param_1[100] & 0xffffU) * 2];
  if (local_34 == param_1[100]) {
    iVar5 = local_38;
  }
  else {
    iVar5 = 0;
  }
  param_1 = (int *)0x0;
  local_4c = 0;
  local_40 = DAT_01277b08;
  local_3c = DAT_01277b0c;
  if (iVar5 != 0) {
    cVar2 = FUN_00488ca0(DAT_01279618);
    if (cVar2 != '\0') {
      param_1 = (int *)(uint)*(ushort *)(iVar5 + 4);
      cVar2 = FUN_00488ca0(DAT_01279618);
      if (cVar2 != '\0') {
        local_40 = *(undefined4 *)(iVar5 + 0x20);
        local_3c = *(undefined4 *)(iVar5 + 0x24);
      }
    }
    local_4c = *(uint *)(*(int *)(iVar5 + 8) + 8) & 0xfff;
  }
  local_48 = piVar1[0x79];
  cVar2 = (**(code **)(*piVar1 + 0x54))(uVar3);
  if (cVar2 == '\0') {
    local_48 = 0;
    param_1 = (int *)0x0;
  }
  std::bad_alloc::ctor_dtor(0x16);
  uStack_4 = 0;
  IO::Stream::vf09(&param_1,2,2);
  IO::Stream::vf09(&local_4c,4,4);
  IO::Stream::vf09(&local_40,8,8);
  IO::Stream::vf09(&local_48,4,4);
  uStack_44 = (**(code **)(*piVar1 + 0x44))();
  IO::Stream::vf09(&uStack_44,4,4);
  (**(code **)(iStack_30 + 0xc))(0);
  iStack_30 = 0xffffffec;
  uVar4 = FUN_00487af0(uStack_24,0x16,&param_1);
  puStack_8 = (undefined1 *)0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = pvStack_10;
  return uVar4;
}



// ===== 0085e140 FUN_0085e140

void FUN_0085e140(void)

{
  FUN_0085baa0();
  return;
}



// ===== 00869890 FUN_00869890

void FUN_00869890(void)

{
  if (DAT_01959cc4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc4)(1);
  }
  DAT_01959cc4 = (undefined4 *)0x0;
  return;
}



// ===== 00872e70 FUN_00872e70

void FUN_00872e70(void)

{
  if (DAT_01959ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce0)(1);
  }
  DAT_01959ce0 = (undefined4 *)0x0;
  return;
}



// ===== 00887b30 FUN_00887b30

int FUN_00887b30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x390;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x36c;
  }
  return iVar1;
}



// ===== 0088ce00 FUN_0088ce00

void FUN_0088ce00(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    if (param_1 != '\0') {
      *(undefined4 *)(in_ECX + 0x520) = 0;
      *(undefined1 *)(in_ECX + 0x42d) = 0;
      FUN_007fb8d0();
      return;
    }
    if (*(float *)(in_ECX + 0x520) != 0.0) {
      *(undefined1 *)(in_ECX + 0x42d) = 1;
    }
  }
  return;
}



// ===== 0089dde0 FUN_0089dde0

int FUN_0089dde0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0089db00(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 008ae9c0 FUN_008ae9c0

bool FUN_008ae9c0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = FUN_004ea990();
    return iVar1 != 0;
  }
  if (param_2 == 2) {
    iVar1 = FUN_004ea990();
    return iVar1 != 0;
  }
  iVar1 = FUN_004ea990();
  return iVar1 != 0;
}



// ===== 008b55a0 FUN_008b55a0

void FUN_008b55a0(void)

{
  if (DAT_01959e14 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e14)(1);
  }
  DAT_01959e14 = (undefined4 *)0x0;
  return;
}



// ===== 008bd600 FUN_008bd600

void FUN_008bd600(void)

{
  if (DAT_01959e48 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e48)(1);
  }
  DAT_01959e48 = (undefined4 *)0x0;
  return;
}



// ===== 008c2da0 FUN_008c2da0

void FUN_008c2da0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar5 = 0;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + local_8 * 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) {
        cVar3 = FUN_00488ca0(DAT_01959e5c);
        if (cVar3 != '\0') {
          if (param_1 == 0) {
            *(undefined4 *)(iVar1 + 0x34) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 4);
          }
          if (*(char *)(in_ECX + 0xf8) != '\0') {
            *(undefined1 *)(iVar1 + 0x30) = 1;
          }
        }
        cVar3 = FUN_00488ca0(DAT_01959e54);
        if (cVar3 == '\0') {
          cVar3 = FUN_00488ca0(DAT_012779cc);
          if ((cVar3 != '\0') && (0 < *(int *)(iVar1 + 0x1c))) {
            piVar4 = (int *)(iVar1 + 8);
            do {
              iVar2 = *(int *)(*piVar4 + 8);
              if ((iVar2 != 0) && (cVar3 = FUN_00488ca0(DAT_01959e5c), cVar3 != '\0')) {
                if (param_1 == 0) {
                  *(undefined4 *)(iVar2 + 0x34) = 0;
                }
                else {
                  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 4);
                }
              }
              iVar5 = iVar5 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar5 < *(int *)(iVar1 + 0x1c));
          }
        }
        else {
          if (param_1 == 0) {
            *(undefined4 *)(iVar1 + 0x2c) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 4);
          }
          if (*(char *)(in_ECX + 0xf8) != '\0') {
            *(undefined1 *)(iVar1 + 0x28) = 1;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x30));
  }
  return;
}



// ===== 008c7110 FUN_008c7110

void FUN_008c7110(void)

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



// ===== 008c9dd0 FUN_008c9dd0

void FUN_008c9dd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d8c;
  *(undefined4 *)(DAT_01279d8c + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xd;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  return;
}



// ===== 008cd020 FUN_008cd020

void FUN_008cd020(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008cd1a0 FUN_008cd1a0

void FUN_008cd1a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint3 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  
  fVar1 = *(float *)(in_ECX + 0xc);
  fVar2 = *(float *)(in_ECX + 0x10);
  uVar5 = FUN_00487f60();
  fVar3 = *(float *)(in_ECX + 0x14);
  fVar4 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x24) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = FUN_00487f60();
  *(float *)(in_ECX + 0x28) = (float)uVar5 * DAT_0126e4b8 * (fVar4 - fVar3) + fVar3;
  iVar7 = 4;
  do {
    uVar6 = *(uint *)(*(int *)(in_ECX + 0x1c) + iVar7) & 0xffff;
    if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x1c) + iVar7)) &&
       ((&DAT_011e8cf0)[uVar6 * 2] != 0)) {
      FUN_008cd8e0();
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x20);
  return;
}



// ===== 008cf630 FUN_008cf630

void FUN_008cf630(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x448) != param_1) {
    *(int *)(in_ECX + 0x448) = param_1;
    iVar2 = FUN_004ce200();
    if ((iVar2 != 0) && (cVar1 = FUN_00488ca0(DAT_01279334), cVar1 != '\0')) {
      if (*(int *)(in_ECX + 0x448) == 1) {
        FUN_00517ec0(0,0xffffffff);
        return;
      }
      FUN_00517ec0(0xffff,0xffffffff);
    }
  }
  return;
}



// ===== 008d0350 FUN_008d0350

void FUN_008d0350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x386) != '\0') {
    piVar1 = (int *)FUN_007ab7b0();
    if (piVar1 != (int *)0x0) {
      *(char *)(in_ECX + 0x425) = (char)param_3;
      *(undefined1 *)(in_ECX + 0x386) = 0;
      (**(code **)(*piVar1 + 0xb8))(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



// ===== 008f2e10 FUN_008f2e10

void FUN_008f2e10(void)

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



// ===== 009169d0 FUN_009169d0

void FUN_009169d0(int *param_1)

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



// ===== 00916ce0 FUN_00916ce0

void FUN_00916ce0(void)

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



// ===== 0091c1c0 FUN_0091c1c0

void FUN_0091c1c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  double dVar3;
  
  if ((double)*(float *)(in_ECX + 0xbc) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xb8)) {
    *(int *)(in_ECX + 0xb4) = *(int *)(in_ECX + 0xb4) + 1;
    iVar1 = *(int *)(in_ECX + 0xb4);
    if (2 < iVar1) {
      *(undefined4 *)(in_ECX + 0xb0) = 0;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x1dc);
      dVar3 = *(double *)(DAT_0126deec + 0x30);
    }
    else {
      if (iVar1 != 2) goto LAB_0091c251;
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x1d8);
      dVar3 = *(double *)(DAT_0126deec + 0x30);
    }
    *(float *)(in_ECX + 0xb8) = (float)dVar3;
  }
LAB_0091c251:
  fVar2 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0xbc))) &&
     (fVar2 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0xb8)) /
              *(float *)(in_ECX + 0xbc), 1.0 < fVar2)) {
    fVar2 = 1.0;
  }
  iVar1 = *(int *)(in_ECX + 0xb4);
  if (iVar1 == 1) {
    fVar2 = 1.0;
  }
  else if (iVar1 == 2) {
    fVar2 = 1.0 - fVar2;
  }
  else if (iVar1 == 3) {
    fVar2 = 0.0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[3] = (float)param_2[3] * fVar2 + (1.0 - fVar2) * 0.0;
  return;
}



// ===== 00924ba0 FUN_00924ba0

void FUN_00924ba0(void)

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



// ===== 00925b60 FUN_00925b60

void FUN_00925b60(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e68700;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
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
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = FUN_00922dc0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00924c10(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_00922dc0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 00925df0 FUN_00925df0

void FUN_00925df0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009242b0(param_1,param_2,param_3);
  return;
}



// ===== 0092f040 FUN_0092f040

int * FUN_0092f040(float param_1,float param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  bool bVar14;
  undefined1 auStack_232 [2];
  float local_230;
  float local_22c;
  char cStack_225;
  float local_224;
  float local_220;
  int iStack_21c;
  float local_218;
  float local_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float local_204;
  int iStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  int *piStack_1ec;
  int local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int local_18c;
  int local_188;
  int local_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined1 local_170 [4];
  int local_16c;
  int local_168;
  undefined4 local_164;
  undefined1 auStack_160 [4];
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  float fStack_150;
  float fStack_14c;
  int iStack_148;
  int iStack_144;
// ===== 0093fa70 FUN_0093fa70

void FUN_0093fa70(undefined4 *param_1,int param_2)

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
  iVar1 = *(int *)(iVar4 + 0x858);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x854) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(iVar4 + 0x854) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// ===== 00951e80 FUN_00951e80

void FUN_00951e80(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b37c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  piVar7 = DAT_0195aa50;
  if (DAT_0195aa50 == (int *)0x0) {
    FUN_00471d60(uVar1);
    piVar7 = DAT_0195aa50;
    if (DAT_0195aa50 == (int *)0x0) {
      piVar7 = &DAT_0195aa40;
      if ((DAT_0195aa4c & 1) == 0) {
        DAT_0195aa4c = DAT_0195aa4c | 1;
        local_4 = 0;
        FUN_00473140(1,"game:status");
        local_4 = 0xffffffff;
        DAT_0195aa50 = &DAT_0195aa40;
        FUN_00471d80();
      }
      else {
        DAT_0195aa50 = &DAT_0195aa40;
        FUN_00471d80();
      }
    }
    else {
      FUN_00471d80();
    }
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    iVar5 = -1;
    if (in_ECX[6] != -0x80000000) {
      iVar5 = in_ECX[6];
    }
    iVar4 = in_ECX[7];
    if (iVar4 == -0x80000000) {
      iVar4 = -1;
    }
    iVar2 = in_ECX[5];
    if (iVar2 == -0x80000000) {
      iVar2 = -1;
    }
    local_14 = (undefined4)(longlong)ROUND((float)in_ECX[4] * 100.0);
    FUN_00472900(piVar7,
                 "%s: sessionType=%d, executable hash=%08x, match type=%d, autobalance=%d, dedicated=%d, bandwidth=%d, hosting reliability=%d%%, avg/min/max= %d/%d/%d"
                 ,param_1,*in_ECX,in_ECX[1],in_ECX[2],*(undefined1 *)((int)in_ECX + 0x55),
                 *(undefined1 *)((int)in_ECX + 0x56),in_ECX[3],local_14,iVar2,iVar4,iVar5);
  }
  uVar6 = 0xffffffff;
  local_24 = DAT_0195aa3c;
  if (DAT_0195aa3c == (int *)0x0) {
    FUN_00471d60(uVar1);
    local_24 = DAT_0195aa3c;
    if (DAT_0195aa3c == (int *)0x0) {
      if ((DAT_0195aa4c & 2) == 0) {
        DAT_0195aa4c = DAT_0195aa4c | 2;
        local_4 = 1;
// ===== 0096d3a0 FUN_0096d3a0

void FUN_0096d3a0(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int in_ECX;
  bool bVar11;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float *local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float *local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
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
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  if (((DAT_01106a94 == 1) && (iVar7 = FUN_007aba10(), iVar7 != 0)) &&
     (local_d8 = FUN_005282d0(), local_d8 != 0)) {
    if (param_1 == '\0') {
      iVar8 = FUN_007ab8f0();
      local_d4 = *(float *)(iVar8 + 0x50);
      iVar7 = *(int *)(in_ECX + 0x648);
      local_f0 = *(float *)(in_ECX + 0x6a0);
      local_ec = *(float *)(in_ECX + 0x6a4);
      local_e8 = *(float *)(in_ECX + 0x6a8);
      local_e4 = *(float *)(in_ECX + 0x6ac);
      local_cc = *(float *)(in_ECX + 0x6f4);
      local_114 = *(float *)(in_ECX + 0x6fc);
      local_c8 = DAT_01106aac;
      pfVar10 = (float *)(in_ECX + 0x680);
      local_c4 = (float *)(in_ECX + 0x6d0);
      local_f4 = (float *)(in_ECX + 0x6e0);
      local_d0 = DAT_01106aa8;
    }
// ===== 009742c0 FUN_009742c0

void FUN_009742c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    FUN_00973650(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4 + param_1;
  FUN_00973650(param_1,iVar1,iVar2 * 8 + param_1,param_4);
  FUN_00973650(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -4;
  FUN_00973650(param_3 + iVar2 * -8,iVar3,param_3,param_4);
  FUN_00973650(iVar1,param_2,iVar3,param_4);
  return;
}



// ===== 00976080 FUN_00976080

void FUN_00976080(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            FUN_00974bf0(param_1,param_2,param_4,0,0);
          }
          FUN_00975370(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_00974810(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        FUN_00976080(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_00976080(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_00974f70(param_1,param_2,param_4);
  }
  return;
}



// ===== 009761c0 FUN_009761c0

void FUN_009761c0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int local_34;
  void *local_30 [2];
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  void *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b940;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_30 + -5);
  ExceptionList = &local_c;
  local_18 = *(undefined4 *)(in_ECX + 0x4c);
  local_1c = *(int *)(in_ECX + 0x48);
  FUN_00975fd0(in_ECX + 0x50);
  puVar3 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_4 = 1;
  if (0 < local_1c) {
    local_34 = local_1c;
    pvVar4 = local_14;
    do {
      local_30[0] = pvVar4;
      if ((puVar3 == (undefined4 *)0x0) ||
         ((uint)(local_20 - (int)puVar3 >> 2) <= (uint)((int)local_24 - (int)puVar3 >> 2))) {
        FUN_00974d80(local_24,1,local_30);
        puVar3 = local_28;
      }
      else {
        *local_24 = pvVar4;
        local_24 = local_24 + 1;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x80);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  puVar1 = local_24;
  FUN_00976080(puVar3,local_24,(int)local_24 - (int)puVar3 >> 2,&LAB_00972f30,uVar2);
  for (puVar5 = puVar3; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    FUN_00975060(*puVar5);
  }
  if (puVar3 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar3,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  if (local_14 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_14,0x80,*(int *)((int)local_14 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)local_14 + -0x10,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00977330 FUN_00977330

void FUN_00977330(void)

{
  char *pcVar1;
  ushort *in_ECX;
  
  if ((*(char *)(DAT_0127905c + 0x68) != '\0') && (*(int *)(DAT_01277b7c + 0x140) != 0)) {
    pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"1_gameon");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"2_gameon");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"3_gameon");
        if (pcVar1 == (char *)0x0) {
          pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"4_gameon");
          if (pcVar1 == (char *)0x0) {
            pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"5_gameon");
            if (pcVar1 == (char *)0x0) {
              pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"6_gameon");
              if ((pcVar1 != (char *)0x0) && (in_ECX[5] < 65000)) {
                in_ECX[5] = in_ECX[5] + 1;
              }
            }
            else if (in_ECX[4] < 65000) {
              in_ECX[4] = in_ECX[4] + 1;
              return;
            }
          }
          else if (in_ECX[3] < 65000) {
            in_ECX[3] = in_ECX[3] + 1;
            return;
          }
        }
        else if (in_ECX[2] < 65000) {
          in_ECX[2] = in_ECX[2] + 1;
          return;
        }
      }
      else if (in_ECX[1] < 65000) {
        in_ECX[1] = in_ECX[1] + 1;
        return;
      }
    }
    else if (*in_ECX < 65000) {
      *in_ECX = *in_ECX + 1;
      return;
    }
  }
  return;
}



// ===== 00978960 FUN_00978960

void FUN_00978960(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x330) != '\x01') {
    *(undefined1 *)(in_ECX + 0x330) = 1;
    FUN_004dbae0();
    local_4 = 0;
    local_8 = 0;
    FUN_0053d8a0(&local_4,&local_8,(undefined4 *)(in_ECX + 0x16c),in_ECX + 0x32c,0);
    uVar1 = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x2c8) = 0;
    *(undefined4 *)(in_ECX + 0x2d0) = uVar1;
    *(undefined4 *)(in_ECX + 0x2d4) = uVar1;
    *(undefined4 *)(in_ECX + 0x2d8) = uVar1;
    *(undefined4 *)(in_ECX + 0x2cc) = 0;
    FUN_004b4cc0(0,0,0x3f800000,0,0x3f800000,0,0);
    *(undefined1 *)(in_ECX + 0x2c4) = 1;
  }
  return;
}



// ===== 0098cc00 FUN_0098cc00

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cc00(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cc2e:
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
      goto LAB_0098cc2e;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// ===== 009940c0 FUN_009940c0

undefined4 FUN_009940c0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int iVar3;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    return 0x1f;
  }
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 * 0xc);
  *in_ECX = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[1] = 0;
    return 0x34;
  }
  for (uVar2 = (uint)(param_2 * 0xc) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return 1;
}



// ===== 00995690 FUN_00995690

void FUN_00995690(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  uint uVar7;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar8;
  int *piVar9;
  undefined4 unaff_retaddr;
  int local_50;
  int *local_4c;
  LPCRITICAL_SECTION local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_20;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  local_48 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar5 = *(int **)(in_ECX + 4);
  if (piVar5 != (int *)0x0) {
    while (piVar5[2] != param_1) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    piVar9 = piVar5 + 4;
    local_4c = piVar9;
    if (piVar9 != (int *)0x0) {
      piVar5[0xc] = piVar5[0xc] + 1;
      iVar3 = FUN_00990270(param_1);
      iVar8 = 0;
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 8);
        if ((*(int *)(iVar8 + 0x48) != 0) && ((*(byte *)(param_3 + 10) & 1) != 0)) {
          iVar4 = *(int *)(*(int *)(iVar8 + 0x48) + 8);
          sVar1 = *(short *)(iVar4 + 8);
          *(short *)(param_3 + 8) = sVar1;
          iVar4 = *(int *)(iVar4 + 4);
          if ((iVar4 != 0) && ((*(short *)(iVar4 + 6) == 0 && (*(char *)(iVar4 + 4) != '\0')))) {
            *(short *)(param_3 + 8) = sVar1 + 1;
          }
        }
      }
      if (piVar5[7] == 0) {
        if (iVar3 != 0) {
          local_50 = 0;
          iVar4 = FUN_009a99e0();
          if (local_50 != 0) {
            FUN_009a9b10();
          }
          local_50 = iVar4;
          if (iVar4 != 0) {
            iVar4 = FUN_00995460(param_3);
            if (iVar4 != 0) {
              piVar5 = (int *)FUN_009a8d50(0x5011,0,&local_50);
              if (piVar5 != (int *)0x0) {
                local_20 = 1;
                local_40 = (undefined1)param_5;
                local_44 = 1;
                FUN_009a88a0(&local_44);
                (**(code **)(*piVar5 + 0x14))(param_4);
                iVar4 = FUN_009c7590(0x38,DAT_01106dd8);
                if ((iVar4 != 0) && (iVar4 = FUN_00990310(param_1), iVar4 != 0)) {
                  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 8) =
                       *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x48) + 8) + 8);
                  uVar6 = FUN_009a8830(&param_2);
                  FUN_009a8a40(uVar6,param_2,iVar4);
                  uVar6 = FUN_009a8850(&param_2);
                  FUN_009a8ad0(uVar6,param_2,iVar4);
// ===== 00996240 FUN_00996240

int FUN_00996240(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  iVar4 = 1;
  if (((param_1 != 0) && (iVar4 = FUN_00993190(&local_1c,4), iVar4 == 1)) &&
     (uVar3 = 0, local_1c != 0)) {
    while (((iVar4 = FUN_00993190(&local_24,4), iVar4 == 1 &&
            (iVar4 = FUN_00993190(&local_18,4), iVar4 == 1)) &&
           (iVar4 = FUN_00993190(&param_1,4), iVar4 == 1))) {
      iVar4 = 1;
      if ((param_1 != 0) && (iVar1 = FUN_00993340(param_1), iVar1 != 0)) {
        iVar4 = FUN_00994780(local_24,local_18,iVar1,param_1);
        FUN_00992f40();
      }
      if (iVar4 != 1) {
        return iVar4;
      }
      iVar4 = FUN_00993190(&local_20,4);
      if (iVar4 != 1) {
        return iVar4;
      }
      uVar2 = 0;
      iVar4 = 1;
      if (local_20 != 0) {
        do {
          FUN_00993190(local_4,4);
          FUN_00993190(&local_8,4);
          FUN_00993190(&local_c,4);
          FUN_00993190(&local_10,4);
          FUN_00993190(&local_14,4);
          FUN_00993190(&local_28,4);
          iVar1 = FUN_00993340(local_28 * 0xc);
          if (iVar1 != 0) {
            iVar4 = FUN_009945a0(local_24,local_8,local_c,local_10,local_14,iVar1,local_28);
            FUN_00992f40();
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_20);
      }
      if (iVar4 != 1) {
        return iVar4;
      }
      uVar3 = uVar3 + 1;
      if (local_1c <= uVar3) {
        return 1;
      }
    }
  }
  return iVar4;
}



// ===== 0099a250 FUN_0099a250

int * FUN_0099a250(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 10;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 2 != (int *)0x0)) {
      return piVar2 + 2;
    }
  }
  piVar2 = (int *)FUN_0099a170();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  return piVar2 + 2;
}



// ===== 0099a370 FUN_0099a370

undefined4 FUN_0099a370(void)

{
  void *pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0xc) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// ===== 0099d410 FUN_0099d410

undefined4 FUN_0099d410(void)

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



// ===== 0099dc60 FUN_0099dc60

void FUN_0099dc60(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 2 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// ===== 0099eff0 FUN_0099eff0

void FUN_0099eff0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x14) != -1) {
    puVar3 = *(undefined4 **)(in_ECX + 8);
    if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
      do {
        puVar1 = (undefined4 *)*puVar3;
        FUN_009bf5a0();
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x14),puVar1);
        puVar3 = puVar3 + 1;
      } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
    }
    pvVar2 = *(void **)(in_ECX + 8);
    if (pvVar2 != (void *)0x0) {
      *(void **)(in_ECX + 0xc) = pvVar2;
      AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
      *(undefined4 *)(in_ECX + 8) = 0;
      *(undefined4 *)(in_ECX + 0xc) = 0;
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    AK::MemoryMgr::DestroyPool(*(long *)(in_ECX + 0x14));
  }
  return;
}



// ===== 009a1e10 FUN_009a1e10

void FUN_009a1e10(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != *(int *)(param_1 + 0xc)) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_009a1ab0();
        return;
      }
    }
    if (piVar1 != (int *)0xfffffffc) {
      return;
    }
  }
  FUN_009a1ab0();
  return;
}



// ===== 009a35a0 FUN_009a35a0

undefined4 FUN_009a35a0(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x14);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x14;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)((int)pvVar2 + 0x10);
      param_1 = iVar1;
      do {
        if (puVar3 != (undefined4 *)0x10) {
          puVar3[-2] = 0;
          puVar3[-1] = 0;
          *puVar3 = 0;
        }
        puVar4 = (undefined4 *)((int)puVar3 + in_ECX[1] + (-0x10 - (int)pvVar2));
        puVar3[-4] = *puVar4;
        puVar3[-3] = puVar4[1];
        puVar3[-2] = puVar4[2];
        puVar3[-1] = puVar4[3];
        *puVar3 = puVar4[4];
        puVar3 = puVar3 + 5;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  pvVar2 = (void *)((int)pvVar2 + iVar1 * 0x14);
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar5;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// ===== 009a3f00 FUN_009a3f00

int FUN_009a3f00(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = FUN_009a3700();
  if (cVar2 == '\0') {
    return 0;
  }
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



// ===== 009aa5e0 FUN_009aa5e0

void FUN_009aa5e0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 2;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009ad310 FUN_009ad310

uint FUN_009ad310(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009ad350(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009ad350 FUN_009ad350

undefined4 FUN_009ad350(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 009b3040 FUN_009b3040

undefined4 FUN_009b3040(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 2;
  iVar1 = FUN_009c7590(0x24,DAT_01106dd8);
  if (iVar1 == 0) {
    return 2;
  }
  piVar2 = (int *)FUN_009c6070(0x50100,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(in_ECX + 0x70),0,0);
    (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0xc));
    iVar1 = FUN_009c7590(0x38,DAT_01106dd8);
    if (iVar1 != 0) {
      iVar1 = FUN_00990310(0);
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar2;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        FUN_00990780(iVar1);
        uVar3 = 1;
      }
    }
    (**(code **)(*piVar2 + 8))();
  }
  return uVar3;
}



// ===== 009b3c90 FUN_009b3c90

void FUN_009b3c90(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined1 *)(param_1 + 2) = 1;
  if ((*param_1 == 0) && (*(int *)(in_ECX + 0x48) != -1)) {
    if (in_ECX == DAT_0195af50) {
      AK::SoundEngine::CancelBankCallbackCookie_dup(param_1[4]);
      return;
    }
    thunk_FUN_009c9030(*(undefined4 *)(in_ECX + 0xc),param_1[4]);
    return;
  }
  if ((*param_1 == 3) && (*(int *)(in_ECX + 0x48) != -1)) {
    if (in_ECX == DAT_0195af50) {
      AK::SoundEngine::CancelBankCallbackCookie_dup(param_1[4]);
      return;
    }
    thunk_FUN_009c9130(*(undefined4 *)(in_ECX + 0xc),param_1[4]);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b3d40 FUN_009b3d40

void FUN_009b3d40(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b49b0 FUN_009b49b0

undefined4 FUN_009b49b0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[2] = &PTR_LAB_00f63f28;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// ===== 009b66a0 FUN_009b66a0

undefined4 FUN_009b66a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6890(param_1);
  FUN_009ba130(0x17,param_1,0,0);
  return uVar1;
}


// ===== 009b8210 FUN_009b8210

bool FUN_009b8210(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = &PTR_LAB_00f642d4;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
    }
    *(undefined4 **)(in_ECX + 0x80) = puVar1;
  }
  return *(int *)(in_ECX + 0x80) != 0;
}



// ===== 009ba130 FUN_009ba130

undefined4 FUN_009ba130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_ECX;
  
  switch(param_1) {
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    (**(code **)(*in_ECX + 0x3c))(param_2,param_1,param_3,param_4);
    return 1;
  default:
    return 2;
  }
}



// ===== 009bac70 FUN_009bac70

int * FUN_009bac70(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  uint *in_ECX;
  uint uVar6;
  
  piVar2 = (int *)in_ECX[1];
  piVar3 = (int *)in_ECX[2];
  piVar5 = piVar2;
  if (piVar2 != piVar3) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 4;
    } while (piVar5 != piVar3);
    if ((piVar5 != piVar3) && (piVar1 = piVar5 + 1, piVar1 != (int *)0x0)) {
      *piVar1 = param_2;
      piVar5[2] = param_3;
      piVar5[3] = param_4;
      return piVar1;
    }
  }
  uVar6 = (int)piVar3 - (int)piVar2 >> 4;
  if (*in_ECX <= uVar6) {
    cVar4 = FUN_0099cbd0(4);
    if (cVar4 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar6) {
      return (int *)0x0;
    }
  }
  piVar2 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar2 + 4);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  return piVar2 + 1;
}



// ===== 009bba00 FUN_009bba00

undefined4 FUN_009bba00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  return 1;
}



// ===== 009bdd90 FUN_009bdd90

void FUN_009bdd90(void)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 8;
  local_8 = 0;
  local_4 = 4;
  FUN_009bd6f0(&local_8);
  return;
}



// ===== 009bfc20 FUN_009bfc20

undefined4 FUN_009bfc20(void)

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



// ===== 009c08c0 FUN_009c08c0

void FUN_009c08c0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  int iVar2;
  int *piVar3;
  
  *in_ECX = &PTR_FUN_00f646d8;
  if (DAT_0195ae4c != 0) {
    in_ECX[7] = 0;
    FUN_009a53e0(in_ECX);
    if (in_ECX[9] != 0) {
      FUN_009a4630(in_ECX,in_ECX[9]);
    }
  }
  iVar2 = in_ECX[5];
  if (iVar2 != in_ECX[6]) {
    piVar3 = (int *)(iVar2 + 8);
    do {
      if (*piVar3 != 0) {
        FUN_009b81e0(in_ECX);
        *piVar3 = 0;
      }
      *piVar3 = 0;
      piVar3[-1] = 0;
      if ((void *)piVar3[1] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar3[1]);
        piVar3[1] = 0;
      }
      piVar3[2] = 0;
      piVar3[3] = 0;
      iVar2 = iVar2 + 0x18;
      piVar3 = piVar3 + 6;
    } while (iVar2 != in_ECX[6]);
  }
  pvVar1 = (void *)in_ECX[5];
  if (pvVar1 != (void *)0x0) {
    in_ECX[6] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[4] = 0;
  }
  FUN_009c1760();
  return;
}



// ===== 009c5910 FUN_009c5910

undefined4 FUN_009c5910(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 009c7ba0 FUN_009c7ba0

void FUN_009c7ba0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f65138;
  in_ECX[3] = 0;
  FUN_009cf4d0();
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 009c8d70 FUN_009c8d70

undefined1 * FUN_009c8d70(void)

{
  int iVar1;
  uint local_8 [2];
  
  local_8[0] = 0;
  iVar1 = (**(code **)(*DAT_0195afc0 + 0x18))();
  if (iVar1 != 1) {
    (**(code **)(*DAT_0195afc0 + 0xc))();
    if (DAT_0195afc0 != (int *)0x0) {
      (**(code **)*DAT_0195afc0)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f8c,DAT_0195afc0);
    DAT_0195afc0 = (int *)FUN_009d2630(&DAT_0195afc4,1);
    local_8[0] = (uint)DAT_0195afd8;
    (**(code **)(*DAT_0195afc0 + 4))(local_8);
    (**(code **)(*DAT_0195afc0 + 8))();
  }
  return (undefined1 *)local_8;
}



// ===== 009c9030 FUN_009c9030

void FUN_009c9030(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        w__CIpow(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      w__CIpow(param_2);
    }
  }
  return;
}



// ===== 009c9ad0 FUN_009c9ad0

void FUN_009c9ad0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 3 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// ===== 009ca0d0 FUN_009ca0d0

undefined4 FUN_009ca0d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009c9b30();
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// ===== 009d1500 FUN_009d1500

void FUN_009d1500(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  
  fVar1 = SQRT(param_2 * param_2 + param_1 * param_1);
  if (fVar1 == 0.0) {
    param_4[2] = -96.3;
    *param_4 = -6.0;
    param_4[1] = -6.0;
    param_4[4] = -6.0;
    param_4[5] = -6.0;
    return;
  }
  fVar1 = param_1 / fVar1;
  param_4[2] = -96.3;
  if (param_1 <= 0.0) {
    fVar2 = -fVar1;
    if (0.0 < param_2) {
      fVar5 = (float10)FUN_009c79d0(SQRT(1.0 - fVar2 * fVar2));
      *param_4 = (float)(fVar5 * (float10)20.0);
      param_4[1] = -96.3;
      fVar5 = (float10)FUN_009c79d0(fVar2);
      param_4[5] = -96.3;
      param_4[4] = (float)(fVar5 * (float10)20.0);
      return;
    }
    *param_4 = -96.3;
    param_4[1] = -96.3;
    fVar5 = (float10)FUN_009c79d0(fVar2);
    param_4[4] = (float)(fVar5 * (float10)20.0);
  }
  else {
    if (0.0 < param_2) {
      fVar2 = fVar1 * fVar1;
      if (param_3 <= 0.0) {
        fVar5 = (float10)FUN_009c79d0(SQRT(1.0 - fVar2));
        *param_4 = (float)(fVar5 * (float10)20.0);
        fVar5 = (float10)FUN_009c79d0(fVar1);
        param_4[4] = -96.3;
        param_4[5] = -96.3;
        param_4[1] = (float)(fVar5 * (float10)20.0);
        return;
      }
      fVar3 = (fVar2 + fVar2) - 1.0;
      fVar5 = (float10)FUN_009c79d0(SQRT(1.0 - fVar3 * fVar3) * param_3);
      param_4[2] = (float)(fVar5 * (float10)20.0);
      fVar4 = 1.0 - param_3;
      fVar2 = SQRT(1.0 - fVar2) * fVar4;
      if (param_2 < param_1) {
        fVar5 = (float10)FUN_009c79d0(fVar2);
        *param_4 = (float)(fVar5 * (float10)20.0);
        fVar5 = (float10)FUN_009c79d0(fVar3 * param_3 + fVar4 * fVar1);
        param_4[4] = -96.3;
        param_4[5] = -96.3;
        param_4[1] = (float)(fVar5 * (float10)20.0);
        return;
      }
      fVar5 = (float10)FUN_009c79d0(fVar2 - fVar3 * param_3);
      *param_4 = (float)(fVar5 * (float10)20.0);
      fVar5 = (float10)FUN_009c79d0(fVar4 * fVar1);
      param_4[4] = -96.3;
      param_4[5] = -96.3;
      param_4[1] = (float)(fVar5 * (float10)20.0);
      return;
    }
    *param_4 = -96.3;
    fVar5 = (float10)FUN_009c79d0(fVar1);
    param_4[4] = -96.3;
    param_4[1] = (float)(fVar5 * (float10)20.0);
  }
  fVar5 = (float10)FUN_009c79d0(SQRT(1.0 - -fVar1 * -fVar1));
  param_4[5] = (float)(fVar5 * (float10)20.0);
  return;
}
// ===== 009d5e30 FUN_009d5e30

undefined4 FUN_009d5e30(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(ushort *)(in_ECX + 0x38);
  uVar1 = *param_1 / uVar5;
  uVar4 = 0;
  if (uVar1 == 0) {
    *param_1 = 0;
    return 0x2d;
  }
  while( true ) {
    if (*(short *)(in_ECX + 0x20) == 1) {
      uVar2 = (uint)(*(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x24)) /
              (uint)*(ushort *)(in_ECX + 0x3a);
      if (uVar1 < uVar2) {
        uVar3 = 0x2d;
      }
      else {
        uVar3 = 0x11;
        uVar1 = uVar2;
      }
      *(uint *)(in_ECX + 0x24) = *(ushort *)(in_ECX + 0x3a) * uVar1 + *(int *)(in_ECX + 0x24);
      *param_1 = uVar4 + uVar5 * uVar1;
      return uVar3;
    }
    uVar2 = (uint)(*(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x24)) /
            (uint)*(ushort *)(in_ECX + 0x3a);
    if (uVar1 < uVar2) break;
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x28);
    uVar1 = uVar1 - uVar2;
    uVar4 = uVar4 + uVar5 * uVar2;
    if (*(short *)(in_ECX + 0x20) != 0) {
      *(short *)(in_ECX + 0x20) = *(short *)(in_ECX + 0x20) + -1;
    }
    if (uVar1 == 0) {
      *param_1 = uVar4;
      return 0x2d;
    }
  }
  *(uint *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + *(ushort *)(in_ECX + 0x3a) * uVar1;
  *param_1 = uVar4 + uVar5 * uVar1;
  return 0x2d;
}



// ===== 009d7740 FUN_009d7740

void FUN_009d7740(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  ushort uVar3;
  float *pfVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  
  uVar3 = *(ushort *)((int)param_1 + 6);
  pbVar6 = (byte *)*param_1;
  uVar5 = (uint)(uVar3 >> 4) * 0x10;
  pfVar4 = (float *)*param_2;
  iVar7 = (uint)uVar3 + (uint)(uVar3 >> 4) * -0x10;
  if (0xf < uVar5) {
    pbVar1 = pbVar6 + uVar5;
    for (; pbVar6 < pbVar1; pbVar6 = pbVar6 + 0x10) {
      uVar2 = *(undefined8 *)pbVar6;
      uVar5 = (uint)(((uint7)(byte)((ulonglong)uVar2 >> 0x10) << 0x20) >> 0x18);
      uVar8 = (ulonglong)
              CONCAT52((int5)(CONCAT43(uVar5,CONCAT12((char)((ulonglong)uVar2 >> 8),(short)uVar2))
                             >> 0x10),(short)uVar2) & 0xffff00ff00ff00ff;
      *pfVar4 = ((float)((uint)uVar8 & 0xffff) - 128.0) * 0.0078125;
      pfVar4[1] = ((float)(ushort)(uVar8 >> 0x10) - 128.0) * 0.0078125;
      pfVar4[2] = ((float)(uVar5 >> 8) - 128.0) * 0.0078125;
      pfVar4[3] = ((float)(byte)((ulonglong)uVar2 >> 0x18) - 128.0) * 0.0078125;
      pfVar4[4] = ((float)(byte)((ulonglong)uVar2 >> 0x20) - 128.0) * 0.0078125;
      pfVar4[5] = ((float)(byte)((ulonglong)uVar2 >> 0x28) - 128.0) * 0.0078125;
      pfVar4[6] = ((float)(byte)((ulonglong)uVar2 >> 0x30) - 128.0) * 0.0078125;
      pfVar4[7] = ((float)(byte)((ulonglong)uVar2 >> 0x38) - 128.0) * 0.0078125;
      uVar2 = *(undefined8 *)(pbVar6 + 8);
      uVar5 = (uint)(((uint7)(byte)((ulonglong)uVar2 >> 0x10) << 0x20) >> 0x18);
      uVar8 = (ulonglong)
              CONCAT52((int5)(CONCAT43(uVar5,CONCAT12((char)((ulonglong)uVar2 >> 8),(short)uVar2))
                             >> 0x10),(short)uVar2) & 0xffff00ff00ff00ff;
      pfVar4[8] = ((float)((uint)uVar8 & 0xffff) - 128.0) * 0.0078125;
      pfVar4[9] = ((float)(ushort)(uVar8 >> 0x10) - 128.0) * 0.0078125;
      pfVar4[10] = ((float)(uVar5 >> 8) - 128.0) * 0.0078125;
      pfVar4[0xb] = ((float)(byte)((ulonglong)uVar2 >> 0x18) - 128.0) * 0.0078125;
      pfVar4[0xc] = ((float)(byte)((ulonglong)uVar2 >> 0x20) - 128.0) * 0.0078125;
      pfVar4[0xd] = ((float)(byte)((ulonglong)uVar2 >> 0x28) - 128.0) * 0.0078125;
      pfVar4[0xe] = ((float)(byte)((ulonglong)uVar2 >> 0x30) - 128.0) * 0.0078125;
      pfVar4[0xf] = ((float)(byte)((ulonglong)uVar2 >> 0x38) - 128.0) * 0.0078125;
      pfVar4 = pfVar4 + 0x10;
    }
  }
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar4 = ((float)*pbVar6 - 128.0) * 0.0078125;
    pfVar4 = pfVar4 + 1;
    pbVar6 = pbVar6 + 1;
  }
  *(ushort *)((int)param_2 + 6) = uVar3;
  return;
}



// ===== 009da570 FUN_009da570

int FUN_009da570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  HANDLE pvVar2;
  int in_ECX;
  
  iVar1 = FUN_009db680(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 1) {
    pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    *(HANDLE *)(in_ECX + 0x40) = pvVar2;
    iVar1 = (pvVar2 == (HANDLE)0x0) + 1;
  }
  return iVar1;
}



// ===== 009dbc40 FUN_009dbc40

void FUN_009dbc40(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65a1c;
  in_ECX[2] = &PTR_FUN_00f659ec;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  in_ECX[0x22] = 0;
  in_ECX[0x24] = in_ECX[0x24] & 0xffffff7f | 0x40;
  in_ECX[0x26] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f65a7c;
  in_ECX[2] = &PTR_FUN_00f65a4c;
  in_ECX[0x26] = &PTR_LAB_00f65a48;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  in_ECX[0x24] = in_ECX[0x24] & 0xfffffffc;
  in_ECX[0x1d] = 0;
  return;
}



// ===== 009de130 FUN_009de130

undefined4 FUN_009de130(int param_1)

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



// ===== 009deeb0 FUN_009deeb0

undefined4 FUN_009deeb0(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar8 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar12 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar12;
  fVar15 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar4 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x48) = uVar4;
  if ((float)fVar12 - fVar15 <= 0.0) {
    fVar15 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar15 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar15;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar15 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar15;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar4 = FUN_009899f6();
  fVar13 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar4;
  if (fVar15 - fVar1 <= 0.0) {
    fVar15 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar15 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar15;
  if ((char)iVar8 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar13 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar13 = fVar13 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar13;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar15 = *(float *)(in_ECX + 0x70);
  uVar4 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x78) = uVar4;
  if (fVar13 - fVar15 <= 0.0) {
    fVar15 = 0.0 - *(float *)(in_ECX + 100);
  }
  else {
    fVar15 = *(float *)(in_ECX + 100);
  }
  *(float *)(in_ECX + 0x68) = fVar15;
// ===== 009e0e70 FUN_009e0e70

float10 FUN_009e0e70(void)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  (**(code **)(*in_ECX + 0x14))();
  fVar1 = (float)in_ECX[7];
  (**(code **)(*in_ECX + 0x18))();
  if (fVar1 <= -96.3) {
    return (float10)0.0;
  }
  if (0.0 <= fVar1) {
    return (float10)1.0;
  }
  iVar2 = (int)ROUND((fVar1 + 97.0) - 0.5);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  fVar3 = (float10)(fVar1 + 97.0) - fVar3;
  return fVar3 * (float10)*(float *)(&DAT_00f65c4c + iVar2 * 4) +
         ((float10)1.0 - fVar3) * (float10)*(float *)(&DAT_00f65c48 + iVar2 * 4);
}



// ===== 00a24687 FUN_00a24687
// DECOMPILE FAILED: Exception while decompiling 00a24687: process: timeout


// ===== 00a4c2d0 FUN_00a4c2d0

undefined4 FUN_00a4c2d0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00a59070 FUN_00a59070

void FUN_00a59070(undefined2 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined2 *)(*in_ECX + in_ECX[1] * 2) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a64800 FUN_00a64800

void FUN_00a64800(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *in_ECX;
  int iVar4;
  
  *in_ECX = 1;
  in_ECX[1] = 1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)FUN_00a49c70(param_2 * 4,0x25);
  *(undefined4 **)(in_ECX + 0x18) = puVar3;
  *(int *)(in_ECX + 0x1c) = param_2;
  if (0 < param_2) {
    iVar4 = param_2;
    do {
      *puVar3 = *param_1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4);
      if (*(short *)(iVar2 + 4) != 0) {
        psVar1 = (short *)(iVar2 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  *(undefined4 *)(in_ECX + 0x30) = *param_3;
  *(undefined4 *)(in_ECX + 0x34) = param_3[1];
  *(undefined4 *)(in_ECX + 0x38) = param_3[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_3[3];
  *(undefined4 *)(in_ECX + 0x40) = param_3[4];
  *(undefined4 *)(in_ECX + 0x44) = param_3[5];
  *(undefined4 *)(in_ECX + 0x48) = param_3[6];
  *(undefined4 *)(in_ECX + 0x4c) = param_3[7];
  *(undefined4 *)(in_ECX + 0x50) = param_3[8];
  *(undefined4 *)(in_ECX + 0x54) = param_3[9];
  *(undefined4 *)(in_ECX + 0x58) = param_3[10];
  *(undefined4 *)(in_ECX + 0x5c) = param_3[0xb];
  *(undefined4 *)(in_ECX + 0x60) = param_3[0xc];
  *(undefined4 *)(in_ECX + 100) = param_3[0xd];
  *(undefined4 *)(in_ECX + 0x68) = param_3[0xe];
  *(undefined4 *)(in_ECX + 0x6c) = param_3[0xf];
  in_ECX[0x20] = 1;
  in_ECX[0x21] = 1;
  return;
}



// ===== 00a76160 FUN_00a76160

void FUN_00a76160(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a76110;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,1,0x14);
  local_14 = &LAB_00a760d0;
  local_10 = Havok::hk_00a75de0;
  local_c = Havok::hk_00a75a10;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x14,1);
  return;
}



// ===== 00a7b1d0 FUN_00a7b1d0

void FUN_00a7b1d0(int *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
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
  int *in_EAX;
  float *pfVar19;
  int in_ECX;
  float *pfVar20;
  int iVar21;
  int unaff_ESI;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  uVar1 = *(undefined4 *)(in_ECX + 4);
  iVar5 = *in_EAX;
  pfVar19 = (float *)in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x1c) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x3c) = uVar1;
  iVar6 = *param_1;
  *(undefined4 *)(unaff_ESI + 0x5c) = uVar1;
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 1;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x38);
  do {
    fVar2 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar4 * fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
    pfVar19[-1] = fVar14 * fVar4 + fVar2 * fVar8 + fVar11 * fVar3 + fVar17;
    *pfVar19 = fVar4 * fVar15 + fVar2 * fVar9 + fVar12 * fVar3 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)param_1[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
// ===== 00a862c0 FUN_00a862c0

void FUN_00a862c0(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x11,1);
  local_14 = hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkClosestCdPointCollector::ctor_dtor;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,1,0x11);
  local_14 = hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkClosestCdPointCollector::ctor_dtor;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x11,0x11);
  return;
}



// ===== 00a999b0 FUN_00a999b0

int FUN_00a999b0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_8 [8];
  
  FUN_00bd92a0(local_8);
  iVar2 = FUN_00a4c480();
  puVar3 = (undefined4 *)FUN_00a4c4a0(iVar2 + -1);
  FUN_00bd9220(local_8,*puVar3);
  iVar2 = FUN_00bd9210();
  uVar1 = *(ushort *)(iVar2 + 0x12);
  FUN_00a50040();
  iVar2 = FUN_00a4c5a0();
  return iVar2 + (uint)uVar1;
}



// ===== 00aa0510 FUN_00aa0510

void FUN_00aa0510(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_45;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00bd9080(param_2,"namedVariants");
  FUN_00bd9080(param_1,"namedVariants");
  pcVar2 = (char *)FUN_00bd90f0(&local_45);
  if ((*pcVar2 != '\0') && (pcVar2 = (char *)FUN_00bd90f0(&local_45), *pcVar2 != '\0')) {
    piVar3 = (int *)FUN_00bd91f0(0);
    local_44 = piVar3;
    local_40 = (int *)FUN_00bd91f0(0);
    iVar7 = 0;
    if (0 < piVar3[1]) {
      do {
        iVar4 = FUN_00bd92a0(local_18);
        uVar1 = *(undefined4 *)(iVar4 + 4);
        iVar5 = FUN_00a4c5a0();
        iVar4 = *local_40;
        iVar6 = FUN_00bd92a0(local_10);
        local_3c = *(undefined4 *)(iVar6 + 4);
        iVar6 = FUN_00a4c5a0();
        local_28 = iVar6 * iVar7 + *local_44;
        local_24 = local_3c;
        local_20 = iVar5 * iVar7 + iVar4;
        local_1c = uVar1;
        FUN_00aa0480(&local_20,&local_28,param_3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_44[1]);
    }
  }
  return;
}



// ===== 00aa0ba0 FUN_00aa0ba0

void FUN_00aa0ba0(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 in_ECX;
  undefined1 local_9 [9];
  
  FUN_00bd9080(in_ECX,in_EAX);
  pcVar1 = (char *)FUN_00bd90f0(local_9);
  if (*pcVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_00bd9120(0);
    *puVar2 = 0;
  }
  return;
}



// ===== 00aa1580 FUN_00aa1580

void FUN_00aa1580(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_11 [17];
  
  FUN_00b4d3a0(param_1,"hierarchy",param_2,"parentIndices");
  FUN_00bd9080(param_1,"bones");
  FUN_00bd9080(param_2,"referencePose");
  pcVar2 = (char *)FUN_00bd90f0(local_11);
  if ((*pcVar2 != '\0') && (pcVar2 = (char *)FUN_00bd90f0(local_11), *pcVar2 != '\0')) {
    piVar3 = (int *)FUN_00bd9100();
    piVar4 = (int *)FUN_00bd9100();
    iVar5 = piVar3[1];
    piVar4[1] = iVar5;
    TlsGetValue(DAT_0195b754);
    iVar5 = FUN_00a49ed0(iVar5 * 0x30,0x39);
    *piVar4 = iVar5;
    (**(code **)(*param_3 + 8))(iVar5);
    pcVar2 = "initialTransform";
    FUN_00bd9210("initialTransform");
    FUN_00a50040();
    iVar5 = FUN_00a4c520(pcVar2);
    uVar1 = *(ushort *)(iVar5 + 0x12);
    iVar5 = 0;
    if (0 < piVar3[1]) {
      iVar8 = 0;
      do {
        iVar6 = *(int *)(*piVar3 + iVar5 * 4);
        iVar7 = *piVar4;
        *(undefined4 *)(iVar7 + iVar8) = *(undefined4 *)(iVar6 + (uint)uVar1);
        iVar6 = iVar6 + (uint)uVar1;
        iVar7 = iVar7 + iVar8;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar6 + 4);
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x30;
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
        *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
        *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
        *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
        *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
        *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar6 + 0x2c);
      } while (iVar5 < piVar3[1]);
    }
  }
  return;
}



// ===== 00aa44c0 FUN_00aa44c0

void FUN_00aa44c0(void)

{
  FUN_00ac73d0();
  return;
}



// ===== 00aa5370 FUN_00aa5370

void FUN_00aa5370(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_2 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_2 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          FUN_00ab77a0(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x50));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x2c) * 4));
  }
  *(bool *)param_1 = 0 < *(int *)(param_2 + 0x2c);
  return;
}



// ===== 00aa6d70 FUN_00aa6d70

void FUN_00aa6d70(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  LPVOID pvVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  undefined4 local_82c;
  undefined1 local_824 [4];
  int local_820;
  undefined4 local_81c;
  undefined1 *local_818;
  int local_814;
  undefined4 local_810;
  undefined1 local_80c [1024];
  undefined1 *puStack_40c;
  uint uStack_408;
  uint uStack_404;
  undefined1 auStack_400 [1024];
  
  pcVar11 = TlsGetValue_exref;
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_820 = param_1;
    local_824[0] = 0x12;
    local_81c._0_2_ = CONCAT11((undefined1)param_3,(undefined1)param_2);
    FUN_00ac8ce0(local_824);
    return;
  }
  local_82c = in_ECX;
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "LtUpdateFilterOnEntity";
    puVar3[3] = "Stinit";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  local_818 = local_80c;
  local_814 = 0;
  local_810 = 0x80000080;
  if (param_2 == 0) {
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "Stbroadphase";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    (**(code **)(**(int **)(in_ECX + 0x54) + 0x34))(param_1 + 0x24,&local_818);
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "Stphantom";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    if (0 < local_814) {
      iVar10 = 0;
      do {
        iVar7 = (int)*(char *)(*(int *)(local_818 + iVar10 * 8 + 4) + 5) +
                *(int *)(local_818 + iVar10 * 8 + 4);
        if (*(char *)(iVar7 + 0x18) == '\x02') {
          piVar12 = (int *)(*(char *)(iVar7 + 0x10) + iVar7);
          if (piVar12 != (int *)0x0) {
            FUN_00aa4330(*(undefined4 *)(local_82c + 0x6c));
            if (param_3 != 0) {
// ===== 00abf180 FUN_00abf180

void FUN_00abf180(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 8,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00ac4450 FUN_00ac4450

void FUN_00ac4450(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00acd560 FUN_00acd560

void FUN_00acd560(int param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x28) & 3) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x38) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  if (*(ushort *)(param_2 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_2 + 0x22) * 4) = 0;
    *(undefined2 *)(param_2 + 0x22) = 0xffff;
  }
  return;
}



// ===== 00ad1df0 FUN_00ad1df0

void FUN_00ad1df0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (int)*(char *)(*(int *)(param_1 + 0x14) + 0x10) + *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar3 + 0x90);
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x18) + 0x10) + *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(iVar5 + 0x90);
  if (iVar1 == iVar4) {
    *(byte *)(iVar1 + 0x27) = *(byte *)(iVar1 + 0x27) & 0xfd | 1;
    iVar4 = iVar1;
  }
  else if (*(char *)(iVar3 + 0xa8) == '\a') {
  }
  else if (*(char *)(iVar5 + 0xa8) == '\a') {
    iVar4 = iVar1;
  }
  else {
    iVar4 = FUN_00ad1c00(param_1,iVar1,iVar4);
    *(byte *)(iVar1 + 0x27) = *(byte *)(iVar1 + 0x27) & 0xfd | 1;
    *(byte *)(*(int *)(iVar5 + 0x90) + 0x27) = *(byte *)(*(int *)(iVar5 + 0x90) + 0x27) & 0xfd | 1;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  FUN_00b18320(iVar4 + 0x5c,param_1,*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x70),iVar4);
                    /* WARNING: Could not recover jumptable at 0x00ad1e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x20))();
  return;
}



// ===== 00add300 FUN_00add300

void FUN_00add300(void)

{
  int in_EAX;
  int in_ECX;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(char *)(in_ECX + 0x15) != '\0') {
    local_1e = *(undefined2 *)(in_EAX + 2);
    local_1c = *(undefined4 *)(in_EAX + 4);
    local_18 = *(undefined4 *)(in_EAX + 8);
    local_20 = 5;
    FUN_00ade040(&local_20);
  }
  return;
}



// ===== 00adfd20 FUN_00adfd20

void FUN_00adfd20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 6;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  return;
}



// ===== 00aeb6e0 FUN_00aeb6e0

/* Source: e.inl */

void FUN_00aeb6e0(int *param_1,byte *param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  float *in_ECX;
  float *pfVar9;
  byte bVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  byte *pbVar15;
  uint auStack_514 [68];
  float afStack_404 [6];
  float afStack_3ec [16];
  int *piStack_3ac;
  byte *pbStack_3a8;
  float *pfStack_3a4;
  int local_394;
  float *local_38c;
  float *local_388;
  int local_384;
  float *local_37c;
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
  float local_2f0;
  float local_2ec;
  float local_2e8;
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
  float local_2b4;
// ===== 00afcd60 FUN_00afcd60

undefined4 FUN_00afcd60(float *param_1)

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
  int in_ECX;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float local_f0;
  float local_ec;
  float local_e8;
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
  
  fVar15 = ABS(*(float *)(in_ECX + 0x20));
  fVar16 = ABS(*(float *)(in_ECX + 0x24));
  fVar17 = ABS(*(float *)(in_ECX + 0x28));
  fVar18 = ABS(*(float *)(in_ECX + 0x30));
  fVar19 = ABS(*(float *)(in_ECX + 0x34));
  fVar20 = ABS(*(float *)(in_ECX + 0x38));
  fVar21 = ABS(*(float *)(in_ECX + 0x40));
  fVar22 = ABS(*(float *)(in_ECX + 0x44));
  fVar23 = ABS(*(float *)(in_ECX + 0x48));
  fVar1 = *(float *)(in_ECX + 0x70);
  fVar2 = *(float *)(in_ECX + 0x74);
  fVar3 = *(float *)(in_ECX + 0x78);
  fVar4 = ABS(*(float *)(in_ECX + 0xc0)) -
          (fVar3 * fVar21 + fVar15 * fVar1 + fVar18 * fVar2 + *(float *)(in_ECX + 0x60));
  fVar5 = ABS(*(float *)(in_ECX + 0xc4)) -
          (*(float *)(in_ECX + 100) + fVar3 * fVar22 + fVar2 * fVar19 + fVar1 * fVar16);
  fVar1 = ABS(*(float *)(in_ECX + 200)) -
          (*(float *)(in_ECX + 0x68) + fVar17 * fVar1 + fVar20 * fVar2 + fVar23 * fVar3);
  if ((param_1[2] < fVar1 || param_1[1] < fVar5) || *param_1 < fVar4) {
    return 1;
  }
  *(float *)(in_ECX + 0xe0) = fVar4;
  *(float *)(in_ECX + 0xe4) = fVar5;
  *(float *)(in_ECX + 0xe8) = fVar1;
  *(float *)(in_ECX + 0xec) = ABS(*(float *)(in_ECX + 0xcc)) - (*(float *)(in_ECX + 0x6c) + 0.0);
  fVar1 = *(float *)(in_ECX + 0x60);
  fVar2 = *(float *)(in_ECX + 100);
  fVar3 = *(float *)(in_ECX + 0x68);
  fVar4 = ABS(*(float *)(in_ECX + 0xd0)) -
          (fVar2 * fVar16 + fVar1 * fVar15 + fVar3 * fVar17 + *(float *)(in_ECX + 0x70));
  fVar5 = ABS(*(float *)(in_ECX + 0xd4)) -
          (*(float *)(in_ECX + 0x74) + fVar2 * fVar19 + fVar1 * fVar18 + fVar3 * fVar20);
  fVar1 = ABS(*(float *)(in_ECX + 0xd8)) -
// ===== 00b079e0 FUN_00b079e0

void FUN_00b079e0(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int *in_ECX;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  
  *(char *)(param_1 + 4) = (char)*in_ECX;
  *(char *)((int)param_1 + 9) = (char)in_ECX[1];
  uVar2 = *(ushort *)(in_ECX + 0xb);
  if (1 < *in_ECX) {
    uVar4 = *(ushort *)(in_ECX + 0xf);
    cVar5 = uVar2 < uVar4;
    uVar1 = uVar2;
    if ((bool)cVar5) {
      uVar1 = uVar4;
      uVar4 = uVar2;
    }
    uVar2 = uVar1;
    if (2 < *in_ECX) {
      uVar3 = *(ushort *)(in_ECX + 0x13);
      if (uVar1 < uVar3) {
        cVar5 = cVar5 + '\x01';
        uVar2 = uVar3;
        uVar3 = uVar1;
      }
      uVar1 = uVar4;
      if (cVar5 == '\x01') {
        uVar1 = uVar3;
        uVar3 = uVar4;
      }
      uVar4 = uVar1;
      param_1[2] = uVar3;
    }
    param_1[1] = uVar4;
  }
  *param_1 = uVar2;
  uVar2 = *(ushort *)(in_ECX + 0x3b);
  if (in_ECX[1] < 2) {
    param_1[*in_ECX] = uVar2;
    return;
  }
  uVar4 = *(ushort *)(in_ECX + 0x3f);
  cVar5 = uVar2 < uVar4;
  uVar1 = uVar2;
  if ((bool)cVar5) {
    uVar1 = uVar4;
    uVar4 = uVar2;
  }
  if (2 < in_ECX[1]) {
    uVar2 = *(ushort *)(in_ECX + 0x43);
    uVar3 = uVar1;
    if (uVar1 < uVar2) {
      cVar5 = cVar5 + '\x01';
      uVar3 = uVar2;
      uVar2 = uVar1;
    }
    uVar1 = uVar3;
    uVar3 = uVar4;
    if (cVar5 == '\x01') {
      uVar3 = uVar2;
      uVar2 = uVar4;
    }
    uVar4 = uVar3;
    param_1[*in_ECX + 2] = uVar2;
  }
  param_1[*in_ECX + 1] = uVar4;
  param_1[*in_ECX] = uVar1;
  return;
}



// ===== 00b17dd0 FUN_00b17dd0

void FUN_00b17dd0(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  char *unaff_ESI;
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
  
  cVar2 = *unaff_ESI;
  if (cVar2 == '\x02') {
    local_170 = *(undefined4 **)(unaff_ESI + 0x14);
    local_16c = *(undefined4 **)(unaff_ESI + 0x18);
    local_164 = *(undefined4 *)(unaff_ESI + 0xc);
    local_168 = param_2;
    iVar3 = local_170[2];
    iVar4 = *(int *)((int)local_16c + 8);
    fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
    fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
    local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
                fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
    local_10c = (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) * fVar5 +
                (*(float *)(iVar3 + 0x44) - *(float *)(iVar3 + 0x54)) * fVar1;
    local_108 = (*(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48)) * fVar5 +
                (*(float *)(iVar3 + 0x48) - *(float *)(iVar3 + 0x58)) * fVar1;
    local_104 = fVar5 * *(float *)(iVar4 + 0x9c) * *(float *)(iVar4 + 0xa0) +
                *(float *)(iVar3 + 0xa0) * *(float *)(iVar3 + 0x9c) * fVar1;
    FUN_00b3d020(iVar3,iVar4);
    local_11c = param_1;
    (**(code **)((uint)(byte)unaff_ESI[1] * 0x40 + 0x16c8 + *param_2))(&local_170);
    return;
  }
  if (cVar2 != '\x04') {
    if (cVar2 == '\x06') {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x14))
                (*(undefined4 *)(unaff_ESI + 0x14),*(undefined4 *)(unaff_ESI + 0x18),param_2,param_4
                );
      return;
    }
    return;
  }
  local_164 = *(undefined4 *)(unaff_ESI + 0xc);
  local_170 = *(undefined4 **)(unaff_ESI + 0x14);
  local_16c = *(undefined4 **)(unaff_ESI + 0x18);
  local_168 = param_2;
  local_11c = param_1;
  iVar3 = local_170[2];
  iVar4 = local_16c[2];
  fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
  fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
  local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
              fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
  local_10c = (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) * fVar5 +
              (*(float *)(iVar3 + 0x44) - *(float *)(iVar3 + 0x54)) * fVar1;
// ===== 00b2a350 FUN_00b2a350

void FUN_00b2a350(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  return;
}



// ===== 00b360b0 FUN_00b360b0

void FUN_00b360b0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x40) = param_3;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  *(float *)(in_ECX + 0x10) = 1.0 / *(float *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(in_ECX + 0xc0) = 0;
  fVar1 = *(float *)(in_ECX + 0x10) * 16777216.0;
  *(undefined4 *)(in_ECX + 0xb0) = *param_2;
  *(undefined4 *)(in_ECX + 0xb4) = param_2[1];
  *(undefined4 *)(in_ECX + 0xb8) = param_2[2];
  *(undefined4 *)(in_ECX + 0xbc) = param_2[3];
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  iVar3 = 0xd;
  pfVar2 = (float *)(in_ECX + 0x48);
  do {
    iVar3 = iVar3 + -1;
    pfVar2[-1] = -fVar1 * 2.0;
    *pfVar2 = fVar1 * 2.0;
    pfVar2 = pfVar2 + 2;
  } while (iVar3 != 0);
  local_4 = 0;
  FUN_00b353f0(&local_18,*(undefined4 *)(param_1 + 0x20));
  return;
}



// ===== 00b3c7f0 FUN_00b3c7f0

void FUN_00b3c7f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar2 = param_1[8] * *param_2;
  fVar3 = param_1[9] * param_2[1];
  fVar4 = param_1[10] * param_2[2];
  fVar1 = param_1[7];
  fVar7 = fVar1 * fVar1;
  fVar8 = param_1[6] * fVar4 + param_1[4] * fVar2 + param_1[5] * fVar3;
  fVar6 = (param_1[5] * fVar4 - param_1[6] * fVar3) * fVar1 +
          fVar2 * (fVar7 + -0.5) + fVar8 * param_1[4];
  fVar5 = (param_1[6] * fVar2 - param_1[4] * fVar4) * fVar1 +
          param_1[5] * fVar8 + fVar3 * (fVar7 + -0.5);
  fVar2 = (fVar3 * param_1[4] - param_1[5] * fVar2) * fVar1 +
          param_1[6] * fVar8 + fVar4 * (fVar7 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar8 * param_1[7] + (fVar7 + -0.5) * param_1[0xb] * param_2[3];
  *in_ECX = *param_1 + fVar6 + fVar6;
  in_ECX[1] = param_1[1] + fVar5 + fVar5;
  in_ECX[2] = param_1[2] + fVar2 + fVar2;
  in_ECX[3] = param_1[3] + fVar1 + fVar1;
  return;
}



// ===== 00b42520 FUN_00b42520

void FUN_00b42520(float *param_1)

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
  
  fVar8 = *param_1 + *param_1;
  fVar9 = param_1[1] + param_1[1];
  fVar10 = param_1[2] + param_1[2];
  fVar11 = fVar8 * *param_1;
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar8 = param_1[3] * fVar8;
  fVar6 = param_1[3];
  fVar7 = param_1[3];
  *in_ECX = 1.0 - (fVar3 * fVar9 + fVar5 * fVar10);
  in_ECX[1] = fVar9 * fVar1 + fVar10 * fVar7;
  in_ECX[2] = fVar10 * fVar2 - fVar9 * fVar6;
  in_ECX[3] = 0.0;
  in_ECX[4] = fVar9 * fVar1 - fVar10 * fVar7;
  in_ECX[5] = 1.0 - (fVar11 + fVar5 * fVar10);
  in_ECX[6] = fVar8 + fVar4 * fVar10;
  in_ECX[7] = 0.0;
  in_ECX[8] = fVar9 * fVar6 + fVar10 * fVar2;
  in_ECX[9] = fVar4 * fVar10 - fVar8;
  in_ECX[10] = 1.0 - (fVar3 * fVar9 + fVar11);
  in_ECX[0xb] = 0.0;
  return;
}



// ===== 00b465e0 FUN_00b465e0

void FUN_00b465e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = DAT_01164460;
  return;
}



// ===== 00b4eb70 FUN_00b4eb70

void FUN_00b4eb70(int *param_1)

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



// ===== 00b517a0 FUN_00b517a0

/* Source: r.cpp */

int FUN_00b517a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int *local_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_200 [512];
  
  piVar2 = (int *)FUN_00a50cd0();
  local_240 = piVar2;
  iVar3 = (**(code **)(*piVar2 + 0x1c))();
  iStack_254 = 0;
  iStack_23c = iVar3;
  iVar4 = FUN_00a4c480();
  if (0 < iVar4) {
    while( true ) {
      puVar5 = (undefined4 *)FUN_00a4c4a0(iStack_254);
      (**(code **)(*piVar2 + 0x18))((uint)*(ushort *)((int)puVar5 + 0x12) + iVar3,0);
      iVar3 = FUN_00a4c520(*puVar5);
      if (((iVar3 == 0) || (cVar1 = *(char *)(puVar5 + 3), *(char *)(iVar3 + 0xc) != cVar1)) ||
         (*(char *)(iVar3 + 0xd) != *(char *)((int)puVar5 + 0xd))) {
        FUN_00a4c5e0(iStack_254,piVar2);
      }
      else {
        iVar3 = (uint)*(ushort *)(iVar3 + 0x12) + param_1;
        switch(cVar1) {
        case '\x01':
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
        case '\x06':
        case '\a':
        case '\b':
        case '\t':
        case '\n':
        case '\v':
        case '\f':
        case '\r':
        case '\x0e':
        case '\x0f':
        case '\x10':
        case '\x11':
        case '\x12':
          FUN_00b51170();
          FUN_00b51170();
          FUN_00a50080();
          FUN_00b511d0(param_3,iVar3);
          break;
        case '\x13':
          if (((*(byte *)(in_ECX + 0x10) & 1) == 0) ||
             (iVar3 = FUN_00a4c5e0(iStack_254,local_240), iVar3 != 0)) {
// ===== 00b74f49 FUN_00b74f49

undefined4 FUN_00b74f49(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"%d",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    FUN_00b85d00(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b75333 FUN_00b75333

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b75333(uint param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  if ((param_1 < DAT_019872a8) || (DAT_019872a8 + 0x1000 <= param_1)) {
    FUN_00427720(param_1);
  }
  else {
    _DAT_019872ac = _DAT_019872ac + -1;
    if (_DAT_019872ac == 0) {
      DAT_019872b0 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  return;
}



// ===== 00b7684c FUN_00b7684c

undefined4 FUN_00b7684c(uint param_1,undefined4 param_2,undefined4 param_3)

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
    uVar2 = FUN_00b751cb(in_ECX,param_2,(param_1 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,in_ECX,
                         param_3);
  }
  return uVar2;
}



// ===== 00b76bfc FUN_00b76bfc

void FUN_00b76bfc(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = 0xbf800000;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 1;
  *(undefined1 *)(in_ECX + 0x30) = 0xff;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  return;
}



// ===== 00b7728b FUN_00b7728b

undefined4 FUN_00b7728b(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0x48) = (uint)(param_3[1] != 0) | *(uint *)(param_2 + 0x48) & 0xfffffffe;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b777fe FUN_00b777fe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b777fe(void)

{
  if ((_DAT_0198771c & 1) == 0) {
    _DAT_0198771c = _DAT_0198771c | 1;
    FUN_00b85c71(&DAT_01987708,1);
    FUN_0098982e(&LAB_00f01362);
  }
  return &DAT_01987708;
}



// ===== 00b77f92 FUN_00b77f92

undefined4 FUN_00b77f92(int param_1)

{
  if (param_1 != 0) {
    FUN_00b73d70();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b77ffc FUN_00b77ffc

undefined4 FUN_00b77ffc(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7440e();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b783d6 FUN_00b783d6

void FUN_00b783d6(uint *param_1)

{
  int in_ECX;
  
  if (param_1[4] == 0) {
    *(uint *)(in_ECX + (*param_1 % 0x1b) * 4) = param_1[3];
  }
  else {
    *(uint *)(param_1[4] + 0xc) = param_1[3];
  }
  if (param_1[3] != 0) {
    *(uint *)(param_1[3] + 0x10) = param_1[4];
  }
  FUN_00b77ef0(1);
  return;
}



// ===== 00b7da36 FUN_00b7da36

undefined4 FUN_00b7da36(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7c8d5();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7fd9d FUN_00b7fd9d

void FUN_00b7fd9d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x13);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b80311 FUN_00b80311

undefined4 FUN_00b80311(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = FUN_00b75b31(param_1,param_2), iVar1 != 0)) {
    param_2 = 0;
    iVar1 = FUN_00b75505(iVar1,&param_2);
    if (-1 < iVar1) {
      return param_2;
    }
  }
  return 0;
}



// ===== 00b8103f FUN_00b8103f

undefined4 FUN_00b8103f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b890a9(0);
  }
  return uVar2;
}



// ===== 00b8798c FUN_00b8798c

undefined4 FUN_00b8798c(undefined4 param_1,undefined4 param_2)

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
LAB_00b879b0:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b879b0;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b87a0c;
      }
    }
    else {
LAB_00b87a0c:
      FUN_00b8794a(iVar1,&local_10,param_2);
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



// ===== 00b898dd FUN_00b898dd

int FUN_00b898dd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00b88ed4(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = FUN_00b89852(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00b8914d();
  return iVar1;
}



// ===== 00b8cb7f FUN_00b8cb7f

void FUN_00b8cb7f(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int local_8;
  
  if (*(int *)(in_ECX + 4) != 0) {
    local_8 = in_ECX;
    FUN_00b8163b(*(int *)(in_ECX + 4),&local_8);
    if (local_8 != 0) {
      iVar3 = FUN_00b7df70(local_8);
      iVar1 = *(int *)(in_ECX + 0xc);
      iVar2 = *(int *)(in_ECX + 8);
      if ((iVar1 != iVar2) && ((iVar1 <= iVar2 || (-1 < iVar1 - iVar2)))) {
        iVar3 = ((*(int *)(in_ECX + 0x10) - iVar2) * iVar3) / (iVar1 - iVar2);
      }
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar3,iVar3,iVar3,1,1);
    }
  }
  return;
}



// ===== 00b8d242 FUN_00b8d242

void FUN_00b8d242(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x84) = param_2;
  FUN_00b81211(param_2,in_ECX + 0x68);
  FUN_00b81289(*(undefined4 *)(in_ECX + 0x84),in_ECX + 0x5c);
  FUN_00b81017(param_1,*(undefined4 *)(in_ECX + 0x84));
  *(undefined4 *)(in_ECX + 0x74) = 2;
  return;
}



// ===== 00b924c5 FUN_00b924c5

void FUN_00b924c5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b907ff(*in_ECX,param_1);
  return;
}



// ===== 00b99a64 FUN_00b99a64

undefined4 FUN_00b99a64(int *param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  uVar2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  uVar4 = (uint)uVar2;
  if (uVar2 == 0) {
    *param_2 = 0;
  }
  else {
    iVar3 = FUN_00427700(uVar4 * 2 + 2);
    *param_2 = iVar3;
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    iVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(ushort *)(*param_2 + iVar3 * 2) =
             CONCAT11((char)*(undefined2 *)*param_1,(char)((ushort)*(undefined2 *)*param_1 >> 8));
        *param_1 = *param_1 + 2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar4);
    }
    *(undefined2 *)(*param_2 + iVar3 * 2) = 0;
  }
  return 0;
}



// ===== 00b9a425 FUN_00b9a425

void FUN_00b9a425(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_38 [8];
  int local_30;
  int local_18;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  puVar2 = param_2;
  iVar4 = *param_1;
  do {
    local_18 = FUN_00b7acff(iVar4);
    iVar4 = 0;
    if (local_18 == 0) {
      return;
    }
    FUN_00b75776(local_18,&local_8,&local_c);
    param_2 = (undefined4 *)0x0;
    if (local_c != 0) {
      do {
        uVar1 = puVar2[2];
        FUN_00b86eff(puVar2,&DAT_00f10e58,*(undefined4 *)(iVar4 + 0x10 + local_8));
        uVar3 = FUN_00b999bf(*puVar2,local_14);
        if (local_14[0] != -1) {
          FUN_00b99d8d(param_1,local_8 + iVar4,uVar3);
        }
        FUN_00b99c03(uVar1);
        param_2 = (undefined4 *)((int)param_2 + 1);
        iVar4 = iVar4 + 0x34;
      } while (param_2 < local_c);
    }
    FUN_00b754b7(local_18,local_38);
    iVar4 = local_30;
  } while (local_30 != 0);
  return;
}



// ===== 00b9b13d FUN_00b9b13d

undefined4 FUN_00b9b13d(int param_1,int param_2,int param_3)

{
  size_t _Size;
  void *_Dst;
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x14) = param_3;
  *(int *)(in_ECX + 0xc) = param_1;
  *(int *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x9c);
  _Size = (param_3 - param_2) * 2;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x98);
  _Dst = (void *)FUN_00427700(_Size + 2);
  *(void **)(in_ECX + 0x24) = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,(void *)(*(int *)(param_1 + 4) + param_2 * 2),_Size);
    *(undefined2 *)(_Size + *(int *)(in_ECX + 0x24)) = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b9dcdb FUN_00b9dcdb

undefined4 FUN_00b9dcdb(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,local_c);
  iVar1 = FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),local_c);
  if (iVar1 < *(int *)(in_ECX + 0xac) + -1) {
    uVar2 = FUN_00b9b4b0(iVar1 + 1,local_8);
    uVar2 = FUN_00b9dc39(uVar2,param_1 >> 1 & 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00ba0968 FUN_00ba0968

LONG FUN_00ba0968(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x10));
  if (LVar1 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
    }
    FUN_00ba08f2();
    FUN_00427720(param_1);
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 00ba109c FUN_00ba109c

uint FUN_00ba109c(int param_1,byte param_2,int param_3)

{
  DWORD DVar1;
  
  DVar1 = 1;
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return 0x80070057;
      }
      if (*(int *)(param_1 + 0xc) + -1 + param_3 == *(int *)(param_1 + 0x14)) {
        return 0;
      }
      DVar1 = 2;
    }
    else if (param_3 == 0) {
      return 0;
    }
  }
  else {
    if (param_3 == *(int *)(param_1 + 0x14)) {
      return 0;
    }
    DVar1 = 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 8),param_3,(PLONG)0x0,DVar1);
  if (DVar1 != 0xffffffff) {
    *(DWORD *)(param_1 + 0x14) = DVar1;
    *(DWORD *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - DVar1;
    return 0;
  }
  DVar1 = GetLastError();
  if ((int)DVar1 < 1) {
    DVar1 = GetLastError();
    return DVar1;
  }
  DVar1 = GetLastError();
  return DVar1 & 0xffff | 0x80070000;
}



// ===== 00ba193b FUN_00ba193b

DWORD FUN_00ba193b(undefined4 param_1,short *param_2,HMODULE param_3)

{
  HMODULE pHVar1;
  int iVar2;
  DWORD DVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar4;
  
  pHVar1 = param_3;
  param_3->unused = 0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar3 = 0x80300012;
  }
  else {
    iVar2 = FUN_00ba154e(param_2,&param_3,&param_2);
    if (iVar2 == 0) {
      DVar3 = 0x80004005;
    }
    else {
      hResInfo = FindResourceA(param_3,(LPCSTR)param_2,(LPCSTR)0xa);
      FUN_00427720(param_2);
      if ((hResInfo != (HRSRC)0x0) &&
         (hResData = LoadResource(param_3,hResInfo), hResData != (HGLOBAL)0x0)) {
        pvVar4 = LockResource(hResData);
        DVar3 = SizeofResource(param_3,hResInfo);
        iVar2 = FUN_00427700(0x18);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00ba1776(param_1,pvVar4,DVar3);
        }
        if (iVar2 == 0) {
          return 0x8007000e;
        }
        pHVar1->unused = iVar2;
        return 0;
      }
      DVar3 = GetLastError();
      if (0 < (int)DVar3) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
    }
  }
  return DVar3;
}



// ===== 00ba3e2b FUN_00ba3e2b

void FUN_00ba3e2b(int param_1,int param_2)

{
  undefined4 *in_ECX;
  
  if (in_ECX[0x2b] != param_1) {
    in_ECX[0x2b] = param_1;
    (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,6,param_1);
  }
  if (in_ECX[0x2c] != param_2) {
    in_ECX[0x2c] = param_2;
    (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,5,param_2);
  }
  return;
}



// ===== 00ba4b1e FUN_00ba4b1e

undefined4
FUN_00ba4b1e(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if ((((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
      (param_4 == (undefined4 *)0x0)) || ((param_5 == (int *)0x0 || (param_1 == 0)))) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 4);
    *param_3 = *(undefined4 *)(param_1 + 8);
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    *param_5 = *(int *)(param_1 + 0x24) * 3;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba673b FUN_00ba673b

int FUN_00ba673b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  in_ECX[0x15] = in_ECX[0x15] | 1;
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
  piVar1 = in_ECX + 4;
  iVar3 = (**(code **)(*piVar2 + 4))(piVar2,param_2,param_3,piVar1);
  in_ECX[3] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00ba5b1a(0x80,0x80,param_2,param_3,piVar1);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2,param_3,*piVar1,in_ECX + 3);
  }
  return 0;
}



// ===== 00bab62b FUN_00bab62b

undefined4 FUN_00bab62b(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 0x28);
    (**(code **)(**(int **)(param_2 + 0x28) + 4))(*(int **)(param_2 + 0x28));
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(param_2 + 0xc);
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00badae7 FUN_00badae7

void FUN_00badae7(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (*(char *)((int)param_1 + 9) == '\x10') {
    iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1;
    if (iVar2 != 0) {
      puVar3 = param_2;
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 2;
        *puVar3 = uVar1;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  }
  return;
}



// ===== 00bb11e0 FUN_00bb11e0

uint FUN_00bb11e0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00bb08c4(param_2);
  if (0x7fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  return uVar1;
}



// ===== 00bb3d8a FUN_00bb3d8a

void FUN_00bb3d8a(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(undefined4 *)(param_2 + 0x10) = param_3;
    *(undefined2 *)(param_2 + 0x14) = param_4;
  }
  return;
}



// ===== 00bcc4f0 FUN_00bcc4f0

void FUN_00bcc4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  int iVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_30 [8];
  undefined1 local_28 [36];
  
  if (param_5 == -1) {
    uStack_44 = *(int **)(in_ECX + 4);
    iStack_48 = 0xbcc50f;
    param_5 = (**(code **)(*uStack_44 + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    uStack_44 = (int *)local_28;
    iStack_48 = param_4;
    (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4));
    iVar1 = 0;
    do {
      uStack_44 = (int *)0x10;
      iStack_48 = 0;
      (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),iVar1,param_4,auStack_30);
      FUN_00bccb10(param_1,auStack_30 + -0x10,&iStack_48,param_3);
      (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),iVar1,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
  }
  return;
}



// ===== 00bccc20 FUN_00bccc20

void FUN_00bccc20(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  
  (**(code **)(*param_1 + 0x1c))(param_2,0x1c);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(param_3 + 8),unaff_EDI);
  return;
}



// ===== 00bd63e0 FUN_00bd63e0

void FUN_00bd63e0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00bd9210 FUN_00bd9210

undefined4 FUN_00bd9210(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00bd9cb0 FUN_00bd9cb0

undefined4 FUN_00bd9cb0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  byte *pbVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uStack_134;
  int local_128;
  int local_120;
  int iStack_11c;
  undefined4 auStack_110 [32];
  undefined4 auStack_90 [35];
  
  pcVar9 = TlsGetValue_exref;
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar5 + 4);
  local_128 = in_ECX;
  if (puVar10 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar10 = "TtGetNextJob";
    uVar4 = rdtsc();
    puVar10[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar10 + 3;
  }
  while( true ) {
    FUN_0060a190();
    piVar3 = *(int **)(in_ECX + 0x40);
    if (param_2 != 0) {
      iVar6 = (**(code **)(in_ECX + 0x50))(in_ECX,piVar3,param_2,&local_120);
      if (iVar6 == 0) {
        piVar1 = piVar3 + local_120 * 5 + 3;
        iVar6 = piVar1[1];
        if (iStack_11c == 0) {
          if (iVar6 <= piVar1[4]) {
            if (iVar6 == 0) {
              iVar6 = 8;
            }
            else {
              iVar6 = iVar6 * 2;
            }
            FUN_00addf40(iVar6);
          }
          if (piVar1[2] == 0) {
            piVar1[2] = piVar1[1];
          }
          piVar1[2] = piVar1[2] + -1;
          puVar10 = auStack_110;
          puVar11 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
          for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          piVar1[4] = piVar1[4] + 1;
        }
        else {
          if (iVar6 <= piVar1[4]) {
            if (iVar6 == 0) {
              iVar6 = 8;
            }
            else {
              iVar6 = iVar6 * 2;
            }
            FUN_00addf40(iVar6);
          }
          if (piVar1[3] == piVar1[1]) {
            piVar1[3] = 0;
          }
          puVar10 = auStack_110;
          puVar11 = (undefined4 *)(piVar1[3] * 0x80 + *piVar1);
          for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
// ===== 00bdaec0 FUN_00bdaec0

undefined4 FUN_00bdaec0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + param_1) * 4);
}



// ===== 00bdb2f0 FUN_00bdb2f0

void FUN_00bdb2f0(void)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)FUN_00a49c70(0xc0,0x15);
  *in_ECX = _Dst;
  memset(_Dst,0xff,0x40);
  in_ECX[1] = 0;
  in_ECX[2] = 0xf;
  return;
}



// ===== 00bfc200 FUN_00bfc200

undefined4 FUN_00bfc200(float *param_1,float *param_2,char *param_3,float *param_4)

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
  char cVar12;
  code *pcVar13;
  float fVar14;
  byte bVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  float *pfVar26;
  float *pfVar27;
  byte bVar28;
  byte bVar29;
  char *pcVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  char *pcVar35;
  float10 fVar36;
  float *local_d64;
  float *local_d60;
  float *local_d5c;
  float *local_d58;
  undefined1 uStack_d53;
  undefined1 uStack_d52;
  undefined1 uStack_d51;
  undefined1 uStack_d50;
  undefined1 uStack_d4f;
  undefined1 uStack_d4e;
  undefined1 uStack_d4d;
  undefined1 uStack_d4c;
  undefined1 uStack_d4b;
  undefined1 uStack_d4a;
  undefined1 uStack_d49;
  float local_d48;
  float local_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  int local_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float fStack_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float local_ce0;
  float local_cdc;
  float local_cd8;
// ===== 00c22cbc FUN_00c22cbc

void FUN_00c22cbc(void)

{
  return;
}




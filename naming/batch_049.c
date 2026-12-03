// ===== 00407c30 FUN_00407c30

undefined4 FUN_00407c30(void)

{
  return 0;
}



// ===== 00407d70 FUN_00407d70

undefined4 FUN_00407d70(void)

{
  return 1;
}



// ===== 00413df0 FUN_00413df0

undefined4 FUN_00413df0(int param_1)

{
  if (param_1 != 0) {
    FinalLoading::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// ===== 0041c380 FUN_0041c380

void FUN_0041c380(void)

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



// ===== 00420110 FUN_00420110

void FUN_00420110(void)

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



// ===== 00422740 FUN_00422740

void FUN_00422740(undefined4 param_1,undefined4 param_2)

{
  FUN_00420280(param_1,param_2);
  return;
}



// ===== 00422780 FUN_00422780

void FUN_00422780(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004201b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004272a0 FUN_004272a0

void FUN_004272a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00427240();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004280a0 FUN_004280a0

undefined4 FUN_004280a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_4);
  if ((-1 < iVar1) && (local_4 != 0)) {
    iVar1 = FUN_00b80a16(local_4);
    if (iVar1 != 0) {
      *param_1 = 1;
      *param_2 = 1;
      return 0;
    }
  }
  *param_1 = 0;
  *param_2 = 1;
  return 0;
}



// ===== 0042e210 FUN_0042e210

void FUN_0042e210(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 00435700 FUN_00435700

undefined4 FUN_00435700(void)

{
  int in_ECX;
  
  DAT_011e41f0 = in_ECX;
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  return 0;
}



// ===== 004371f0 FUN_004371f0

/* WARNING: Removing unreachable block (ram,0x0043729f) */

void FUN_004371f0(void)

{
  wchar_t *pwVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int in_ECX;
  uint uVar4;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 local_58 [20];
  wchar_t *local_44 [6];
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  wchar_t *local_18 [6];
  
  if (DAT_011e4618 == (undefined **)0x0) {
    DAT_011e4618 = &PTR_u_Games_found__010efb40 + (uint)DAT_01268cf8 * 3;
  }
  FUN_00437060();
  local_44[0] = L"GamesFoundLabel";
  local_44[1] = L"GamesContactedLabel";
  local_44[2] = L"GamesRejectedLabel";
  local_44[3] = L"GamesFoundData";
  local_44[4] = L"GamesContactedData";
  local_44[5] = L"GamesRejectedData";
  uVar4 = 0;
  do {
    FUN_00b7bcff(L"XuiText",local_44 + uVar4 + 0xb);
    pwVar1 = local_44[uVar4 + 0xb];
    if (uVar4 < 3) {
      local_64 = 0x4431c000;
    }
    else {
      local_64 = 0x4464c000;
    }
    local_68 = uVar4 % 3;
    local_60 = (float)local_68 * 30.0 + 101.0;
    local_5c = 0;
    FUN_00436f30(pwVar1);
    FUN_00b81239(pwVar1,&local_64);
    if (uVar4 < 3) {
      local_6c = 0x43480000;
    }
    else {
      local_6c = 0x42140000;
    }
    FUN_00b83298(pwVar1,local_6c,0x41f00000);
    if (uVar4 < 3) {
      puVar3 = (undefined2 *)DAT_011e4618[uVar4];
    }
    else {
      puVar3 = &DAT_00f0d35c;
    }
    FUN_00b81a47(pwVar1,puVar3);
    local_70 = 0;
    FUN_00b85c4f(local_58);
    if (uVar4 < 3) {
      FUN_00b75693(pwVar1,L"TextStyle",&local_70);
      FUN_00b85d1c(local_58,0x200);
      FUN_00b77cf1(pwVar1,local_70,0,local_58);
    }
    FUN_00b75693(pwVar1,L"TextColor",&local_70);
    FUN_00b85d70(local_58,0xff,0x9e,0xca,0xee);
    FUN_00b77cf1(pwVar1,local_70,0,local_58);
    FUN_00b75693(pwVar1,L"PointSize",&local_70);
    FUN_00b85d38(local_58,0x41800000);
    FUN_00b77cf1(pwVar1,local_70,0,local_58);
    FUN_00b75693(pwVar1,&DAT_00f10950,&local_70);
    FUN_00b85da5(local_58,local_44[uVar4]);
// ===== 0043d0d0 FUN_0043d0d0

void FUN_0043d0d0(void)

{
  FUN_0043d090();
  w_memset();
  return;
}



// ===== 0043d3c0 FUN_0043d3c0

void FUN_0043d3c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d150(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00449f00 FUN_00449f00

void FUN_00449f00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00449660(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 0045f390 FUN_0045f390

void FUN_0045f390(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x18 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x18;
  }
  FUN_0045f060(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// ===== 00463840 FUN_00463840

void FUN_00463840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00461e40(param_1,param_2,param_3);
  return;
}



// ===== 00467e60 FUN_00467e60

undefined4 FUN_00467e60(undefined4 *param_1,float *param_2)

{
  std::bad_alloc::ctor_dtor();
  swprintf_s((wchar_t *)*param_1,0x100,L"%g %g %g %g",(double)*param_2,(double)param_2[1],
             (double)param_2[2],(double)param_2[3]);
  return 1;
}



// ===== 004681d0 FUN_004681d0

bool FUN_004681d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = swscanf_s((wchar_t *)*param_1,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",param_2,
                    param_2 + 4,param_2 + 8,param_2 + 0xc,param_2 + 0x10,param_2 + 0x14,
                    param_2 + 0x18,param_2 + 0x1c,param_2 + 0x20,param_2 + 0x24,param_2 + 0x28,
                    param_2 + 0x2c,param_2 + 0x30,param_2 + 0x34,param_2 + 0x38,param_2 + 0x3c);
  return iVar1 == 0x10;
}



// ===== 0046dee0 FUN_0046dee0

void FUN_0046dee0(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar3 = *(uint *)(in_ECX + 4);
  if (uVar3 >> 0x10 < 0xfff2) {
    if ((uVar3 & 0x8000) == 0) {
      uVar4 = (uVar3 & 0xffff) >> 0xd & 3;
      uVar3 = uVar3 & 0x1fff;
    }
    else {
      uVar4 = 4;
      uVar3 = uVar3 & 0x7fff;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[uVar4];
    puVar1 = (undefined4 *)(lpCriticalSection[1].LockCount + uVar3 * 8);
    EnterCriticalSection(lpCriticalSection);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (lpCriticalSection[1].LockSemaphore == (HANDLE)0x1) {
      puVar2 = lpCriticalSection[1].OwningThread;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar1;
        puVar2[1] = puVar2[1];
        lpCriticalSection[1].OwningThread = puVar1;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      lpCriticalSection[1].RecursionCount = (LONG)puVar1;
      lpCriticalSection[1].OwningThread = puVar1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 0046ee30 FUN_0046ee30

void FUN_0046ee30(int param_1)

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



// ===== 0046f8c0 FUN_0046f8c0

void FUN_0046f8c0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x39) != '\0') {
    return;
  }
  FUN_0046f8c0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x30) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0x30) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 00470640 FUN_00470640

undefined4 * FUN_00470640(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_0046e7f0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_0046e7f0(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0046e7f0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_0046ec00();
      cVar3 = FUN_0046e7f0(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x39) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0046e7f0(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_0046ea80();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0046e7f0(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004707bb;
      }
      if (*(char *)(param_2[2] + 0x39) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004707bb:
  puVar4 = (undefined4 *)FUN_00470360(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00471d60 FUN_00471d60

void FUN_00471d60(void)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_01268d2c;
  EnterCriticalSection(DAT_01268d2c);
  InterlockedIncrement((LONG *)(p_Var1 + 1));
  return;
}



// ===== 00472160 FUN_00472160

undefined4 FUN_00472160(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((((*(char *)(*in_ECX + 9) == '\0') || (in_ECX[1] < *(int *)(*in_ECX + 0x6c))) ||
      (DAT_01268d40 == 0)) || (iVar1 = std::bad_alloc::ctor_dtor(0x1c,&DAT_011e86e8), iVar1 == 0)) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(0x400,&DAT_011e86e8);
  uVar2 = IO::Stream::ctor_dtor(uVar2,0x400,0);
  return uVar2;
}



// ===== 004727d0 FUN_004727d0

void FUN_004727d0(int *param_1,char *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  LONG LVar3;
  int local_414;
  char local_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2dc0b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_414;
  uVar1 = DAT_01106d90 ^ (uint)&local_414;
  ExceptionList = &local_c;
  if (((*(char *)(*param_1 + 0xb) != '\0') && (*(int *)(*param_1 + 0x6c) <= param_1[1])) &&
     (DAT_01268e54 != 0)) {
    memset(local_410,0,0x400);
    uVar2 = _vsnprintf_s(local_410,0x3fe,0x3fe,param_2,&param_3);
    local_410[uVar2 & ((int)uVar2 < 0) - 1] = '\0';
    FUN_00467360(local_410);
    local_4 = 0;
    FUN_0047f670(&local_414,uVar1);
    if (local_414 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(local_414 + -4));
      if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_414 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_414);
  return;
}



// ===== 00477720 FUN_00477720

void FUN_00477720(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004767b0(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00477766:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0047776b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00477766;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0047776b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 00479c70 FUN_00479c70

void FUN_00479c70(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 uVar5;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e601;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(int *)(in_ECX + 4) = param_3;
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
  if (param_1 == 0) goto LAB_00479d86;
  iVar2 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                          &IO::File::RTTI_Type_Descriptor,0,uVar1);
  if (iVar2 == 0) {
    iVar2 = __RTDynamicCast(param_1,0,&IO::Stream::RTTI_Type_Descriptor,
                            &IO::Resource::RTTI_Type_Descriptor,0,uVar1);
    if (iVar2 != 0) {
      FUN_00467360(*(undefined4 *)(param_1 + 0x28));
      puVar3 = &param_3;
      local_4._0_1_ = 4;
      goto LAB_00479d35;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_00469760(&param_3,param_1 + 0x1c);
    local_4._0_1_ = 3;
LAB_00479d35:
    FUN_00476c90(puVar3);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (param_3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -4,DAT_011e86d8);
      }
    }
  }
  uVar5 = FUN_00476e00(param_1);
  *(undefined4 *)(in_ECX + 4) = uVar5;
  std::bad_alloc::ctor_dtor(param_1,param_2,0,0,uVar5);
LAB_00479d86:
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00485210 FUN_00485210

void FUN_00485210(void)

{
  FUN_00484af0();
  return;
}



// ===== 00488c70 FUN_00488c70

void FUN_00488c70(void)

{
  if (DAT_0126e4c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0126e4c4)(1);
  }
  DAT_0126e4c4 = (undefined4 *)0x0;
  return;
}



// ===== 0048fff0 FUN_0048fff0

void FUN_0048fff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  param_4 = FUN_004881e0(*param_1,param_2,param_3,param_4);
  FUN_0048f940(&param_4,4,uVar1);
  return;
}



// ===== 004952c0 FUN_004952c0

undefined1 FUN_004952c0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30248;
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



// ===== 004990b0 FUN_004990b0

void FUN_004990b0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30bc4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00498d10(uVar1);
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x20) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x20) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x18),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0049a2c0 FUN_0049a2c0

undefined4 FUN_0049a2c0(void)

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
  puStack_8 = &LAB_00e30d98;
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



// ===== 004a3830 FUN_004a3830

void FUN_004a3830(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  *(undefined4 *)(in_ECX + 0x90) = param_2;
  return;
}



// ===== 004a4780 FUN_004a4780

void FUN_004a4780(undefined4 param_1,undefined4 param_2)

{
  FUN_004a3880(param_1,param_2);
  return;
}



// ===== 004a48c0 FUN_004a48c0

float10 FUN_004a48c0(float param_1,float param_2,float param_3)

{
  return (float10)((1.0 - param_3) * param_1 + param_2 * param_3);
}



// ===== 004ab820 FUN_004ab820

void FUN_004ab820(float param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  float local_18;
  
  piVar4 = (int *)FUN_004ab620();
  iVar1 = *(int *)(in_ECX + 0x60);
  if (iVar1 == 3) {
    fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
    cVar3 = FUN_00488590((float)fVar5,0x38d1b717);
    if (cVar3 == '\0') {
      local_18 = param_1 / (float)fVar5;
    }
    else {
      local_18 = 0.0;
    }
    fVar5 = (float10)FUN_004ab730(local_18);
    uVar7 = 0;
    fVar6 = (float10)FUN_004ab730((float)fVar5);
    (**(code **)(*piVar4 + 0x3c))((float)(fVar6 + (float10)*(float *)(in_ECX + 0x6c)),uVar7);
    fVar2 = *(float *)(in_ECX + 0x78) - (float)fVar5;
    if (0.0 < fVar2) {
      fVar5 = (float10)(**(code **)(*piVar4 + 0x38))();
      *(float *)(in_ECX + 0x84) = (float)(fVar5 + (float10)fVar2);
      fVar5 = (float10)FUN_004ab730(*(undefined4 *)(in_ECX + 0x84));
      *(float *)(in_ECX + 0x84) = (float)fVar5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x60) = 4;
      FUN_004ab820(0);
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x70);
    fVar5 = (float10)FUN_004ab730(*(undefined4 *)(in_ECX + 0x84));
    *(float *)(in_ECX + 0x84) = (float)fVar5;
  }
  else if (iVar1 == 5) {
    fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
    fVar5 = (float10)FUN_004ab730(param_1 / (float)fVar5);
    iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x5c) * 4);
    piVar4 = *(int **)(iVar1 + 8);
    uVar7 = 0;
    fVar6 = (float10)FUN_004ab730(*(float *)(in_ECX + 0x68) + (float)fVar5);
    (**(code **)(*piVar4 + 0x3c))((float)fVar6,uVar7);
    if (0.0 < *(float *)(in_ECX + 0x7c) - (float)fVar5) {
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x74);
      fVar5 = (float10)FUN_004ab730(*(undefined4 *)(in_ECX + 0x84));
      *(float *)(in_ECX + 0x84) = (float)fVar5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x5c);
      *(undefined4 *)(in_ECX + 0x60) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    }
  }
  return;
}



// ===== 004b4c90 FUN_004b4c90

void FUN_004b4c90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0xbf800000;
  in_ECX[2] = 0xbf800000;
  in_ECX[3] = 0xbf800000;
  in_ECX[4] = 0xbf800000;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  return;
}



// ===== 004b6b70 FUN_004b6b70

void FUN_004b6b70(void)

{
  FUN_004b68c0();
  return;
}



// ===== 004b6c90 FUN_004b6c90

void FUN_004b6c90(void)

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



// ===== 004b89a0 FUN_004b89a0

undefined4 FUN_004b89a0(uint param_1)

{
  int in_ECX;
  
  if ((param_1 < *(uint *)(in_ECX + 0x14)) ||
     (*(uint *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 2 <= param_1)) {
    return 0;
  }
  return 1;
}



// ===== 004be0e0 FUN_004be0e0

void FUN_004be0e0(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  FUN_004bdc80(param_1);
  SetEvent(*(HANDLE *)(in_ECX + 0x1c));
  if (param_2 == 0x7f) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    while ((uVar1 & 0x70000) != 0x60000) {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),10);
      uVar1 = *(uint *)(param_1 + 0x1c);
    }
  }
  return;
}



// ===== 004c9330 FUN_004c9330

void FUN_004c9330(void)

{
  return;
}



// ===== 004ce460 FUN_004ce460

undefined4 FUN_004ce460(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004ceed0 FUN_004ceed0

void FUN_004ceed0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004d31e0 FUN_004d31e0

void FUN_004d31e0(int param_1)

{
  PSINGLE_LIST_ENTRY p_Var1;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x28) != '\0')) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    w_memset();
    (**(code **)(*DAT_0127967c + 0x24))();
  }
  p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279670);
  if (p_Var1 != (PSINGLE_LIST_ENTRY)0x0) {
    if (p_Var1[1].Next != (_SINGLE_LIST_ENTRY *)0x0) {
      (*(code *)(p_Var1[1].Next)->Next->Next)(1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(p_Var1,DAT_011e86d8);
  }
  p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279668);
  if (p_Var1 != (PSINGLE_LIST_ENTRY)0x0) {
    FUN_00530b30();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(p_Var1,DAT_011e86d8);
  }
  p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279660);
  if (p_Var1 != (PSINGLE_LIST_ENTRY)0x0) {
    FUN_0052f6f0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(p_Var1,DAT_011e86d8);
  }
  return;
}



// ===== 004dc470 FUN_004dc470

undefined4 * FUN_004dc470(undefined4 *param_1)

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
LAB_004dc4b6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004dc4bb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004dc4b6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004dc4bb:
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



// ===== 004dc8d0 FUN_004dc8d0

void FUN_004dc8d0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004dc8d0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004e1f60 FUN_004e1f60

void FUN_004e1f60(void)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) == '\0') {
    return;
  }
  piVar1 = (int *)Adept::WSoundInstance::ctor_dtor(4);
  uVar2 = FUN_004dfd00();
  if (uVar2 != 0xffffffff) {
    FUN_004dbc00(uVar2);
    uVar3 = AK::SoundEngine::PostEvent
                      (L"resume_all",uVar2,1,FUN_004e2820,piVar1,(AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      FUN_004e5240(0,uVar2);
      return;
    }
    FUN_004e0eb0(uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x004e1fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// ===== 004e29b0 FUN_004e29b0

undefined4 * FUN_004e29b0(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (uint)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_004e1550(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 004e3940 FUN_004e3940

void FUN_004e3940(void)

{
  undefined4 uVar1;
  LONG LVar2;
  int iVar3;
  int in_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_140 [2];
  undefined1 auStack_13e [2];
  undefined1 local_13c [12];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118 [244];
  undefined1 uStack_24;
  uint uStack_20;
  void *pvStack_1c;
  uint local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33b62;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_140;
  ExceptionList = &local_c;
  if (AK::IAkStreamMgr::m_pStreamMgr != (IAkStreamMgr *)0x0) {
    local_12c = 0x28000;
    local_130 = 0x320000;
    local_120 = 0x43be0000;
    local_11c = 0xffffffff;
    local_128 = 1;
    local_124 = 0;
    uVar1 = AK::SoundEngine::CancelBankCallbackCookie_dup
                      (&local_130,DAT_01106d90 ^ (uint)(local_140 + -0x10));
    *(undefined4 *)(in_ECX + 4) = uVar1;
  }
  w__vsnprintf_s(local_118,0x104,"base.pws");
  local_14 = local_14 & 0xffffff00;
  FUN_00467360(local_118);
  local_4 = 0;
  uVar1 = (**(code **)(*DAT_0126de9c + 4))(local_13c,local_140);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  uVar1 = w_CreateFileW(uVar1,0x80000000,1,0,3,0x60000000,0);
  *(undefined4 *)(in_ECX + 0x20) = uVar1;
  if (unaff_EBX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
    }
  }
  local_c = (void *)0xffffffff;
  if (unaff_EBP != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EBP + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x20) != -1) {
    std::bad_alloc::ctor_dtor(*(int *)(in_ECX + 0x20),in_ECX + 0x24);
  }
  w__vsnprintf_s(&local_120,0x104,"%S.pws",(&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  pvStack_1c = (void *)((uint)pvStack_1c & 0xffffff00);
  FUN_00467360(&local_120);
  local_c = (void *)0x2;
  uVar1 = (**(code **)(*DAT_0126de9c + 4))(local_140 + -4,local_140 + -8);
  local_14 = CONCAT31(local_14._1_3_,3);
  uVar1 = w_CreateFileW(uVar1,0x80000000,1,0,3,0x60000000,0);
// ===== 004ef640 FUN_004ef640

void FUN_004ef640(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 004f4f50 FUN_004f4f50

void FUN_004f4f50(void)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  int in_ECX;
  int *piVar4;
  
  FUN_004f4700(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 4));
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(*(int *)(in_ECX + 0x10) + 8) = *(int *)(in_ECX + 0x10);
  piVar4 = (int *)**(int **)(in_ECX + 4);
  if (piVar4 != *(int **)(in_ECX + 4)) {
    do {
      iVar1 = piVar4[2];
      if (iVar1 != 0) {
        if ((*(int *)(iVar1 + 0x18) == 0) ||
           (LVar2 = InterlockedDecrement((LONG *)(*(int *)(iVar1 + 0x18) + -4)), LVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(iVar1 + 0x18) + -4,DAT_011e86d8);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(in_ECX + 4));
  }
  piVar4 = *(int **)(in_ECX + 4);
  iVar1 = *piVar4;
  *piVar4 = (int)piVar4;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar1 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DVar3 = GetTickCount();
  *(DWORD *)(in_ECX + 0x18) = DVar3;
  return;
}



// ===== 004f54a0 FUN_004f54a0

void FUN_004f54a0(void)

{
  int in_ECX;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e34c73;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_004f4f50(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
  local_4 = local_4 & 0xffffff00;
  FUN_004f4da0(local_10,**(undefined4 **)(in_ECX + 0x10),*(undefined4 **)(in_ECX + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
}



// ===== 004fc990 FUN_004fc990

undefined1 FUN_004fc990(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  
  uVar8 = 0;
  pfVar10 = (float *)(param_2 + 0x48);
  while( true ) {
    fVar2 = pfVar10[-2] - *param_1;
    fVar3 = pfVar10[-1] - param_1[1];
    uVar8 = uVar8 + 1;
    uVar9 = uVar8 & 0x80000003;
    fVar4 = *pfVar10 - param_1[2];
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    iVar1 = param_2 + 0x40 + uVar9 * 0xc;
    fVar5 = *(float *)(param_2 + 0x40 + uVar9 * 0xc) - *param_1;
    fVar6 = *(float *)(iVar1 + 4) - param_1[1];
    fVar7 = *(float *)(iVar1 + 8) - param_1[2];
    if (*(float *)(param_2 + 0x30) * (fVar7 * fVar3 - fVar6 * fVar4) +
        *(float *)(param_2 + 0x34) * (fVar4 * fVar5 - fVar7 * fVar2) +
        *(float *)(param_2 + 0x38) * (fVar6 * fVar2 - fVar5 * fVar3) < 0.0) break;
    pfVar10 = pfVar10 + 3;
    if (3 < (int)uVar8) {
      return 1;
    }
  }
  return 0;
}



// ===== 00506060 FUN_00506060

void FUN_00506060(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00505350(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0050f190 FUN_0050f190

void FUN_0050f190(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35d5c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  *(undefined4 *)(in_ECX + 0xf8) = *puVar3;
  *(undefined4 *)(in_ECX + 0xfc) = puVar3[1];
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  *(undefined1 *)(in_ECX + 0x104) = 0;
  *(undefined1 *)(in_ECX + 0x105) = 0;
  if ((param_1[0x12] == 0) && (param_1[0x13] == -0x80000000)) {
    piVar4 = DAT_012792f0;
    if (DAT_012792f0 == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_012792f0 == (int *)0x0) {
        if ((DAT_012792ec & 1) == 0) {
          DAT_012792ec = DAT_012792ec | 1;
          local_4 = 0;
          FUN_00473140(0,"stateofworldapply");
          local_4 = 0xffffffff;
        }
        DAT_012792f0 = &DAT_012792e0;
      }
      piVar4 = DAT_012792f0;
      FUN_00471d80();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      FUN_00472900(piVar4,"PlayerAddedChange - No connection, not local");
    }
  }
  else {
    piVar4 = DAT_012792dc;
    if (DAT_012792dc == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_012792dc == (int *)0x0) {
        if ((DAT_012792ec & 2) == 0) {
          DAT_012792ec = DAT_012792ec | 2;
          local_4 = 1;
          FUN_00473140(0,"stateofworldapply");
          local_4 = 0xffffffff;
        }
        DAT_012792dc = &DAT_012792d0;
      }
      piVar4 = DAT_012792dc;
      FUN_00471d80();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      FUN_00472900(piVar4,"PlayerAddedChange - Connection Identifier %s",param_1 + 1);
    }
  }
  ExceptionList = local_c;
  return;
}

// ===== 00513010 FUN_00513010

void FUN_00513010(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  LONG LVar5;
  int in_ECX;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  
  iVar1 = *(int *)(in_ECX + 0x29c);
  iVar8 = 0;
  if (0 < iVar1) {
    piVar6 = *(int **)(in_ECX + 0x2ac);
    do {
      if (*piVar6 == param_1) {
        if (iVar8 != -1) goto LAB_00513119;
        break;
      }
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar8 < iVar1);
  }
  uVar4 = iVar1 + 1;
  FUN_00512c30(uVar4);
  iVar8 = iVar1;
  if (uVar4 != *(uint *)(in_ECX + 0x298)) {
    if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
    }
    pvVar3 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar4 * 8),&DAT_011e86e0);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar3,8,uVar4,(_func_void_ptr_void_ptr *)&LAB_00409360);
    }
    if (*(int *)(in_ECX + 0x294) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x298);
      if ((int)uVar4 < (int)*(uint *)(in_ECX + 0x298)) {
        uVar2 = uVar4;
      }
      while (uVar2 != 0) {
        iVar1 = *(int *)(in_ECX + 0x294);
        uVar4 = uVar2 - 1;
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
        uVar2 = uVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
    }
    *(void **)(in_ECX + 0x294) = pvVar3;
    *(uint *)(in_ECX + 0x298) = uVar4;
  }
LAB_00513119:
  iVar1 = *(int *)(in_ECX + 0x294);
  *(undefined4 *)(iVar1 + iVar8 * 8) = *param_2;
  *(undefined4 *)(iVar1 + 4 + iVar8 * 8) = param_2[1];
  *(int *)(iVar8 * 4 + *(int *)(in_ECX + 0x2ac)) = param_1;
  puVar7 = (uint *)(*(int *)(in_ECX + 0x2a4) + iVar8 * 4);
  if (((&DAT_011e8cf4)[(*puVar7 & 0xffff) * 2] != *puVar7) ||
     ((&DAT_011e8cf0)[(*puVar7 & 0xffff) * 2] == 0)) {
    *puVar7 = 0;
    return;
  }
  LVar5 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*puVar7 & 0xffff) * 2] + 0xc));
  if (LVar5 == 0) {
    TestNode::vf07();
  }
  *puVar7 = 0;
  return;
}
// ===== 0051c080 FUN_0051c080

void FUN_0051c080(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 0052f6f0 FUN_0052f6f0

void FUN_0052f6f0(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x128))(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 00531ae0 FUN_00531ae0

void FUN_00531ae0(int *param_1)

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



// ===== 005365a0 FUN_005365a0

undefined2 * FUN_005365a0(ushort param_1)

{
  ushort uVar1;
  undefined4 *in_ECX;
  undefined2 *puVar2;
  
  uVar1 = param_1;
  puVar2 = (undefined2 *)0x1800;
  if ((*(char *)(in_ECX + 3) != '\0') ||
     ((uint)*(ushort *)(in_ECX + 2) <= (uint)param_1 + (uint)*(ushort *)((int)in_ECX + 10))) {
    *(undefined1 *)(in_ECX + 3) = 0;
    *(undefined2 *)((int)in_ECX + 10) = 0;
    puVar2 = (undefined2 *)0x2800;
  }
  (**(code **)(*(int *)*in_ECX + 0x2c))
            ((int *)*in_ECX,(uint)*(ushort *)((int)in_ECX + 10) * 2,(uint)param_1 * 2);
  *puVar2 = *(undefined2 *)((int)in_ECX + 10);
  *(short *)((int)in_ECX + 10) = *(short *)((int)in_ECX + 10) + uVar1;
  return &param_1;
}



// ===== 0053b6d0 FUN_0053b6d0

void FUN_0053b6d0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xa0,*(int *)((int)pvVar1 + -0x10),FUN_0053b010);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// ===== 0053eeb0 FUN_0053eeb0

void FUN_0053eeb0(float param_1,float param_2,float *param_3,float param_4,int param_5)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((0.0001 <= param_2) && (0.0001 <= *param_3)) && (0.0001 <= param_2 - param_1)) {
    iVar5 = param_5 * 0x60 + *(int *)(in_ECX + 0x164);
    *(float *)(iVar5 + 0x40) = param_4;
    *(float *)(iVar5 + 0x5c) = *param_3;
    *(float *)(iVar5 + 0x54) = param_1;
    *(float *)(iVar5 + 0x58) = param_2;
    uStack_34 = 7.70825e-39;
    fVar6 = (float10)_CItan();
    fVar2 = param_1 * (float)fVar6;
    uStack_34 = param_2;
    fStack_38 = param_1;
    D3DXMatrixPerspectiveLH(iVar5,fVar2 + fVar2,(fVar2 / param_4) * 2.0);
    *(float *)(iVar5 + 0x44) = -fStack_10;
    *(float *)(iVar5 + 0x48) = fStack_10;
    *(float *)(iVar5 + 0x4c) = fStack_4;
    *(float *)(iVar5 + 0x50) = -0.0 - fStack_4;
    if (param_5 == 0) {
      FUN_00bbf080(fStack_10,fStack_4,*(undefined4 *)(iVar5 + 0x54),*(undefined4 *)(iVar5 + 0x58));
      *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0xc) = *(undefined4 *)(iVar5 + 0x54);
      puVar4 = *(undefined4 **)(in_ECX + 0x180);
      puVar3 = (undefined4 *)FUN_0053d3f0();
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      *(float *)(*(int *)(in_ECX + 0x180) + 0x1c) = -0.0 - *(float *)(iVar5 + 0x58);
      iVar1 = *(int *)(in_ECX + 0x180);
      puVar4 = (undefined4 *)FUN_0053d3b0();
      *(undefined4 *)(iVar1 + 0x10) = *puVar4;
      *(undefined4 *)(iVar1 + 0x14) = puVar4[1];
      *(undefined4 *)(iVar1 + 0x18) = puVar4[2];
      fStack_18 = *(float *)(iVar5 + 0x54);
      fVar2 = (fStack_18 + 100.0) / fStack_18;
      fStack_8 = *(float *)(iVar5 + 0x48) * fVar2;
      fStack_1c = *(float *)(iVar5 + 0x4c);
      fStack_10 = fStack_1c * fVar2;
      uStack_34 = *(float *)(iVar5 + 0x50) * fVar2;
      fStack_38 = -0.0 - *(float *)(iVar5 + 0x44) * fVar2;
      fStack_20 = -0.0 - *(float *)(iVar5 + 0x44);
      fStack_c = uStack_34;
      fStack_4 = fStack_38;
      FUN_004fd1e0(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      fStack_38 = -0.0 - fStack_8;
      fStack_20 = -0.0 - *(float *)(iVar5 + 0x48);
      uStack_34 = fStack_10;
      fStack_8 = fStack_38;
      FUN_004fd1e0(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      fStack_38 = fStack_4;
      FUN_004fd1e0(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      fStack_1c = *(float *)(iVar5 + 0x50);
      fStack_38 = fStack_8;
      uStack_34 = fStack_c;
      FUN_004fd1e0(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      return;
    }
  }
  return;
}


// ===== 00548140 FUN_00548140

void FUN_00548140(int param_1)

{
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 0x210)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x20c) + 4 + param_1 * 8) = 0xffffffff;
  }
  return;
}



// ===== 00552640 FUN_00552640

ushort * FUN_00552640(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,4,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  return puVar1;
}



// ===== 00553ab0 FUN_00553ab0

void FUN_00553ab0(int param_1)

{
  void *_Dst;
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *local_10;
  ushort *local_c;
  int local_8;
  
  uVar1 = *(ushort *)((int)in_ECX + 10);
  if (uVar1 == 0) {
    iVar6 = in_ECX[1];
    if (iVar6 == 0) {
      in_ECX[9] = 0;
      in_ECX[10] = 0;
      (**(code **)*in_ECX)(param_1);
      return;
    }
    in_ECX[9] = *(undefined4 *)(iVar6 + 0x24);
    in_ECX[10] = *(undefined4 *)(iVar6 + 0x28);
    (**(code **)*in_ECX)(param_1);
    return;
  }
  in_ECX[10] = (uint)uVar1;
  if (in_ECX[1] != 0) {
    in_ECX[10] = *(int *)(in_ECX[1] + 0x28) + (uint)uVar1;
  }
  iVar6 = in_ECX[10] + *(int *)(param_1 + 0x27c);
  in_ECX[9] = *(int *)(param_1 + 0x27c);
  if (*(int *)(param_1 + 0x280) < iVar6) {
    *(int *)(param_1 + 0x280) = iVar6;
  }
  if (*(int *)(param_1 + 0x288) < iVar6) {
    uVar7 = *(uint *)(param_1 + 0x280);
    iVar5 = *(int *)(param_1 + 0x27c);
    if (uVar7 != *(uint *)(param_1 + 0x288)) {
      if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x284),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar7 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar7 * 8),&DAT_01279918);
      if (*(int *)(param_1 + 0x284) != 0) {
        iVar6 = *(int *)(param_1 + 0x288);
        if (iVar5 < *(int *)(param_1 + 0x288)) {
          iVar6 = iVar5;
        }
        while (iVar6 != 0) {
          iVar5 = *(int *)(param_1 + 0x284);
          iVar3 = iVar6 + -1;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar5 + -8 + iVar6 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar5 + 4 + iVar3 * 8);
          iVar6 = iVar3;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x284),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x284) = iVar2;
      *(uint *)(param_1 + 0x288) = uVar7;
    }
  }
  *(int *)(param_1 + 0x27c) = iVar6;
  _Dst = (void *)(*(int *)(param_1 + 0x284) + in_ECX[9] * 8);
  iVar6 = in_ECX[1];
  if (iVar6 != 0) {
    memcpy_s(_Dst,in_ECX[10] * 8,(void *)(*(int *)(param_1 + 0x284) + *(int *)(iVar6 + 0x24) * 8),
             *(int *)(iVar6 + 0x28) * 8);
  }
  iVar6 = in_ECX[10] - (uint)*(ushort *)((int)in_ECX + 10);
  local_8 = 0;
  if (iVar6 < (int)in_ECX[10]) {
// ===== 0055e760 FUN_0055e760

void FUN_0055e760(undefined4 param_1)

{
  FUN_0055e6b0(param_1);
  return;
}



// ===== 0055e9f0 FUN_0055e9f0

void FUN_0055e9f0(void)

{
  FUN_0047c770();
  return;
}



// ===== 005643d0 FUN_005643d0

undefined4 * FUN_005643d0(int *param_1)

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
    piVar3 = (int *)FUN_00564220(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 0058e940 FUN_0058e940

int FUN_0058e940(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d500(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00595bd0 FUN_00595bd0

uint FUN_00595bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005e2930(local_40,local_20,param_4,param_5);
  return uVar1;
}



// ===== 0059cbd0 FUN_0059cbd0

void FUN_0059cbd0(byte param_1)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_0059c6b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005a07e0 FUN_005a07e0

void FUN_005a07e0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005a02c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005a0850 FUN_005a0850

void FUN_005a0850(void)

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



// ===== 005a1380 FUN_005a1380

int FUN_005a1380(int *param_1)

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
  puStack_8 = &LAB_00e3bff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0059e180(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_005a13e6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005a13eb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_005a13e6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_005a13eb:
    if (-1 < iVar4) goto LAB_005a1446;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_005a10a0(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_005a1446:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 005b2330 FUN_005b2330

void FUN_005b2330(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = FUN_00587d40(uVar2);
  if (iVar1 == 0xc) {
    FUN_005881c0(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = FUN_004807b0();
  FUN_005881c0(param_1,uVar2);
  return;
}



// ===== 005b3e20 FUN_005b3e20

undefined4 * FUN_005b3e20(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005b8bc0 FUN_005b8bc0

void FUN_005b8bc0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 005c6d70 FUN_005c6d70

float10 FUN_005c6d70(void)

{
  int in_ECX;
  float local_4;
  
  local_4 = 0.0;
  if (*(char *)(DAT_01279d80 + 0x178) == '\0') {
    local_4 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x28));
  }
  return (float10)local_4;
}



// ===== 005c8e00 FUN_005c8e00

void FUN_005c8e00(void)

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



// ===== 005cc370 FUN_005cc370

void FUN_005cc370(void)

{
  if (DAT_01279db8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db8)(1);
  }
  DAT_01279db8 = (undefined4 *)0x0;
  return;
}



// ===== 005d7500 FUN_005d7500

void FUN_005d7500(void)

{
  FUN_005d6df0();
  return;
}



// ===== 005d7aa0 FUN_005d7aa0

void FUN_005d7aa0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f030;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 4;
    local_8 = 0;
    uVar2 = FUN_005d7450(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005da2d0 FUN_005da2d0

void FUN_005da2d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int in_ECX;
  undefined1 local_388 [900];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_388;
  FUN_005d1e00(*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  FUN_005d8ce0(*(undefined4 *)(param_1 + 0x10),param_2);
  FUN_005946b0((int)*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(in_ECX + 0x20);
  uVar3 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar2 + iVar1 * 2) = uVar3;
  __security_check_cookie(local_4 ^ (uint)local_388);
  return;
}



// ===== 005df1b0 FUN_005df1b0

undefined4 FUN_005df1b0(int *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_4;
  
  iVar7 = **(int **)(DAT_01279d80 + 0x3c0);
  iVar6 = *param_2;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar7 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar7 + 0x30 + iVar6 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    local_c = (float)param_1[5];
    local_18 = (float)param_2[5];
    local_4 = (float)param_1[7];
    local_10 = (float)param_2[7];
    fVar9 = (local_c - local_18) * (local_c - local_18) + 0.0 +
            (local_4 - local_10) * (local_4 - local_10);
    if (fVar9 != 0.0) {
      iVar6 = *param_1;
      fVar3 = (float)param_1[6] - (float)param_2[6];
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x90 + iVar7);
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar2 = *(float *)(iVar8 * 0x5c + 0x40 + iVar7);
      if (fVar9 < *param_3 * *param_3) {
        local_24 = (double)ABS(fVar3);
        iVar7 = FUN_005be950(iVar6);
        if (local_24 < (double)*(float *)(iVar7 + 0x40)) {
          return 0;
        }
      }
      if ((fVar9 <= param_3[1] * param_3[1]) && (fVar9 = *param_4, -0.0 - fVar3 < fVar9)) {
        bVar4 = false;
        if (fVar3 < 0.0) {
          fVar10 = fVar3 * -1.0 + fVar2;
          fVar9 = fVar9 + fVar2;
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar9 = fVar10 + fVar3;
        }
        else {
          fVar10 = fVar9 + fVar3;
          bVar4 = true;
        }
        fVar9 = SQRT((fVar9 * 2.0) / fVar1);
// ===== 005e1160 FUN_005e1160

void FUN_005e1160(int param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  fVar1 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_10 = *(undefined4 *)(param_1 + 0x14);
  local_8 = *(undefined4 *)(param_1 + 0x1c);
  local_c = *(float *)(param_1 + 0x18) + fVar1;
  local_4 = 0xff7b68ee;
  FUN_005d5d00(&local_10);
  iVar3 = 0;
  if (0 < param_3[1]) {
    iVar4 = 0;
    do {
      iVar2 = *param_3;
      local_10 = *(undefined4 *)(iVar2 + iVar4);
      local_8 = *(undefined4 *)(iVar2 + 8 + iVar4);
      local_c = *(float *)(iVar2 + iVar4 + 4) + fVar1;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < param_3[1]);
  }
  local_10 = *(undefined4 *)(param_2 + 0x14);
  local_8 = *(undefined4 *)(param_2 + 0x1c);
  local_c = *(float *)(param_2 + 0x18) + fVar1;
  FUN_005d5d00(&local_10);
  return;
}



// ===== 005e3f10 FUN_005e3f10

undefined4
FUN_005e3f10(int param_1,int *param_2,float *param_3,undefined4 param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *param_2;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8) + 0x20 +
                            param_2[1] * 0x40) + param_2[2] * 2) * 0x1c2 + param_2[4] +
        param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1) {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar3 = (float)param_2[5] - *(float *)(param_1 + 0x14);
    fVar4 = (float)param_2[6] - *(float *)(param_1 + 0x18);
    fVar2 = (float)param_2[7];
    *param_5 = *(float *)(param_1 + 0x14);
    param_5[1] = *(float *)(param_1 + 0x18);
    fVar2 = fVar2 - fVar1;
    param_5[2] = *(float *)(param_1 + 0x1c);
    *param_6 = (float)param_2[5];
    param_6[1] = (float)param_2[6];
    param_6[2] = (float)param_2[7];
    fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
    cVar5 = FUN_005de1d0(param_1,param_2,param_3,param_4);
    if (cVar5 != '\0') {
      return 1;
    }
    if ((*param_3 * *param_3 <= fVar1) && (param_3[1] * param_3[1] < fVar1)) {
      local_38 = (float)param_2[5] - *(float *)(param_1 + 0x14);
      local_34 = (float)param_2[6] - *(float *)(param_1 + 0x18);
      local_30 = (float)param_2[7] - *(float *)(param_1 + 0x1c);
      FUN_005e6eb0(param_1);
      if (param_3[1] * param_3[1] < local_38 * local_38 + local_34 * local_34 + local_30 * local_30)
      {
        do {
          if ((ABS(local_38) <= *param_3 * 0.5) && (ABS(local_30) <= *param_3 * 0.5)) break;
          if (local_1c == -1) goto LAB_005e4349;
          FUN_00598270(&local_38);
          FUN_005efdb0(local_2c,0);
          cVar5 = FUN_005dc370(local_20,local_20,0);
          if (cVar5 == '\0') {
            FUN_005e6eb0(&DAT_010f4004);
          }
          else {
            local_38 = (float)param_2[5] - local_c;
            local_34 = (float)param_2[6] - local_8;
            local_30 = (float)param_2[7] - local_4;
          }
        } while (param_3[1] * param_3[1] <
                 local_38 * local_38 + local_34 * local_34 + local_30 * local_30);
      }
      if (((local_1c != -1) &&
          (cVar5 = FUN_005de1d0(local_20,param_2,param_3,param_4), cVar5 != '\0')) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,local_20,0), cVar5 != '\0')) {
        *param_5 = local_c;
        param_5[1] = local_8;
        param_5[2] = local_4;
// ===== 005e6d90 FUN_005e6d90

undefined4 FUN_005e6d90(int *param_1)

{
  int *in_ECX;
  
  if ((((in_ECX[4] == param_1[4]) && (in_ECX[3] == param_1[3])) && (in_ECX[2] == param_1[2])) &&
     ((in_ECX[1] == param_1[1] && (*in_ECX == *param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 005e7760 FUN_005e7760

undefined4 FUN_005e7760(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 5;
  }
  if ((*(short *)(in_ECX + 0x11c) != 0) &&
     ((*(short *)(in_ECX + 0x11a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 5;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 9;
  }
  if ((*(short *)(in_ECX + 0x1fc) != 0) &&
     ((*(short *)(in_ECX + 0x1fa) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 9;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 6;
  }
  if ((*(short *)(in_ECX + 0x154) != 0) &&
     ((*(short *)(in_ECX + 0x152) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 6;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 10;
  }
  if ((*(short *)(in_ECX + 0x234) != 0) &&
     ((*(short *)(in_ECX + 0x232) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 10;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 4;
  }
  if ((*(short *)(in_ECX + 0xe4) != 0) &&
     ((*(short *)(in_ECX + 0xe2) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0')))) {
    return 4;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 8;
  }
  if ((*(short *)(in_ECX + 0x1c4) != 0) &&
     ((*(short *)(in_ECX + 0x1c2) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 8;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 7;
  }
  if ((*(short *)(in_ECX + 0x18c) != 0) &&
     ((*(short *)(in_ECX + 0x18a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 7;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0xb;
  }
  if ((*(short *)(in_ECX + 0x26c) != 0) &&
     ((*(short *)(in_ECX + 0x26a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 0xb;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
// ===== 005e8740 FUN_005e8740

undefined4 FUN_005e8740(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  param_1 = param_1 - (int)in_ECX;
  piVar3 = in_ECX;
  do {
    if (*piVar3 != *(int *)(param_1 + (int)piVar3)) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 3);
  iVar2 = 0;
  do {
    in_ECX = in_ECX + 3;
    cVar1 = FUN_00608470((int)in_ECX + param_1);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// ===== 005e8da0 FUN_005e8da0

void FUN_005e8da0(undefined4 param_1,int param_2)

{
  FUN_005e8cd0(param_1,param_2);
  FUN_005da4a0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),param_2);
  return;
}



// ===== 005f0090 FUN_005f0090

int FUN_005f0090(void)

{
  int in_ECX;
  
  FUN_005d3b30();
  return in_ECX + 0xa48;
}



// ===== 005fbd50 FUN_005fbd50

void FUN_005fbd50(void)

{
  int in_ECX;
  
  FUN_005fbb70();
  if (*(int *)(in_ECX + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xa8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  if (*(int *)(in_ECX + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  FUN_00599460();
  return;
}



// ===== 00601950 FUN_00601950

void FUN_00601950(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6eb0(param_1);
  FUN_005e6eb0(param_1 + 0x20);
  FUN_005e6eb0(param_1 + 0x40);
  *(undefined1 *)(in_ECX + 0x60) = *(undefined1 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(uint *)(in_ECX + 0x74) =
       *(uint *)(in_ECX + 0x74) ^ (*(uint *)(param_1 + 0x74) ^ *(uint *)(in_ECX + 0x74)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x74) ^ *(uint *)(in_ECX + 0x74)) & 2 ^ *(uint *)(in_ECX + 0x74);
  *(uint *)(in_ECX + 0x74) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x74) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x74) = uVar1;
  *(uint *)(in_ECX + 0x74) = (*(uint *)(param_1 + 0x74) ^ uVar1) & 8 ^ uVar1;
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  FUN_005fbfd0(param_1 + 0x78);
  *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(param_1 + 0x61);
  FUN_005e6eb0(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  return;
}



// ===== 00603350 FUN_00603350

void FUN_00603350(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3fc60;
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



// ===== 0060e590 FUN_0060e590

void FUN_0060e590(void)

{
  FUN_00bbb660();
  return;
}



// ===== 00619cb0 FUN_00619cb0

void FUN_00619cb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = FUN_005bf270();
      FUN_00610510(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1c) = 1;
  }
  return;
}



// ===== 0062ed90 FUN_0062ed90

void FUN_0062ed90(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,6);
  return;
}



// ===== 0062ee90 FUN_0062ee90

void FUN_0062ee90(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0xe);
  return;
}



// ===== 0062f9a0 FUN_0062f9a0

void FUN_0062f9a0(void)

{
  FUN_0065d3a0();
  return;
}



// ===== 0062fea0 FUN_0062fea0

void FUN_0062fea0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x14) == '\0') && (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  return;
}



// ===== 00638200 FUN_00638200

void FUN_00638200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x58);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x5c);
    iVar2 = *(int *)(iVar3 + 0x58);
    *(int *)(iVar1 + 0x58) = iVar2;
    *(int *)(iVar2 + 0x5c) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00639be0 FUN_00639be0

void FUN_00639be0(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 00659780 FUN_00659780

int FUN_00659780(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  iVar2 = 0;
  uVar3 = 1;
  iVar4 = 8;
  do {
    if ((uVar1 & uVar3) == uVar3) {
      iVar2 = iVar2 + 1;
    }
    if ((uVar1 & uVar3 * 2) == uVar3 * 2) {
      iVar2 = iVar2 + 1;
    }
    if ((uVar1 & uVar3 * 4) == uVar3 * 4) {
      iVar2 = iVar2 + 1;
    }
    if ((uVar1 & uVar3 * 8) == uVar3 * 8) {
      iVar2 = iVar2 + 1;
    }
    uVar3 = uVar3 * 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2;
}



// ===== 00661ac0 FUN_00661ac0

void FUN_00661ac0(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,0xc80);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[1] = '\x01';
  }
  return;
}



// ===== 00662530 FUN_00662530

void FUN_00662530(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e453ec;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  if (*(char *)(in_ECX + 0xd8) != '\0') {
    uVar5 = uVar5 - 1;
  }
  if (uVar5 == 0) {
    puVar6 = DAT_0153eefc;
    if (DAT_0153eefc == (undefined *)0x0) {
      FUN_00633280(uVar3);
      w_EnterCriticalSection();
      if (DAT_0153eefc == (undefined *)0x0) {
        if ((DAT_0153ef0c & 2) == 0) {
          DAT_0153ef0c = DAT_0153ef0c | 2;
          local_4 = 1;
          FUN_00633920(1,"hosting-history:report");
          local_4 = 0xffffffff;
        }
        DAT_0153eefc = &DAT_0153eef0;
      }
      puVar6 = DAT_0153eefc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      FUN_006337a0(puVar6,"hosting reliability percentage= 100%%, no reports in history");
    }
  }
  else {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        if (*(char *)(in_ECX + 0x10 + uVar4) != '\0') {
          *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    puVar6 = DAT_0153ef10;
    fVar1 = (float)*(int *)(in_ECX + 0xe0);
    if (*(int *)(in_ECX + 0xe0) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)uVar5;
    if ((int)uVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    bVar7 = DAT_0153ef10 == (undefined *)0x0;
    *(float *)(in_ECX + 0xdc) = fVar1 / fVar2;
    if (bVar7) {
      FUN_00633280(uVar3);
      w_EnterCriticalSection();
      if (DAT_0153ef10 == (undefined *)0x0) {
        if ((DAT_0153ef0c & 1) == 0) {
          DAT_0153ef0c = DAT_0153ef0c | 1;
          local_4 = 0;
          FUN_00633920(1,"hosting-history:report");
          local_4 = 0xffffffff;
// ===== 00662930 FUN_00662930

void FUN_00662930(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4545e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153ef38;
  if (DAT_0153ef38 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153ef38 == (undefined *)0x0) {
      if ((DAT_0153ef34 & 1) == 0) {
        DAT_0153ef34 = DAT_0153ef34 | 1;
        local_4 = 0;
        FUN_00633920(1,"hosting-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153ef38 = &DAT_0153ef28;
    }
    puVar1 = DAT_0153ef38;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"session started");
  }
  if (*(int *)(in_ECX + 0xc) == 200) {
    memmove((void *)(in_ECX + 0x10),(void *)(in_ECX + 0x11),199);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x10 + in_ECX) = 0;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  *(undefined1 *)(in_ECX + 0xd8) = 1;
  *(undefined1 *)(in_ECX + 8) = 1;
  FUN_00662530();
  ExceptionList = local_c;
  return;
}



// ===== 006681e0 FUN_006681e0

void FUN_006681e0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *in_ECX;
  undefined *puVar4;
  undefined4 local_e0;
  undefined1 local_dc [84];
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45b56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_e0;
  ExceptionList = &local_c;
  if (*in_ECX == '\0') goto LAB_00668712;
  local_e0 = in_ECX + 4;
  if (in_ECX[4] == '\0') {
    if (*(int *)(in_ECX + 0x1d0) == 0) goto LAB_00668712;
    uVar3 = *(undefined4 *)(in_ECX + 0xf8);
    Netlib::Moniker::ctor_dtor(uVar3);
    FUN_00668020(local_dc,uVar3);
    *(undefined8 *)(in_ECX + 0x1e4) = local_80;
    puVar4 = DAT_015405c8;
    *(undefined8 *)(in_ECX + 0x1f0) = local_70;
    *(undefined8 *)(in_ECX + 0x1f8) = local_68;
    *(undefined8 *)(in_ECX + 0x200) = local_60;
    *(undefined4 *)(in_ECX + 0x1d8) = local_88;
    *(undefined8 *)(in_ECX + 0x208) = local_58;
    *(undefined8 *)(in_ECX + 0x210) = local_50;
    *(undefined8 *)(in_ECX + 0x218) = local_48;
    *(undefined8 *)(in_ECX + 0x220) = local_40;
    *(undefined8 *)(in_ECX + 0x228) = local_38;
    *(undefined8 *)(in_ECX + 0x230) = local_30;
    *(undefined8 *)(in_ECX + 0x238) = local_28;
    *(undefined8 *)(in_ECX + 0x240) = local_20;
    *(undefined4 *)(in_ECX + 0x1ec) = local_78;
    *(undefined4 *)(in_ECX + 0x1dc) = local_84;
    in_ECX[0x1e0] = '\x01';
    in_ECX[0x1e1] = '\0';
    in_ECX[0x1e2] = '\0';
    in_ECX[0x1e3] = '\0';
    *(char **)(in_ECX + 0x1ec) = in_ECX + 0x1f0;
    *(undefined8 *)(in_ECX + 0x248) = local_18;
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015405c8 == (undefined *)0x0) {
        if ((DAT_015405f8 & 8) == 0) {
          DAT_015405f8 = DAT_015405f8 | 8;
          local_4 = 3;
          FUN_00633920(1,"skill");
          local_4 = 0xffffffff;
        }
        DAT_015405c8 = &DAT_015405bc;
      }
      puVar4 = DAT_015405c8;
      FUN_00633280();
// ===== 00668b50 FUN_00668b50

void FUN_00668b50(int param_1)

{
  void *_Src;
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint _Size;
  undefined *puVar3;
  char *pcVar4;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45c8a;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_18;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  _Src = *(void **)(param_1 + 8);
  _Size = *(int *)(param_1 + 0x18) + 7U >> 3;
  if (_Size < 0x81) {
    if (*(uint *)(in_ECX + 0x8c) == _Size) {
      iVar2 = FUN_00636b90(in_ECX + 0xc,_Src,_Size);
      if (iVar2 == 0) goto LAB_00668d96;
    }
    *(uint *)(in_ECX + 0x8c) = _Size;
    memmove((void *)(in_ECX + 0xc),_Src,_Size);
    local_18 = *(undefined4 *)(in_ECX + 3);
    local_14 = *(undefined4 *)(in_ECX + 7);
    iVar2 = Ordinal_69(&local_18,(void *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x8c),0x4000,4);
    if (iVar2 != 0) {
      puVar3 = DAT_015408c8;
      if (DAT_015408c8 == (undefined *)0x0) {
        FUN_00633280(uVar1);
        w_EnterCriticalSection();
        if (DAT_015408c8 == (undefined *)0x0) {
          if ((DAT_015408c4 & 1) == 0) {
            DAT_015408c4 = DAT_015408c4 | 1;
            local_4 = 0;
            FUN_00633920(2,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_015408c8 = &DAT_015408b8;
        }
        puVar3 = DAT_015408c8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"XNetQosListen returned error=%08x when trying to set data",iVar2);
      }
      goto LAB_00668d96;
    }
    puVar3 = DAT_015408b4;
    if (DAT_015408b4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015408b4 == (undefined *)0x0) {
        if ((DAT_015408c4 & 2) == 0) {
          DAT_015408c4 = DAT_015408c4 | 2;
          local_4 = 1;
          FUN_00633920(1,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_015408b4 = &DAT_015408a8;
      }
      puVar3 = DAT_015408b4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_00668d96;
    pcVar4 = "qos listener data set";
  }
  else {
// ===== 006713f0 FUN_006713f0

void FUN_006713f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  in_ECX[2] = param_1[2];
  puVar1 = in_ECX + 3;
  iVar2 = 0x20;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)(((int)param_1 - (int)in_ECX) + (int)puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 006748b0 FUN_006748b0

DWORD FUN_006748b0(LPCSTR param_1,undefined4 *param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  DWORD local_8;
  DWORD local_4;
  
  local_8 = in_ECX[4];
  local_4 = 3;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],&local_8)
    ;
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      if (in_ECX[3] == 0) {
LAB_00674902:
        FUN_00674550(local_8);
        LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],
                                 &local_8);
        in_ECX[1] = LVar1;
      }
    }
    else if (LVar1 == 0xea) goto LAB_00674902;
    if (in_ECX[1] != 0) goto LAB_0067495b;
    if (local_4 != 3) {
      in_ECX[1] = 0x57;
    }
  }
  if ((in_ECX[1] == 0) && (local_8 != 0)) {
    *param_2 = in_ECX[3];
    return local_8;
  }
LAB_0067495b:
  *param_2 = 0;
  return 0;
}



// ===== 00678300 FUN_00678300

undefined4 FUN_00678300(void)

{
  return 0;
}



// ===== 0067afc0 FUN_0067afc0

void FUN_0067afc0(void)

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



// ===== 00682830 FUN_00682830

undefined1 FUN_00682830(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint3 in_ECX;
  undefined4 unaff_EBX;
  undefined1 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar5 = (undefined1)((uint)unaff_EBX >> 0x18);
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47524;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uStack_10 = (void *)(uint)in_ECX;
  cVar2 = FUN_00641a60(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  if (cVar2 == '\0') {
    piVar6 = DAT_0193e24c;
    if (DAT_0193e24c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e24c == (int *)0x0) {
        if ((DAT_0193e248 & 1) == 0) {
          DAT_0193e248 = DAT_0193e248 | 1;
          puStack_8 = (undefined1 *)0x0;
          FUN_00473140(1,"game-client");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0193e24c = &DAT_0193e23c;
      }
      piVar6 = DAT_0193e24c;
      FUN_00471d80();
    }
    iVar4 = *piVar6;
    if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
       (*(char *)(iVar4 + 0xb) == '\0')) {
      ExceptionList = uStack_10;
      return uVar5;
    }
    if (piVar6[1] < *(int *)(iVar4 + 0x6c)) {
      ExceptionList = uStack_10;
      return uVar5;
    }
    pcVar7 = "unable to authorize game client transaction, game client is not available";
  }
  else {
    uVar3 = FUN_00641a70(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                         &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
    iVar4 = __RTDynamicCast(uVar3);
    cVar2 = FUN_006599b0(param_1 + 0x18);
    if ((cVar2 == '\0') || (cVar2 = FUN_006599b0(param_1 + 0x18), cVar2 == '\0')) {
      iVar1 = *(int *)(param_1 + 0xd0);
      if (iVar1 == 0) {
        if (((*(uint *)(iVar4 + 0xb28) ^ *(uint *)(param_1 + 0x11c)) & *(uint *)(param_1 + 0x120))
            != 0) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e228;
        if (DAT_0193e228 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e228 == (int *)0x0) {
            if ((DAT_0193e248 & 4) == 0) {
              DAT_0193e248 = DAT_0193e248 | 4;
              puStack_8 = (undefined1 *)0x2;
              FUN_00473140(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e228 = (int *)&DAT_0193e21c;
          }
          piVar6 = DAT_0193e228;
          FUN_00471d80();
// ===== 00684e20 FUN_00684e20

uint * FUN_00684e20(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = FUN_0063d950();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (uVar2 < *param_1)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// ===== 006866e0 FUN_006866e0

void FUN_006866e0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6,int param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined1 param_10,undefined1 param_11,undefined1 param_12,int param_13,
                 undefined1 param_14)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  if (unaff_EBX == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_EBX + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x120) = *puVar3;
  *(undefined4 *)(iVar2 + 0x124) = puVar3[1];
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x16c) = *puVar3;
  *(undefined1 *)(iVar2 + 300) = 0;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x1b4) = *puVar3;
  *(undefined1 *)(iVar2 + 0x174) = 0;
  *(undefined4 *)(iVar2 + 0x1b8) = *param_2;
  puVar3 = (undefined4 *)(iVar2 + 0x1bc);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(iVar2 + 0x1fc) = *param_4;
  *(undefined4 *)(iVar2 + 0x200) = param_5;
  if (param_6 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_6 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x250) = *puVar3;
  *(undefined1 *)(iVar2 + 0x210) = 0;
  if (param_7 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_7 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x298) = *puVar3;
  *(undefined1 *)(iVar2 + 600) = 0;
  *(undefined1 *)(iVar2 + 0x29c) = param_11;
  *(undefined1 *)(iVar2 + 0x29d) = param_12;
  *(undefined1 *)(iVar2 + 0x29e) = param_10;
  *(undefined4 *)(iVar2 + 0x204) = *param_8;
  *(undefined4 *)(iVar2 + 0x208) = *param_9;
  if (param_13 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
// ===== 00698ec0 FUN_00698ec0

void FUN_00698ec0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined *puVar6;
  undefined1 auStack_92 [2];
  undefined4 uStack_90;
  wchar_t awStack_8c [31];
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49669;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_92 + -0xe));
  iStack_4 = 0;
  if (in_ECX[0x1a] == 7) {
    if ((in_ECX[0x3d8] == 0) || (in_ECX[0x3d8] == 1)) {
      cVar2 = FUN_00693710();
      if ((cVar2 == '\0') || (uVar3 = FUN_00641520(), uVar3 < 2)) {
LAB_00698faa:
        if ((char)in_ECX[0x381] == '\0') {
          uStack_90 = 0xf;
          (**(code **)(*in_ECX + 0x14))(&uStack_90);
        }
        FUN_0068db00();
      }
      else {
        iVar4 = FUN_0063d950();
        iVar1 = *(int *)(iVar4 + 0x54);
        do {
          if (iVar1 == iVar4 + 0x60) goto LAB_00698faa;
          iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
          iVar1 = *(int *)(iVar1 + 0x54);
        } while (*(char *)(iVar5 + 0x150) != '\0');
        FUN_00698310(iVar5 + 0xf4);
        FUN_0062ff00(&DAT_00f0d35c);
        FUN_006937e0(4,auStack_4c);
        puVar6 = DAT_0193fee4;
        if (DAT_0193fee4 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_0193fee4 == (undefined *)0x0) {
            if ((DAT_0193fee0 & 1) == 0) {
              DAT_0193fee0 = DAT_0193fee0 | 1;
              iStack_4._0_1_ = 1;
              FUN_00473140(1,"party");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_0193fee4 = &DAT_0193fed4;
          }
          puVar6 = DAT_0193fee4;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 != '\0') {
          FUN_00472900(puVar6,"%s promoted to leader due to previous leader leaving",iVar5 + 0xf4);
        }
      }
    }
    else {
      memset(awStack_8c,0,0x40);
      wcsncpy_s(awStack_8c,0x20,L"",0x1f);
      uStack_4e = 0;
      FUN_006937e0(4,awStack_8c);
    }
  }
  iStack_4 = 0xffffffff;
  FUN_00631560();
// ===== 006a4190 FUN_006a4190

void FUN_006a4190(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 100))();
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x6c))();
  puVar3 = (undefined4 *)Adept::PlayerIdentifier::ctor_dtor(param_1 + 4);
  puVar4 = puVar1;
  for (iVar5 = 0x3a; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar1,DAT_011e86d8);
  }
  puVar4 = (undefined4 *)FUN_006a3f90(param_1 + 4);
  *puVar4 = *puVar2;
  puVar4[1] = puVar2[1];
  puVar4[2] = puVar2[2];
  puVar4[3] = puVar2[3];
  puVar4[4] = puVar2[4];
  puVar4[5] = puVar2[5];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(puVar2,DAT_011e86d8);
}



// ===== 006a7550 FUN_006a7550

void FUN_006a7550(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int *in_ECX;
  int *piVar10;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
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
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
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
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
// ===== 006b6770 FUN_006b6770

void FUN_006b6770(void)

{
  if (DAT_01941a64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a64)(1);
  }
  DAT_01941a64 = (undefined4 *)0x0;
  return;
}



// ===== 006b6ec0 FUN_006b6ec0

void FUN_006b6ec0(void)

{
  if (DAT_01941a68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a68)(1);
  }
  DAT_01941a68 = (undefined4 *)0x0;
  return;
}



// ===== 006be600 FUN_006be600

void FUN_006be600(void)

{
  if (DAT_019420bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019420bc)(1);
  }
  DAT_019420bc = (undefined4 *)0x0;
  return;
}



// ===== 006ec8f0 FUN_006ec8f0

int * FUN_006ec8f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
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
                      (-(uint)((int)((ulonglong)unaff_EBX * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 0xc),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar6 = unaff_EBX;
      }
      if (uVar6 != 0) {
        iVar4 = uVar6 * 0xc;
        do {
          iVar1 = *unaff_retaddr;
          iVar5 = iVar4 + -0xc;
          *(undefined8 *)(iVar5 + iVar3) = *(undefined8 *)(iVar1 + iVar5);
          uVar6 = uVar6 - 1;
          *(undefined4 *)(iVar4 + -4 + iVar3) = *(undefined4 *)(iVar1 + iVar5 + 8);
          iVar4 = iVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0xc);
  }
  return piVar2;
}



// ===== 006eead0 FUN_006eead0

undefined4 FUN_006eead0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_18 [6];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  local_18[0] = 0x10008101;
  uVar1 = Ordinal_5233(*(undefined4 *)(in_ECX + 0x68),1,local_18,0);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// ===== 006f6890 FUN_006f6890

void FUN_006f6890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006f5940(param_1,param_2,param_3);
  return;
}



// ===== 006f68f0 FUN_006f68f0

void FUN_006f68f0(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    while (iVar2 = iVar1, iVar1 = iVar2 + 8, iVar1 != param_2) {
      cVar4 = (*param_3)(iVar1,param_1);
      if (cVar4 == '\0') {
        cVar4 = (*param_3)(iVar1,iVar2);
        iVar3 = iVar2;
        if (cVar4 != '\0') {
          do {
            iVar5 = iVar3;
            cVar4 = (*param_3)(iVar1,iVar5 + -8);
            iVar3 = iVar5 + -8;
          } while (cVar4 != '\0');
          if ((iVar5 != iVar1) && (iVar1 != iVar2 + 0x10)) {
            FUN_006f5c50(iVar5,iVar1,iVar2 + 0x10,0,0);
          }
        }
      }
      else if ((param_1 != iVar1) && (iVar1 != iVar2 + 0x10)) {
        FUN_006f5c50(param_1,iVar1,iVar2 + 0x10,0,0);
      }
    }
  }
  return;
}



// ===== 006f6e30 FUN_006f6e30

void FUN_006f6e30(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 3; param_2 = param_2 + -8) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -8);
    *(undefined4 *)((int)param_1 + param_2 + -8) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = param_1[1];
    FUN_006f6550(param_1,0,param_2 + -8 >> 3,uVar2,uVar1,param_3);
  }
  return;
}



// ===== 006f6fd0 FUN_006f6fd0

void FUN_006f6fd0(void)

{
  int iVar1;
  
  FUN_006f5f60();
  iVar1 = DAT_01942c14;
  if (DAT_01942c14 == 0) {
    return;
  }
  DAT_01942c14 = 0;
  if (*(int *)(iVar1 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x18),DAT_011e86d8);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar1 + 8),DAT_011e86d8);
}



// ===== 006fbee0 FUN_006fbee0

void FUN_006fbee0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x25) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x25) == '\0');
  }
  return;
}



// ===== 00701750 FUN_00701750

void FUN_00701750(int param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  int local_1c;
  uint local_18;
  
  if (1 < (int)param_3) {
    if (((int)*(uint *)(param_1 + 0x218) <= (int)(param_3 - 1)) &&
       (param_3 != *(uint *)(param_1 + 0x218))) {
      if ((int)param_3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x214),DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_3 * 4),&DAT_01279910);
      if (*(int *)(param_1 + 0x214) != 0) {
        uVar6 = *(uint *)(param_1 + 0x218);
        if ((int)param_3 < (int)*(uint *)(param_1 + 0x218)) {
          uVar6 = param_3;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)(iVar5 + (uVar6 - 1) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x214) + -4 + uVar6 * 4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x214),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x214) = iVar5;
      *(uint *)(param_1 + 0x218) = param_3;
    }
    if (*(char *)(*(int *)(param_1 + 0x210) + 0xdf) == '\0') {
      iVar5 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x214);
          fVar12 = (float10)FUN_0054cc70(param_4,0);
          *(float *)(iVar1 + iVar5 * 4) = (float)fVar12;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_3);
      }
    }
    else {
      iVar5 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x214);
          fVar12 = (float10)FUN_0054ceb0(param_4,0);
          *(float *)(iVar1 + iVar5 * 4) = (float)fVar12;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_3);
      }
    }
    uVar6 = param_5 + 1U;
    if ((int)param_3 <= (int)(param_5 + 1U)) {
      uVar6 = param_3;
    }
    if (0 < (int)(uVar6 - 1)) {
      iVar5 = 0;
      local_18 = param_3;
      do {
        local_18 = local_18 - 1;
        iVar1 = iVar5 + 1;
        iVar7 = iVar1;
        iVar11 = iVar5;
        if (3 < (int)local_18) {
// ===== 00705830 FUN_00705830

void FUN_00705830(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x30),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 00712880 FUN_00712880

void FUN_00712880(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(7,param_1,4);
  return;
}



// ===== 0071d0e0 FUN_0071d0e0

void FUN_0071d0e0(void)

{
  return;
}



// ===== 00720f50 FUN_00720f50

void FUN_00720f50(void)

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



// ===== 0072a320 FUN_0072a320

void FUN_0072a320(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 0072b580 FUN_0072b580

void FUN_0072b580(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  undefined1 auStack_32 [30];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f898;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  local_c = 0;
  FUN_004f78a0(uVar1);
  iVar2 = FUN_004f7bb0();
  while (iVar2 != 0) {
    FUN_004f7b00();
    uVar1 = *(uint *)(iVar2 + 0xe4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(iVar2 + 0xe4)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
    {
      fVar3 = *(float *)(iVar2 + 0x74);
      if (fVar3 <= 0.0001) {
        fVar3 = 1.0;
      }
      FUN_00569740(param_1,*(float *)(iVar2 + 0x78) / fVar3);
    }
    iVar2 = FUN_004f7bb0();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  ExceptionList = local_14;
  return;
}



// ===== 007363f0 FUN_007363f0

void FUN_007363f0(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  
  uVar2 = param_1;
  DAT_011e6dac = 1;
  iVar4 = FUN_004eafc0(&param_1);
  if (iVar4 != 0) {
    FUN_006f8020();
    piVar1 = DAT_0127905c;
    iVar4 = *(int *)(in_ECX + 0x44);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0x48) - iVar4 >> 2 != 0)) {
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(in_ECX + 0x48) - iVar4 >> 2;
      }
      if (*(int *)(iVar4 + -4 + iVar5 * 4) != 0) {
        if ((iVar4 == 0) || (*(int *)(in_ECX + 0x48) - iVar4 >> 2 == 0)) {
          piVar6 = (int *)0x0;
        }
        else {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = *(int *)(in_ECX + 0x48) - iVar4 >> 2;
          }
          piVar6 = *(int **)(iVar4 + -4 + iVar5 * 4);
        }
        if (piVar6 == DAT_011e71d0) {
          if (DAT_011e71d0 == (int *)0x0) {
            return;
          }
          FUN_0044fe80();
          cVar3 = FUN_00488ca0(DAT_01959e1c);
          if (cVar3 != '\0') {
            (**(code **)(*piVar1 + 0x228))();
          }
          (**(code **)(*DAT_011e71d0 + 0x58))();
          return;
        }
      }
    }
    if (((char)DAT_0127905c[0xe3] == '\0') && (*(char *)((int)DAT_0127905c + 0x38d) == '\0')) {
      cVar3 = FUN_00488ca0(DAT_01959e1c);
      if (cVar3 != '\0') {
        (**(code **)(*piVar1 + 0x224))();
      }
      FUN_007343f0(uVar2,4,1);
      FUN_007361a0(DAT_011e71d0);
    }
  }
  return;
}



// ===== 0073b8b0 FUN_0073b8b0

bool FUN_0073b8b0(undefined4 param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0062ffe0(&param_1,param_1);
  return 3 < *puVar1;
}



// ===== 0074a250 FUN_0074a250

void FUN_0074a250(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 8;
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 0x34) = 8;
  *(undefined4 *)(param_1 + 0x44) = 8;
  *(undefined4 *)(param_1 + 8) = 8;
  *(undefined4 *)(param_1 + 0x18) = 8;
  *(undefined4 *)(param_1 + 0x28) = 8;
  *(undefined4 *)(param_1 + 0x38) = 8;
  *(undefined4 *)(param_1 + 0x48) = 8;
  *(undefined4 *)(param_1 + 0xc) = 8;
  *(undefined4 *)(param_1 + 0x1c) = 8;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  *(undefined4 *)(param_1 + 0x3c) = 8;
  *(undefined4 *)(param_1 + 0x4c) = 8;
  *(undefined4 *)(param_1 + 0x10) = 8;
  *(undefined4 *)(param_1 + 0x20) = 8;
  *(undefined4 *)(param_1 + 0x30) = 8;
  *(undefined4 *)(param_1 + 0x40) = 8;
  *(undefined4 *)(param_1 + 0x50) = 8;
  return;
}



// ===== 0074d060 FUN_0074d060

void FUN_0074d060(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 00752ea0 FUN_00752ea0

void FUN_00752ea0(undefined4 param_1)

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
          if ((char)piVar3[0x8e] == '\0') {
            (**(code **)(*piVar3 + 0x148))(param_1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00754af0 FUN_00754af0

void FUN_00754af0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_4;
  iVar2 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e527a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((char)param_4 == '\0') || (param_2 < 0)) {
    iVar4 = FUN_004ec640(param_1);
    uVar3 = param_5;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x474) = *(int *)(iVar4 + 0x474) + param_3;
      FUN_00780610(iVar2,param_5,param_8);
      if (iVar2 != 0) {
        piVar6 = DAT_01954058;
        if (DAT_01954058 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01954058 == (int *)0x0) {
            if ((DAT_01954054 & 1) == 0) {
              DAT_01954054 = DAT_01954054 | 1;
              local_4 = 0;
              FUN_00473140(1,"srm:receivemoney");
              local_4 = 0xffffffff;
            }
            DAT_01954058 = &DAT_01954048;
          }
          piVar6 = DAT_01954058;
          FUN_00471d80();
        }
        iVar1 = *piVar6;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
          puVar5 = (undefined4 *)FUN_007809e0(&param_1,uVar3);
          local_4 = 1;
          FUN_00472900(piVar6,"%S,%S,%d,%d",*(undefined4 *)(iVar4 + 0x224),*puVar5,iVar2,param_7);
          thunk_FUN_004020f0();
        }
      }
    }
  }
  else {
    iVar4 = FUN_004ec640(param_1);
    if (iVar4 != 0) {
      Adept::PlayerIdentifier::ctor_dtor(iVar4,iVar2,param_3,uVar3,param_5,param_6,param_7,param_8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0076ed00 FUN_0076ed00

int FUN_0076ed00(undefined4 param_1,int param_2,undefined4 *param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *_Str;
  bool bVar5;
  
  if (param_2 == 1) {
    _Str = (wchar_t *)*param_3;
    pwVar4 = L"all";
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
      if (wVar1 != *pwVar4) goto LAB_0076ed7d;
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
      if (wVar1 != pwVar4[1]) goto LAB_0076ed7d;
      pwVar2 = pwVar2 + 2;
      pwVar4 = pwVar4 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
  }
  else {
    if ((param_2 < 2) || (5 < param_2)) {
      return 0;
    }
    _Str = (wchar_t *)*param_3;
    pwVar4 = L"all";
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
      if (wVar1 != *pwVar4) goto LAB_0076ed7d;
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
      if (wVar1 != pwVar4[1]) goto LAB_0076ed7d;
      pwVar2 = pwVar2 + 2;
      pwVar4 = pwVar4 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
  }
LAB_0076ed82:
  if (iVar3 == 0) {
    return -1;
  }
  iVar3 = _wtoi(_Str);
  return iVar3;
LAB_0076ed7d:
  iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  goto LAB_0076ed82;
}



// ===== 00774780 FUN_00774780

float10 FUN_00774780(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    fVar2 = (float10)FUN_00849bb0(in_ECX,param_1,param_2,param_3);
    return fVar2;
  }
  return (float10)param_2;
}



// ===== 00789d50 FUN_00789d50

void FUN_00789d50(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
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
  float local_58;
  float local_54;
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
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    iVar1 = FUN_00504b30();
    if (iVar1 != 0) {
      uVar2 = std::bad_alloc::ctor_dtor();
      local_90 = *(undefined4 *)(in_ECX + 0x20);
      local_88 = *(undefined4 *)(in_ECX + 0x28);
      local_8c = *(undefined4 *)(in_ECX + 0x24);
      local_48 = param_5[2];
      local_44 = param_5[3];
      local_7c = *(undefined4 *)(in_ECX + 0x2c);
      local_4c = param_5[1];
      local_50 = *param_5;
      local_58 = *(float *)(in_ECX + 0x38);
      local_70 = local_58 + *param_1;
      local_54 = *(float *)(in_ECX + 0x3c);
      local_6c = param_1[1] + local_54;
      local_68 = *param_2 + local_58;
      local_64 = param_2[1] + local_54;
      local_60 = *param_3 + local_58;
      local_5c = param_3[1] + local_54;
      local_58 = *param_4 + local_58;
      local_54 = param_4[1] + local_54;
      local_84 = local_8c;
      local_80 = local_88;
      local_78 = local_90;
      local_74 = local_7c;
      local_40 = local_50;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      FUN_007899e0(&local_70,&local_50,&local_90,param_7,in_ECX + 0x10,param_6);
// ===== 0078c610 FUN_0078c610

void FUN_0078c610(int *param_1)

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



// ===== 007a0250 FUN_007a0250

undefined4 FUN_007a0250(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(DAT_012790c4 + 0x9c)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 007a66e0 FUN_007a66e0

void FUN_007a66e0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 700) = *(int *)(in_ECX + 700) + -1;
  *(undefined4 *)(in_ECX + 0x2b8) =
       *(undefined4 *)(*(int *)(in_ECX + 0x2b0) + *(int *)(in_ECX + 0x2b8) * 4);
  return;
}



// ===== 007a7e10 FUN_007a7e10

void FUN_007a7e10(int param_1)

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
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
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



// ===== 007a8260 FUN_007a8260

void FUN_007a8260(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(byte *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c)) & 1) == 0) {
    iVar3 = param_1;
    param_1 = param_2;
  }
  else {
    iVar3 = param_2;
  }
  if (((int)*(uint *)(in_ECX + 0x1dc) <= *(int *)(in_ECX + 0x1e0)) &&
     (uVar1 = *(int *)(in_ECX + 0x1e0) + 1, uVar1 != *(uint *)(in_ECX + 0x1dc))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
    if (*(int *)(in_ECX + 0x1d8) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x1dc);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x1dc)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar4 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x1d8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x1d8) = iVar4;
    *(uint *)(in_ECX + 0x1dc) = uVar1;
  }
  iVar4 = *(int *)(in_ECX + 0x1e0);
  *(int *)(in_ECX + 0x1e0) = iVar4 + 1;
  *(int *)(*(int *)(in_ECX + 0x1d8) + iVar4 * 4) = iVar3 * 0x10000 + param_1;
  return;
}



// ===== 007afac0 FUN_007afac0

undefined4 FUN_007afac0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xf90)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x007afb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar1 + 0x50))();
    return uVar4;
  }
  return 1;
}



// ===== 007b5570 FUN_007b5570

void FUN_007b5570(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_007ac170(piVar6[1]);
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



// ===== 007bbef0 FUN_007bbef0

void FUN_007bbef0(void)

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



// ===== 007c3f10 FUN_007c3f10

void FUN_007c3f10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40 [36];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_0077cc70(param_1,param_2,param_3);
  FUN_004f11a0(param_2);
  local_70 = *param_1;
  uVar2 = *(uint *)(in_ECX + 0x2e4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  local_6c = param_1[1];
  local_68 = param_1[2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x2e4)) && (iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x7c) = *param_2;
    *(undefined4 *)(iVar1 + 0x80) = param_2[1];
    *(undefined4 *)(iVar1 + 0x84) = param_2[2];
    *(undefined4 *)(iVar1 + 0x90) = *param_2;
    *(undefined4 *)(iVar1 + 0x94) = param_2[1];
    *(undefined4 *)(iVar1 + 0x98) = param_2[2];
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = 0;
  }
  local_64 = 0x3fddb3d7;
  local_1c = local_70;
  local_18 = local_6c;
  local_14 = local_68;
  FUN_00468cc0(local_40);
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  uVar2 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar3 = (int *)0x0;
  }
  (**(code **)(*piVar3 + 0xa4))(&local_70,&local_70);
  return;
}



// ===== 007c41a0 FUN_007c41a0

undefined1 FUN_007c41a0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e580a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = FUN_007c3110(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar6 = FUN_007c3110();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_019401c8 == 7) {
    iVar7 = FUN_00641a80();
    iVar1 = *(int *)(iVar7 + 0xbc);
    bVar3 = false;
    while (iVar1 != iVar7 + 0xc4) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xb8) + 0xe0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (iVar2 == 0) {
        bVar4 = true;
      }
      else if (iVar2 == 1) {
        bVar3 = true;
      }
    }
  }
  if (((iVar5 == 0) && (bVar3)) || ((iVar6 == 1 && (bVar4)))) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return uVar8;
}



// ===== 007c4db0 FUN_007c4db0

void FUN_007c4db0(char param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if ((param_1 != '\0') && (cVar1 = FUN_0077e2a0(), cVar1 != '\0')) {
    param_1 = '\0';
  }
  if (((char)DAT_0127905c[0xe3] != '\0') || (*(char *)((int)DAT_0127905c + 0x38d) != '\0')) {
    param_1 = '\0';
  }
  cVar1 = (**(code **)(*DAT_0127905c + 0x24c))();
  if (cVar1 == '\0') {
    param_1 = '\0';
  }
  if (*(char *)(in_ECX + 0x67d) != '\0') {
    param_1 = '\0';
  }
  *(char *)(in_ECX + 0x67c) = param_1;
  uVar2 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    FUN_0078ccc0();
    return;
  }
  return;
}



// ===== 007c9cf0 FUN_007c9cf0

void FUN_007c9cf0(int param_1,int param_2)

{
  DAT_01957adc = 1.0 / (float)param_2;
  DAT_01957ae0 = 1.0 / (float)param_1;
  return;
}



// ===== 007d1eb0 FUN_007d1eb0

void FUN_007d1eb0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar5 = param_2[3];
  fVar1 = *param_1;
  fVar6 = fVar7 * fVar1 + fVar8 * param_1[1] + fVar9 * param_1[2] + param_1[3] * fVar5;
  if (fVar6 < 0.0) {
    fVar6 = -0.0 - fVar6;
    fVar7 = -0.0 - fVar7;
    fVar8 = -0.0 - fVar8;
    fVar9 = -0.0 - fVar9;
    fVar5 = -0.0 - fVar5;
  }
  if (0.95 <= fVar6) {
    *in_ECX = (fVar7 - fVar1) * param_3 + fVar1;
    in_ECX[1] = (fVar8 - param_1[1]) * param_3 + param_1[1];
    in_ECX[2] = (fVar9 - param_1[2]) * param_3 + param_1[2];
    in_ECX[3] = (fVar5 - param_1[3]) * param_3 + param_1[3];
  }
  else {
    _CIacos();
    fVar4 = (float10)_CIsin();
    fVar3 = 1.0 / (float)fVar4;
    fVar4 = (float10)_CIsin();
    fVar6 = (float)fVar4;
    fVar4 = (float10)_CIsin();
    fVar2 = (float)fVar4;
    *in_ECX = fVar3 * (fVar6 * fVar7 + fVar2 * fVar1);
    in_ECX[1] = (fVar2 * param_1[1] + fVar6 * fVar8) * fVar3;
    in_ECX[2] = (fVar6 * fVar9 + param_1[2] * fVar2) * fVar3;
    in_ECX[3] = (fVar6 * fVar5 + param_1[3] * fVar2) * fVar3;
  }
  fVar7 = *in_ECX;
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[2];
  fVar5 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 + in_ECX[3] * in_ECX[3]);
  if (0.0001 < ABS(fVar5 - 0.0)) {
    fVar5 = 1.0 / fVar5;
    *in_ECX = fVar7 * fVar5;
    in_ECX[1] = fVar8 * fVar5;
    in_ECX[2] = fVar9 * fVar5;
    in_ECX[3] = in_ECX[3] * fVar5;
    return;
  }
  in_ECX[3] = 1.0;
  *in_ECX = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[1] = 0.0;
  return;
}



// ===== 007d5050 FUN_007d5050

void FUN_007d5050(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  do {
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(in_ECX + 4)) {
        return;
      }
      if (piVar1[2] == *param_1) break;
      piVar2 = (int *)*piVar1;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1 == *(int **)(in_ECX + 4));
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1,DAT_011e86d8);
}



// ===== 007ea9c0 FUN_007ea9c0

void FUN_007ea9c0(int *param_1)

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



// ===== 007fa330 FUN_007fa330

undefined4 FUN_007fa330(undefined4 *param_1)

{
  if ((*(char *)*param_1 == 's') || (*(char *)*param_1 == 'S')) {
    return 1;
  }
  return 0;
}



// ===== 008065d0 FUN_008065d0

void FUN_008065d0(void)

{
  if (DAT_01959584 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959584)(1);
  }
  DAT_01959584 = (undefined4 *)0x0;
  return;
}



// ===== 00811700 FUN_00811700

void FUN_00811700(void)

{
  if (DAT_019595b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b4)(1);
  }
  DAT_019595b4 = (undefined4 *)0x0;
  return;
}



// ===== 0081e510 FUN_0081e510

void FUN_0081e510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0081d070(param_1,param_2,param_3,param_4,0,0);
  return;
}



// ===== 00843d60 FUN_00843d60

void FUN_00843d60(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// ===== 0084a250 FUN_0084a250

void FUN_0084a250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00849240(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0084a640 FUN_0084a640

void FUN_0084a640(void)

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



// ===== 00852680 FUN_00852680

uint FUN_00852680(undefined4 param_1,undefined4 param_2,float param_3,double param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar5 = FUN_00845eb0(1);
  fVar8 = (float)iVar5;
  uVar6 = (uint)CONCAT21((short)((uint)iVar5 >> 0x10),
                         (fVar8 == 0.0) << 6 | NAN(fVar8) << 2 | 2U | fVar8 < 0.0) << 8;
  if (fVar8 != 0.0) {
    local_18 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = 0;
    local_4 = 0;
    FUN_008478a0(local_1c);
    piVar2 = local_14;
    for (piVar7 = local_18; piVar7 != piVar2; piVar7 = piVar7 + 1) {
      piVar1 = (int *)*piVar7;
      cVar3 = (**(code **)(*piVar1 + 0xec))(uVar4);
      if (cVar3 == '\0') {
        cVar3 = FUN_00777ae0(param_1);
        if (cVar3 == '\0') {
          if (piVar1 == param_5) {
            uVar6 = 0;
            goto joined_r0x008527c7;
          }
        }
        else {
          local_20 = local_20 + 1.0;
        }
      }
    }
    uVar6 = (uint)(fVar8 * param_3);
    if ((int)uVar6 < 1) {
      uVar6 = 1;
    }
    if (30.0 < param_4) {
      uVar6 = uVar6 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)(int)uVar6) {
joined_r0x008527c7:
      if (local_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return uVar6 & 0xffffff00;
    }
    if (local_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// ===== 00856bd0 FUN_00856bd0

undefined4 * FUN_00856bd0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0085ab50 FUN_0085ab50

void FUN_0085ab50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_44;
  int local_40;
  int local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f618;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_3c = *(int *)(in_ECX + 0x10);
  iVar3 = 0;
  local_40 = in_ECX;
  if (0 < local_3c) {
    do {
      FUN_005864f0(*(int *)(local_40 + 0xc) + iVar3 * 4);
      local_4 = 0;
      iVar1 = FUN_005887e0(param_1,9);
      if (iVar1 == 0) {
        local_44 = 0;
      }
      else {
        local_44 = *(undefined4 *)(iVar1 + 4);
      }
      iVar1 = *(int *)(in_ECX + 0x4c);
      iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_44);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      local_4 = 0xffffffff;
      FUN_005865e0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_3c);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0085e6a0 FUN_0085e6a0

void FUN_0085e6a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0085d4c0(param_2);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar3 != iVar1) {
    cVar2 = FUN_0085d3b0(param_2,iVar3 + 0xc);
    if (cVar2 == '\0') {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}



// ===== 0085e910 FUN_0085e910

void FUN_0085e910(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0085d670(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x21) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x21);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x21);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x21);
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



// ===== 00860dd0 FUN_00860dd0

void FUN_00860dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined2 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_4e [2];
  undefined1 auStack_24 [4];
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5fd02;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_4e + -10);
  ExceptionList = &local_14;
  piVar7 = DAT_01959c6c;
  if (DAT_01959c6c == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_01959c6c == (int *)0x0) {
      if ((DAT_01959c68 & 1) == 0) {
        DAT_01959c68 = DAT_01959c68 | 1;
        local_c = 0;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c6c = &DAT_01959c5c;
    }
    piVar7 = DAT_01959c6c;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c58;
  if (DAT_01959c58 == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_01959c58 == (int *)0x0) {
      if ((DAT_01959c68 & 2) == 0) {
        DAT_01959c68 = DAT_01959c68 | 2;
        local_c = 1;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c58 = &DAT_01959c4c;
    }
    piVar7 = DAT_01959c58;
    FUN_00471d80();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    FUN_00472900(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c48;
  if (DAT_01959c48 == (int *)0x0) {
    FUN_00471d60(uVar4);
    if (DAT_01959c48 == (int *)0x0) {
      if ((DAT_01959c68 & 4) == 0) {
        DAT_01959c68 = DAT_01959c68 | 4;
        local_c = 2;
        FUN_00473140(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c48 = &DAT_01959c3c;
    }
    piVar7 = DAT_01959c48;
    FUN_00471d80();
// ===== 00862140 FUN_00862140

void FUN_00862140(void)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe33;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  local_4 = 1;
  if (0 < in_ECX[1]) {
    do {
      iVar1 = *(int *)(*in_ECX + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_00861d00(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  in_ECX[5] = 0;
  in_ECX[0x18] = -1;
  piVar3 = in_ECX + 0x1b;
  iVar4 = 0x20;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar1 + 4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00862720 FUN_00862720

void FUN_00862720(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_0195975c != 0) {
    puVar1 = (undefined4 *)(DAT_0195975c + 4);
    FUN_0085e910(local_4,**(undefined4 **)(DAT_0195975c + 4),*(undefined4 **)(DAT_0195975c + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  return;
}



// ===== 0087b540 FUN_0087b540

void FUN_0087b540(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  do {
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(in_ECX + 4)) {
        return;
      }
      if (piVar1[2] == *param_1) break;
      piVar2 = (int *)*piVar1;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1 == *(int **)(in_ECX + 4));
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1,DAT_011e86d8);
}



// ===== 008881a0 FUN_008881a0

void FUN_008881a0(int *param_1)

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



// ===== 0089a950 FUN_0089a950

void FUN_0089a950(void)

{
  if (DAT_01959da4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959da4)(1);
  }
  DAT_01959da4 = (undefined4 *)0x0;
  return;
}



// ===== 008b77b0 FUN_008b77b0

void FUN_008b77b0(void)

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



// ===== 008bb5b0 FUN_008bb5b0

void FUN_008bb5b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_3;
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 2;
      *puVar2 = uVar1;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)param_1 + (8 - (int)param_3) + (int)puVar2)
      ;
      puVar2 = puVar2 + 2;
    } while (puVar3 != param_2);
  }
  return;
}



// ===== 008c6c10 FUN_008c6c10

void FUN_008c6c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008da250 FUN_008da250

void FUN_008da250(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_5 = param_1[3];
  fVar8 = fVar3;
  if (fVar2 < fVar3) {
    fVar8 = fVar2;
  }
  if (fVar8 <= fVar1) {
    if (fVar3 <= fVar2) {
      fVar8 = fVar3;
    }
    else {
      fVar8 = fVar2;
    }
  }
  else {
    fVar8 = fVar1;
  }
  fVar7 = fVar3;
  if (fVar3 < fVar2) {
    fVar7 = fVar2;
  }
  if (fVar1 <= fVar7) {
    if (fVar2 <= fVar3) {
      fVar7 = fVar3;
    }
    else {
      fVar7 = fVar2;
    }
  }
  else {
    fVar7 = fVar1;
  }
  fVar8 = fVar7 - fVar8;
  *param_4 = fVar7;
  if (fVar8 == 0.0) {
    *param_2 = 0.0;
    *param_3 = 0.0;
    goto LAB_008da46b;
  }
  *param_3 = fVar8 / fVar7;
  fVar5 = fVar8 * 0.5;
  fVar4 = ((fVar7 - fVar1) / 6.0 + fVar5) / fVar8;
  fVar6 = ((fVar7 - fVar2) / 6.0 + fVar5) / fVar8;
  fVar8 = ((fVar7 - fVar3) / 6.0 + fVar5) / fVar8;
  if (fVar1 == fVar7) {
    fVar1 = fVar8;
    fVar4 = fVar6;
LAB_008da420:
    *param_2 = fVar1 - fVar4;
  }
  else {
    if (fVar2 == fVar7) {
      fVar1 = fVar4 + 0.33333334;
      fVar4 = fVar8;
      goto LAB_008da420;
    }
    if (fVar3 == fVar7) {
      fVar1 = fVar6 + 0.6666667;
      goto LAB_008da420;
    }
  }
  if (*param_2 < 0.0) {
    *param_2 = *param_2 + 1.0;
  }
  if (1.0 < *param_2) {
// ===== 008de190 FUN_008de190

undefined4 * FUN_008de190(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined2 uVar4;
  undefined1 auStack_146 [18];
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e658a6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
  }
  local_11c = *(float *)(iVar3 + 0x9c);
  local_118 = *(float *)(iVar3 + 0xa0);
  local_114 = *(float *)(iVar3 + 0xa4);
  local_128 = *(float *)(iVar3 + 0xb4) + local_11c;
  local_134 = *(float *)(iVar3 + 0xb4) - local_11c;
  local_124 = *(float *)(iVar3 + 0xb8) + local_118;
  local_130 = *(float *)(iVar3 + 0xb8) - local_118;
  local_120 = *(float *)(iVar3 + 0xbc) + local_114;
  local_12c = *(float *)(iVar3 + 0xbc) - local_114;
  FUN_00609fd0(local_110,&local_128,DAT_01106d90 ^ (uint)(auStack_146 + -10));
  FUN_00609fd0(local_100,&local_134);
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  uVar4 = 0;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xa0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    uVar4 = *(undefined2 *)((&DAT_011e8cf0)[uVar2 * 2] + 0x10);
  }
  Havok::ClosestHitCollector::ctor_dtor(2,uVar4,local_110,local_100);
  local_14 = 0;
  FUN_00bbb5b0();
  local_14._0_1_ = 1;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar1 == '\0') {
    local_14 = (uint)local_14._1_3_ << 8;
    w_InterlockedExchangeAdd();
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    *param_1 = 3;
    ExceptionList = local_1c;
    return param_1;
  }
  FUN_0060d130(param_1);
  local_14 = (uint)local_14._1_3_ << 8;
  w_InterlockedExchangeAdd();
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return param_1;
}



// ===== 008de5f0 FUN_008de5f0

void FUN_008de5f0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(in_ECX + 100) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 100)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x98))();
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar2 + 4);
  return;
}



// ===== 008e25d0 FUN_008e25d0

void FUN_008e25d0(float param_1)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  
  piVar2 = DAT_0127905c;
  if ((DAT_0127905c != (int *)0x0) &&
     (piVar3 = (int *)**(int **)(in_ECX + 0x2b8), piVar3 != *(int **)(in_ECX + 0x2b8))) {
    do {
      fVar5 = (float10)(**(code **)(*piVar2 + 0xc4))();
      fVar1 = (float)piVar3[2] - (float)fVar5 * param_1;
      piVar3[2] = (int)fVar1;
      if (0.0 < fVar1) {
        piVar4 = (int *)*piVar3;
      }
      else {
        piVar4 = (int *)*piVar3;
        if (piVar3 != *(int **)(in_ECX + 0x2b8)) {
          *(int *)piVar3[1] = *piVar3;
          *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar3,DAT_011e86d8);
        }
      }
      piVar3 = piVar4;
    } while (piVar4 != *(int **)(in_ECX + 0x2b8));
  }
  return;
}



// ===== 009012b0 FUN_009012b0

void FUN_009012b0(uint param_1)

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
  puStack_c = &LAB_00e66ee0;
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
    FUN_008fe2e0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 009174e0 FUN_009174e0

void FUN_009174e0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_009174e0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0091a4f0 FUN_0091a4f0

undefined4 * FUN_0091a4f0(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      FUN_00916d40();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      FUN_00917250();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)FUN_00919a10(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 0091e960 FUN_0091e960

int FUN_0091e960(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// ===== 00928b90 FUN_00928b90

void FUN_00928b90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x38 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x38;
  }
  FUN_00926260(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x38;
  return;
}



// ===== 0093f470 FUN_0093f470

undefined4 FUN_0093f470(int param_1)

{
  int in_ECX;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8);
}



// ===== 00964ba0 FUN_00964ba0

int FUN_00964ba0(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    return *(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4;
  }
  return *(int *)(in_ECX + 0x7fc) + *(int *)(in_ECX + 0x364) * 4;
}



// ===== 00970570 FUN_00970570

void FUN_00970570(undefined4 param_1,float param_2)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  puVar1 = (uint *)(in_ECX[0xd7] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
     (cVar5 = FUN_008c1400(), cVar5 != '\0')) {
    FUN_007b5250(local_18);
    do {
      if (local_14 == local_10) {
        fVar3 = (float)in_ECX[0x122] + param_2;
        in_ECX[0x122] = (int)fVar3;
        if ((fVar3 != 0.0) && (1.0 < fVar3)) {
          FUN_008c3740(1);
        }
        goto LAB_009706e7;
      }
      uVar6 = local_14[4] & 0xffff;
      iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
      if ((&DAT_011e8cf4)[uVar6 * 2] != local_14[4]) {
        iVar7 = 0;
      }
      if (*(char *)((int)local_14 + 0x15) == '\0') {
        piVar2 = (int *)local_14[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar5 = *(char *)(*piVar2 + 0x15);
          local_14 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar5 == '\0') {
            cVar5 = *(char *)(*piVar2 + 0x15);
            local_14 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar5 = *(char *)(local_14[1] + 0x15);
          piVar4 = (int *)local_14[1];
          piVar2 = local_14;
          while ((local_14 = piVar4, cVar5 == '\0' && (piVar2 == (int *)local_14[2]))) {
            cVar5 = *(char *)(local_14[1] + 0x15);
            piVar4 = (int *)local_14[1];
            piVar2 = local_14;
          }
        }
      }
    } while (*(int *)(iVar7 + 0x28) == 6);
  }
  in_ECX[0x122] = 0;
LAB_009706e7:
  puVar1 = (uint *)(in_ECX[0x1ff] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
     (cVar5 = FUN_008c1400(), cVar5 != '\0')) {
    FUN_007b5250(local_c);
    do {
      if (local_8 == local_4) {
        param_2 = param_2 + (float)in_ECX[0x123];
        in_ECX[0x123] = (int)param_2;
        if ((param_2 != 0.0) && (1.0 < param_2)) {
          FUN_008c3740(1);
        }
        goto LAB_00970857;
// ===== 00976690 FUN_00976690

void FUN_00976690(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    iVar1 = 0;
    do {
      if (5 < iVar1) {
        *(undefined2 *)(in_ECX + iVar1 * 2) = *(undefined2 *)(in_ECX + 0x7e + iVar1 * 2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x32);
  }
  return;
}



// ===== 00981aa0 FUN_00981aa0

void FUN_00981aa0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x1b) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 1;
  if (iVar1 != 0) {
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
  iVar1 = in_ECX[1];
  *in_ECX = 0;
  if (iVar1 == 0) {
    iVar1 = in_ECX[2];
    in_ECX[1] = 0;
    if (iVar1 == 0) {
      in_ECX[2] = 0;
      return;
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x50),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x58),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar1 + 0x50),DAT_011e86d8);
}



// ===== 009854e0 FUN_009854e0

void FUN_009854e0(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int in_ECX;
  uint local_10c;
  char local_108 [259];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_10c;
  local_10c = 0;
  cVar1 = FUN_00988070(*(undefined4 *)(in_ECX + 0xb8));
  if (cVar1 != '\0') {
    cVar1 = FUN_00987d80(&local_10c);
    if (cVar1 != '\0') {
      w__vsnprintf_s(local_108,0x103,"%d.%d.%d.%d",local_10c & 0xff,local_10c >> 8 & 0xff,
                     local_10c >> 0x10 & 0xff,local_10c >> 0x18);
      local_5 = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(in_ECX + 0x18),
                 local_108);
      *(uint *)(in_ECX + 0x74) = local_10c;
      uVar3 = Ordinal_9(*(undefined2 *)(in_ECX + 0xac));
      *(undefined2 *)(in_ECX + 0x72) = uVar3;
      *(undefined2 *)(in_ECX + 0x70) = 2;
      if (*(int *)(in_ECX + 0x74) != 0) {
        uVar2 = FUN_009861a0();
        *(undefined1 *)(in_ECX + 0xb4) = uVar2;
        __security_check_cookie(local_4 ^ (uint)&local_10c);
        return;
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_10c);
  return;
}



// ===== 009861a0 FUN_009861a0

void FUN_009861a0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4bc [2];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> bStack_4ba;
  undefined1 local_4b9;
  undefined1 local_4b8 [24];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_4a0 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_49c [4];
  undefined4 ****local_498 [4];
  undefined4 local_488;
  uint local_484;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_480 [4];
  char ****local_47c [4];
  uint local_46c;
  uint local_468;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_464 [24];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_44c [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_448 [20];
  int local_434;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_430 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_42c [28];
  char local_410;
  undefined1 local_40f [1019];
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = &LAB_00e6c008;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)local_4bc);
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_49c,"GET ");
  local_4 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
            (local_49c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x34));
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c," HTTP/1.1\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Accept: */*\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Accept-Language: en-us\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Accept-Encoding: gzip, deflate\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"User-Agent: Xbox\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_49c,"Host: ");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
            (local_49c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x18));
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_49c,"\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Connection: Keep-Alive\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Cache-Control: no-cache\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_49c,"\r\n");
  local_410 = '\0';
  memset(local_40f,0,0x3ff);
  cVar1 = FUN_00985720();
  if (cVar1 != '\0') {
    cVar1 = FUN_009857b0();
    if (cVar1 != '\0') {
      if (local_484 < 0x10) {
        local_498[0] = local_498;
      }
      FUN_00985830(local_498[0],local_488);
      iVar2 = FUN_009858c0(&local_410,0x400);
// ===== 0098b1b0 FUN_0098b1b0

/* WARNING: Removing unreachable block (ram,0x0098b205) */
/* WARNING: Removing unreachable block (ram,0x0098b1df) */

undefined8 FUN_0098b1b0(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar4 = piVar1[2];
  uVar3 = 0;
  if (*piVar1 != 0) {
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar3 = *puVar2;
    uVar4 = puVar2[2];
    if ((uVar4 & 0x2000000) != 0) {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
      goto LAB_0098b254;
    }
  }
  uVar3 = uVar3 & 0xffffff00;
LAB_0098b254:
  return CONCAT44(uVar4,uVar3);
}



// ===== 0098dc70 FUN_0098dc70

void FUN_0098dc70(void)

{
  if (DAT_0195aee0 != (void *)0x0) {
    (*(code *)**(undefined4 **)((int)DAT_0195aee0 + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd0,DAT_0195aee0);
    DAT_0195aee0 = (void *)0x0;
  }
  return;
}



// ===== 00992ac0 FUN_00992ac0

void FUN_00992ac0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)in_ECX[1];
  if (puVar2 != (undefined4 *)in_ECX[2]) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)*puVar2);
      puVar2 = puVar2 + 2;
    } while (puVar2 != (undefined4 *)in_ECX[2]);
  }
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return;
}



// ===== 00993640 FUN_00993640

void FUN_00993640(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// ===== 00993e90 FUN_00993e90

undefined4 FUN_00993e90(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      *param_3 = 0;
      *param_2 = 0xffffffff;
      return 2;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_2 = puVar1[2];
  *param_3 = puVar1[3];
  return 1;
}



// ===== 00994ea0 FUN_00994ea0

bool FUN_00994ea0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return false;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return puVar1 != (undefined4 *)0xfffffff0;
}



// ===== 00998080 FUN_00998080

int FUN_00998080(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  *param_3 = 0;
  *param_4 = 0;
  piVar3 = *(int **)(in_ECX + 0x104);
  piVar1 = *(int **)(in_ECX + 0x108);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if ((piVar3 != piVar1) && (piVar3 + 1 != (int *)0x0)) {
      iVar2 = piVar3[1];
      iVar4 = *(int *)(iVar2 + 8) + param_2 * 0x18;
      *param_4 = *(int *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x30) + *(int *)(iVar4 + 0x10);
      *param_3 = iVar4;
      if ((*param_4 != 0) && (iVar4 != 0)) {
        InterlockedIncrement((LONG *)(iVar2 + 0x50));
        return iVar2;
      }
      *param_4 = 0;
      *param_3 = 0;
    }
  }
  return 0;
}



// ===== 00999d50 FUN_00999d50

undefined4 FUN_00999d50(int param_1)

{
  DWORD DVar1;
  HANDLE local_8;
  undefined4 local_4;
  
  local_8 = *(HANDLE *)(param_1 + 0x68);
  local_4 = *(undefined4 *)(param_1 + 0x6c);
  DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
  while (DVar1 != 0) {
    if (DVar1 == 1) {
      FUN_00999bb0();
    }
    DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
  }
  return 0;
}



// ===== 0099a170 FUN_0099a170

uint FUN_0099a170(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x28;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_0099a010(1);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x28;
  return uVar1;
}



// ===== 0099ca20 FUN_0099ca20

void FUN_0099ca20(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0xc);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0xc + 1) * 0xc >> 2;
    puVar1 = puVar3 + 3;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  *param_1 = *param_2;
  return;
}



// ===== 0099d6c0 FUN_0099d6c0

int FUN_0099d6c0(int param_1,int param_2)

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
      piVar2 = piVar2 + 1;
      goto LAB_0099d6e6;
    }
  }
  piVar2 = (int *)0x0;
LAB_0099d6e6:
  piVar1 = *(int **)(*piVar2 + 0x18);
  for (piVar2 = *(int **)(*piVar2 + 0x14); (piVar2 != piVar1 && (*piVar2 != param_2));
      piVar2 = piVar2 + 4) {
  }
  if ((piVar2 == piVar1) || (piVar2 + 1 == (int *)0x0)) {
    return 0;
  }
  return piVar2[1];
}



// ===== 009a4170 FUN_009a4170

undefined4 FUN_009a4170(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  if (in_ECX[2] != 0) {
LAB_009a41a4:
    *(uint *)(in_ECX[2] + 4) = param_1;
    *(undefined4 *)(in_ECX[2] + 8) = *param_2;
    if ((int *)*in_ECX == (int *)0x0) {
      piVar2 = (int *)in_ECX[2];
      in_ECX[1] = (int)piVar2;
      in_ECX[2] = *piVar2;
      *piVar2 = 0;
      *in_ECX = in_ECX[1];
      in_ECX[3] = in_ECX[3] + 1;
      return 1;
    }
    piVar2 = (int *)*in_ECX;
    piVar4 = (int *)0x0;
    do {
      piVar3 = piVar2;
      piVar2 = piVar3;
      if (param_1 < (uint)piVar3[1]) break;
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
    } while (piVar2 != (int *)0x0);
    puVar1 = (undefined4 *)in_ECX[2];
    if (piVar2 == (int *)0x0) {
      in_ECX[1] = (int)puVar1;
    }
    if (piVar4 == (int *)0x0) {
      *in_ECX = (int)puVar1;
    }
    else {
      *piVar4 = (int)puVar1;
    }
    in_ECX[2] = *(int *)in_ECX[2];
    *puVar1 = piVar2;
    in_ECX[3] = in_ECX[3] + 1;
    return 1;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    piVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = in_ECX[2];
      in_ECX[2] = (int)piVar2;
      goto LAB_009a41a4;
    }
  }
  return 2;
}



// ===== 009a42a0 FUN_009a42a0

undefined4 FUN_009a42a0(void)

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



// ===== 009aa260 FUN_009aa260

undefined4 FUN_009aa260(void)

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



// ===== 009aa2e0 FUN_009aa2e0

void FUN_009aa2e0(void)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  *in_ECX = &PTR_FUN_00f63534;
  if (piVar1 == (int *)0x0) goto LAB_009aa311;
  uVar3 = in_ECX[7] & 0x1f;
  if (uVar3 != 1) {
    if (uVar3 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa311;
    }
    if (uVar3 != 3) goto LAB_009aa311;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa311:
  in_ECX[7] = in_ECX[7] & 0xffffffe0;
  in_ECX[1] = 0;
  pvVar2 = (void *)in_ECX[0xb];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0xc] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    in_ECX[0xb] = 0;
    in_ECX[0xc] = 0;
    in_ECX[10] = 0;
  }
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009ad490 FUN_009ad490

undefined4 FUN_009ad490(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  
  *param_2 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  uVar4 = param_1;
  if (iVar1 == 1) {
    uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(0);
    goto LAB_009ad6e0;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      puVar2 = (undefined4 *)FUN_009abad0(param_1);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = FUN_009c7590(8,DAT_01106dd8);
        if (iVar1 == 0) {
          return 0;
        }
        piVar3 = (int *)FUN_009c51a0();
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_009ad3e0(uVar4,piVar3);
        if (iVar1 == 0) {
          (**(code **)(*piVar3 + 4))();
          return 0;
        }
      }
      else {
        piVar3 = (int *)*puVar2;
      }
    }
    else {
      if (*(int *)(in_ECX + 0xd0) == 0) {
        iVar1 = FUN_009c7590(8,DAT_01106dd8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_009c51a0();
        }
        *(int *)(in_ECX + 0xd0) = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
      }
      piVar3 = *(int **)(in_ECX + 0xd0);
    }
    param_1 = CONCAT31(param_1._1_3_,1);
    uVar4 = FUN_009abeb0(piVar3,&param_1,0);
  }
  else {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      piVar3 = (int *)FUN_009abad0(param_1);
      if (piVar3 == (int *)0x0) {
        iVar1 = FUN_009c7590(0x38,DAT_01106dd8);
        if (iVar1 == 0) {
          return 0;
        }
        uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
        piVar3 = (int *)FUN_009c5290(uVar5);
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_009c52d0();
        if (iVar1 != 1) {
          (**(code **)(*piVar3 + 4))();
          return 0;
// ===== 009af050 FUN_009af050

void FUN_009af050(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_38 [9];
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (param_1[0x18] == 1) {
    puStack_10 = param_1;
    uStack_14 = 0x9af065;
    FUN_009ae560();
  }
  uStack_14 = *(undefined4 *)(in_ECX + 0xc);
  puStack_10 = (undefined4 *)0x0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_38;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0098e850(param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],
               param_1[3],0x15);
  FUN_00995ca0();
  return;
}



// ===== 009b45c0 FUN_009b45c0

void FUN_009b45c0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x48) != -1) {
    if (in_ECX == DAT_0195af50) {
      fVar3 = (float10)FUN_009b4340();
      AK::SoundEngine::CancelBankCallbackCookie_dup((float)fVar3);
      fVar3 = (float10)FUN_009b4400();
      AK::SoundEngine::CancelBankCallbackCookie_dup((float)fVar3);
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      fVar3 = (float10)FUN_009b4340();
      thunk_FUN_009c8fb0(uVar1,(float)fVar3);
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      fVar3 = (float10)FUN_009b4400();
      thunk_FUN_009c90b0(uVar1,(float)fVar3);
    }
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar2 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x40))();
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b4920 FUN_009b4920

void FUN_009b4920(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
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



// ===== 009b6390 FUN_009b6390

void FUN_009b6390(void)

{
  int *in_ECX;
  
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xfe;
  (**(code **)(*in_ECX + 0x50))(CONCAT31((int3)((uint)in_ECX[0x1f] >> 8),in_ECX[0x1f] != 0));
  if (in_ECX[0x1f] != 0) {
    thunk_FUN_009c65b0();
    if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  return;
}



// ===== 009b8bc0 FUN_009b8bc0

undefined4 FUN_009b8bc0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *in_ECX;
  uint uVar3;
  
  uVar3 = in_ECX[0x27] - in_ECX[0x26] >> 2;
  if ((uint)in_ECX[0x25] <= uVar3) {
    cVar2 = FUN_009b1f30(8);
    if (cVar2 == '\0') {
      return 0x34;
    }
    if ((uint)in_ECX[0x25] <= uVar3) {
      return 0x34;
    }
  }
  puVar1 = (undefined4 *)in_ECX[0x27];
  in_ECX[0x27] = (int)(puVar1 + 1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x34;
  }
  *puVar1 = param_1;
  (**(code **)(*in_ECX + 0x40))();
  return 1;
}



// ===== 009c1470 FUN_009c1470

void FUN_009c1470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = param_5;
  in_ECX[4] = param_3;
  *in_ECX = &PTR_LAB_00f64728;
  in_ECX[1] = 0;
  in_ECX[5] = param_2;
  in_ECX[6] = param_4;
  return;
}



// ===== 009c28b0 FUN_009c28b0

undefined4 * FUN_009c28b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x28,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f648c0;
  puVar1[9] = 0;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c41c0 FUN_009c41c0

void FUN_009c41c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ab0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c4260 FUN_009c4260

void FUN_009c4260(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa4))
            (param_2,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c6a10 FUN_009c6a10

undefined4 FUN_009c6a10(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 100) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c8ab0 FUN_009c8ab0

void FUN_009c8ab0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65200;
  FUN_009c7bf0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009ca6b0 FUN_009ca6b0

void FUN_009ca6b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_4;
  
LAB_009ca6c0:
  local_4 = (undefined4 *)0x0;
  puVar1 = DAT_01106fc0;
LAB_009ca6d0:
  puVar6 = puVar1;
  if ((puVar6 == (undefined4 *)0x0) ||
     (iVar5 = puVar6[3], puVar3 = puVar6, puVar1 = local_4, iVar5 == param_1)) {
    return;
  }
  while ((puVar2 = puVar3, puVar2 != (undefined4 *)0x0 && (iVar5 == puVar2[3]))) {
    if ((puVar2[4] == 0) && ((puVar2[2] == 0 || (puVar2[2] == 1)))) {
      iVar4 = FUN_009ca5f0(puVar2[1],puVar2[5],puVar2 + 4);
      if (iVar4 == 2) {
        if (puVar2 == DAT_01106fc0) {
          DAT_01106fc0 = (undefined4 *)*puVar2;
        }
        else {
          *puVar1 = *puVar2;
        }
        if (puVar2 == DAT_01106fc4) {
          DAT_01106fc4 = puVar1;
        }
        *puVar2 = DAT_01106fc8;
        DAT_01106fcc = DAT_01106fcc + -1;
        DAT_01106fc8 = puVar2;
        goto LAB_009ca6c0;
      }
      if (puVar2[4] == 0) goto LAB_009ca770;
    }
    puVar1 = puVar2;
    puVar3 = (undefined4 *)*puVar2;
  }
  if ((puVar6[5] != 0) || (iVar5 = FUN_009c9350(puVar6 + 1), iVar5 == 1)) {
    if (puVar6[4] == 0) {
      puVar1 = (undefined4 *)*puVar6;
      local_4 = puVar6;
      goto LAB_009ca6d0;
    }
    switch(puVar6[2]) {
    case 0:
      FUN_009cd030();
      break;
    case 1:
      FUN_009cd030();
      FUN_009cca20();
      break;
    case 2:
      FUN_009cc940();
      break;
    case 3:
      FUN_009cca20();
      break;
    case 4:
      FUN_009ccaf0();
      break;
    case 5:
      FUN_009ccf90();
    }
  }
  puVar1 = (undefined4 *)*puVar6;
  if (puVar6 == DAT_01106fc0) {
    DAT_01106fc0 = puVar1;
  }
  else {
    *local_4 = *puVar6;
  }
  if (puVar6 == DAT_01106fc4) {
    DAT_01106fc4 = local_4;
// ===== 009cb190 FUN_009cb190

undefined4 FUN_009cb190(int param_1)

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



// ===== 009d1250 FUN_009d1250

void FUN_009d1250(float *param_1,int param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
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
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar17;
  float10 fVar18;
  float local_14;
  
  fVar10 = *param_1;
  fVar16 = (float10)param_1[2];
  fVar3 = ABS(fVar10);
  if (100.0 <= fVar3) {
    iVar12 = 3;
    param_1 = (float *)0x42960000;
    local_14 = 100.0;
  }
  else {
    iVar12 = FUN_009899f6();
    fVar2 = (float)iVar12;
    if (iVar12 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_1 = (float *)(fVar2 * 25.0);
    local_14 = (float)param_1 + 25.0;
    fVar16 = extraout_ST0;
  }
  if (fVar16 <= (float10)-100.0) {
    fVar17 = (float10)-75.0;
    iVar13 = 7;
    fVar18 = (float10)-100.0;
  }
  else {
    iVar13 = FUN_009899f6();
    fVar16 = (float10)iVar13;
    if (iVar13 < 0) {
      fVar16 = fVar16 + (float10)4.2949673e+09;
    }
    fVar17 = (float10)100.0 - fVar16 * (float10)25.0;
    fVar18 = fVar17 - (float10)25.0;
    fVar16 = extraout_ST0_00;
  }
  iVar13 = iVar13 + (uint)(param_2 * 9) / 0x19;
  iVar14 = iVar13 * 0x19;
  iVar15 = (iVar13 + 1) * 0x19;
  iVar13 = iVar14 + iVar12;
  iVar1 = iVar15 + iVar12;
  iVar14 = iVar14 + 1 + iVar12;
  iVar12 = iVar15 + 1 + iVar12;
  fVar2 = *(float *)(DAT_0195b428 + iVar13 * 4);
  fVar11 = (fVar3 - (float)param_1) / (local_14 - (float)param_1);
  fVar2 = (*(float *)(DAT_0195b428 + iVar14 * 4) - fVar2) * fVar11 + fVar2;
  fVar3 = *(float *)(DAT_0195b428 + iVar1 * 4);
  fVar4 = *(float *)(DAT_0195b420 + iVar13 * 4);
  fVar4 = (*(float *)(DAT_0195b420 + iVar14 * 4) - fVar4) * fVar11 + fVar4;
  fVar5 = *(float *)(DAT_0195b420 + iVar1 * 4);
  fVar6 = (float)((fVar16 - fVar17) / (fVar18 - fVar17));
  fVar4 = (((*(float *)(DAT_0195b420 + iVar12 * 4) - fVar5) * fVar11 + fVar5) - fVar4) * fVar6 +
          fVar4;
  fVar5 = *(float *)(DAT_0195b424 + iVar13 * 4);
  fVar5 = (*(float *)(DAT_0195b424 + iVar14 * 4) - fVar5) * fVar11 + fVar5;
  fVar7 = *(float *)(DAT_0195b424 + iVar1 * 4);
  fVar5 = (((*(float *)(DAT_0195b424 + iVar12 * 4) - fVar7) * fVar11 + fVar7) - fVar5) * fVar6 +
// ===== 009d3960 FUN_009d3960

void FUN_009d3960(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[6] = 0;
  in_ECX[1] = 0;
  return;
}



// ===== 009d3980 FUN_009d3980

void FUN_009d3980(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009d3980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_ECX + 4))();
  return;
}



// ===== 009d5230 FUN_009d5230

undefined4 FUN_009d5230(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(undefined4 *)(*(int *)(in_ECX + 8) + 0xbc) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 8) + 0xc0));
}



// ===== 009da2a0 FUN_009da2a0

uint FUN_009da2a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009da0f0(1);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009de8e0 FUN_009de8e0

void FUN_009de8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 0x20))(param_1,param_3);
  return;
}



// ===== 009e3ee0 FUN_009e3ee0

void FUN_009e3ee0(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x90 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0xb0 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x30 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9 + param_2[1];
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = param_2[3] + fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = param_2[1] + fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
// ===== 00a48a00 FUN_00a48a00

void FUN_00a48a00(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int local_94;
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
  
  if (0 < param_1) {
    local_94 = param_1;
    pfVar6 = (float *)(param_3 + 8);
    pfVar7 = (float *)(param_4 + 0x24);
    do {
      FUN_00b3e9b0(param_2);
      fVar5 = local_24 * local_24;
      fVar1 = local_28 * *pfVar6 + local_30 * pfVar6[-2] + local_2c * pfVar6[-1];
      fVar4 = local_24 * (local_2c * *pfVar6 - pfVar6[-1] * local_28) +
              pfVar6[-2] * (fVar5 + -0.5) + fVar1 * local_30;
      fVar3 = local_24 * (local_28 * pfVar6[-2] - local_30 * *pfVar6) +
              local_2c * fVar1 + pfVar6[-1] * (fVar5 + -0.5);
      fVar2 = local_24 * (local_30 * pfVar6[-1] - pfVar6[-2] * local_2c) +
              local_28 * fVar1 + (fVar5 + -0.5) * *pfVar6;
      fVar1 = local_24 * 0.0 + fVar1 * local_24 + pfVar6[1] * (fVar5 + -0.5);
      pfVar7[-9] = fVar4 + fVar4 + local_40;
      pfVar7[-8] = local_3c + fVar3 + fVar3;
      pfVar7[-7] = local_38 + fVar2 + fVar2;
      pfVar7[-6] = local_34 + fVar1 + fVar1;
      FUN_0061bff0(&local_30,pfVar6 + 2);
      local_94 = local_94 + -1;
      pfVar7[-1] = pfVar6[6] * local_20;
      *pfVar7 = *(float *)((param_3 - param_4) + -0x30 + (int)(pfVar7 + 0xc)) * local_1c;
      pfVar7[1] = pfVar6[8] * local_18;
      pfVar7[2] = local_14 * pfVar6[9];
      pfVar6 = pfVar6 + 0xc;
      pfVar7 = pfVar7 + 0xc;
    } while (local_94 != 0);
  }
  return;
}



// ===== 00a4a8a0 FUN_00a4a8a0

void FUN_00a4a8a0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(*param_1,*(undefined4 *)(*param_1 + -0xc));
  return;
}



// ===== 00a502a0 FUN_00a502a0

int FUN_00a502a0(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0xd);
  if (bVar1 == 0x18) {
    return -1;
  }
  if (bVar1 == 0x19) {
    iVar2 = FUN_00a4c5a0();
    return iVar2;
  }
  return (int)*(short *)(&DAT_00fcad68 + (uint)bVar1 * 0xc);
}



// ===== 00a50cd0 FUN_00a50cd0

undefined4 FUN_00a50cd0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// ===== 00aa10f0 FUN_00aa10f0

void FUN_00aa10f0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  char *pcVar2;
  short *psVar3;
  int *piVar4;
  undefined1 local_11 [17];
  
  FUN_00b4d3a0(param_1,"period",param_2,"duration");
  FUN_00b4d3a0(param_1,"animationTracks",param_2,"annotationTracks");
  FUN_00bd9080(param_1,"numberOfBoneTracks");
  FUN_00bd9080(param_2,"numberOfTracks");
  pcVar2 = (char *)FUN_00bd90f0(local_11);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00bd90f0(local_11);
    if (*pcVar2 != '\0') {
      psVar3 = (short *)FUN_00bd9170(0);
      sVar1 = *psVar3;
      piVar4 = (int *)FUN_00bd9160(0);
      *piVar4 = (int)sVar1;
    }
  }
  return;
}



// ===== 00aa5560 FUN_00aa5560

void FUN_00aa5560(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = *(int *)(unaff_EDI + 0x184);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (0 < *(int *)(unaff_EDI + 0xec)) {
      do {
        FUN_00ab77e0(*(undefined4 *)(*(int *)(unaff_EDI + 0xe8) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(unaff_EDI + 0xec));
    }
  }
  else {
    iVar2 = 0;
    if (0 < *(int *)(unaff_EDI + 0xec)) {
      do {
        iVar1 = *(int *)(*(int *)(unaff_EDI + 0xe8) + iVar2 * 4);
        if ((((iVar1 != *(int *)(iVar3 + 0x14)) && (iVar1 != *(int *)(iVar3 + 0x18))) &&
            (iVar1 != *(int *)(iVar3 + 0x1c))) &&
           (((iVar1 != *(int *)(iVar3 + 0x20) && (iVar1 != *(int *)(iVar3 + 0x24))) &&
            (iVar1 != *(int *)(iVar3 + 0x28))))) {
          FUN_00ab77e0(iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(unaff_EDI + 0xec));
      return;
    }
  }
  return;
}



// ===== 00abcd90 FUN_00abcd90

void FUN_00abcd90(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float fVar8;
  int iVar9;
  float10 fVar10;
  float local_54;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar9 = (*(int *)*param_1 + 5) * 0x10;
  fVar1 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar2 = *(float *)(iVar9 + 4);
  fVar3 = *(float *)(iVar9 + 8);
  iVar9 = (*(int *)*param_1 + 8) * 0x10;
  fVar4 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar5 = *(float *)(iVar9 + 8);
  fVar6 = *(float *)(iVar9 + 4);
  local_30 = fVar5 * fVar2 - fVar3 * fVar6;
  local_2c = fVar4 * fVar3 - fVar5 * fVar1;
  local_28 = fVar6 * fVar1 - fVar2 * fVar4;
  local_24 = 0.0;
  fVar8 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
  if (1.1920929e-07 <= fVar8) {
    if (fVar8 == 0.0) {
      local_54 = 0.0;
    }
    else {
      fVar10 = (float10)_CIsqrt();
      local_54 = 1.0 / (float)fVar10;
    }
    puVar7 = (undefined4 *)*param_2;
    local_30 = local_54 * local_30;
    *param_2 = (int)(puVar7 + 4);
    local_2c = local_2c * local_54;
    local_28 = local_28 * local_54;
    local_24 = local_54 * 0.0;
    fStack_18 = fVar4 * fVar1 + fVar2 * fVar6 + fVar3 * fVar5;
    uStack_20 = *puVar7;
    uStack_1c = puVar7[1];
    FUN_00be2960(&local_30,param_5,param_6);
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  return;
}



// ===== 00abdbd0 FUN_00abdbd0

void FUN_00abdbd0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 2;
  puVar4 = (uint *)(in_ECX + 0x14);
  do {
    if (((*puVar4 == 0) && (uVar2 = *(uint *)(in_ECX + 0x18) ^ *(uint *)(in_ECX + 0x14), uVar2 != 0)
        ) && (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0)) {
      *puVar4 = *(uint *)(iVar1 + 0x24);
      FUN_00ac1810();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 00abdf70 FUN_00abdf70

void FUN_00abdf70(int *param_1)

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
      FUN_00a49ce0(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 4,0x15);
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
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00ac9d70 FUN_00ac9d70

void FUN_00ac9d70(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0x14);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00acee30 FUN_00acee30

void FUN_00acee30(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar2 = *(uint *)(param_1 + 0x308);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar4 = TlsGetValue(DAT_0195b754);
  local_4 = piVar4[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar4 + 0x14))(uVar5);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_8 = uVar2 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(param_2 + 0x24,&local_10);
  if (unaff_EBX != 0) {
    FUN_00bdbf20(unaff_EBP,unaff_EBX);
  }
  iVar3 = local_c;
  piVar4 = TlsGetValue(DAT_0195b754);
  piVar4[8] = iVar3;
  if (iVar3 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar3);
  }
  iVar3 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(unaff_EBP,iVar3 * 8,0x15);
  }
  return;
}



// ===== 00ad15d0 FUN_00ad15d0

undefined1 * FUN_00ad15d0(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [40];
  
  puVar2 = param_2;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar6 + 0x38)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar6 + 0x34) + 4 + iVar7 * 8);
          iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
          if ((*(char *)(iVar3 + 0xa8) != '\a') &&
             (FUN_00bdaa90(iVar5,*(undefined2 *)(iVar3 + 0x68)), **(int **)*param_2 == -param_2[1]))
          goto LAB_00ad17db;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar6 + 0x38));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x50));
  }
  param_2 = (undefined4 *)0x0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x4c) + (int)param_2 * 4);
      iVar6 = 0;
      if (*(short *)(iVar5 + 0x70) != 0) {
        iVar7 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar5 + 0x6c) + 4 + iVar7);
          if (((*(char *)(iVar3 + 0xa8) != '\a') &&
              (iVar1 = *(int *)(*(int *)(iVar5 + 0x6c) + iVar7 + 8), *(char *)(iVar1 + 0xa8) != '\a'
              )) && (FUN_00bdaa90(*(undefined2 *)(iVar3 + 0x68),*(undefined2 *)(iVar1 + 0x68)),
                    **(int **)*puVar2 == -puVar2[1])) {
LAB_00ad17db:
            *param_1 = 1;
            return param_1;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x30;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0x70));
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)(in_ECX + 0x50));
  }
  local_34 = local_28;
  iVar5 = 0;
  local_30 = 0;
  local_2c = -0x7ffffff6;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) != 0) {
        local_30 = 0;
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) + 0xc))(&local_34);
        iVar7 = 0;
        iVar6 = -1;
        do {
          if (local_30 <= iVar7) goto LAB_00ad1780;
          if (*(char *)(*(int *)(local_34 + iVar7 * 4) + 0xa8) != '\a') {
            iVar6 = iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 == -1);
        puVar4 = local_34;
        iVar3 = local_30;
// ===== 00adce90 FUN_00adce90

undefined4 FUN_00adce90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  param_4[4] = param_3[4];
  param_4[5] = param_3[5];
  param_4[6] = param_3[6];
  param_4[7] = param_3[7];
  param_4[8] = param_3[8];
  param_4[9] = param_3[9];
  param_4[10] = param_3[10];
  param_4[0xb] = param_3[0xb];
  param_4[0xc] = param_3[0xc];
  param_4[0xd] = param_3[0xd];
  param_4[0xe] = param_3[0xe];
  param_4[0xf] = param_3[0xf];
  param_4[0x10] = param_3[0x10];
  param_4[0x11] = param_3[0x11];
  param_4[0x12] = param_3[0x12];
  param_4[0x13] = param_3[0x13];
  param_4[0x14] = param_3[0x14];
  param_4[0x15] = param_3[0x15];
  param_4[0x16] = param_3[0x16];
  param_4[0x17] = param_3[0x17];
  param_4[0x18] = param_3[0x18];
  param_4[0x19] = param_3[0x19];
  param_4[0x1a] = param_3[0x1a];
  param_4[0x1b] = param_3[0x1b];
  param_4[0x1c] = param_3[0x1c];
  param_4[0x1d] = param_3[0x1d];
  param_4[0x1e] = param_3[0x1e];
  param_4[0x1f] = param_3[0x1f];
  piVar4 = (int *)(*(int *)(param_1 + 0x54) + 0x28);
  switch(*(undefined2 *)param_3) {
  case 0:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (1 < (int)param_3[4]) {
      *(short *)((int)param_3 + 2) = *(short *)((int)param_3 + 2) + 1;
      param_3[4] = param_3[4] + -1;
      param_4[4] = 1;
      return 1;
    }
    break;
  case 1:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (0x40 < *(ushort *)((int)param_3 + 0x16)) {
      *(short *)(param_3 + 5) = *(short *)(param_3 + 5) + 0x40;
      *(ushort *)((int)param_3 + 0x16) = *(ushort *)((int)param_3 + 0x16) - 0x40;
      *(undefined2 *)((int)param_4 + 0x16) = 0x40;
      return 1;
    }
    break;
  case 3:
  case 6:
  case 0xe:
    puVar5 = param_3;
    puVar6 = param_4;
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  case 5:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    break;
  case 4:
  case 10:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (*(int *)param_3[4] != 0) {
// ===== 00b192f0 FUN_00b192f0

void FUN_00b192f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = in_ECX[1];
  iVar4 = param_3 + iVar3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4) {
    FUN_00a4dbe0();
  }
  iVar2 = *in_ECX;
  iVar1 = iVar2 + (param_1 + param_3) * 4;
  iVar3 = (iVar3 - param_1) + -1;
  if (-1 < iVar3) {
    puVar5 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      *puVar5 = *(undefined4 *)(((iVar2 + param_1 * 4) - iVar1) + (int)puVar5);
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar3);
  }
  iVar3 = *in_ECX + param_1 * 4;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar4;
    return;
  }
  puVar5 = (undefined4 *)(iVar3 + param_3 * 4);
  do {
    *puVar5 = *(undefined4 *)((param_2 - iVar3) + (int)puVar5);
    param_3 = param_3 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < param_3);
  in_ECX[1] = iVar4;
  return;
}



// ===== 00b33310 FUN_00b33310

void FUN_00b33310(void)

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



// ===== 00b34720 FUN_00b34720

void FUN_00b34720(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  uint auStack_3c4 [78];
  undefined1 *puStack_28c;
  int *piStack_288;
  byte *pbStack_284;
  int local_270;
  int local_268 [4];
  int local_258;
  int local_254;
  int local_250;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  uint local_21c;
  uint local_218;
  undefined1 local_208 [516];
  
  bVar4 = *param_2;
  if (*(char *)(in_ECX + 0x40) != '\0') {
switchD_00b34760_caseD_0:
    return;
  }
  do {
    uVar5 = (uint)bVar4;
    piStack_288 = param_1;
    switch(bVar4) {
    case 0:
      goto switchD_00b34760_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      local_238 = (uint)param_2[1] + param_1[0xc] << (bVar4 & 0x1f);
      local_234 = (uint)param_2[2] + param_1[0xd] << (bVar4 & 0x1f);
      local_230 = (uint)param_2[3] + param_1[0xe] << (bVar4 & 0x1f);
      local_228 = param_1[0x10] + uVar5;
      bVar4 = 0x10 - (char)(param_1[0x10] + uVar5);
      local_258 = (*(int *)(in_ECX + 0x20) >> (bVar4 & 0x1f)) - local_238;
      local_254 = (*(int *)(in_ECX + 0x24) >> (bVar4 & 0x1f)) - local_234;
      local_250 = (*(int *)(in_ECX + 0x28) >> (bVar4 & 0x1f)) - local_230;
      local_268[0] = ((*(int *)(in_ECX + 0x10) >> (bVar4 & 0x1f)) + 1) - local_238;
      local_268[1] = ((*(int *)(in_ECX + 0x14) >> (bVar4 & 0x1f)) + 1) - local_234;
      local_268[2] = ((*(int *)(in_ECX + 0x18) >> (bVar4 & 0x1f)) + 1) - local_230;
      local_248 = (*(int *)(in_ECX + 0x30) >> (bVar4 & 0x1f)) - local_238;
      local_244 = (*(int *)(in_ECX + 0x34) >> (bVar4 & 0x1f)) - local_234;
      local_240 = (*(int *)(in_ECX + 0x38) >> (bVar4 & 0x1f)) - local_230;
      local_23c = (*(int *)(in_ECX + 0x3c) >> (bVar4 & 0x1f)) + 1;
      local_224 = param_1[0x11];
      local_22c = param_1[0xf];
      param_1 = local_268;
      pbVar9 = param_2 + 4;
      break;
    case 5:
      pbVar9 = param_2 + param_2[1] + 2;
      break;
    case 6:
      pbVar9 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
      break;
    case 7:
// ===== 00b38ed0 FUN_00b38ed0

undefined4
FUN_00b38ed0(float *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_88;
  double *local_84;
  int local_80;
  double local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  
  piVar10 = TlsGetValue(DAT_0195b754);
  local_88 = piVar10[8];
  iVar11 = param_4 * 0x3000 + 0x10;
  uVar4 = local_88 + iVar11;
  if ((uint)piVar10[0xb] < uVar4) {
    local_88 = (**(code **)(*piVar10 + 0x14))(iVar11);
  }
  else {
    piVar10[8] = uVar4;
  }
  local_80 = 0;
  if (0 < param_4) {
    local_84 = (double *)param_3;
    puVar12 = (undefined4 *)(local_88 + 0x18);
    do {
      puVar12[0x47] = *(undefined4 *)local_84;
      puVar12[0x48] = *(undefined4 *)((param_6 - (int)param_3) + (int)local_84);
      puVar12[0x46] = 0;
      uVar7 = *(undefined4 *)local_84;
      puVar12[-6] = *param_5;
      puVar12[-5] = param_5[1];
      puVar12[-4] = param_5[2];
      puVar12[-3] = param_5[3];
      puVar12[-2] = param_5[4];
      puVar12[-1] = param_5[5];
      *puVar12 = param_5[6];
      puVar12[1] = param_5[7];
      puVar12[2] = param_5[8];
      puVar12[3] = param_5[9];
      puVar12[4] = param_5[10];
      puVar12[5] = param_5[0xb];
      puVar12[6] = param_5[0xc];
      puVar12[7] = param_5[0xd];
      puVar12[8] = param_5[0xe];
      puVar12[9] = param_5[0xf];
      puVar12[0xf] = param_2;
      puVar12[0x10] = uVar7;
      puVar12[10] = 0x38d1b717;
      puVar12[0xb] = 0x38d1b717;
      puVar12[0xc] = 0x38d1b717;
      puVar12[0xd] = 0x38d1b717;
      puVar12[0x15] = puVar12 + 0x46;
      puVar12[0x13] = puVar12 + 0x26;
// ===== 00b3a550 FUN_00b3a550

void FUN_00b3a550(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar3 = in_ECX + 0xf70;
  *(undefined4 *)(in_ECX + 0x10) = 4;
  piVar4 = &DAT_00feac40;
  if (iVar3 != in_ECX + 0x10b0) {
    do {
      *(int *)(iVar3 + 0x14) = iVar3 + 0x20;
      *(int *)(iVar3 + 0x24) = iVar3 + 0x30;
      piVar2 = (int *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(int **)(iVar3 + 0x34) = piVar2;
      for (; piVar2 < (int *)(iVar3 + 0x40U); piVar2 = piVar2 + 4) {
        piVar2[3] = iVar3;
        *piVar2 = *piVar4 + 0x20 + in_ECX;
        piVar2[2] = piVar4[2] + piVar4[1] + 0xf80 + in_ECX;
        piVar4 = piVar4 + 3;
      }
      iVar3 = iVar3 + 0x50;
    } while (iVar3 != in_ECX + 0x10b0);
  }
  FUN_00b3a270();
  iVar3 = in_ECX + 0x20;
  iVar1 = in_ECX + 0x60;
  if (0.0 < *(float *)(in_ECX + 0x1068) * (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x68)) +
            *(float *)(in_ECX + 0x1060) * (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x60)) +
            *(float *)(in_ECX + 0x1064) * (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 100))) {
    *(int *)(in_ECX + 0x1020) = iVar1;
    *(int *)(in_ECX + 0xfd0) = iVar1;
    *(int *)(in_ECX + 0xf80) = iVar1;
    *(int *)(in_ECX + 0x1070) = iVar3;
    *(int *)(in_ECX + 0xfe0) = iVar3;
    *(int *)(in_ECX + 4000) = iVar3;
  }
  iVar3 = 3;
  do {
    FUN_00b3a270();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}



// ===== 00b3cd30 FUN_00b3cd30

void FUN_00b3cd30(undefined1 *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  byte bVar4;
  int in_ECX;
  byte bVar5;
  byte bVar6;
  undefined1 local_25 [33];
  
  pcVar3 = (char *)FUN_00b41490(local_25,param_2,param_3);
  if (*pcVar3 != '\0') {
    fVar1 = ABS(*(float *)(in_ECX + 0x34) - *(float *)(param_2 + 0x34));
    fVar2 = ABS(*(float *)(in_ECX + 0x38) - *(float *)(param_2 + 0x38));
    if (param_3 < ABS(*(float *)(in_ECX + 0x30) - *(float *)(param_2 + 0x30))) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    if ((byte)(bVar4 | bVar5 | bVar6) == 0xe) {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// ===== 00b3d9b0 FUN_00b3d9b0

void FUN_00b3d9b0(float *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  float10 fVar5;
  float local_2c;
  float local_20 [7];
  
  fVar2 = ABS(*param_1);
  fVar3 = ABS(param_1[1]);
  bVar1 = fVar2 <= fVar3;
  local_2c = fVar2;
  if (!bVar1) {
    local_2c = fVar3;
  }
  uVar4 = 2;
  if (ABS(param_1[2]) < local_2c) {
    uVar4 = (uint)(fVar3 < fVar2);
  }
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[bVar1] = param_1[uVar4];
  local_20[uVar4] = -param_1[bVar1];
  if (local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar5;
  }
  *in_ECX = local_2c * local_20[0];
  in_ECX[1] = local_2c * local_20[1];
  in_ECX[2] = local_2c * local_20[2];
  in_ECX[3] = 0.0;
  return;
}



// ===== 00b41d70 FUN_00b41d70

void FUN_00b41d70(float *param_1,int param_2)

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
  float *pfVar13;
  int in_ECX;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  iVar15 = 2;
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_2 + 0x28);
  puVar14 = (undefined4 *)(in_ECX + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((in_ECX - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// ===== 00b49ed0 FUN_00b49ed0

void FUN_00b49ed0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 1) {
    FUN_00b49b20(param_1,param_4);
  }
  else if (3 < param_2) goto LAB_00b49efe;
  FUN_00b49e20(param_1,param_4);
LAB_00b49efe:
  iVar1 = FUN_00a4de70(param_3,"Havok-3.0.0");
  if (iVar1 == 0) {
    FUN_00b49c20();
  }
  return;
}



// ===== 00b5dfc0 FUN_00b5dfc0

void FUN_00b5dfc0(uint param_1)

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
  iVar4 = (param_1 + 1) * 0x10;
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



// ===== 00b61490 FUN_00b61490

undefined4
FUN_00b61490(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float *param_6
            )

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
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  float local_1a0;
  float local_19c;
  float local_198;
  float fStack_194;
  int iStack_190;
  uint uStack_18c;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  float *pfStack_150;
  uint uStack_14c;
  int iStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  double local_e0;
  float local_d8;
  double local_d0;
  float local_c8;
  double local_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
// ===== 00b70c90 FUN_00b70c90

void FUN_00b70c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x1c))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b75c98 FUN_00b75c98

undefined4 FUN_00b75c98(void)

{
  return DAT_019872a0;
}



// ===== 00b76548 FUN_00b76548

void FUN_00b76548(byte param_1)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7b785 FUN_00b7b785

void FUN_00b7b785(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b74ace();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b7c3cb FUN_00b7c3cb

int FUN_00b7c3cb(void)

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
  local_24[1] = L"XuiScrollEnd";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b781fc;
  local_10 = &LAB_00b78235;
  local_24[3] = (wchar_t *)&LAB_00b7627b;
  local_c = FUN_00b79e01(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987208);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7e095 FUN_00b7e095

void FUN_00b7e095(undefined4 param_1)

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



// ===== 00b7f793 FUN_00b7f793

void FUN_00b7f793(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00b8137d FUN_00b8137d

undefined4 FUN_00b8137d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b895ae(param_2);
  }
  return uVar2;
}



// ===== 00b82549 FUN_00b82549

void FUN_00b82549(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_3c [20];
  undefined1 local_28 [28];
  int local_c;
  int local_8;
  
  if ((param_3 == 1) || (param_3 == 2)) {
    FUN_00b7fd5d(0xffffffff);
    FUN_00b7adf4(param_1,local_28);
    if (local_8 != 0) {
      FUN_00b8173a(param_1,local_8);
    }
    FUN_00b8103f(param_1);
  }
  iVar4 = 0;
  iVar3 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871d8);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x24) == 0) {
    iVar4 = FUN_00b80385(param_1);
    if (iVar4 != 0) {
      iVar3 = iVar4;
      goto LAB_00b825ba;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x24);
LAB_00b825ba:
    iVar3 = FUN_00b80311(iVar3,DAT_019871d8);
    if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) goto LAB_00b82615;
  }
  FUN_00b80f6b(param_1,1);
  if (*(int *)(iVar1 + 0x24) == 0) {
    if ((iVar4 != 0) && (FUN_00b80f6b(iVar4,1), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    FUN_00b80f6b(*(int *)(iVar1 + 0x24),1);
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
LAB_00b82615:
  FUN_00b7ff99(param_2,param_3);
  puVar5 = local_3c;
  uVar2 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar2,puVar5);
  if (param_2 == 4) {
    FUN_00b803aa(param_1,0);
  }
  if (local_c == 2) {
    FUN_00b7bd38(param_1);
  }
  return;
}



// ===== 00b85ce4 FUN_00b85ce4

void FUN_00b85ce4(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 1;
  param_1[1] = param_2;
  return;
}



// ===== 00b85e7a FUN_00b85e7a

void FUN_00b85e7a(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 9;
  param_1[1] = param_2;
  return;
}



// ===== 00b8649c FUN_00b8649c

undefined4 FUN_00b8649c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  if (*param_1 == 10) {
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 0x10) == 0)) {
      return 0x80300002;
    }
    FUN_00b9f992(local_10);
    uVar2 = (**(code **)(param_1[2] + 0x10))(param_1[1],local_10,0);
    uVar3 = FUN_00b9fa8b(local_10);
    FUN_00b9facd(param_2,uVar3);
    FUN_00b9fbc3(param_2,local_10);
    FUN_00b9f9a3(local_10);
    return uVar2;
  }
  switch(*param_1) {
  case 1:
    FUN_00b9fb3d(param_2,param_1[1]);
    break;
  case 2:
    FUN_00b9fb5c(param_2,param_1[1]);
    break;
  case 3:
  case 6:
    FUN_00b9facd(param_2,param_1[1]);
    break;
  case 4:
    iVar1 = param_1[1];
    goto LAB_00b8654d;
  case 5:
    FUN_00b9fb7e(param_2,param_1[1]);
    break;
  case 7:
    thunk_FUN_00b9fafd(param_2,param_1[1]);
    thunk_FUN_00b9fafd(param_2,param_1[2]);
    iVar1 = param_1[3];
LAB_00b8654d:
    thunk_FUN_00b9fafd(param_2,iVar1);
    break;
  case 8:
    thunk_FUN_00b9fafd(param_2,param_1[1]);
    thunk_FUN_00b9fafd(param_2,param_1[2]);
    thunk_FUN_00b9fafd(param_2,param_1[3]);
    thunk_FUN_00b9fafd(param_2,param_1[4]);
    break;
  default:
    return 0x80300001;
  }
  return 0;
}



// ===== 00b8732f FUN_00b8732f

int FUN_00b8732f(int param_1,undefined4 *param_2,undefined4 param_3)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  wchar_t *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_019886a0 == '\0') {
    return -0x7fff0001;
  }
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  local_10 = 0;
  iVar2 = FUN_00b867fd(param_1,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_1 = 0;
  iVar2 = FUN_00b8666f(local_10,&local_14,&local_c,&local_8);
  if (-1 < iVar2) {
    iVar3 = FUN_00b75c98();
    if (iVar3 != 0) {
      if (local_8 != 0) {
        iVar2 = FUN_00b9aa22(&param_1,local_8,iVar3);
        if ((iVar2 < 0) ||
           (iVar2 = FUN_00b86f97(local_14,local_c,param_1,param_2,param_3), -1 < iVar2))
        goto LAB_00b874a8;
        FUN_00427720(param_1);
        param_1 = 0;
      }
      pwVar5 = L"memory";
      pwVar4 = local_14;
      do {
        wVar1 = *pwVar4;
        bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
        if (wVar1 != *pwVar5) {
LAB_00b8741e:
          iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b87423;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
        if (wVar1 != pwVar5[1]) goto LAB_00b8741e;
        pwVar4 = pwVar4 + 2;
        pwVar5 = pwVar5 + 2;
      } while (wVar1 != L'\0');
      iVar2 = 0;
LAB_00b87423:
      if (iVar2 != 0) {
        pwVar5 = L"section";
        pwVar4 = local_14;
        do {
          wVar1 = *pwVar4;
          bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
          if (wVar1 != *pwVar5) {
LAB_00b87452:
            iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_00b87457;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
          if (wVar1 != pwVar5[1]) goto LAB_00b87452;
          pwVar4 = pwVar4 + 2;
          pwVar5 = pwVar5 + 2;
        } while (wVar1 != L'\0');
        iVar2 = 0;
LAB_00b87457:
        if (iVar2 != 0) {
// ===== 00b87f5e FUN_00b87f5e

void FUN_00b87f5e(HKEY param_1,LPVOID *param_2)

{
  uint uVar1;
  LSTATUS LVar2;
  IID *rclsid;
  uint uVar3;
  int local_10 [3];
  
  local_10[1] = 4;
  local_10[2] = 4;
  uVar3 = (uint)param_1 >> 1 & 1;
  uVar1 = (uint)param_1 & 1;
  if (uVar3 == 0) {
    if (uVar1 == 0) {
      LVar2 = RegOpenKeyExW((HKEY)0x80000002,L"Software\\Microsoft\\XACT",0,0x20019,&param_1);
      if (LVar2 == 0) {
        LVar2 = RegQueryValueExW(param_1,L"DebugEngine",(LPDWORD)0x0,(LPDWORD)(local_10 + 1),
                                 (LPBYTE)local_10,(LPDWORD)(local_10 + 2));
        if ((LVar2 == 0) && (local_10[0] != 0)) {
          uVar3 = 1;
        }
        RegCloseKey(param_1);
        goto LAB_00b87fd2;
      }
      goto LAB_00b87fe6;
    }
  }
  else {
LAB_00b87fd2:
    if (uVar1 == 0) {
      rclsid = (IID *)&DAT_00ff2390;
      if (uVar3 != 0) goto LAB_00b87feb;
LAB_00b87fe6:
      rclsid = (IID *)&DAT_00ff2380;
      goto LAB_00b87feb;
    }
  }
  rclsid = (IID *)&DAT_00ff23a0;
LAB_00b87feb:
  CoCreateInstance(rclsid,(LPUNKNOWN)0x0,1,(IID *)&DAT_00ff2370,param_2);
  return;
}



// ===== 00b8855d FUN_00b8855d

void FUN_00b8855d(void)

{
  FUN_00b8845d(6);
  w_memset();
  return;
}



// ===== 00b88e70 FUN_00b88e70

void FUN_00b88e70(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b885b1(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b8db80 FUN_00b8db80

undefined4 FUN_00b8db80(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    iVar1 = in_ECX + 0x98;
    FUN_00b8d332(param_1,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x88),in_ECX + 0x10,
                 iVar1);
    D3DXMatrixTranspose(iVar1,iVar1);
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  return 0;
}



// ===== 00b8dbfd FUN_00b8dbfd

undefined4 FUN_00b8dbfd(wchar_t *param_1)

{
  wchar_t wVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 *in_ECX;
  undefined1 local_1c [24];
  
  pwVar3 = param_1;
  if (((*(int *)(param_1 + 2) == 0xe) && (**(int **)(param_1 + 8) == 1)) &&
     (iVar4 = FUN_00b813a5((*(int **)(param_1 + 8))[1],&param_1), -1 < iVar4)) {
    pwVar5 = param_1;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if ((((int)pwVar5 - (int)(param_1 + 1) >> 1 == 7) &&
        (iVar4 = wcsncmp(param_1,L"Button",6), iVar4 == 0)) &&
       (wVar1 = param_1[6], (ushort)wVar1 - 0x30 < 10)) {
      pwVar3[4] = L'\x01';
      pwVar3[5] = L'\0';
      uVar2 = in_ECX[1];
      FUN_00b7bd38(*in_ECX);
      thunk_FUN_00b8275b(in_ECX[2],*(undefined1 *)(in_ECX + 3));
      FUN_00b88c92((ushort)wVar1 - 0x30);
      FUN_00b7adf4(uVar2,local_1c);
    }
  }
  return 0;
}



// ===== 00b90eb4 FUN_00b90eb4

undefined4 FUN_00b90eb4(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *local_8;
  
  iVar4 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x31) {
    if (uVar1 == 0x30) {
      uVar7 = FUN_00ba230d(param_1);
      return uVar7;
    }
    if (uVar1 == 9) {
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      in_ECX[3] = 0;
      local_8 = in_ECX;
      FUN_00b7556c(*in_ECX,&local_8);
      if (local_8 == (undefined4 *)0x0) {
        return 0;
      }
      FUN_00b7adf4(local_8,iVar4);
      param_1 = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      FUN_00b82e9b(*in_ECX,&param_1);
      if (param_1 == 0) {
        return 0;
      }
      FUN_00b813d2(param_1,L"SliderBody",in_ECX + 1);
      FUN_00b813d2(param_1,L"ScrollMin",in_ECX + 2);
      FUN_00b813d2(param_1,L"ScrollMax",in_ECX + 3);
      FUN_00b8cbe0(in_ECX[1]);
      uVar7 = 0;
      uVar6 = 0;
      goto LAB_00b911ba;
    }
    if (uVar1 == 0xd) {
      if ((*(byte *)(in_ECX + 0x12) & 2) == 0) {
        return 0;
      }
      goto LAB_00b90f6c;
    }
    if (uVar1 == 0xe) {
      iVar3 = **(int **)(param_1 + 0x10);
      if (iVar3 == 5) {
        *(undefined4 *)(param_1 + 8) = 1;
        iVar4 = (*(int **)(param_1 + 0x10))[1];
        if ((iVar4 != in_ECX[2]) && (iVar4 != in_ECX[3])) {
          return 0;
        }
        goto LAB_00b911c2;
      }
      if (iVar3 != 7) {
        return 0;
      }
      iVar3 = FUN_00b89365(*in_ECX);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(byte *)(in_ECX + 0x12) & 2) != 0) {
        return 0;
      }
      *(undefined4 *)(iVar4 + 8) = 1;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
      if (iVar4 == in_ECX[2]) {
        *(undefined4 *)(iVar3 + 4) = 1;
        iVar4 = in_ECX[6] - in_ECX[7];
      }
      else {
        if (iVar4 != in_ECX[3]) {
// ===== 00b924d6 FUN_00b924d6

undefined4 FUN_00b924d6(int param_1)

{
  int iVar1;
  int *in_ECX;
  bool bVar2;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 4) == 0xf) && (**(int **)(param_1 + 0x10) == *in_ECX)) {
    FUN_00b81065(*in_ECX,&local_c);
    if (local_c != 0) {
      FUN_00b810a1(*in_ECX,&local_8);
      if (local_8 != 0) {
        iVar1 = FUN_00b807de(local_8);
        bVar2 = ((byte)*(undefined4 *)(iVar1 + 0x38) & 1) == 1;
        if ((bVar2) || (in_ECX[1] == 0)) {
          FUN_00b80f2f(1);
          FUN_00b8103f(local_8);
          FUN_00b81119(*in_ECX,&local_10);
          FUN_00b81191(local_c,local_8,*in_ECX,local_10);
          FUN_00b80f2f(0);
          FUN_00b90baa(local_8);
        }
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xfffffffd;
        if (!bVar2) {
          FUN_00b90baa(local_8);
          FUN_00b82549(local_8,in_ECX[2],in_ECX[1]);
        }
        FUN_00b7bd38(*in_ECX);
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00b9a4ce FUN_00b9a4ce

void FUN_00b9a4ce(int *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  bool bVar9;
  int local_8;
  
  iVar8 = 0;
  piVar2 = (int *)param_1[1];
  local_8 = 0;
  do {
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar2;
    }
    if (iVar4 <= iVar8) goto LAB_00b9a549;
    iVar4 = piVar2[1] * iVar8 + 8 + (int)piVar2;
    puVar5 = *(ushort **)(*(int *)(iVar4 + 4) + 0x10);
    puVar7 = &DAT_00f10950;
    do {
      uVar1 = *puVar5;
      bVar9 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00b9a52d:
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00b9a532;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar9 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00b9a52d;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar6 = 0;
LAB_00b9a532:
    if (iVar6 == 0) {
      FUN_00b9a75f(iVar4,&local_8);
      if (local_8 == 0) {
LAB_00b9a549:
        local_8 = *param_1;
      }
      uVar3 = *(undefined4 *)(param_2 + 8);
      FUN_00b86eff(param_2,&DAT_00ff27e0,local_8);
      FUN_00b9a425(param_1,param_2);
      iVar8 = 0;
      while( true ) {
        piVar2 = (int *)param_1[2];
        if (piVar2 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar2;
        }
        if (iVar4 <= iVar8) break;
        FUN_00b9a4ce(piVar2[1] * iVar8 + 8 + (int)piVar2,param_2);
        iVar8 = iVar8 + 1;
      }
      FUN_00b99c03(uVar3);
      return;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}



// ===== 00b9af2b FUN_00b9af2b

void FUN_00b9af2b(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9abdd(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b9d510 FUN_00b9d510

void FUN_00b9d510(int param_1,undefined4 *param_2)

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



// ===== 00ba3f44 FUN_00ba3f44

void FUN_00ba3f44(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_58 [7];
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_ECX;
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(in_ECX + 0xc));
  (**(code **)(*(int *)*param_1 + 0x34))
            ((int *)*param_1,0,1,*(undefined4 *)(&DAT_00ff3598 + (param_2 & 3) * 4));
  (**(code **)(*(int *)*param_1 + 0x34))
            ((int *)*param_1,0,2,*(undefined4 *)(&DAT_00ff3598 + (param_2 >> 2 & 3) * 4));
  FUN_00ba3e2b(2 - (uint)((param_2 & 0x10) != 0),2 - (uint)((param_2 & 0x20) != 0));
  iVar2 = FUN_00ba393d(1);
  if (-1 < iVar2) {
    puVar3 = local_58;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_18 = local_58[3];
    local_14 = local_3c;
    local_10 = local_2c;
    local_c = 0;
    local_58[3] = 0;
    local_3c = 0;
    local_2c = 0;
    local_1c = 0x3f800000;
    iVar2 = FUN_00ba38bf(1);
    if (-1 < iVar2) {
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_18,1);
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,10,local_58,2);
      FUN_00ba2a2e(*(undefined4 *)(local_8 + 0x10));
    }
  }
  return;
}



// ===== 00ba4a3d FUN_00ba4a3d

void FUN_00ba4a3d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x10))(piVar1,unaff_retaddr,param_1,param_2,param_3);
  return;
}



// ===== 00ba7f82 FUN_00ba7f82

void FUN_00ba7f82(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((DAT_01988bdc == &DAT_01988bf0) && (DAT_01165f04 != '\0')) {
    DAT_01165f04 = '\0';
    piVar2 = DAT_01988bdc;
    for (piVar1 = DAT_01988bd8; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[6]) {
      if (*(int *)(*piVar1 + 8) != 0) {
        (**(code **)(*piVar2 + 0x10))(piVar1[9]);
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        local_14 = ((undefined4 *)*piVar1)[1];
        local_18 = *(undefined4 *)*piVar1;
        (**(code **)(*DAT_01988bdc + 0xc))(&local_18,piVar1[1],piVar1[2],0,piVar1 + 9);
        piVar2 = DAT_01988bdc;
      }
    }
  }
  return;
}



// ===== 00bab25a FUN_00bab25a

void FUN_00bab25a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14c))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// ===== 00bb2fe7 FUN_00bb2fe7

undefined4 FUN_00bb2fe7(void)

{
  undefined4 *in_EAX;
  undefined4 unaff_EDI;
  undefined1 local_20 [28];
  
  FUN_00bb2f1b(unaff_EDI);
  *in_EAX = unaff_EDI;
  FUN_00bb6e26(local_20);
  FUN_00bb6c85(in_EAX + 1,local_20);
  return 0;
}



// ===== 00bb3c7c FUN_00bb3c7c

void * FUN_00bb3c7c(undefined4 param_1,int param_2,int param_3)

{
  void *_Dst;
  
  _Dst = (void *)FUN_00427700(param_2 * param_3);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,param_2 * param_3);
  }
  return _Dst;
}



// ===== 00bb4446 FUN_00bb4446

void FUN_00bb4446(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9)

{
  *param_1 = param_2 - param_6;
  param_1[1] = param_3 - param_7;
  param_1[2] = param_4 - param_8;
  param_1[3] = param_5 - param_9;
  return;
}



// ===== 00bb4473 FUN_00bb4473

void FUN_00bb4473(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9)

{
  *param_1 = param_6 * param_2;
  param_1[1] = param_7 * param_3;
  param_1[2] = param_8 * param_4;
  param_1[3] = param_9 * param_5;
  return;
}



// ===== 00bb489c FUN_00bb489c

void FUN_00bb489c(float *param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 float param_6,float param_7)

{
  float fVar1;
  
  fVar1 = param_7 * param_2 - param_6 * param_3;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  return;
}



// ===== 00bb4915 FUN_00bb4915

void FUN_00bb4915(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  memset(param_2,0,0x1a0);
  *param_2 = param_1;
  uVar1 = FUN_00427700(0x1000);
  param_2[0x49] = uVar1;
  FUN_00bb65a4(1,param_2 + 0x60);
  param_2[0x66] = 0;
  param_2[0x67] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  return;
}



// ===== 00bc1460 FUN_00bc1460

void FUN_00bc1460(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// ===== 00bc1750 FUN_00bc1750

void FUN_00bc1750(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(param_1 + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



// ===== 00bcb210 FUN_00bcb210

void FUN_00bcb210(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 00bdaed0 FUN_00bdaed0

undefined4 FUN_00bdaed0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + (param_1 + 2 + in_ECX[2] * 2) * 4);
}



// ===== 00bed170 FUN_00bed170

void FUN_00bed170(int param_1,int param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_3[6] + param_1 * 4) + param_3[7];
  iVar6 = *(int *)(param_3[6] + 4 + param_1 * 4) + param_3[7];
  iVar7 = param_1 * 0x40 + param_3[9];
  fVar1 = *(float *)(iVar7 + 0x10 + param_2 * 0x14);
  pfVar4 = (float *)((param_2 + param_1 * 3) * 0x20 + param_3[5]);
  fVar3 = fVar1 * *(float *)(*param_3 + 0x40);
  fVar2 = *(float *)(iVar7 + param_2 * 0x14 + 0x14);
  *(float *)(param_4 + 0x10 + (param_2 + param_1 * 8) * 4) =
       fVar1 * pfVar4[7] -
       ((pfVar4[5] * *(float *)(iVar6 + 0x54) + pfVar4[1] * *(float *)(iVar5 + 0x54)) * fVar3 +
        (pfVar4[5] * (*(float *)(iVar6 + 0x24) - *(float *)(iVar6 + 0x54)) +
        pfVar4[1] * (*(float *)(iVar5 + 0x24) - *(float *)(iVar5 + 0x54))) * fVar2 +
        fVar3 * (pfVar4[4] * *(float *)(iVar6 + 0x50) + *pfVar4 * *(float *)(iVar5 + 0x50)) +
        fVar2 * (pfVar4[4] * (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x50)) +
                *pfVar4 * (*(float *)(iVar5 + 0x20) - *(float *)(iVar5 + 0x50))) +
       fVar3 * (pfVar4[6] * *(float *)(iVar6 + 0x58) + pfVar4[2] * *(float *)(iVar5 + 0x58)) +
       fVar2 * (pfVar4[6] * (*(float *)(iVar6 + 0x28) - *(float *)(iVar6 + 0x58)) +
               pfVar4[2] * (*(float *)(iVar5 + 0x28) - *(float *)(iVar5 + 0x58))));
  return;
}



// ===== 00bed6f0 FUN_00bed6f0

void FUN_00bed6f0(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  int local_248;
  int local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210 [7];
  int local_1f4;
  float *local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1ac;
  int local_1a8;
  byte *local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  uint local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
// ===== 00c21400 FUN_00c21400

void FUN_00c21400(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_00aa7ea0(in_ECX,*(int *)(in_ECX + 0x18));
    }
    FUN_00ac1820();
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  FUN_00ac1810();
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00aa58b0(in_ECX,*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}



// ===== 00c21ce0 FUN_00c21ce0

void FUN_00c21ce0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[4];
  fVar5 = *param_2;
  fVar6 = param_2[8];
  fVar7 = param_2[5];
  fVar8 = param_2[1];
  fVar9 = param_2[9];
  fVar10 = param_2[6];
  fVar11 = param_2[2];
  fVar12 = param_2[10];
  fVar13 = param_3[4];
  fVar14 = param_3[5];
  fVar15 = param_3[6];
  *param_1 = fVar13 * param_2[0xc] + fVar14 * param_2[0x10] + fVar15 * param_2[0x14];
  param_1[1] = param_2[0x15] * fVar15 + param_2[0x11] * fVar14 + param_2[0xd] * fVar13;
  param_1[2] = fVar13 * param_2[0xe] + param_2[0x12] * fVar14 + param_2[0x16] * fVar15;
  param_1[3] = 0.0;
  fVar13 = *param_3;
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  fVar16 = param_2[0x1c];
  fVar17 = param_2[0x18];
  fVar18 = param_2[0x20];
  fVar19 = param_2[0x1d];
  fVar20 = param_2[0x19];
  fVar21 = param_2[0x21];
  fVar22 = param_2[0x1e];
  fVar23 = param_2[0x1a];
  fVar24 = param_2[0x22];
  fVar25 = param_3[4];
  fVar26 = param_3[5];
  fVar27 = param_3[6];
  param_1[4] = fVar26 * param_2[0x28] + fVar25 * param_2[0x24] + fVar27 * param_2[0x2c];
  param_1[5] = param_2[0x2d] * fVar27 + param_2[0x25] * fVar25 + param_2[0x29] * fVar26;
  param_1[6] = fVar27 * param_2[0x2e] + param_2[0x2a] * fVar26 + param_2[0x26] * fVar25;
  param_1[7] = 0.0;
  *param_1 = *param_1 + fVar2 * fVar4 + fVar1 * fVar5 + fVar3 * fVar6;
  param_1[1] = param_1[1] + fVar9 * fVar3 + fVar8 * fVar1 + fVar7 * fVar2;
  param_1[2] = param_1[2] + fVar3 * fVar12 + fVar10 * fVar2 + fVar11 * fVar1;
  param_1[3] = param_1[3] + 0.0;
  param_1[4] = param_1[4] + fVar14 * fVar16 + fVar13 * fVar17 + fVar15 * fVar18;
  param_1[5] = fVar21 * fVar15 + fVar20 * fVar13 + fVar19 * fVar14 + param_1[5];
  param_1[6] = param_1[6] + fVar15 * fVar24 + fVar22 * fVar14 + fVar23 * fVar13;
  param_1[7] = param_1[7] + 0.0;
  return;
}

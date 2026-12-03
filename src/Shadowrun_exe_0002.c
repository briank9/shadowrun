// Ghidra decompile of Shadowrun.exe - chunk 2

// 00424f20  FUN_00424f20

uint FUN_00424f20(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c80800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41400000424280);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00424f90  FUN_00424f90

void FUN_00424f90(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00424f20();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette4");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5f40,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425020  FUN_00425020

uint FUN_00425020(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c87800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41404000424320);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425090  FUN_00425090

void FUN_00425090(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00425020();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette5");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5d38,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425120  FUN_00425120

uint FUN_00425120(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c8e800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x414080004243c0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425190  FUN_00425190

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



// 00425220  FUN_00425220

undefined4 FUN_00425220(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b39b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0xc0,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = XUI::CSRScoreBoard::ctor_dtor(uVar1);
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



// 004252b0  FUN_004252b0

void FUN_004252b0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00423d70(piVar6[1]);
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



// 00425400  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b3cb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x84,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar2 = CXUIDedicatedServerList::ctor_dtor(uVar1);
  if (iVar2 == 0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  *(undefined4 *)(iVar2 + 4) = param_1;
  *param_2 = iVar2;
  ExceptionList = local_c;
  return 0;
}



// 004254c0  FUN_004254c0

undefined4 FUN_004254c0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  FUN_004202d0(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(param_1 + 0xc),DAT_011e86d8);
}



// 00425520  FUN_00425520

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



// 004255b0  FUN_004255b0

uint FUN_004255b0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0ca4c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40f94000425220);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425620  FUN_00425620

void FUN_00425620(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_004255b0();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRScoreBoard");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6ba0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 004256f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004257fb) */
/* WARNING: Removing unreachable block (ram,0x0042580c) */
/* WARNING: Removing unreachable block (ram,0x00425815) */
/* WARNING: Removing unreachable block (ram,0x00425818) */
/* WARNING: Removing unreachable block (ram,0x00425808) */
/* WARNING: Removing unreachable block (ram,0x00425826) */
/* WARNING: Removing unreachable block (ram,0x00425833) */
/* WARNING: Removing unreachable block (ram,0x0042583e) */
/* WARNING: Removing unreachable block (ram,0x0042583a) */
/* WARNING: Removing unreachable block (ram,0x0042582e) */
/* WARNING: Removing unreachable block (ram,0x00425841) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b429;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x21) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_00411710(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    if (*(char *)(param_2[2] + 0x21) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      piVar3 = (int *)FUN_00411340(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = FUN_00411320(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[8] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[8] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_00414eb0(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_00425914;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_00411380(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            FUN_00414eb0(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_00411380(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_00414eb0(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              FUN_00411380(piVar3);
              break;
            }
LAB_00425914:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
  if (param_2[5] == 0) {
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2[5],DAT_011e86d8);
}



// 004259c0  FUN_004259c0

void FUN_004259c0(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_004259c0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(param_1 + 0x14),DAT_011e86d8);
}



// 00425a20  FUN_00425a20

void FUN_00425a20(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004202d0(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(param_1 + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// 00425a70  FUN_00425a70

uint FUN_00425a70(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c39c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x42481000425400);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425ae0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b45b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = CXUICreditsList::vftable;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  ExceptionList = local_c;
  return 0;
}



// 00425b80  FUN_00425b80

uint FUN_00425b80(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5e000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40dea000425520);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425bf0  FUN_00425bf0

void FUN_00425bf0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00425b80();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Stats");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5500,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425cc0  FUN_00425cc0

void FUN_00425cc0(void)

{
  int in_ECX;
  
  FUN_004259c0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00425cf0  FUN_00425cf0

void FUN_00425cf0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0xc);
    iVar2 = param_1;
    do {
      if (*piVar1 != 0) {
        FUN_004202d0(*piVar1,piVar1[1],piVar1 + -1,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      iVar2 = iVar2 + 0x18;
      piVar1 = piVar1 + 6;
    } while (iVar2 != param_2);
  }
  return;
}



// 00425d50  FUN_00425d50

void FUN_00425d50(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004252b0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00425d90  FUN_00425d90

uint FUN_00425d90(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c40400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4254c000425ae0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425e00  FUN_00425e00

void FUN_00425e00(void)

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



// 00425e30  FUN_00425e30

void FUN_00425e30(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004259c0(piVar6[1]);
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



// 00425f10  CPublicMatch_Preferences::ctor_dtor

void CPublicMatch_Preferences::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b4c6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  local_10 = in_ECX;
  FUN_00438f30(uVar1);
  DAT_011e4828 = 0;
  if (in_ECX[0x95] != 0) {
    FUN_0041f490(in_ECX[0x95],in_ECX[0x96],in_ECX + 0x94,local_10);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x95],DAT_011e86d8);
  }
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x8e] = 0;
  if (in_ECX[0x90] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x90],DAT_011e86d8);
  }
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  if (in_ECX[0x8b] != 0) {
    FUN_0041f440(in_ECX[0x8b],in_ECX[0x8c],in_ECX + 0x8a,local_10);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x8b],DAT_011e86d8);
  }
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  if (in_ECX[0x87] == 0) {
    in_ECX[0x87] = 0;
    in_ECX[0x88] = 0;
    in_ECX[0x89] = 0;
    local_4 = 0xffffffff;
    FUN_004252b0(&local_10,*(undefined4 *)in_ECX[0x84],(undefined4 *)in_ECX[0x84]);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x84],DAT_011e86d8);
  }
  FUN_0041f440(in_ECX[0x87],in_ECX[0x88],in_ECX + 0x86,local_10);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x87],DAT_011e86d8);
}



// 00426080  CPublicMatch_Preferences::vf01

undefined4 CPublicMatch_Preferences::vf01(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*in_ECX + 8))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*in_ECX + 0x10))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*in_ECX + 0x14))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*in_ECX + 0x18))(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*in_ECX + 0x1c))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*in_ECX + 0x20))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*in_ECX + 0x24))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*in_ECX + 0x28))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*in_ECX + 0x2c))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*in_ECX + 0xc))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*in_ECX + 0x30))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*in_ECX + 0x34))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*in_ECX + 0x38))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*in_ECX + 0x3c))(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0042623e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*in_ECX + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00426250  CPublicMatch_Preferences::ctor_dtor

void CPublicMatch_Preferences::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b528;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[0xb] = 4;
  in_ECX[0xc] = 4;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *in_ECX = vftable;
  in_ECX[0x15] = 8;
  in_ECX[0x7b] = 7;
  in_ECX[0x7c] = 4;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0xb;
  in_ECX[0x7f] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x84] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x84] + 4) = in_ECX[0x84];
  *(undefined4 *)in_ECX[0x84] = in_ECX[0x84];
  *(undefined4 *)(in_ECX[0x84] + 8) = in_ECX[0x84];
  in_ECX[0x85] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 4;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0xa4] = 0;
  ExceptionList = local_c;
  return;
}



// 004263c0  FUN_004263c0

void FUN_004263c0(byte param_1)

{
  undefined4 in_ECX;
  
  CPublicMatch_Preferences::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// 00426430  FUN_00426430

void FUN_00426430(undefined4 param_1,undefined4 param_2)

{
  FUN_00425cf0(param_1,param_2);
  return;
}



// 00426450  FUN_00426450

undefined4 FUN_00426450(int param_1)

{
  if (param_1 != 0) {
    CPublicMatch_Preferences::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00426550  FUN_00426550

undefined4 FUN_00426550(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b55b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x298,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CPublicMatch_Preferences::ctor_dtor(uVar1);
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



// 00426630  CSettings_Control_PC::ctor_dtor

void CSettings_Control_PC::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b599;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  DAT_011e86c8 = 0;
  local_4 = 1;
  FUN_00425e30(local_10,*(undefined4 *)in_ECX[0x75],(undefined4 *)in_ECX[0x75]);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x75],DAT_011e86d8);
}



// 004266f0  CSettings_Control_PC::vf01

undefined4 CSettings_Control_PC::vf01(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*in_ECX + 8))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*in_ECX + 0x10))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*in_ECX + 0x14))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*in_ECX + 0x18))(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*in_ECX + 0x1c))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*in_ECX + 0x20))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*in_ECX + 0x24))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*in_ECX + 0x28))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*in_ECX + 0x2c))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*in_ECX + 0xc))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*in_ECX + 0x30))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*in_ECX + 0x34))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*in_ECX + 0x38))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*in_ECX + 0x3c))(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x004268ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*in_ECX + 0x40))();
    return uVar3;
  }
  return 0;
}



// 004268c0  FUN_004268c0

void FUN_004268c0(byte param_1)

{
  undefined4 in_ECX;
  
  CSettings_Control_PC::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// 004268f0  FUN_004268f0

uint FUN_004268f0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c2f400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x42645000426550);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00426960  FUN_00426960

void FUN_00426960(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_004268f0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Preferences");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4620,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00426a40  CCredits::vf01

undefined4 CCredits::vf01(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*in_ECX + 8))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*in_ECX + 0x10))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*in_ECX + 0x14))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*in_ECX + 0x18))(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*in_ECX + 0x1c))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*in_ECX + 0x20))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*in_ECX + 0x24))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*in_ECX + 0x28))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*in_ECX + 0x2c))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*in_ECX + 0xc))(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*in_ECX + 0x30))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*in_ECX + 0x34))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*in_ECX + 0x38))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*in_ECX + 0x3c))(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x00426bfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*in_ECX + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00426c60  CCredits::vf14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CCredits::vf14(uint param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  _DAT_011e84b8 = 0;
  if (in_ECX[0x17] != 0) {
    FUN_00425cf0(in_ECX[0x17],in_ECX[0x18],in_ECX + 0x16,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x17],DAT_011e86d8);
  }
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// 00426cd0  FUN_00426cd0

undefined4 FUN_00426cd0(int param_1)

{
  if (param_1 != 0) {
    CSettings_Control_PC::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00426d00  CCredits::ctor_dtor

undefined4 CCredits::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b5cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x70,DAT_011e18b8);
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 4;
  puVar1[0xc] = 4;
  puVar1[0xe] = 0;
  *(undefined1 *)(puVar1 + 9) = 1;
  *(undefined1 *)(puVar1 + 0xd) = 0;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  puVar1[0x13] = 0;
  *(undefined1 *)(puVar1 + 0x14) = 0;
  *puVar1 = vftable;
  puVar1[0x15] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  ExceptionList = local_c;
  return 0;
}



// 00426dc0  FUN_00426dc0

undefined4 FUN_00426dc0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b5fb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x20c,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSettings_Control_PC::ctor_dtor(uVar1);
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



// 00426e50  FUN_00426e50

uint FUN_00426e50(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c3f400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d3a000426d00);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00426ec0  FUN_00426ec0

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



// 00426f50  FUN_00426f50

uint FUN_00426f50(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bf1400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x426cd000426dc0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00426fc0  FUN_00426fc0

void FUN_00426fc0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00426f50();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_PC");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e84c0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00427050  CXUISceneManager::vf0A

undefined4 CXUISceneManager::vf0A(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_c [3];
  
  FUN_00ba4712(&LAB_004102d0);
  iVar1 = FUN_004665d0(8,DAT_011e18b8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = CSRResourceManager::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x60) = uVar2;
  FUN_0045cbe0();
  FUN_0041b850(1);
  FUN_0041caa0();
  FUN_0041cba0();
  FUN_0041f6f0();
  FUN_0041d0f0();
  FUN_0041cca0();
  FUN_0041cda0();
  FUN_0041d440();
  FUN_0041d540();
  FUN_0041d640();
  FUN_0041f7f0();
  FUN_0041d240();
  FUN_0041d340();
  FUN_0041d740();
  FUN_0041d840();
  FUN_0041e140();
  FUN_0041e240();
  FUN_0041e340();
  FUN_00426960();
  FUN_0041e440();
  FUN_0041e540();
  FUN_00426ec0();
  FUN_00421880();
  FUN_0041f9a0();
  FUN_0041cfa0();
  FUN_0041ea60();
  FUN_0041ee60();
  FUN_0041ed60();
  FUN_00424c90();
  FUN_00424d90();
  FUN_00424e90();
  FUN_00424f90();
  FUN_00425090();
  FUN_00425190();
  FUN_0041eb60();
  FUN_0041d940();
  FUN_0041da40();
  FUN_00426fc0();
  FUN_0041db40();
  FUN_0041dc40();
  FUN_0041dd40();
  FUN_0041de40();
  FUN_0041df40();
  FUN_0041e040();
  FUN_00425bf0();
  FUN_0041cea0();
  FUN_0041e690();
  FUN_0041e790();
  FUN_0041e890();
  FUN_0041faa0();
  FUN_0041ec60();
  FUN_0041a1d0();
  FUN_00415ac0();
  FUN_004161e0();
  FUN_00425a70();
  FUN_00425d90();
  FUN_00417b70();
  FUN_0041a810();
  FUN_00416870();
  FUN_004170c0();
  FUN_00417130();
  FUN_00416ef0();
  FUN_00416f60();
  FUN_0041b370();
  FUN_00420340();
  FUN_0041a0e0();
  FUN_00415750();
  FUN_004157c0();
  FUN_004203b0();
  FUN_00420420();
  FUN_00415830();
  FUN_00416a20();
  FUN_00418680();
  FUN_00418780();
  FUN_00425620();
  FUN_0041eef0();
  FUN_0041ef60();
  return 0;
}



// 00427240  FUN_00427240

void FUN_00427240(void)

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



// 00427260  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00427280  FUN_00427280

void FUN_00427280(void)

{
  FUN_00427240();
  w_memset();
  return;
}



// 004272a0  FUN_004272a0

void FUN_004272a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00427240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00427300  FUN_00427300

void FUN_00427300(void)

{
  FUN_00427240();
  w_memset();
  return;
}



// 00427320  FUN_00427320

void FUN_00427320(void)

{
  FUN_00427240();
  w_memset();
  return;
}



// 00427340  FUN_00427340

void FUN_00427340(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00427240();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00427370  FUN_00427370

void FUN_00427370(int param_1,undefined1 param_2)

{
  FUN_00427240();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 004273a0  FUN_004273a0

undefined4 FUN_004273a0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00427280(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 004273d0  FUN_004273d0

void FUN_004273d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004272a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00427400  FUN_00427400

undefined4 FUN_00427400(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00427320(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00427440  FUN_00427440

undefined4 FUN_00427440(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00427300(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00427470  FUN_00427470

uint FUN_00427470(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_00427370(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 004274b0  FUN_004274b0

void FUN_004274b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00427340(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00427560  FUN_00427560

void FUN_00427560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_00b81691(*in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00427680  FUN_00427680

void * FUN_00427680(void)

{
  void *_Dst;
  uint _Size;
  void *unaff_ESI;
  uint unaff_EDI;
  
  if ((unaff_ESI != (void *)0x0) && (unaff_EDI == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_ESI,0x24180000);
  }
  _Dst = (void *)FUN_004665d0(unaff_EDI,0x24180000);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  if (unaff_ESI == (void *)0x0) {
    return _Dst;
  }
  _Size = FUN_004665b0(unaff_ESI,0x24180000);
  if (unaff_EDI <= _Size) {
    _Size = unaff_EDI;
  }
  memcpy(_Dst,unaff_ESI,_Size);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(unaff_ESI,0x24180000);
}



// 00427700  FUN_00427700

void FUN_00427700(undefined4 param_1)

{
  FUN_004665d0(param_1,0x24180000);
  return;
}



// 00427720  FUN_00427720

void FUN_00427720(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,0x24180000);
  }
  return;
}



// 00427740  FUN_00427740

void FUN_00427740(void)

{
  FUN_00427680();
  return;
}



// 00427760  FUN_00427760

undefined4 FUN_00427760(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_004665b0(param_1,0x24180000);
  }
  return uVar1;
}



// 00427780  FUN_00427780

undefined4 FUN_00427780(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_004238c0(*(int *)(in_ECX + 0x38));
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return 0;
}



// 004277b0  FUN_004277b0

void FUN_004277b0(void)

{
  if (DAT_010ef760 != '\0') {
    FUN_00711bb0(L"XuiSoundHighlight");
  }
  return;
}



// 004277d0  FUN_004277d0

void FUN_004277d0(void)

{
  FUN_00711bb0(L"XuiSoundAccept");
  return;
}



// 004277e0  FUN_004277e0

void FUN_004277e0(void)

{
  FUN_00711bb0(L"round_timer");
  return;
}



// 004277f0  FUN_004277f0

void FUN_004277f0(void)

{
  FUN_00711bb0(L"XuiSoundBack");
  return;
}



// 00427830  CSRLogo::vf0E

undefined4 CSRLogo::vf0E(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 1;
  *param_2 = 1;
  return 0;
}



// 00427850  CSRLogo::vf09

undefined4 CSRLogo::vf09(void)

{
  return 0;
}



// 00427860  CSRLogo::vf04

undefined4 CSRLogo::vf04(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = param_1;
  uVar2 = FUN_00b755d5(param_1);
  uVar3 = FUN_00b7acff(L"XuiButton");
  iVar4 = FUN_00b77ca5(uVar2,uVar3);
  if (iVar4 == 0) {
    uVar3 = FUN_00b7acff(L"XuiCheckbox");
    iVar4 = FUN_00b77ca5(uVar2,uVar3);
    if (iVar4 == 0) {
      uVar3 = FUN_00b7acff(L"XuiListItem");
      iVar4 = FUN_00b77ca5(uVar2,uVar3);
      if (iVar4 == 0) {
        uVar3 = FUN_00b7acff(L"XuiScrollEnd");
        iVar4 = FUN_00b77ca5(uVar2,uVar3);
        if (iVar4 == 0) {
          uVar3 = FUN_00b7acff(L"XuiSlider");
          iVar4 = FUN_00b77ca5(uVar2,uVar3);
          if (iVar4 == 0) goto LAB_004278f0;
        }
      }
    }
  }
  if (DAT_010ef760 != '\0') {
    FUN_00711bb0(L"XuiSoundHighlight");
  }
LAB_004278f0:
  FUN_00b813a5(iVar1,&param_1);
  if (*(int *)(in_ECX + 0x1c) != 0) {
    iVar4 = FUN_00b82f00(*(int *)(in_ECX + 0x1c),param_1,param_1,param_1);
    if (iVar4 != 0) {
      *(undefined1 *)(in_ECX + 0x34) = 1;
    }
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar4 = FUN_00b82f00(*(int *)(in_ECX + 0x20),param_1,param_1,param_1);
    if (iVar4 != 0) {
      *(undefined1 *)(in_ECX + 0x34) = 1;
    }
  }
  if ((((iVar1 == *(int *)(in_ECX + 0x14)) || (iVar1 == *(int *)(in_ECX + 0x18))) ||
      (iVar1 == *(int *)(in_ECX + 0x10))) || (iVar1 == *(int *)(in_ECX + 0xc))) {
    *(undefined1 *)(in_ECX + 0x50) = 1;
    *param_3 = 1;
    return 0;
  }
  *(int *)(in_ECX + 0x4c) = iVar1;
  *param_3 = 1;
  return 0;
}



// 00427970  CSRLogo::vf05

undefined4 CSRLogo::vf05(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}



// 00427980  CSRMainMenu::vf08

undefined4 CSRMainMenu::vf08(void)

{
  return 0;
}



// 00427990  CSRLogo::vf0A

undefined4 CSRLogo::vf0A(void)

{
  return 0;
}



// 004279a0  CSRLogo::vf0B

undefined4 CSRLogo::vf0B(void)

{
  return 0;
}



// 004279b0  CSRNullScreen::vf0C

undefined4 CSRNullScreen::vf0C(void)

{
  return 0;
}



// 004279c0  CSRLogo::vf0D

undefined4 CSRLogo::vf0D(void)

{
  return 0;
}



// 004279d0  CSRLogo::vf12

void CSRLogo::vf12(void)

{
  return;
}



// 004279e0  CSRLogo::vf0F

undefined4 CSRLogo::vf0F(void)

{
  return 0;
}



// 004279f0  CSRLogo::vf10

undefined4 CSRLogo::vf10(void)

{
  return 0;
}



// 00427a00  CXUIMultiColDisplayList::vf02

undefined4 CXUIMultiColDisplayList::vf02(void)

{
  return 0;
}



// 00427a10  CXUIMultiColDisplayList::vf07

undefined4 CXUIMultiColDisplayList::vf07(void)

{
  int in_ECX;
  
  FUN_004274b0(*(undefined4 *)(in_ECX + 4));
  return 0;
}



// 00427a30  CXUIMultiColDisplayList::vf03

undefined4 CXUIMultiColDisplayList::vf03(void)

{
  return 0;
}



// 00427a40  CXUIMultiColDisplayList::vf04

undefined4 CXUIMultiColDisplayList::vf04(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    if (param_1[1] < 0xc) {
      param_1[3] = param_1[1] * 0x208 + *param_1 * 0x1a70 + *(int *)(in_ECX + 0xc);
      *param_2 = 1;
    }
  }
  return 0;
}



// 00427a80  CXUIMultiColDisplayList::vf05

undefined4 CXUIMultiColDisplayList::vf05(void)

{
  return 0;
}



// 00427a90  CXUIMultiColDisplayList::vf06

undefined4 CXUIMultiColDisplayList::vf06(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 8);
  *param_2 = 1;
  return 0;
}



// 00427ab0  FUN_00427ab0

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



// 00427b20  FUN_00427b20

undefined4 FUN_00427b20(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  return uVar2;
}



// 00427b70  FUN_00427b70

void FUN_00427b70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) < 1) {
    FUN_00b84354(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),0,0,*(int *)(in_ECX + 0x3c),0,0);
  return;
}



// 00427ba0  FUN_00427ba0

void FUN_00427ba0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) < 1) || (*(int *)(in_ECX + 0x44) < 1)) {
    FUN_00b8432d(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x40),
               *(undefined4 *)(in_ECX + 0x40),*(int *)(in_ECX + 0x44),0,0);
  return;
}



// 00427bd0  FUN_00427bd0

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



// 00427ca0  FUN_00427ca0

void FUN_00427ca0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  FUN_00427bd0();
  return;
}



// 00427cc0  FUN_00427cc0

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



// 00427d70  CSRBaseList::vf02

undefined4 CSRBaseList::vf02(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00427440(*(undefined4 *)(in_ECX + 4));
  if (iVar1 == 0) {
    *param_1 = 0;
    *param_2 = 1;
    return 0;
  }
  *param_1 = 1;
  *param_2 = 1;
  return 0;
}



// 00427dc0  CSRBaseList::vf03

undefined4 CSRBaseList::vf03(void)

{
  if (DAT_010ef760 != '\0') {
    FUN_00711bb0(L"XuiSoundHighlight");
  }
  return 0;
}



// 00427de0  FUN_00427de0

undefined4 FUN_00427de0(void)

{
  return 0;
}



// 00427df0  CSRBaseButton::vf03_dup

undefined4 CSRBaseButton::vf03_dup(undefined4 *param_1,undefined4 *param_2)

{
  std::bad_alloc::ctor_dtor(*param_1);
  *param_2 = 1;
  return 0;
}



// 00427e10  CSRBaseButton::vf03

undefined4 CSRBaseButton::vf03(undefined4 *param_1,undefined4 *param_2)

{
  std::bad_alloc::ctor_dtor(*param_1);
  *param_2 = 1;
  return 0;
}



// 00427e30  FUN_00427e30

undefined4 FUN_00427e30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b7acff(L"XuiControl");
  if (iVar1 != 0) {
    iVar1 = FUN_00b75b31(*(undefined4 *)(in_ECX + 4),iVar1);
    *(int *)(in_ECX + 8) = iVar1;
    if (iVar1 != 0) {
      *(undefined1 *)(in_ECX + 0xc) = 0;
      *(undefined1 *)(in_ECX + 0xd) = 0;
      return 0;
    }
  }
  return 0x80004005;
}



// 00427e70  FUN_00427e70

undefined4 FUN_00427e70(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00427440(*(undefined4 *)(in_ECX + 4));
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  return 0;
}



// 00427e90  FUN_00427e90

undefined4 FUN_00427e90(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_4;
  
  iVar1 = param_1;
  *(bool *)(in_ECX + 0xd) = **(int **)(param_1 + 0x10) != 0;
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0xc) == '\0') {
    *(undefined1 *)(in_ECX + 0xc) = 1;
    if (*(int *)(in_ECX + 8) == 0) {
      return 0;
    }
    param_1 = 0;
    FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"ListItem",&param_1);
    if (param_1 != 0) {
      FUN_00b7adf4(param_1,iVar1);
    }
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    param_1 = 0;
    iVar2 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&param_1);
    if (iVar2 == 0) {
      while (param_1 != 0) {
        uVar3 = FUN_00b7acff(L"XuiScene");
        uVar4 = FUN_00b755d5(param_1);
        iVar2 = FUN_00b77ca5(uVar4,uVar3);
        if (iVar2 != 0) {
          local_4 = 0;
          FUN_00b75505(param_1,&local_4);
          if (local_4 != 0) {
            FUN_00427cc0(*(undefined4 *)(in_ECX + 4));
            break;
          }
        }
        iVar2 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&param_1);
        if (iVar2 != 0) {
          uVar3 = FUN_00b7adf4(*(undefined4 *)(in_ECX + 8),iVar1);
          return uVar3;
        }
      }
    }
  }
  uVar3 = FUN_00b7adf4(*(undefined4 *)(in_ECX + 8),iVar1);
  return uVar3;
}



// 00427f90  FUN_00427f90

undefined4 FUN_00427f90(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if ((*(char *)(in_ECX + 0xd) == '\0') &&
     (iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 4)), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_00427400(*(undefined4 *)(in_ECX + 4));
  if (iVar1 != -1) {
    local_4 = 0;
    FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"ListItem",&local_4);
    if (local_4 != 0) {
      if (*(char *)(in_ECX + 0xd) != '\0') {
        FUN_00b82f00(local_4,L"NormalSelHover",L"NormalSelHover",L"EndNormalSelHover");
        return 0;
      }
      iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 4));
      if (iVar1 != 0) {
        FUN_00b82f00(local_4,L"Focus",L"Focus",L"EndFocus");
      }
    }
  }
  return 0;
}



// 00428040  FUN_00428040

int FUN_00428040(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = FUN_00b7adf4(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// 004280a0  FUN_004280a0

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



// 00428100  FUN_00428100

int FUN_00428100(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = FUN_00b7adf4(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// 00428160  FUN_00428160

void FUN_00428160(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  FUN_00427240();
  w_memset();
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = param_4;
  return;
}



// 004281e0  CXUIBaseScene::vf02

undefined4 CXUIBaseScene::vf02(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x2c) = *puVar4;
    *(undefined4 *)(in_ECX + 0x30) = puVar4[1];
  }
  puVar4 = (undefined4 *)(in_ECX + 8);
  if (*(int *)(in_ECX + 8) == 0) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"PCGuideButton",puVar4);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"PCGuideButton",puVar4);
      if (iVar5 != 0) {
        *puVar4 = 0;
      }
    }
  }
  puVar4 = (undefined4 *)(in_ECX + 0xc);
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"XboxBackButton",puVar4);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"XboxBackButton",puVar4);
      if (iVar5 != 0) {
        *puVar4 = 0;
      }
    }
  }
  puVar4 = (undefined4 *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 0x10) == 0) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"XboxSelectButton",puVar4);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"XboxSelectButton",puVar4);
      if (iVar5 != 0) {
        *puVar4 = 0;
      }
    }
  }
  puVar1 = (undefined4 *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"XboxPartyButton",puVar1);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"XboxPartyButton",puVar1);
      if (iVar5 != 0) {
        *puVar1 = 0;
      }
    }
  }
  puVar2 = (undefined4 *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"XboxXButton",puVar2);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"XboxXButton",puVar2);
      if (iVar5 != 0) {
        *puVar2 = 0;
      }
    }
  }
  FUN_004273d0(*(undefined4 *)(in_ECX + 8));
  FUN_004273d0(*(undefined4 *)(in_ECX + 0xc));
  FUN_004273d0(*puVar4);
  FUN_004273d0(*puVar1);
  FUN_004273d0(*puVar2);
  piVar3 = (int *)(in_ECX + 0x1c);
  if (*(int *)(in_ECX + 0x1c) == 0) {
    iVar6 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"txt_help",piVar3);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"txt_help",piVar3);
    }
  }
  else {
    iVar5 = 0;
  }
  if ((*piVar3 == 0) || ((iVar5 != 0 && (*piVar3 == 0)))) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"txt_Help",piVar3);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"txt_Help",piVar3);
      if (iVar5 != 0) {
        *piVar3 = 0;
      }
    }
  }
  piVar3 = (int *)(in_ECX + 0x20);
  if (*(int *)(in_ECX + 0x20) == 0) {
    iVar6 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"txt_help1",piVar3);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"txt_help1",piVar3);
    }
  }
  else {
    iVar5 = 0;
  }
  if ((*piVar3 == 0) || ((iVar5 != 0 && (*piVar3 == 0)))) {
    iVar5 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),L"txt_Help1",piVar3);
    if (iVar5 != 0) {
      iVar5 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),L"txt_Help1",piVar3);
      if (iVar5 != 0) {
        *piVar3 = 0;
      }
    }
  }
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"stop",in_ECX + 0x3c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"Return",in_ECX + 0x40);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndReturn",in_ECX + 0x44);
  *(undefined1 *)(in_ECX + 0x50) = 1;
  return 0;
}



// 00428470  CSRMainMenu::vf07

undefined4 CSRMainMenu::vf07(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if (*(char *)(in_ECX + 0x34) != '\0') {
    *(undefined1 *)(in_ECX + 0x34) = 0;
    local_4 = in_ECX;
    FUN_00b809a0(0xff);
    if (DAT_011b6408 == '\0') {
      iVar1 = FUN_00b809a0(0xff);
    }
    else {
      iVar1 = FUN_00b80fbd(*(undefined4 *)(in_ECX + 4),DAT_011b641c,DAT_011b6420);
    }
    if (iVar1 != 0) {
      FUN_00b813a5(iVar1,&local_4);
      if (*(int *)(in_ECX + 0x1c) != 0) {
        iVar1 = FUN_00b82f00(*(int *)(in_ECX + 0x1c),local_4,local_4,local_4);
        if (iVar1 != 0) {
          *(undefined1 *)(in_ECX + 0x34) = 1;
        }
      }
      if (*(int *)(in_ECX + 0x20) != 0) {
        iVar1 = FUN_00b82f00(*(int *)(in_ECX + 0x20),local_4,local_4,local_4);
        if (iVar1 != 0) {
          *(undefined1 *)(in_ECX + 0x34) = 1;
        }
      }
    }
  }
  FUN_00427bd0();
  return 0;
}



// 00428510  CSRBaseButton::vf02_dup

undefined4 CSRBaseButton::vf02_dup(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 8);
  *param_2 = 1;
  return 0;
}



// 00428530  FUN_00428530

undefined4 FUN_00428530(void)

{
  int in_ECX;
  undefined1 local_14 [20];
  
  FUN_00427240();
  w_memset();
  FUN_00b7aeca(*(undefined4 *)(in_ECX + 4),local_14);
  return 0;
}



// 00428590  CSRBaseButton::vf02

undefined4 CSRBaseButton::vf02(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 8);
  *param_2 = 1;
  return 0;
}



// 004285b0  CSRLogo::vf03

undefined4 CSRLogo::vf03(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b628;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == *(int *)((int)in_ECX + 0xc)) {
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    if (*(int *)((int)in_ECX + 0x38) != 0) {
      FUN_004238c0(*(int *)((int)in_ECX + 0x38));
      *(undefined4 *)((int)in_ECX + 0x38) = 0;
    }
    *param_3 = 1;
    ExceptionList = local_c;
    return 0;
  }
  if (param_1 != *(int *)((int)in_ECX + 0x14)) {
    if (param_1 == *(int *)((int)in_ECX + 8)) {
      Ordinal_5215(0);
      *param_2 = 1;
      ExceptionList = in_ECX;
      return 0;
    }
    if ((param_1 == *(int *)((int)in_ECX + 0x10)) && (*(int *)((int)in_ECX + 0x4c) != 0)) {
      FUN_00427470(*(int *)((int)in_ECX + 0x4c),DAT_01106d90 ^ (uint)(auStack_e + -6));
    }
    ExceptionList = local_c;
    return 0;
  }
  cVar1 = FUN_0068cff0();
  if (cVar1 != '\0') {
    FUN_00711bb0(L"XuiSoundAccept");
    FUN_00421910(*(undefined4 *)((int)in_ECX + 0x2c),*(undefined4 *)((int)in_ECX + 0x30),1);
    *param_3 = 1;
    ExceptionList = local_c;
    return 0;
  }
  if (DAT_011b6409 == '\0') {
    std::bad_alloc::ctor_dtor(0,0x3b);
  }
  else if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if ((*(uint *)(DAT_0153cb1c + 0xc) < 3) && (*(int *)(DAT_0153cb1c + 0xc) == 2)) {
      std::bad_alloc::ctor_dtor(0,0xe);
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  else {
    std::bad_alloc::ctor_dtor(0,0x3f);
  }
  FUN_00711bb0(L"XuiSoundBack");
  *param_3 = 1;
  ExceptionList = local_c;
  return 0;
}



// 00428770  FUN_00428770

void FUN_00428770(void)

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



// 00428790  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 004287b0  FUN_004287b0

void FUN_004287b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00428770();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004287e0  FUN_004287e0

void FUN_004287e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004287b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00428840  CSRLogo::vf0C

undefined4 CSRLogo::vf0C(int *param_1)

{
  if (*param_1 == 1) {
    DAT_01942c79 = 1;
  }
  return 0;
}



// 00428860  CSRLogo::vf08

void CSRLogo::vf08(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00b8551d(*(undefined4 *)(in_ECX + 4),1);
  DAT_011b63dc = 1;
  CSRMainMenu::vf08(param_1,param_2);
  return;
}



// 00428890  FUN_00428890

void FUN_00428890(void)

{
  char cVar1;
  
  if (DAT_011e1ac8 == '\0') {
    DAT_011e1ac8 = 1;
    FUN_007140a0(0);
    return;
  }
  if (DAT_011e1ac9 == '\0') {
    DAT_011e1ac9 = '\x01';
    cVar1 = FUN_00714130(0);
    if (cVar1 == '\0') {
      DAT_011e1aca = 1;
      FUN_00714210(0);
      return;
    }
  }
  else if (DAT_011e1aca == '\0') {
    DAT_011e1aca = '\x01';
    FUN_00714210(0);
  }
  return;
}



// 00428920  CSRLogo::vf02

void CSRLogo::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b660;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011e1acc = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"txt_PressStart",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"txt_PressStartPC",in_ECX + 0x58);
  FUN_00427b20(L"txt_PressStartPCpanorama",in_ECX + 0x5c);
  FUN_00427b20(L"CopyrightImage",(undefined4 *)(in_ECX + 0x60));
  FUN_00427b20(L"Copyright",(undefined4 *)(in_ECX + 100));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"Copyright",in_ECX + 0x68);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"CopyrightEnd",in_ECX + 0x6c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"Logo",in_ECX + 0x70);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"LogoEnd",in_ECX + 0x74);
  if (*(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14) != 9) {
    FUN_004287e0(*(undefined4 *)(in_ECX + 0x60));
    FUN_004287e0(*(undefined4 *)(in_ECX + 100));
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((3 < *(uint *)(DAT_01279fd8 + 0x2d0)) && (DAT_01279030 != 0)) {
    FUN_004da1e0(0x41000000);
    FUN_004da1c0(0x41000000);
    FUN_004da200(0x41000000);
    FUN_004da220(0x41000000);
    FUN_004da240(0x41000000);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_004287e0(*(undefined4 *)(in_ECX + 0x54));
  FUN_004287e0(*(undefined4 *)(in_ECX + 0x58));
  FUN_004287e0(*(undefined4 *)(in_ECX + 0x5c));
  if (*(char *)(DAT_01277b7c + 0x1d8) == '\0') {
    FUN_00428890();
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 1;
  if (DAT_0127a044 == 2) {
    uVar1 = 0x2c;
  }
  else if (DAT_0127a044 == 3) {
    uVar1 = 0x33;
  }
  else {
    if (DAT_0127a044 != 4) goto LAB_00428b25;
    uVar1 = 0x32;
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),uVar1);
LAB_00428b25:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  CXUIBaseScene::vf02(param_1,param_2);
  ExceptionList = local_c;
  return;
}



// 00428b60  CSRLogo::vf11

void CSRLogo::vf11(void)

{
  int in_ECX;
  
  FUN_00428890();
  if (((DAT_011e1ac8 != '\0') && (DAT_011e1ac9 != '\0')) && (DAT_011e1aca != '\0')) {
    if (DAT_011b63dc == '\0') {
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x68),
                   *(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x74),0,1);
      FUN_00b854aa(*(undefined4 *)(in_ECX + 4),1,5000);
      return;
    }
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x70),
                 *(undefined4 *)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 0x74),0,1);
  }
  return;
}



// 00428bd0  FUN_00428bd0

void FUN_00428bd0(void)

{
  if (*(char *)(DAT_01277b7c + 0xe9) != '\0') {
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    if (*(int *)(DAT_01277b7c + 0xec) == 0) {
      PCNetwork::RaceIdentifier::ctor_dtor(0,0,0,0,0);
    }
    else if (*(int *)(DAT_01277b7c + 0xec) == 1) {
      PCNetwork::RaceIdentifier::ctor_dtor(1,0,0,0,0);
      return;
    }
  }
  return;
}



// 00428c30  CSRLogo::vf07

void CSRLogo::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  FUN_00428bd0();
  AK::SoundEngine::RenderAudio_dup();
  if ((*(uint *)(DAT_01279fd8 + 0x20) < 4) || (0 < *(int *)(DAT_01279fd8 + 0xc))) {
    FUN_004287e0(*(undefined4 *)(in_ECX + 0x58));
    uVar1 = *(undefined4 *)(in_ECX + 0x5c);
  }
  else {
    FUN_004287e0(*(undefined4 *)(in_ECX + 0x58));
    uVar1 = *(undefined4 *)(in_ECX + 0x5c);
  }
  FUN_004287e0(uVar1);
  FUN_00631560();
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00428ca0  FUN_00428ca0

void FUN_00428ca0(void)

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



// 00428cc0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00428ce0  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  FUN_00b85c4f(in_ECX);
  return;
}



// 00428cf0  FUN_00428cf0

void FUN_00428cf0(void)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b85cb4(in_ECX);
  return;
}



// 00428d10  FUN_00428d10

void FUN_00428d10(undefined4 *param_1,undefined4 param_2)

{
  FUN_00428ca0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00428d40  FUN_00428d40

void FUN_00428d40(undefined4 *param_1,undefined4 param_2)

{
  FUN_00428ca0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00428d70  FUN_00428d70

void FUN_00428d70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00428d10(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00428db0  FUN_00428db0

undefined4 FUN_00428db0(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0xf4) == '\0') || (*(char *)(in_ECX + 0xf5) == '\0')) ||
     (*(char *)(in_ECX + 0xf6) == '\0')) {
    return 0;
  }
  return 1;
}



// 00428e20  CSRMainMenu::vf06

undefined4 CSRMainMenu::vf06(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *param_2 = 1;
  return 0;
}



// 00428e70  CSRMainMenu::vf12

void CSRMainMenu::vf12(void)

{
  uint uVar1;
  wchar_t *pwVar2;
  int in_ECX;
  int local_8;
  int local_4;
  
  if (*(char *)(in_ECX + 0x75) != '\0') goto LAB_00428f27;
  FUN_00b82e9b(*(undefined4 *)(in_ECX + 8),&local_8);
  if (local_8 == 0) goto LAB_00428f27;
  FUN_00b813d2(local_8,L"graphic_GuideButton",&local_4);
  if (local_4 == 0) goto LAB_00428f27;
  FUN_00b82e9b(local_4,&local_8);
  FUN_00b813d2(local_8,L"XuiImage1",&local_4);
  if (local_4 == 0) goto LAB_00428f27;
  uVar1 = *(uint *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14);
  if (uVar1 < 0x11) {
    if (uVar1 != 0x10) {
      if (uVar1 == 7) {
        pwVar2 = L"images\\key_de-de.png";
        goto LAB_00428f1c;
      }
      if (uVar1 != 0xc) goto LAB_00428f23;
    }
    pwVar2 = L"images\\key_fr-fr_it-it.png";
LAB_00428f1c:
    FUN_00b81a8c(local_4,pwVar2);
  }
  else if ((uVar1 == 0x40a) || (uVar1 == 0x80a)) {
    pwVar2 = L"images\\key_es-es_es-la.png";
    goto LAB_00428f1c;
  }
LAB_00428f23:
  *(undefined1 *)(in_ECX + 0x75) = 1;
LAB_00428f27:
  CSRLogo::vf12();
  return;
}



// 00428f50  FUN_00428f50

int FUN_00428f50(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e39b0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e37a8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e39b0 != 0)) {
      *(undefined1 *)(DAT_011e39b0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e39b0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e39b0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e39b0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e39b0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e39b0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00428d40(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e39b0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e39b0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e39b0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e39b0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00429190  CSRMainMenu::vf0C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CSRMainMenu::vf0C(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x70);
  if (*param_1 == 2) {
    if (iVar1 == 1) {
      DAT_011b6406 = 1;
      DAT_011b63ed = 1;
      DAT_011b63ee = 1;
      FUN_00421190(*(undefined4 *)(in_ECX + 0x2c),4,1);
    }
    else {
      if (iVar1 == 2) {
        DAT_011b6405 = 1;
        DAT_011b63ed = 0;
        DAT_011b63ee = 0;
        FUN_004214d0(*(undefined4 *)(in_ECX + 0x2c),4,1);
        *param_2 = 1;
        return 0;
      }
      if (iVar1 == 3) {
        DAT_011b6406 = 1;
        DAT_011b63ed = 1;
        DAT_011b63ee = 1;
        DAT_011b63e9 = 1;
        PCNetwork::RaceIdentifier::ctor_dtor(1);
        *param_2 = 1;
        return 0;
      }
    }
    *param_2 = 1;
  }
  else {
    if (iVar1 != 0) {
      DAT_011b6406 = 1;
      DAT_011b63e9 = 1;
      if (iVar1 == 4) {
        DAT_011b63ed = 1;
        DAT_011b63ee = 1;
      }
      else {
        DAT_011b63ea = 1;
        DAT_010eea08 = 0;
        _DAT_010eea0c = 0;
      }
      PCNetwork::RaceIdentifier::ctor_dtor(iVar1 == 4);
    }
    if (*param_2 == 0) {
      uVar2 = CSRNullScreen::vf0C(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}



// 004292c0  CSRMainMenu::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CSRMainMenu::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  DAT_011e1cd8 = in_ECX;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  FUN_00423690(DAT_011e1cd8,1,0);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  DAT_011b6405 = 0;
  DAT_011b6406 = 1;
  FUN_00427b20(L"btn_StartHere",puVar1);
  FUN_00427b20(L"btn_SoloMatch",in_ECX + 0x58);
  FUN_00427b20(L"btn_PrivateMatch",in_ECX + 0x5c);
  FUN_00427b20(L"btn_PublicMatch",in_ECX + 0x60);
  FUN_00427b20(L"btn_Settings",in_ECX + 100);
  FUN_00427b20(L"btn_Downloads",in_ECX + 0x68);
  FUN_00427b20(L"btn_Credits",in_ECX + 0x6c);
  DAT_011b63e9 = 0;
  DAT_011b63ea = 0;
  DAT_011b63eb = 0;
  DAT_010eea08 = 0;
  _DAT_010eea0c = 0x80000000;
  DAT_011b63ed = 0;
  DAT_011b63ee = 0;
  DAT_011b63ef = 0;
  DAT_011b63f0 = 0;
  DAT_011b63f2 = 0;
  DAT_011b63f4 = 0;
  DAT_011b63f8 = 0;
  _DAT_0109ac3c = 0xffffffff;
  _DAT_011b63fc = 0;
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  CXUIBaseScene::vf02(param_1,param_2);
  local_18 = 0;
  FUN_00b85c4f(local_14);
  FUN_00b75693(*puVar1,L"PressPath",&local_18);
  FUN_00b85da5(local_14,&DAT_00f0d35c);
  FUN_00b77cf1(*puVar1,local_18,0,local_14);
  FUN_00428d70(*(undefined4 *)(in_ECX + 0xc));
  FUN_00428d70(*(undefined4 *)(in_ECX + 8));
  *(undefined1 *)(in_ECX + 0x75) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  thunk_FUN_00b85cb4(local_14);
  return 0;
}



// 00429460  CSRMainMenu::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CSRMainMenu::vf03(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  float10 fVar4;
  double local_8;
  
  uVar3 = 0;
  local_8 = (double)(*(float *)(in_ECX + 0x78) + 1.0);
  fVar4 = (float10)FUN_00671f90();
  if (fVar4 < (float10)local_8) {
    *param_3 = 1;
    return 0;
  }
  fVar4 = (float10)FUN_00671f90();
  *(float *)(in_ECX + 0x78) = (float)fVar4;
  FUN_004277d0();
  DAT_011b63e9 = 0;
  DAT_011b63ea = 0;
  local_8 = (double)CONCAT44(local_8._4_4_,*(undefined4 *)(DAT_01279fd8 + 0x2d0));
  iVar2 = FUN_00737990(&local_8);
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_00711e70();
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    DAT_011b6406 = 1;
    DAT_011b63e9 = 1;
    DAT_011b63ea = 1;
    DAT_010eea08 = 0;
    _DAT_010eea0c = 0;
    PCNetwork::RaceIdentifier::ctor_dtor(0);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x5c)) {
    cVar1 = FUN_00428db0();
    if ((cVar1 == '\0') && (*(char *)(iVar2 + 0xf7) == '\0')) {
      *(undefined1 *)(iVar2 + 0xf7) = 1;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x27);
      *(undefined4 *)(in_ECX + 0x70) = 1;
      *param_3 = 1;
      return 0;
    }
    DAT_011b6406 = 1;
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    FUN_00421190(*(undefined4 *)(in_ECX + 0x2c),4,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x60)) {
    if (DAT_011b640b == '\0') {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x3f);
      *(undefined4 *)(in_ECX + 0x70) = 0;
      *param_3 = 1;
      return 0;
    }
    cVar1 = FUN_00428db0();
    if ((cVar1 == '\0') && (*(char *)(iVar2 + 0xf7) == '\0')) {
      *(undefined1 *)(iVar2 + 0xf7) = 1;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x27);
      *(undefined4 *)(in_ECX + 0x70) = 2;
      *param_3 = 1;
      return 0;
    }
    DAT_011b6405 = 1;
    DAT_011b63ed = 0;
    DAT_011b63ee = 0;
    FUN_004214d0(*(undefined4 *)(in_ECX + 0x2c),4,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x58)) {
    cVar1 = FUN_00428db0();
    if (((cVar1 == '\0') && (*(char *)(iVar2 + 0xf7) == '\0')) &&
       (*(char *)(DAT_01279fd8 + 0x2d4) == '\0')) {
      *(undefined1 *)(iVar2 + 0xf7) = 1;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x27);
      *(undefined4 *)(in_ECX + 0x70) = 3;
      *param_3 = 1;
      return 0;
    }
    DAT_011b6406 = 1;
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    DAT_011b63e9 = 1;
    PCNetwork::RaceIdentifier::ctor_dtor(1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 100)) {
    DAT_011b6406 = 1;
    FUN_00428f50(*(undefined4 *)(DAT_01279fd8 + 0x2d0),4,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x68)) {
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x6c)) {
    FUN_00714010(0);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x14)) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  if (*param_3 == 0) {
    uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
  }
  return uVar3;
}



// 00429800  FUN_00429800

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



// 00429870  FUN_00429870

void FUN_00429870(void)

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



// 00429890  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 004298b0  FUN_004298b0

void FUN_004298b0(void)

{
  FUN_00429870();
  w_memset();
  return;
}



// 004298d0  FUN_004298d0

void FUN_004298d0(void)

{
  FUN_00429870();
  w_memset();
  return;
}



// 004298f0  FUN_004298f0

void FUN_004298f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429920  FUN_00429920

void FUN_00429920(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429950  FUN_00429950

void FUN_00429950(undefined4 *param_1)

{
  FUN_00429870();
  w_memset();
  *param_1 = 0;
  return;
}



// 00429980  FUN_00429980

void FUN_00429980(undefined4 *param_1)

{
  FUN_00429870();
  w_memset();
  *param_1 = 0;
  return;
}



// 004299b0  FUN_004299b0

void FUN_004299b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004299e0  FUN_004299e0

void FUN_004299e0(void)

{
  FUN_00429870();
  w_memset();
  return;
}



// 00429a00  FUN_00429a00

void FUN_00429a00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429a30  FUN_00429a30

void FUN_00429a30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429a60  FUN_00429a60

void FUN_00429a60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429a90  FUN_00429a90

void FUN_00429a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00429ac0  FUN_00429ac0

void FUN_00429ac0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 00429b10  FUN_00429b10

void FUN_00429b10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00429b50  FUN_00429b50

uint FUN_00429b50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  FUN_00429950(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// 00429b90  FUN_00429b90

void FUN_00429b90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00429980(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00429bd0  FUN_00429bd0

int FUN_00429bd0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_004298b0(&local_1c);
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



// 00429c30  FUN_00429c30

undefined4 FUN_00429c30(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004298d0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00429c60  FUN_00429c60

void FUN_00429c60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004298f0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00429c90  FUN_00429c90

void FUN_00429c90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00429870();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// 00429cb0  FUN_00429cb0

undefined4 FUN_00429cb0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004299e0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00429cf0  FUN_00429cf0

void FUN_00429cf0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00429a00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00429d20  FUN_00429d20

undefined4 FUN_00429d20(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00429a30(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00429d50  FUN_00429d50

int FUN_00429d50(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00429a60(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00429d90  FUN_00429d90

void FUN_00429d90(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00429b10(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00429dd0  FUN_00429dd0

void FUN_00429dd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004299b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00429e00  FUN_00429e00

void FUN_00429e00(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00429a90(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00429e30  FUN_00429e30

undefined4 FUN_00429e30(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00429ac0(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 00429fd0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar1;
  in_ECX[0x13] = puVar1[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar1 = in_ECX;
  while( true ) {
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar1 = *param_1;
  }
  *in_ECX = UserIdentifier::vftable;
  return;
}



// 0042a010  FUN_0042a010

float10 FUN_0042a010(char param_1)

{
  if (param_1 == '\0') {
    return (float10)5.0;
  }
  return (float10)10.0;
}



// 0042a070  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX == -0xd0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x118);
  }
  uVar1 = puVar2[1];
  param_1[0x12] = *puVar2;
  param_1[0x13] = uVar1;
  puVar4 = (undefined4 *)(in_ECX + 0xd4);
  puVar2 = param_1;
  for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  *param_1 = vftable;
  return;
}



// 0042a0b0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX == -0x120) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x168);
  }
  uVar1 = puVar2[1];
  param_1[0x12] = *puVar2;
  param_1[0x13] = uVar1;
  puVar4 = (undefined4 *)(in_ECX + 0x124);
  puVar2 = param_1;
  for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  *param_1 = vftable;
  return;
}



// 0042a110  FUN_0042a110

void FUN_0042a110(void)

{
  int in_ECX;
  
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x3514c));
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x35148));
  return;
}



// 0042a140  CPublicLobby::vf04

undefined4 CPublicLobby::vf04(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((DAT_0109ac48 == 2) || (DAT_0109ac48 == 0)) {
    return 0;
  }
  if (((param_1 == *(int *)(in_ECX + 0x3510c)) ||
      ((((param_1 == *(int *)(in_ECX + 0x35110) || (param_1 == *(int *)(in_ECX + 0x35114))) ||
        (param_1 == *(int *)(in_ECX + 0x35118))) ||
       ((param_1 == *(int *)(in_ECX + 0x3511c) || (param_1 == *(int *)(in_ECX + 0x35120))))))) ||
     ((param_1 == *(int *)(in_ECX + 0x35124) ||
      (((param_1 == *(int *)(in_ECX + 0xc) || (param_1 == *(int *)(in_ECX + 0x14))) ||
       ((param_1 == *(int *)(in_ECX + 0x35140) || (param_1 == *(int *)(in_ECX + 0x35144))))))))) {
    *(undefined4 *)(in_ECX + 0x35184) = 3;
    uVar1 = CSRLogo::vf04();
    return uVar1;
  }
  if (param_1 == *(int *)(in_ECX + 0x3514c)) {
    *(undefined4 *)(in_ECX + 0x35184) = 1;
    uVar1 = CSRLogo::vf04();
    return uVar1;
  }
  if (param_1 == *(int *)(in_ECX + 0x35148)) {
    *(undefined4 *)(in_ECX + 0x35184) = 2;
  }
  uVar1 = CSRLogo::vf04();
  return uVar1;
}



// 0042a200  CPrivateLobby::vf14

void CPrivateLobby::vf14(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = FUN_00429cb0(*(undefined4 *)(in_ECX + 0x35148));
  iVar2 = FUN_00429cb0(*(undefined4 *)(in_ECX + 0x3514c));
  if (iVar1 == iVar2) {
    if (iVar1 == -1) {
      return;
    }
    iVar3 = *(int *)(in_ECX + 0x35150);
    iVar2 = iVar1;
  }
  else if (iVar1 == -1) {
    iVar3 = *(int *)(in_ECX + 0x35154);
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x35150);
    iVar2 = iVar1;
  }
  if (iVar3 != 0) {
    iVar1 = (*(byte *)(iVar3 + 0x50) + 1) * 0x10 + iVar2;
    if (*(char *)((*(byte *)(iVar3 + 0x50) + 3) * 0x10 + iVar2 + iVar3) != '\0') {
      if (*(char *)(iVar1 + iVar3) == '\0') {
        FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"menotready",L"menotready",L"endmenotready");
        *(undefined1 *)(in_ECX + 0x34) = 0;
        return;
      }
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"meready",L"meready",L"endmeready");
      *(undefined1 *)(in_ECX + 0x34) = 0;
      return;
    }
    if (*(char *)(iVar1 + iVar3) != '\0') {
      if (DAT_011b63dd == '\0') {
        FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"notmeready",L"notmeready",L"endnotmeready");
        *(undefined1 *)(in_ECX + 0x34) = 0;
        return;
      }
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"playingingame",L"playingingame",
                   L"endplayingingame");
      *(undefined1 *)(in_ECX + 0x34) = 0;
      return;
    }
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"notmenotready",L"notmeready",L"endnotready");
    *(undefined1 *)(in_ECX + 0x34) = 0;
  }
  return;
}



// 0042a330  CPrivateLobby::vf0C

undefined4 CPrivateLobby::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(char *)(in_ECX + 0x3510a) == '\0') {
      FUN_00712a80();
    }
    *param_2 = 1;
  }
  else {
    DAT_0109ac39 = 1;
    *(undefined1 *)(in_ECX + 0x3517f) = 0;
  }
  *(undefined1 *)(in_ECX + 0x3510a) = 0;
  if (*param_2 == 0) {
    uVar1 = CSRNullScreen::vf0C(param_1,param_2);
    return uVar1;
  }
  return 0;
}



// 0042a390  FUN_0042a390

void FUN_0042a390(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_0074a1b0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



// 0042a3c0  CPublicLobby::vf13

void CPublicLobby::vf13(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b688;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  FUN_00427ca0(*(undefined4 *)(in_ECX + 0x48));
  cVar1 = '\0';
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = FUN_00682d10();
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  if ((DAT_011b63ed == '\0') && (cVar1 == '\0')) {
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x3510c));
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x35110));
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x35114));
    uVar3 = *(undefined4 *)(in_ECX + 0x35120);
  }
  else {
    if (*(char *)(in_ECX + 0x3517c) != '\0') {
      if (*(char *)(in_ECX + 0x3517e) == '\0') {
        uVar3 = *(undefined4 *)(in_ECX + 0x3510c);
      }
      else {
        uVar3 = *(undefined4 *)(in_ECX + 0x35168);
      }
      FUN_00429c60(uVar3);
      FUN_00429c60(*(undefined4 *)(in_ECX + 0x35114));
      FUN_00429c60(*(undefined4 *)(in_ECX + 0x35120));
      FUN_00429c60(*(undefined4 *)(in_ECX + 0x35110));
      ExceptionList = local_c;
      return;
    }
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x3510c));
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x35114));
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x35120));
    uVar3 = *(undefined4 *)(in_ECX + 0x35110);
  }
  FUN_00429c60(uVar3);
  ExceptionList = local_c;
  return;
}



// 0042a530  CXUIMultiColDisplayList::vf02
// (thunk/external - skipped)

// 0042a540  FUN_0042a540

undefined4 FUN_0042a540(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00429d50(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// 0042a570  FUN_0042a570

undefined4 FUN_0042a570(void)

{
  return 0;
}



// 0042a5b0  CTeamListBase::vf05

undefined4 CTeamListBase::vf05(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  uVar2 = *(uint *)(DAT_011b63d8 + 0x68);
  if (DAT_011e20f0 == uVar2) {
    uVar4 = DAT_011e20f0;
  }
  else {
    if (DAT_011e20f4 != uVar2) {
      return 0;
    }
    uVar4 = DAT_011e20f4;
  }
  if (uVar4 != 0) {
    uVar4 = DAT_011e20f0;
    if (DAT_011e20f0 != uVar2) {
      uVar4 = (DAT_011e20f4 != uVar2) - 1 & DAT_011e20f4;
    }
    if (param_1[1] == 2) {
      iVar3 = (uint)*(byte *)(in_ECX + 0x50) * 0x10 + *param_1;
      if (*(char *)(iVar3 + 0x34f04 + uVar4) == '\0') {
        param_1[4] = -(uint)(*(char *)(iVar3 + uVar4 + 0x34ee4) != '\0') & 0xf0e378;
        *param_2 = 1;
        return 0;
      }
      param_1[4] = (int)L"images\\icon_speaker.png";
      *param_2 = 1;
      return 0;
    }
    if (param_1[1] == 1) {
      bVar1 = *(byte *)(in_ECX + 0x50);
      iVar3 = (uint)bVar1 * 0x10 + *param_1;
      switch(*(undefined4 *)(uVar4 + 0x34e64 + iVar3 * 4)) {
      case 0:
        if (*(char *)(iVar3 + 0x34fe4 + uVar4) == '\0') {
          if (bVar1 == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_notready.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_notready.png";
          *param_2 = 1;
          return 0;
        }
        break;
      case 1:
        if (bVar1 == 0) {
          param_1[4] = (int)L"images\\icon_race_rna_human.png";
          *param_2 = 1;
          return 0;
        }
        param_1[4] = (int)L"images\\icon_race_lineage_human.png";
        *param_2 = 1;
        return 0;
      case 2:
        if (bVar1 == 0) {
          param_1[4] = (int)L"images\\icon_race_rna_dwarf.png";
          *param_2 = 1;
          return 0;
        }
        param_1[4] = (int)L"images\\icon_race_lineage_dwarf.png";
        *param_2 = 1;
        return 0;
      case 3:
        if (bVar1 == 0) {
          param_1[4] = (int)L"images\\icon_race_rna_elf.png";
          *param_2 = 1;
          return 0;
        }
        param_1[4] = (int)L"images\\icon_race_lineage_elf.png";
        *param_2 = 1;
        return 0;
      case 4:
        if (bVar1 == 0) {
          param_1[4] = (int)L"images\\icon_race_rna_troll.png";
          *param_2 = 1;
          return 0;
        }
        param_1[4] = (int)L"images\\icon_race_lineage_troll.png";
        *param_2 = 1;
        return 0;
      }
      if (bVar1 != 0) {
        param_1[4] = (int)L"images\\icon_race_lineage_random.png";
        *param_2 = 1;
        return 0;
      }
      param_1[4] = (int)L"images\\icon_race_rna_random.png";
    }
    *param_2 = 1;
  }
  return 0;
}



// 0042a7f0  CTeam3ColumnList1::vf02

void CTeam3ColumnList1::vf02(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x50) = 0;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0042a800  CTeam3ColumnList2::vf02

void CTeam3ColumnList2::vf02(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x50) = 1;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0042a820  FUN_0042a820

undefined4 FUN_0042a820(void)

{
  int *in_ECX;
  
  if ((*in_ECX == 0) && (in_ECX[1] == -0x80000000)) {
    return 1;
  }
  return 0;
}



// 0042a8a0  FUN_0042a8a0

void FUN_0042a8a0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = uRam00000000;
    *(undefined4 *)(in_ECX + 0x4c) = uRam00000004;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0042a8e0  FUN_0042a8e0

uint FUN_0042a8e0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) != iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) != *(int *)(param_1 + 0x44));
}



// 0042a920  FUN_0042a920

int FUN_0042a920(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e37a0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3598,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e37a0 != 0)) {
      *(undefined1 *)(DAT_011e37a0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e37a0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e37a0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e37a0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e37a0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e37a0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00429920(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e37a0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e37a0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e37a0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e37a0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042aac0  FUN_0042aac0

int FUN_0042aac0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5b28 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5920,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5b28 != 0)) {
      *(undefined1 *)(DAT_011e5b28 + 0x27) = 1;
      *(undefined1 *)(DAT_011e5b28 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5b28) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5b28)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5b28 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5b28 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00429920(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e5b28 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5b28 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5b28 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5b28 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042ac80  FUN_0042ac80

int FUN_0042ac80(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4828 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e4620,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4828 != 0)) {
      *(undefined1 *)(DAT_011e4828 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4828 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4828) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4828)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4828 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4828 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00429920(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e4828 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4828 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e4828 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e4828 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042ae20  CSRBaseLobby::vf03

undefined4 CSRBaseLobby::vf03(int param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_66 [90];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b6b8;
  local_c = ExceptionList;
  if (((*(char *)((int)in_ECX + 0x3517e) != '\0') || (*(char *)((int)in_ECX + 0x3517f) != '\0')) ||
     (*(char *)((int)in_ECX + 0x3510b) != '\0')) {
    *param_3 = 1;
    return 0;
  }
  ExceptionList = &local_c;
  if (param_1 == in_ECX[3]) {
    *(undefined1 *)((int)in_ECX + 0x3517f) = 1;
    FUN_004277f0();
    if (DAT_011b63e9 == '\0') {
      iVar3 = FUN_00429d50(in_ECX[0xd453]);
      iVar4 = FUN_00429d50(in_ECX[0xd452]);
      if (1 < iVar4 + iVar3) {
        DAT_0109ac39 = 0;
        FUN_00711da0(0,in_ECX[0xb]);
        std::bad_alloc::ctor_dtor(in_ECX[1],3);
        goto LAB_0042b104;
      }
    }
    FUN_00712a80();
  }
  else {
    if (param_1 == in_ECX[0xd456]) {
      FUN_004277f0();
      FUN_00712a80();
      goto LAB_0042b10a;
    }
    if (param_1 == in_ECX[0xd457]) {
      FUN_004277f0();
      FUN_00429c60(in_ECX[0xd456]);
      FUN_00429c60(in_ECX[0xd457]);
      FUN_00429c60(in_ECX[0xd458]);
      FUN_00429c60(in_ECX[0xd459]);
      (**(code **)(*in_ECX + 0x4c))();
      goto LAB_0042b10a;
    }
    if (param_1 == in_ECX[0xd446]) {
      FUN_007128a0(in_ECX[0xb]);
    }
    else {
      if (param_1 == in_ECX[0xd447]) {
        *param_3 = 1;
        if ((DAT_011b63f3 != '\0') && (DAT_011b6400 < 1.0)) {
          ExceptionList = pvVar1;
          return 0;
        }
        if (DAT_011b63dd != '\0') {
          AK::SoundEngine::RenderAudio_dup();
          uStack_4 = 0;
          iVar3 = *(int *)(DAT_01279fd8 + 0x20) * 0x50 + 0x38 + DAT_01279fd8;
          if (((DAT_0193e588 == 7) && (cVar2 = FUN_0063d930(iVar3), cVar2 != '\0')) &&
             ((iVar3 = FUN_00680ca0(iVar3), iVar3 != 0 && (*(char *)(iVar3 + 0x1f6) != '\0')))) {
            uVar5 = FUN_00682d10();
            fVar6 = (float10)FUN_0042a010(uVar5);
            fVar7 = (float10)FUN_0069ba20();
            if ((float10)(double)fVar6 - fVar7 < (float10)1) {
              uStack_4 = 0xffffffff;
              FUN_00631560();
              ExceptionList = local_c;
              return 0;
            }
          }
          uStack_4 = 0xffffffff;
          FUN_00631560();
        }
        if ((DAT_011b63ed != '\0') && (DAT_011b63f2 != '\0')) {
          FUN_00711da0(0,in_ECX[0xb]);
        }
        if ((DAT_011b63f4 == 0) || (DAT_011b63f4 == 1)) {
          *(undefined1 *)((int)in_ECX + 0x3510b) = 1;
          DAT_010efab0 = DAT_011b63f4 == 0;
          DAT_0109ac39 = 0;
          DAT_011e37a4 = 0;
          FUN_0042a920(in_ECX[0xb],in_ECX[0xc],1);
        }
        goto LAB_0042b10a;
      }
      if (param_1 == in_ECX[0xd443]) {
        *(undefined1 *)((int)in_ECX + 0x3517e) = 1;
        FUN_00712a00();
      }
      else if (param_1 == in_ECX[0xd444]) {
        FUN_00712b90(in_ECX[0xb]);
      }
      else {
        if (param_1 != in_ECX[0xd44a]) goto LAB_0042b10a;
        DAT_0109ac39 = 0;
        FUN_0042ac80(in_ECX[0xb],4,1,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
      }
    }
  }
LAB_0042b104:
  *param_3 = 1;
LAB_0042b10a:
  if ((param_1 == in_ECX[0xd452]) || (param_1 == in_ECX[0xd453])) {
    iVar3 = FUN_00429cb0(param_1);
    if (*(char *)((uint)(param_1 != in_ECX[0xd452]) * 0x10 + iVar3 + 0x34fe4 + (int)in_ECX) == '\0')
    {
      iVar3 = iVar3 + (uint)(param_1 != in_ECX[0xd452]) * 0x10;
      uVar5 = Netlib::UserIdentifier::ctor_dtor
                        (in_ECX[iVar3 * 2 + 0xd402],in_ECX[iVar3 * 2 + 0xd403]);
      FUN_0042a8a0(uVar5);
      FUN_0042aac0(in_ECX[0xb],4,1);
    }
    *param_3 = 1;
  }
  if ((param_1 != in_ECX[3]) && (param_1 != in_ECX[0xd443])) {
    FUN_004277d0();
  }
  if (*param_3 == 0) {
    uVar5 = CSRLogo::vf03(param_1,param_2,param_3);
    ExceptionList = local_c;
    return uVar5;
  }
  ExceptionList = local_c;
  return 0;
}



// 0042b1e0  CSRBaseLobby::vf02

void CSRBaseLobby::vf02(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int *local_4;
  
  DAT_0109ac39 = 1;
  *(undefined1 *)(in_ECX + 0xd463) = 0;
  *(undefined1 *)(in_ECX + 0xd460) = 0;
  *(undefined1 *)(in_ECX + 0xd442) = 1;
  *(undefined1 *)((int)in_ECX + 0x35109) = 0;
  *(undefined1 *)((int)in_ECX + 0x3518d) = 1;
  local_4 = in_ECX;
  iVar3 = FUN_00427b20(L"btn_Launch",in_ECX + 0xd443);
  if (iVar3 != 0) {
    in_ECX[0xd443] = 0;
  }
  iVar3 = FUN_00427b20(L"btn_Ready",in_ECX + 0xd444);
  if (iVar3 != 0) {
    in_ECX[0xd444] = 0;
  }
  iVar3 = FUN_00427b20(L"btn_SetUp",in_ECX + 0xd445);
  if (iVar3 != 0) {
    in_ECX[0xd445] = 0;
  }
  iVar3 = FUN_00427b20(L"btn_Bots",in_ECX + 0xd448);
  if (iVar3 != 0) {
    in_ECX[0xd448] = 0;
  }
  iVar3 = FUN_00427b20(L"btn_Team",in_ECX + 0xd446);
  if (iVar3 != 0) {
    in_ECX[0xd446] = 0;
  }
  iVar3 = FUN_00427b20(L"btn_Race",in_ECX + 0xd447);
  if (iVar3 != 0) {
    in_ECX[0xd447] = 0;
  }
  iVar3 = FUN_00427b20(L"btn_Preferences",in_ECX + 0xd44a);
  if (iVar3 != 0) {
    in_ECX[0xd44a] = 0;
  }
  iVar3 = FUN_00427b20(L"txt_session",in_ECX + 0xd44b);
  if (iVar3 != 0) {
    in_ECX[0xd44b] = 0;
  }
  iVar3 = FUN_00427b20(L"txt_hdr",in_ECX + 0xd44f);
  if (iVar3 != 0) {
    in_ECX[0xd44f] = 0;
  }
  iVar3 = FUN_00427b20(L"txt_timer",in_ECX + 0xd44c);
  if (iVar3 != 0) {
    in_ECX[0xd44c] = 0;
  }
  iVar3 = FUN_00427b20(L"txt_GameType",in_ECX + 0xd44d);
  if (iVar3 != 0) {
    in_ECX[0xd44d] = 0;
  }
  iVar3 = FUN_00427b20(L"txt_Map",in_ECX + 0xd44e);
  if (iVar3 != 0) {
    in_ECX[0xd44e] = 0;
  }
  iVar3 = FUN_00427b20(L"XboxVoteButton",in_ECX + 0xd450);
  if (iVar3 != 0) {
    in_ECX[0xd450] = 0;
  }
  iVar3 = FUN_00427b20(L"XboxStatsButton",in_ECX + 0xd451);
  if (iVar3 != 0) {
    in_ECX[0xd451] = 0;
  }
  iVar3 = FUN_00427b20(L"LeaveYes",in_ECX + 0xd456);
  if (iVar3 != 0) {
    in_ECX[0xd456] = 0;
  }
  iVar3 = FUN_00427b20(L"LeaveNo",in_ECX + 0xd457);
  if (iVar3 != 0) {
    in_ECX[0xd457] = 0;
  }
  iVar3 = FUN_00427b20(L"LeaveText",in_ECX + 0xd458);
  if (iVar3 != 0) {
    in_ECX[0xd458] = 0;
  }
  iVar3 = FUN_00427b20(L"LeaveImage",in_ECX + 0xd459);
  if (iVar3 != 0) {
    in_ECX[0xd459] = 0;
  }
  piVar1 = in_ECX + 0xd452;
  FUN_00427b20(L"lobbylist_corp",piVar1);
  piVar2 = in_ECX + 0xd453;
  FUN_00427b20(L"lobbylist_lineage",piVar2);
  FUN_00b75505(*piVar1,&local_4);
  in_ECX[0xd454] = (int)local_4;
  FUN_00b75505(*piVar2,&local_4);
  in_ECX[0xd455] = (int)local_4;
  FUN_00429e00(*piVar1);
  FUN_00429e00(*piVar2);
  FUN_00429c60(*piVar1);
  FUN_00429c60(*piVar2);
  FUN_00429c60(in_ECX[0xd456]);
  FUN_00429c60(in_ECX[0xd457]);
  FUN_00429c60(in_ECX[0xd458]);
  FUN_00429c60(in_ECX[0xd459]);
  FUN_00b816c7(in_ECX[1],L"Host",in_ECX + 0xd45b);
  FUN_00b816c7(in_ECX[1],L"EndHost",in_ECX + 0xd45c);
  FUN_00b816c7(in_ECX[1],L"Client",in_ECX + 0xd45d);
  FUN_00b816c7(in_ECX[1],L"EndClient",in_ECX + 0xd45e);
  *(undefined1 *)((int)in_ECX + 0x26) = 1;
  *(undefined1 *)((int)in_ECX + 0x3517e) = 0;
  *(undefined1 *)((int)in_ECX + 0x3510b) = 0;
  *(undefined1 *)((int)in_ECX + 0x3517f) = 0;
  in_ECX[0xd462] = -0x40800000;
  in_ECX[0xd461] = 0;
  *(undefined1 *)((int)in_ECX + 0x3518e) = 0;
  FUN_00429cf0(*piVar2);
  FUN_00429cf0(*piVar1);
  iVar3 = 0;
  do {
    FUN_0074a1b0(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  *(undefined1 *)(in_ECX + 0xd45f) = DAT_011b63ef;
  (**(code **)(*in_ECX + 0x4c))();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0042b570  FUN_0042b570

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



// 0042b6d0  FUN_0042b6d0

undefined1 FUN_0042b6d0(void)

{
  undefined1 uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = 0;
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_4 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_4] != 0)) {
    iVar2 = FUN_00737990(&local_4);
    uVar1 = *(undefined1 *)(iVar2 + 0x106);
  }
  return uVar1;
}



// 0042b710  CSRBaseLobby::vf12

void CSRBaseLobby::vf12(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  wchar_t **ppwVar7;
  undefined ***pppuVar8;
  char local_b1;
  int local_b0;
  undefined4 uStack_ac;
  int local_a8;
  undefined **local_a4;
  undefined **local_a0;
  wchar_t *local_9c [4];
  wchar_t *local_8c;
  wchar_t *local_88;
  wchar_t *local_84;
  wchar_t *local_80;
  wchar_t *local_7c;
  wchar_t *local_78;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54 [21];
  
  if (DAT_0193e588 != 7) goto LAB_0042bb76;
  if (DAT_011b63ed == '\0') {
    cVar2 = FUN_00682cf0();
    if (cVar2 == '\0') {
      uVar4 = *(undefined4 *)(in_ECX + 0x3513c);
      local_a0 = (undefined **)0xf0e5c0;
      local_9c[0] = L"DEDICATED SERVER";
      local_9c[1] = L"DEDICATED SERVER";
      local_9c[2] = L"DEDICATED SERVER";
      local_9c[3] = L"DEDICATED SERVER";
      local_8c = L"DEDICATED SERVER";
      local_88 = L"DEDICATED SERVER";
      local_84 = L"DEDICATED SERVER";
      local_80 = L"DEDICATED SERVER";
      local_7c = L"DEDICATED SERVER";
      local_78 = L"DEDICATED SERVER";
    }
    else {
      local_a0 = (undefined **)0xf0e5e4;
      local_9c[0] = L"PUBLIC MATCH";
      local_9c[1] = L"PUBLIC MATCH";
      local_9c[2] = L"PUBLIC MATCH";
      local_9c[3] = L"PUBLIC MATCH";
      local_8c = L"PUBLIC MATCH";
      local_88 = L"PUBLIC MATCH";
      local_84 = L"PUBLIC MATCH";
      local_80 = L"PUBLIC MATCH";
      local_7c = L"PUBLIC MATCH";
      local_78 = L"PUBLIC MATCH";
      uVar4 = *(undefined4 *)(in_ECX + 0x3513c);
    }
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x3513c);
    local_a0 = (undefined **)0xf0e600;
    local_9c[0] = L"PRIVATE MATCH";
    local_9c[1] = L"PRIVATE MATCH";
    local_9c[2] = L"PRIVATE MATCH";
    local_9c[3] = L"PRIVATE MATCH";
    local_8c = L"PRIVATE MATCH";
    local_88 = L"PRIVATE MATCH";
    local_84 = L"PRIVATE MATCH";
    local_80 = L"PRIVATE MATCH";
    local_7c = L"PRIVATE MATCH";
    local_78 = L"PRIVATE MATCH";
  }
  FUN_00429d90(uVar4);
  local_a8 = FUN_00680cd0();
  if (*(char *)(local_a8 + 0xc9) == '\0') {
    *(undefined1 *)(in_ECX + 0x35109) = 0;
  }
  else {
    bVar1 = true;
    local_a4 = (undefined **)0x0;
    local_b0 = 0;
    iVar3 = FUN_00680cd0();
    if (iVar3 == -0xd0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(iVar3 + 0x118);
    }
    local_58 = *puVar5;
    local_54[0] = puVar5[1];
    puVar5 = (undefined4 *)(iVar3 + 0xd4);
    ppwVar7 = local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppwVar7 = (wchar_t *)*puVar5;
      puVar5 = puVar5 + 1;
      ppwVar7 = ppwVar7 + 1;
    }
    local_a0 = Netlib::UserIdentifier::vftable;
    cVar2 = FUN_0063d930(&local_a0);
    if (cVar2 != '\0') {
      uVar4 = Netlib::UserIdentifier::ctor_dtor(local_54);
      local_a8 = FUN_00680ca0(uVar4);
    }
    if (iVar3 == -0x120) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(iVar3 + 0x168);
    }
    uStack_5c = *puVar5;
    local_58 = puVar5[1];
    puVar5 = (undefined4 *)(iVar3 + 0x124);
    pppuVar8 = &local_a0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pppuVar8 = (undefined **)*puVar5;
      puVar5 = puVar5 + 1;
      pppuVar8 = pppuVar8 + 1;
    }
    local_a4 = Netlib::UserIdentifier::vftable;
    cVar2 = FUN_0063d930(&local_a4);
    if (cVar2 == '\0') {
      iVar3 = local_b0;
    }
    else {
      uVar4 = Netlib::UserIdentifier::ctor_dtor(&local_a0);
      iVar3 = FUN_00680ca0(uVar4);
    }
    if ((local_a4 != (undefined **)0x0) && (iVar3 != 0)) {
      cVar2 = FUN_0042a8e0(local_a4 + 0x52);
      if (cVar2 == '\0') {
        if (DAT_011b63f4 != *(int *)(iVar3 + 0x18c)) {
          if (*(char *)(in_ECX + 0x35109) == '\0') {
            *(undefined1 *)(in_ECX + 0x3510a) = 1;
            std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x28);
          }
          bVar1 = false;
          *(undefined1 *)(in_ECX + 0x35109) = 1;
        }
      }
      else {
        bVar1 = true;
      }
      if (DAT_011b63dd != '\0') {
        bVar1 = false;
      }
      if (((*(int *)(DAT_011b63d8 + 100) != DAT_011e5b28) || (DAT_011e5b28 == 0)) && (bVar1)) {
        FUN_0042aac0(*(undefined4 *)(in_ECX + 0x2c),4,1);
      }
    }
  }
  iVar3 = local_a8;
  local_b1 = '\0';
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_b0 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_b0] != 0)) {
    iVar6 = FUN_00737990(&local_b0);
    local_b1 = *(char *)(iVar6 + 0x106);
    if ((local_b1 == '\0') ||
       ((DAT_0193e588 == 7 && (iVar6 = FUN_0063d950(), *(int *)(iVar6 + 0xc0) != 0))))
    goto LAB_0042ba31;
    bVar1 = false;
  }
  else {
LAB_0042ba31:
    bVar1 = true;
  }
  if ((((DAT_0127905c == 0) || (*(char *)(in_ECX + 0x3518e) != '\0')) &&
      (cVar2 = FUN_0063d190(), cVar2 != '\0')) && ((*(char *)(in_ECX + 0x3518d) != '\0' && (bVar1)))
     ) {
    *(undefined1 *)(in_ECX + 0x3518d) = 0;
    *(undefined1 *)(in_ECX + 0x3518e) = 0;
    if ((local_b1 == '\0') || (cVar2 = FUN_0042b570(), cVar2 == '\0')) {
      (**(code **)(*DAT_01277b7c + 0x90))();
      FUN_007461e0(&DAT_0109ac98);
      FUN_00744940(0,&DAT_0109ac98);
      local_b0 = *(int *)(iVar3 + 0x20);
      uStack_ac = *(undefined4 *)(iVar3 + 0x24);
      cVar2 = FUN_0042a820();
      if (cVar2 == '\0') {
        uStack_ac = *(undefined4 *)(iVar3 + 0x24);
        uVar4 = *(undefined4 *)(iVar3 + 0x20);
      }
      else {
        uVar4 = DAT_010c7520;
      }
      FUN_00712860(uVar4);
    }
  }
  if (((DAT_011b6407 != '\0') && (cVar2 = FUN_0063d190(), cVar2 != '\0')) && (DAT_010e144c != '\0'))
  {
    FUN_007129c0(0,DAT_010c76cc);
    FUN_007129c0(1,DAT_010c76d0);
    FUN_007129a0(0,DAT_010c76bc);
    FUN_007129a0(1,DAT_010c76c0);
    FUN_007129e0(0,DAT_010c76c4);
    FUN_007129e0(1,DAT_010c76c8);
    return;
  }
LAB_0042bb76:
  cVar2 = FUN_00715510();
  if (cVar2 != '\0') {
    FUN_0074b160(in_ECX + 0x58);
    FUN_0074b160(&DAT_010c76b8);
    *(undefined1 *)(in_ECX + 0x26) = 1;
    if (DAT_011e3590 != (int *)0x0) {
      (**(code **)(*DAT_011e3590 + 0x48))();
    }
    *(undefined1 *)(in_ECX + 0x35180) = 1;
    FUN_00429dd0(*(undefined4 *)(in_ECX + 0x35110));
  }
  return;
}



// 0042bbd0  FUN_0042bbd0

/* WARNING: Removing unreachable block (ram,0x0042bdab) */
/* WARNING: Removing unreachable block (ram,0x0042bdb0) */
/* WARNING: Removing unreachable block (ram,0x0042bdb8) */
/* WARNING: Removing unreachable block (ram,0x0042bdbd) */
/* WARNING: Removing unreachable block (ram,0x0042bdd6) */
/* WARNING: Removing unreachable block (ram,0x0042bdc7) */
/* WARNING: Removing unreachable block (ram,0x0042bdd2) */
/* WARNING: Removing unreachable block (ram,0x0042bddb) */
/* WARNING: Removing unreachable block (ram,0x0042bed0) */
/* WARNING: Removing unreachable block (ram,0x0042bede) */

undefined4 FUN_0042bbd0(char param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b720;
  local_c = ExceptionList;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(DAT_011b63d8 + 0x68);
    if (DAT_011e20f0 == uVar1) {
      uVar2 = DAT_011e20f0;
    }
    else {
      if (DAT_011e20f4 != uVar1) {
        return 0;
      }
      uVar2 = DAT_011e20f4;
    }
    if (uVar2 != 0) {
      uVar2 = DAT_011e20f0;
      if (DAT_011e20f0 != uVar1) {
        uVar2 = (DAT_011e20f4 != uVar1) - 1 & DAT_011e20f4;
      }
      local_34 = uVar2 + 0x58;
      ExceptionList = &local_c;
      *(uint *)(in_ECX + 0xc) = (uint)*(byte *)(in_ECX + 0x50) * 0x1a700 + 0xc + local_34;
      local_24 = in_ECX;
      uVar3 = FUN_0074a1c0((uint)*(byte *)(in_ECX + 0x50));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      *(undefined8 *)(in_ECX + 0x10) = *(undefined8 *)(uVar2 + 0x34f24);
      *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(uVar2 + 0x34f2c);
      *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(uVar2 + 0x34f34);
      puVar6 = (uint *)(uVar2 + 0x34f44);
      *(undefined8 *)(in_ECX + 0x28) = *(undefined8 *)(uVar2 + 0x34f3c);
      iVar7 = in_ECX + 0x30;
      iVar8 = 2;
      do {
        iVar5 = 0;
        do {
          *(bool *)(iVar7 + iVar5) = *puVar6 < 4;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < 0x10);
        iVar7 = iVar7 + 0x10;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      CXUIMultiColDisplayList::vf07();
      iVar8 = 0;
      iVar7 = FUN_00429d50(*(undefined4 *)(in_ECX + 4));
      if (0 < iVar7) {
        do {
          local_38 = 0;
          local_4 = 1;
          iVar7 = FUN_00429d20(*(undefined4 *)(in_ECX + 4));
          uVar3 = FUN_00429b50(iVar7);
          std::bad_alloc::ctor_dtor(uVar3);
          if (iVar7 != 0) {
            iVar5 = (uint)*(byte *)(in_ECX + 0x50) * 0x10 + iVar8;
            if (*(char *)((*(byte *)(in_ECX + 0x50) + 3) * 0x10 + iVar8 + in_ECX) == '\0') {
              if (*(char *)(iVar5 + 0x34ecc + local_34) == '\0') {
                pwVar9 = L"NotMeNotReady";
              }
              else {
                pwVar9 = L"NotMeReady";
              }
            }
            else if (*(char *)(iVar5 + 0x34ecc + local_34) == '\0') {
              pwVar9 = L"MeNotReady";
            }
            else {
              pwVar9 = L"MeReady";
            }
            std::bad_alloc::ctor_dtor(pwVar9);
            if (local_38 != 0) {
              FUN_00429b90(iVar7,0);
              FUN_00429c90(iVar7);
            }
          }
          FUN_00b82e9b(iVar7,&local_30);
          if (local_30 != 0) {
            FUN_00b813d2(local_30,L"txt_15",&local_3c);
            FUN_00b813d2(local_30,L"txt_12",&local_28);
            if ((local_3c != 0) && (local_28 != 0)) {
              uVar3 = FUN_00429e30(*(undefined4 *)(in_ECX + 4));
              FUN_00b830bf(local_3c,uVar3,local_1c);
              local_2c = 0.0;
              FUN_00429bd0(local_3c,&local_2c,local_20);
              FUN_00429c60(local_3c);
              FUN_00429c60(local_28);
              in_ECX = local_24;
            }
          }
          local_4 = 0xffffffff;
          if ((local_38 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_38 + -4)), LVar4 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_38 + -4,DAT_011e86d8);
          }
          iVar8 = iVar8 + 1;
          iVar7 = FUN_00429d50(*(undefined4 *)(in_ECX + 4));
        } while (iVar8 < iVar7);
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00429e00(*(undefined4 *)(in_ECX + 4),DAT_01106d90 ^ (uint)(local_20 + -0x2c));
  }
  ExceptionList = local_c;
  return 0;
}



// 0042bf60  FUN_0042bf60

undefined4 FUN_0042bf60(undefined4 param_1)

{
  int in_ECX;
  
  if ((char)param_1 == '\0') {
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x35148));
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x3514c));
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x3512c),&DAT_011b61d0);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35134),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35138),&DAT_011b5dc0);
  FUN_00429cb0(*(undefined4 *)(in_ECX + 0x35148));
  FUN_00429cb0(*(undefined4 *)(in_ECX + 0x3514c));
  if (*(int *)(in_ECX + 0x35150) != 0) {
    FUN_0042bbd0(param_1);
  }
  if (*(int *)(in_ECX + 0x35154) != 0) {
    FUN_0042bbd0(param_1);
  }
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x35148));
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x3514c));
  return 0;
}



// 0042c040  CPrivateLobby::vf07

void CPrivateLobby::vf07(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  bool bVar3;
  
  iVar2 = in_ECX[0xd461];
  if (iVar2 == 1) {
    iVar2 = FUN_00429d50(in_ECX[0xd453]);
    if (0 < iVar2) {
      FUN_00429cf0(in_ECX[0xd452]);
      iVar2 = in_ECX[0xd453];
      goto LAB_0042c0ce;
    }
LAB_0042c0d6:
    in_ECX[0xd461] = 0;
  }
  else {
    if (iVar2 == 2) {
      iVar2 = FUN_00429d50(in_ECX[0xd452]);
      if (iVar2 == 0) goto LAB_0042c0d6;
      FUN_00429cf0(in_ECX[0xd453]);
      iVar2 = in_ECX[0xd452];
LAB_0042c0ce:
      FUN_00429cf0(iVar2);
      goto LAB_0042c0d6;
    }
    if (iVar2 == 3) {
      FUN_00429cf0(in_ECX[0xd453]);
      iVar2 = in_ECX[0xd452];
      goto LAB_0042c0ce;
    }
  }
  FUN_00b81a47(in_ECX[0xd44c],&DAT_011b5bb8);
  if ((int)(float)in_ECX[0xd462] != (int)DAT_011b6400) {
    if ((int)(float)in_ECX[0xd462] != -1) {
      FUN_00711bb0(L"round_timer");
    }
    in_ECX[0xd462] = (int)DAT_011b6400;
  }
  if (*(char *)((int)in_ECX + 0x26) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x26) = 0;
    FUN_0042bf60((char)in_ECX[0xd460] == '\0');
    bVar3 = (char)in_ECX[0xd45f] == DAT_011b63ef;
    if (!bVar3) {
      *(char *)(in_ECX + 0xd45f) = DAT_011b63ef;
    }
    if (*(char *)((int)in_ECX + 0x3517d) == DAT_011b63f0) {
      if (bVar3) goto LAB_0042c1ca;
    }
    else {
      *(char *)((int)in_ECX + 0x3517d) = DAT_011b63f0;
    }
    if (DAT_011b63ef == '\0') {
      FUN_00b81691(in_ECX[1],in_ECX[0xd45d],in_ECX[0xd45d],in_ECX[0xd45e],0,1);
      iVar2 = in_ECX[0xd446];
    }
    else {
      FUN_00b81691(in_ECX[1],in_ECX[0xd45b],in_ECX[0xd45b],in_ECX[0xd45c],0,1);
      iVar2 = in_ECX[0xd445];
    }
    in_ECX[0x13] = iVar2;
    in_ECX[0x12] = iVar2;
    pcVar1 = *(code **)(*in_ECX + 0x4c);
    in_ECX[0x13] = 0;
    (*pcVar1)();
  }
LAB_0042c1ca:
  iVar2 = FUN_00429c30(in_ECX[0xd443]);
  if ((iVar2 == 0) || ((char)in_ECX[0xd45f] != '\0')) {
    iVar2 = FUN_00429c30(in_ECX[0xd443]);
    if ((iVar2 != 0) || ((char)in_ECX[0xd45f] == '\0')) goto LAB_0042c209;
  }
  (**(code **)(*in_ECX + 0x4c))();
LAB_0042c209:
  (**(code **)(*in_ECX + 0x50))();
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0042c240  FUN_0042c240

void FUN_0042c240(void)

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



// 0042c260  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0042c280  FUN_0042c280

void FUN_0042c280(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042c2b0  FUN_0042c2b0

void FUN_0042c2b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042c2e0  FUN_0042c2e0

void FUN_0042c2e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042c310  FUN_0042c310

void FUN_0042c310(void)

{
  FUN_0042c240();
  w_memset();
  return;
}



// 0042c330  FUN_0042c330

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



// 0042c370  FUN_0042c370

void FUN_0042c370(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042c280(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042c3a0  FUN_0042c3a0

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



// 0042c3e0  FUN_0042c3e0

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



// 0042c420  FUN_0042c420

void FUN_0042c420(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042c2e0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042c4e0  FUN_0042c4e0

void FUN_0042c4e0(void)

{
  DAT_010ef760 = 1;
  return;
}



// 0042c500  FUN_0042c500

undefined4 FUN_0042c500(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    return 0;
  }
  return 1;
}



// 0042c580  CPublicLobby::vf13
// (thunk/external - skipped)

// 0042c590  CPrivateLobby::vf04

void CPrivateLobby::vf04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b748;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0x35168)) {
    DAT_010ef760 = 0;
    local_4 = 0;
    CPublicLobby::vf04(param_1,param_2,param_3);
    DAT_010ef760 = 1;
    ExceptionList = local_c;
    return;
  }
  CPublicLobby::vf04(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0042c620  FUN_0042c620

void FUN_0042c620(void)

{
  char cVar1;
  
  cVar1 = FUN_0042b6d0();
  if (cVar1 == '\0') {
    return;
  }
  FUN_0042b570();
  return;
}



// 0042c640  CPublicLobby::vf03

undefined4 CPublicLobby::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x35114)) {
    *param_3 = 1;
  }
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    DAT_0109ac39 = 0;
    std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),6);
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    uVar1 = CSRBaseLobby::vf03(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



// 0042c6a0  CPublicLobby::vf0C

undefined4 CPublicLobby::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(char *)(in_ECX + 0x3510a) == '\0') {
      FUN_00712a80();
      FUN_00712a60(1);
      FUN_00712aa0();
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    }
    *param_2 = 1;
  }
  else {
    DAT_0109ac39 = 1;
  }
  *(undefined1 *)(in_ECX + 0x3510a) = 0;
  if (*param_2 == 0) {
    uVar1 = CPrivateLobby::vf0C(param_1,param_2);
    return uVar1;
  }
  return 0;
}



// 0042c710  CPublicLobby::vf14

void CPublicLobby::vf14(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = FUN_0042c3a0(*(undefined4 *)(in_ECX + 0x35148));
  iVar2 = FUN_0042c3a0(*(undefined4 *)(in_ECX + 0x3514c));
  if (iVar1 == iVar2) {
    if (iVar1 == -1) {
      return;
    }
    iVar3 = *(int *)(in_ECX + 0x35150);
    iVar2 = iVar1;
  }
  else if (iVar1 == -1) {
    iVar3 = *(int *)(in_ECX + 0x35154);
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x35150);
    iVar2 = iVar1;
  }
  if (iVar3 != 0) {
    if (*(char *)((*(byte *)(iVar3 + 0x50) + 3) * 0x10 + iVar2 + iVar3) != '\0') {
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"publicme",L"publicme",L"endpublicme");
      *(undefined1 *)(in_ECX + 0x34) = 0;
      return;
    }
    FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),L"publicnotme",L"publicnotme",L"endpublicnotme");
    *(undefined1 *)(in_ECX + 0x34) = 0;
  }
  return;
}



// 0042c8d0  FUN_0042c8d0

int FUN_0042c8d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3168 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e2f60,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3168 != 0)) {
      *(undefined1 *)(DAT_011e3168 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3168 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3168) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3168)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3168 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3168 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0042c2b0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3168 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3168 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042ca70  FUN_0042ca70

int FUN_0042ca70(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3590 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3388,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3590 != 0)) {
      *(undefined1 *)(DAT_011e3590 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3590 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3590) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3590)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3590 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3590 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_0042c2b0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3590 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3590 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3590 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3590 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042cc10  CPrivateLobby::vf02

undefined4 CPrivateLobby::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  DAT_011e20f0 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  uVar1 = CSRBaseLobby::vf02(param_1,param_2);
  if (3 < *(uint *)(in_ECX + 0x2c)) {
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      *(uint *)(in_ECX + 0x2c) = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      *(undefined4 *)(in_ECX + 0x2c) = 4;
    }
  }
  iVar2 = FUN_00427b20(L"btn_Stop",(undefined4 *)(in_ECX + 0x35168));
  if (iVar2 != 0) {
    *(undefined4 *)(in_ECX + 0x35168) = 0;
  }
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"CountdownHost",in_ECX + 0x35190);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endCountdownHost",in_ECX + 0x35194);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"CountdownClient",in_ECX + 0x35198);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endCountdownClient",in_ECX + 0x3519c);
  *(undefined1 *)(in_ECX + 0x351a1) = 0;
  *(undefined1 *)(in_ECX + 0x351a0) = 0;
  *(undefined1 *)(in_ECX + 0x351a2) = 0;
  *(undefined1 *)(in_ECX + 0x351a3) = 1;
  return uVar1;
}



// 0042cd00  CPrivateLobby::vf03

undefined4 CPrivateLobby::vf03(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b778;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0x35114)) {
    FUN_004277d0(uVar1);
    *param_3 = 1;
    FUN_0042c8d0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    goto LAB_0042ce3e;
  }
  if (param_1 != *(int *)(in_ECX + 0x3510c)) {
    if (param_1 == *(int *)(in_ECX + 0x35120)) {
      FUN_004277d0(uVar1);
      *param_3 = 1;
      FUN_0042ca70(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    }
    else {
      if (((param_1 == *(int *)(in_ECX + 0xc)) && (*(char *)(in_ECX + 0x3517e) != '\0')) &&
         (DAT_011b63ef != '\0')) {
        FUN_004277f0();
      }
      else {
        if (param_1 != *(int *)(in_ECX + 0x35168)) goto LAB_0042ce3e;
        FUN_004277d0(uVar1);
      }
      *param_3 = 1;
      *(undefined1 *)(in_ECX + 0x3517e) = 0;
      FUN_00712a40();
    }
    goto LAB_0042ce3e;
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    uVar1 = FUN_00641520();
    uVar2 = (**(code **)(DAT_0193e520 + 0x1c))();
    if (uVar2 < uVar1) {
      std::bad_alloc::ctor_dtor(0,0xd);
    }
    else {
      if ((DAT_0193e588 == 0) || (DAT_0193e52c != 1)) goto LAB_0042cdcb;
      *(undefined1 *)(in_ECX + 0x3517e) = 1;
      FUN_00712a20();
    }
    *param_3 = 1;
  }
LAB_0042cdcb:
  uStack_4 = 0xffffffff;
  FUN_00631560();
LAB_0042ce3e:
  if (*param_3 == 0) {
    uVar3 = CSRBaseLobby::vf03(param_1,param_2,param_3);
  }
  else {
    uVar3 = 0;
  }
  ExceptionList = local_c;
  return uVar3;
}



// 0042ce70  CPublicLobby::vf02

undefined4 CPublicLobby::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e20f4 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  CSRBaseLobby::vf02(param_1,param_2);
  if (3 < *(uint *)(in_ECX + 0x2c)) {
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      *(uint *)(in_ECX + 0x2c) = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      *(undefined4 *)(in_ECX + 0x2c) = 4;
    }
  }
  *(undefined1 *)(in_ECX + 0x35190) = 0;
  if (DAT_011b63e8 == '\0') {
    if (*(uint *)(in_ECX + 0x2c) < 4) {
      std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(in_ECX + 0x2c));
    }
    *(undefined1 *)(in_ECX + 0x35190) = 1;
  }
  *(undefined4 *)(in_ECX + 0x35194) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x35198) = 0xffffffff;
  FUN_0042c420(*(undefined4 *)(in_ECX + 0x35118));
  FUN_0042c370(*(undefined4 *)(in_ECX + 0x35118));
  AK::SoundEngine::RenderAudio_dup();
  if ((DAT_0193ebec == '\0') && (DAT_0193ebf6 == '\0')) {
    FUN_0042c420(*(undefined4 *)(in_ECX + 0x35118));
    FUN_0042c370(*(undefined4 *)(in_ECX + 0x35118));
    FUN_0042c3e0(*(undefined4 *)(in_ECX + 0x35118));
  }
  FUN_00631560();
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x3511c);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x3511c);
  *(undefined1 *)(in_ECX + 0x35191) = 0;
  return 0;
}



// 0042d010  CPrivateLobby::vf12

void CPrivateLobby::vf12(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b7b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSRBaseLobby::vf12(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  if ((*(char *)(in_ECX + 0x351a0) == DAT_011b63f3) && (*(char *)(in_ECX + 0x351a3) == '\0'))
  goto LAB_0042d12e;
  *(undefined1 *)(in_ECX + 0x351a3) = 0;
  bVar6 = DAT_011b63f3 == '\0';
  *(char *)(in_ECX + 0x351a0) = DAT_011b63f3;
  if (bVar6) {
    if (DAT_011b63ef == '\0') {
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x35174),
                   *(undefined4 *)(in_ECX + 0x35174),*(undefined4 *)(in_ECX + 0x35178),0,1);
      goto LAB_0042d12e;
    }
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x3516c),
                 *(undefined4 *)(in_ECX + 0x3516c),*(undefined4 *)(in_ECX + 0x35170),0,1);
    uVar2 = *(undefined4 *)(in_ECX + 0x3510c);
  }
  else {
    if (DAT_011b63ef == '\0') {
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x35198),
                   *(undefined4 *)(in_ECX + 0x35198),*(undefined4 *)(in_ECX + 0x3519c),0,1);
      goto LAB_0042d12e;
    }
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x35190),
                 *(undefined4 *)(in_ECX + 0x35190),*(undefined4 *)(in_ECX + 0x35194),0,1);
    iVar5 = *(int *)(in_ECX + 0x35168);
    iVar3 = FUN_00b8099a();
    if (iVar3 == iVar5) goto LAB_0042d12e;
    FUN_00427ca0(*(undefined4 *)(in_ECX + 0x35168));
    FUN_00b809bb(*(undefined4 *)(in_ECX + 0x35168));
    uVar2 = *(undefined4 *)(in_ECX + 0x35168);
  }
  *(undefined4 *)(in_ECX + 0x48) = uVar2;
  *(undefined4 *)(in_ECX + 0x4c) = uVar2;
LAB_0042d12e:
  if ((DAT_011b63ef != '\0') && (*(char *)(in_ECX + 0x351a0) != '\0')) {
    iVar5 = *(int *)(in_ECX + 0x35168);
    iVar3 = FUN_00b8099a();
    if (iVar3 != iVar5) {
      FUN_00427ca0(*(undefined4 *)(in_ECX + 0x35168));
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x35168));
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x35168);
      *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x35168);
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f480 == 0) || (DAT_0193f480 == 1)) {
      if (((DAT_011b63ef != '\0') && (*(char *)(in_ECX + 0x3517e) != '\0')) &&
         (DAT_011b63f3 == '\0')) {
        FUN_00712a00();
      }
      if (*(char *)(in_ECX + 0x351a2) != '\0') {
        *(undefined1 *)(in_ECX + 0x351a2) = 0;
        uStack_14 = 0;
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        iStack_10 = FUN_0063d950();
        iVar5 = *(int *)(iStack_10 + 0x54);
        iStack_10 = iStack_10 + 0x60;
        if (iVar5 != iStack_10) {
          do {
            cVar1 = FUN_00466dc0();
            if (cVar1 == '\0') break;
            iVar3 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0x50),0,
                                    &Netlib::User::RTTI_Type_Descriptor,
                                    &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
            iVar5 = *(int *)(iVar5 + 0x54);
            cVar1 = FUN_00641a60(iVar3 + 0xa8);
            if (cVar1 != '\0') {
              iVar4 = FUN_00641a70(iVar3 + 0xa8);
              if (*(char *)(iVar4 + 0x1b1) != '\0') {
                std::bad_alloc::ctor_dtor(iVar3 + 0xf4);
              }
            }
          } while (iVar5 != iStack_10);
        }
        cVar1 = FUN_00466dc0();
        if (cVar1 == '\0') {
          std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x36,0,&uStack_14);
        }
        thunk_FUN_004020f0();
      }
    }
    else if ((*(char *)(in_ECX + 0x351a2) == '\0') &&
            ((DAT_0193f324 == '\0' && (*(undefined1 *)(in_ECX + 0x351a2) = 1, DAT_011b63ef != '\0'))
            )) {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x35);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 0042d2e0  CPublicLobby::vf12

void CPublicLobby::vf12(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  undefined1 auStack_6c [2];
  undefined1 uStack_6a;
  char cStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [80];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b7d8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_6c;
  ExceptionList = &local_c;
  CSRBaseLobby::vf12(DAT_01106d90 ^ (uint)(auStack_6c + -0x10));
  if (*(char *)(in_ECX + 0x35191) == '\0') {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if (((DAT_019401c8 == 7) && (DAT_0193e588 == 7)) && (uVar4 = FUN_00641520(), 1 < uVar4)) {
      iVar5 = FUN_0063d950();
      iVar8 = *(int *)(iVar5 + 0x54);
      bVar1 = false;
      while (iVar8 != iVar5 + 0x60) {
        iVar6 = __RTDynamicCast(*(undefined4 *)(iVar8 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
        if (iVar6 == 0) goto LAB_0042d434;
        uVar7 = FUN_0063d940(iVar6 + 0x58,0,&Netlib::User::RTTI_Type_Descriptor,
                             &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar6 = __RTDynamicCast(uVar7);
        if (iVar6 == 0) goto LAB_0042d434;
        iVar8 = *(int *)(iVar8 + 0x54);
        if (*(int *)(iVar6 + 0x18c) != DAT_011b63f4) {
          bVar1 = true;
        }
      }
      *(undefined1 *)(in_ECX + 0x35191) = 1;
      if (bVar1) {
        if (DAT_01941768 == '\0') {
          if (DAT_011b63dd == '\0') {
            uVar7 = 0x3c;
          }
          else {
            uVar7 = 0x3e;
          }
          std::bad_alloc::ctor_dtor(0,uVar7);
          DAT_01941768 = '\x01';
        }
      }
      else {
        if (DAT_01941768 != '\0') {
          std::bad_alloc::ctor_dtor(0,0x3d);
        }
        DAT_01941768 = '\0';
      }
    }
LAB_0042d434:
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  (**(code **)(*DAT_01277b7c + 0x90))();
  if (DAT_0193e588 != 7) goto LAB_0042d6f1;
  uVar7 = (**(code **)(DAT_0193e520 + 0x1c))();
  iVar8 = FUN_00743940(uVar7);
  iVar5 = FUN_0074a1d0(1);
  iVar6 = FUN_0074a1d0(0);
  cVar3 = DAT_011b63dd;
  if (((iVar5 + iVar6 < iVar8) && (DAT_011b63dd == '\0')) && (cVar2 = FUN_0040f8e0(), cVar2 == '\0')
     ) {
    if (*(int *)(DAT_011b63d8 + 100) != 0) {
      FUN_00427780(0xff);
    }
    iVar8 = FUN_00680cd0();
    if (*(char *)(iVar8 + 8) != '\0') {
      FUN_0068b0a0(0,0x40a00000);
    }
    FUN_00421670(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    goto LAB_0042d6f1;
  }
  if (*(char *)(in_ECX + 0x35190) != '\0') {
    if ((DAT_011b63f4 == 0) || (DAT_011b63f4 == 1)) {
      DAT_010efab0 = DAT_011b63f4 == 0;
      DAT_0109ac39 = 0;
      FUN_0042a920(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *(undefined1 *)(in_ECX + 0x35190) = 0;
    }
    goto LAB_0042d6f1;
  }
  if ((((DAT_0127905c == 0) || (cVar3 == '\0')) || (3 < *(uint *)(in_ECX + 0x2c))) ||
     (Netlib::Moniker::ctor_dtor((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] + 8), DAT_0193e588 != 7))
  goto LAB_0042d6f1;
  iVar8 = FUN_0075b0b0(0);
  if (iVar8 < 1) {
LAB_0042d5bf:
    cStack_69 = '\0';
  }
  else {
    FUN_004e8df0(1);
    iVar8 = FUN_0075b130(&uStack_68);
    cStack_69 = '\x01';
    if (iVar8 < 1) goto LAB_0042d5bf;
  }
  uVar4 = FUN_00641520();
  cVar3 = FUN_0063d930(auStack_60);
  if ((cVar3 != '\0') && (1 < uVar4)) {
    iVar8 = FUN_00680ca0(auStack_60);
    piVar9 = (int *)FUN_00680d90(iVar8 + 0xa8);
    iVar8 = FUN_00680cd0();
    cVar3 = (**(code **)(*piVar9 + 8))();
    if (cVar3 == '\0') {
      if (*(int *)(iVar8 + 0x8c) == 2) {
        iVar5 = *(int *)(in_ECX + 0x35194);
        if (iVar5 == -1) {
          *(undefined4 *)(in_ECX + 0x35194) = *(undefined4 *)(iVar8 + 0x98);
        }
        else {
          if (cStack_69 == '\0') {
            uVar4 = FUN_0040f8e0();
            iVar6 = (uVar4 & 0xff) * 2;
          }
          else {
            iVar6 = 0;
          }
          if (iVar5 == (*(int *)(iVar8 + 0x98) - iVar6) + -1) {
            if ((DAT_019401c8 == 7) && (DAT_01940f64 == '\0')) {
              FUN_00698ec0();
              uStack_68 = 0x12;
              (**(code **)(DAT_01940160 + 0x14))(&uStack_68);
            }
            if (DAT_0193f324 == '\0') {
              uStack_64 = 0x12;
              (**(code **)(DAT_0193e520 + 0x14))(&uStack_64);
              DAT_0109ac39 = 1;
            }
          }
        }
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x35194) = 0xffffffff;
    }
  }
LAB_0042d6f1:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_6c);
  return;
}



// 0042d710  CSRNullScreen::vf02

undefined4 CSRNullScreen::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e2300 = in_ECX;
  FUN_00423690(in_ECX,0,0);
  return 0;
}



// 0042d730  CSRNullScreen::vf03

undefined4 CSRNullScreen::vf03(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}



// 0042d740  CSRNullScreen::vf07

undefined4 CSRNullScreen::vf07(void)

{
  return 0;
}



// 0042d750  FUN_0042d750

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



// 0042d770  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0042d790  FUN_0042d790

void FUN_0042d790(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042d750();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042d7c0  FUN_0042d7c0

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



// 0042d800  FUN_0042d800

void FUN_0042d800(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042d790(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042d830  FUN_0042d830

void FUN_0042d830(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_0042d7c0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 0042d8b0  CSRBasicTrainingLoading::ctor_dtor

void CSRBasicTrainingLoading::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00b8173a(in_ECX[0x1d],0xffffffff);
  FUN_00b7bd38(in_ECX[0x1d]);
  FUN_00b8551d(in_ECX[1],0x3ef);
  DAT_011e2510 = 0;
  return;
}



// 0042d8f0  CSRBasicTrainingLoading::vf08

void CSRBasicTrainingLoading::vf08(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) + 1;
  if (*(int *)(in_ECX + 0xb8) < 0x5f) {
    FUN_00b81c03(*(undefined4 *)(in_ECX + 0x54),*(int *)(in_ECX + 0xb8));
  }
  *param_2 = 1;
  CSRMainMenu::vf08(param_1,param_2);
  return;
}



// 0042d930  FUN_0042d930

void FUN_0042d930(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  
  fVar5 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0xa8) = (double)fVar5;
  do {
    iVar2 = FUN_00487f60();
    iVar2 = iVar2 % 0x4c;
    iVar3 = 0;
    piVar4 = (int *)(in_ECX + 0x7c);
    do {
      if (*piVar4 == iVar2) {
        iVar2 = -1;
      }
      if (*piVar4 == -1) {
        *(int *)(in_ECX + 0x7c + iVar3 * 4) = iVar2;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 10);
    if (iVar2 != -1) {
      FUN_00b813d2(*(undefined4 *)(in_ECX + 0x74),(&PTR_u_sniperrifle1_010ef850)[iVar2],
                   (undefined4 *)(in_ECX + 0x78));
      uVar1 = *(undefined4 *)(in_ECX + 0x5c);
      FUN_00b81a6f(*(undefined4 *)(in_ECX + 0x78));
      FUN_0042d830(uVar1);
      return;
    }
  } while( true );
}



// 0042d9c0  CSRBasicTrainingLoading::vf07

void CSRBasicTrainingLoading::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00671f90();
  if ((float10)10.0 < fVar1 - (float10)*(double *)(in_ECX + 0xa8)) {
    FUN_0042d930();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0042da00  CSRBasicTrainingLoading::vf02

/* WARNING: Removing unreachable block (ram,0x0042de0a) */
/* WARNING: Removing unreachable block (ram,0x0042de14) */
/* WARNING: Removing unreachable block (ram,0x0042ddbf) */
/* WARNING: Removing unreachable block (ram,0x0042ddc9) */
/* WARNING: Removing unreachable block (ram,0x0042dd99) */
/* WARNING: Removing unreachable block (ram,0x0042dda3) */
/* WARNING: Removing unreachable block (ram,0x0042dde5) */
/* WARNING: Removing unreachable block (ram,0x0042ddef) */
/* WARNING: Removing unreachable block (ram,0x0042de30) */
/* WARNING: Removing unreachable block (ram,0x0042de3a) */

undefined4 CSRBasicTrainingLoading::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  wchar_t *pwVar7;
  undefined1 auStack_1e [18];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b828;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  DAT_011e2510 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 100;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  FUN_00b84cee(L"SR_ContextHelp_Tips",&DAT_00f0d35c,in_ECX + 0x74);
  fVar6 = (float10)FUN_00671f90(uVar3);
  *(double *)(in_ECX + 0xa8) = (double)fVar6;
  *(undefined4 *)(in_ECX + 0x7c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x90) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x94) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x98) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  local_4 = 4;
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar4 = FUN_00744f60(&DAT_010eea08);
  switch(*(undefined4 *)(iVar4 + 0x48)) {
  case 0:
  case 1:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter1");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter1");
    std::bad_alloc::ctor_dtor(L"img_chapter1_vision");
    std::bad_alloc::ctor_dtor(L"img_chapter1_teleport");
    pwVar7 = L"img_chapter1_glider";
    break;
  case 2:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter2");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter2");
    std::bad_alloc::ctor_dtor(L"img_chapter2_tree");
    pwVar7 = L"img_chapter2_resurrect";
    break;
  case 3:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter3");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter3");
    std::bad_alloc::ctor_dtor(L"img_chapter3_gust");
    pwVar7 = L"img_chapter3_strangle";
    break;
  case 4:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter4");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter4");
    std::bad_alloc::ctor_dtor(L"img_chapter4_smartlink");
    pwVar7 = L"img_chapter4_troll+minigun";
    break;
  case 5:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter5");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter5");
    std::bad_alloc::ctor_dtor(L"img_chapter5_dwarf");
    std::bad_alloc::ctor_dtor(L"img_chapter5_antimagic");
    pwVar7 = L"img_chapter5_summon";
    break;
  case 6:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter6");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter6");
    std::bad_alloc::ctor_dtor(L"img_chapter6_elf+katana");
    std::bad_alloc::ctor_dtor(L"img_chapter6_smoke");
    pwVar7 = L"img_chapter6_wired";
    break;
  default:
    goto LAB_0042dc66;
  }
  std::bad_alloc::ctor_dtor(pwVar7);
LAB_0042dc66:
  iVar4 = FUN_00427b20(0,(undefined4 *)(in_ECX + 0x58));
  if (iVar4 != 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  iVar4 = FUN_00427b20(0,(undefined4 *)(in_ECX + 0x5c));
  if (iVar4 != 0) {
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  iVar4 = FUN_00427b20(0,(undefined4 *)(in_ECX + 0x60));
  if (iVar4 != 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  puVar1 = (undefined4 *)(in_ECX + 100);
  iVar4 = FUN_00427b20(0,puVar1);
  if (iVar4 != 0) {
    *puVar1 = 0;
  }
  puVar2 = (undefined4 *)(in_ECX + 0x68);
  iVar4 = FUN_00427b20(0,puVar2);
  if (iVar4 != 0) {
    *puVar2 = 0;
  }
  FUN_0042d800(*(undefined4 *)(in_ECX + 0x58));
  FUN_0042d800(*(undefined4 *)(in_ECX + 0x5c));
  FUN_0042d800(*(undefined4 *)(in_ECX + 0x60));
  FUN_0042d800(*puVar1);
  FUN_0042d800(*puVar2);
  FUN_0042d800(*(undefined4 *)(in_ECX + 0x6c));
  FUN_0042d800(*(undefined4 *)(in_ECX + 0x70));
  FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0x3ef,0x32);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  FUN_00427b20(L"SR_ProgressBar",puVar1);
  FUN_00b81b85(*puVar1,*(undefined4 *)(in_ECX + 0xb0),*(undefined4 *)(in_ECX + 0xb4));
  FUN_00b81c03(*puVar1,0);
  uVar5 = CXUIBaseScene::vf02(param_1,param_2);
  ExceptionList = local_c;
  return uVar5;
}



// 0042de90  CSRUploadingLog::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CSRUploadingLog::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  _DAT_011e2720 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"UploadingStatus",in_ECX + 0x54);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0042def0  FUN_0042def0

void FUN_0042def0(void)

{
  int in_ECX;
  
  FUN_0062f9b0();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0042df30  Netlib::DyconetConnectionIdentifier::vf00

void Netlib::DyconetConnectionIdentifier::vf00(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) && (*(int *)(in_ECX + 0x4c) == -0x80000000)) {
    w__vsnprintf_s();
    return;
  }
  w__vsnprintf_s();
  return;
}



// 0042dff0  FUN_0042dff0

void FUN_0042dff0(void)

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



// 0042e010  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0042e030  FUN_0042e030

void FUN_0042e030(void)

{
  FUN_0042dff0();
  w_memset();
  return;
}



// 0042e050  FUN_0042e050

void FUN_0042e050(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e0b0  FUN_0042e0b0

void FUN_0042e0b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e0e0  FUN_0042e0e0

void FUN_0042e0e0(void)

{
  FUN_0042dff0();
  w_memset();
  return;
}



// 0042e100  FUN_0042e100

void FUN_0042e100(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e130  FUN_0042e130

void FUN_0042e130(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e160  FUN_0042e160

void FUN_0042e160(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e190  FUN_0042e190

void FUN_0042e190(void)

{
  FUN_0042dff0();
  w_memset();
  return;
}



// 0042e1b0  FUN_0042e1b0

void FUN_0042e1b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e1e0  FUN_0042e1e0

void FUN_0042e1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0042e210  FUN_0042e210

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



// 0042e260  FUN_0042e260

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



// 0042e2c0  FUN_0042e2c0

void FUN_0042e2c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e050(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042e2f0  FUN_0042e2f0

undefined4 FUN_0042e2f0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042e0e0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0042e330  FUN_0042e330

void FUN_0042e330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e100(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042e360  FUN_0042e360

undefined4 FUN_0042e360(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042e130(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0042e390  FUN_0042e390

int FUN_0042e390(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042e160(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0042e3d0  FUN_0042e3d0

int FUN_0042e3d0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042e160(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0042e410  FUN_0042e410

undefined4 FUN_0042e410(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042e190(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 0042e450  FUN_0042e450

void FUN_0042e450(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e1b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042e480  FUN_0042e480

void FUN_0042e480(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e0b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042e4b0  FUN_0042e4b0

void FUN_0042e4b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0042e1e0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042e4e0  FUN_0042e4e0

undefined4 FUN_0042e4e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0042e210(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// 0042e520  FUN_0042e520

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



// 0042e560  FUN_0042e560

int FUN_0042e560(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0042e330();
  if ((iVar1 < 0) || (iVar2 = FUN_0042e520(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0042e450();
  return iVar1;
}



// 0042e680  CPrivateMatchBase::vf02

void CPrivateMatchBase::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  FUN_00427b20(L"btn_CreateMatch",puVar1);
  FUN_00427b20(L"list_Game",in_ECX + 0x58);
  FUN_00427b20(L"graphic_map",in_ECX + 0x80);
  iVar3 = FUN_00427b20(L"txt_GameStatus",(undefined4 *)(in_ECX + 0x60));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_Players",(undefined4 *)(in_ECX + 100));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_CurrentScore",(undefined4 *)(in_ECX + 0x68));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_Password",(undefined4 *)(in_ECX + 0x6c));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_Map",(undefined4 *)(in_ECX + 0x70));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_GameType",(undefined4 *)(in_ECX + 0x74));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  iVar3 = FUN_00427b20(L"txt_searching",(undefined4 *)(in_ECX + 0x7c));
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  puVar2 = (undefined4 *)(in_ECX + 0x5c);
  iVar3 = FUN_00427b20(L"XboxRefreshButton",puVar2);
  if (iVar3 != 0) {
    *puVar2 = 0;
  }
  FUN_0042e2c0(*puVar2);
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0xc));
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0x14));
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),&DAT_00f0d35c);
  FUN_0042e480(*(undefined4 *)(in_ECX + 0x58));
  puVar2 = (undefined4 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined1 *)(in_ECX + 0x85) = 1;
  *(undefined1 *)(in_ECX + 0x86) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  iVar3 = FUN_00427b20(L"NATText",puVar2);
  if (iVar3 != 0) {
    *puVar2 = 0;
  }
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0x7c));
  FUN_0042e2c0(*puVar2);
  FUN_0042e480(*puVar1);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"Blink",in_ECX + 0x88);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"BlinkReset",in_ECX + 0x8c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"Match",in_ECX + 0x90);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndMatch",in_ECX + 0x94);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"EndTransTo",in_ECX + 0x98);
  FUN_00427ca0(*(undefined4 *)(in_ECX + 0x48));
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0042e8c0  CPrivateMatchBase::vf04

undefined4 CPrivateMatchBase::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0x54)) {
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      FUN_0042e330(*(undefined4 *)(in_ECX + 0x58));
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0xc)) {
      FUN_0042e330(*(undefined4 *)(in_ECX + 0x58));
      return 0;
    }
    if (param_1 != *(int *)(in_ECX + 0x14)) {
      if (param_1 == *(int *)(in_ECX + 0x58)) {
        iVar1 = FUN_0042e2f0(*(int *)(in_ECX + 0x58));
        if (iVar1 == -1) {
          FUN_0042e330(*(undefined4 *)(in_ECX + 0x58));
        }
      }
      return 0;
    }
  }
  FUN_0042e330(*(undefined4 *)(in_ECX + 0x58));
  return 0;
}



// 0042e950  CPrivateMatchBase::vf09

undefined4 CPrivateMatchBase::vf09(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1[1] == *(int *)(in_ECX + 0x54)) {
    iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 0x58));
    if (0 < iVar1) {
      if (*param_1 == 0) {
        FUN_0042e390(*(undefined4 *)(in_ECX + 0x58));
      }
      FUN_0042e560();
    }
  }
  return 0;
}



// 0042e9a0  CPrivateMatchBase::vf12

void CPrivateMatchBase::vf12(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00713bd0(*(undefined1 *)(in_ECX + 0x85));
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0x26) = 1;
  }
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0x7c));
  *(undefined1 *)(in_ECX + 0x85) = 0;
  return;
}



// 0042e9e0  FUN_0042e9e0

undefined4 FUN_0042e9e0(void)

{
  DAT_011dcdcc = 0;
  return 0;
}



// 0042ea00  FUN_0042ea00

undefined4 FUN_0042ea00(int *param_1,undefined4 *param_2)

{
  if (param_1[1] == 0) {
    param_1[3] = (int)(&DAT_011b6434 + *param_1 * 0x20c);
    *param_2 = 1;
    return 0;
  }
  if (param_1[1] == 1) {
    param_1[3] = (int)(&DAT_011d6454 + *param_1 * 0x208);
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 1;
}



// 0042ea70  FUN_0042ea70

undefined4 FUN_0042ea70(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_011dcdcc;
  *param_2 = 1;
  return 0;
}



// 0042ea90  FUN_0042ea90

undefined4 FUN_0042ea90(int *param_1,undefined4 *param_2)

{
  param_1[1] = (&DAT_011b6848)[*param_1 * 0x106];
  *param_2 = 1;
  return 0;
}



// 0042eac0  FUN_0042eac0

undefined4 FUN_0042eac0(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// 0042eaf0  CPrivateMatchXboxLive::vf12

void CPrivateMatchXboxLive::vf12(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  *(bool *)(in_ECX + 0x9c) = DAT_011019d9 == '\0';
  iVar2 = FUN_00b809a0(0xff);
  uVar3 = *(undefined4 *)(in_ECX + 0x90);
  uVar4 = *(undefined4 *)(in_ECX + 0x94);
  if (iVar2 == *(int *)(in_ECX + 0x54)) {
    uVar3 = *(undefined4 *)(in_ECX + 0x98);
    uVar4 = uVar3;
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar3,uVar3,uVar4,0,1);
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0x78));
  cVar1 = FUN_00713bd0(*(undefined1 *)(in_ECX + 0x85));
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0x26) = 1;
  }
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0x7c));
  *(undefined1 *)(in_ECX + 0x85) = 0;
  return;
}



// 0042eba0  CPrivateMatchSysLink::vf02

void CPrivateMatchSysLink::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e2d44 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  CPrivateMatchBase::vf02(param_1,param_2);
  return;
}



// 0042ebd0  CPrivateMatchLocal::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CPrivateMatchLocal::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  _DAT_011e2d48 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  CPrivateMatchBase::vf02(param_1,param_2);
  return;
}



// 0042ec20  w_InterlockedIncrement

void w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 0042ec50  w_vswprintf_s

void w_vswprintf_s(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  vswprintf_s(param_1,0x104,param_2,&param_3);
  return;
}



// 0042ecb0  Netlib::TrunkPortAddress::ctor_dtor

void Netlib::TrunkPortAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  *in_ECX = vftable;
  in_ECX[0x11] = 4;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0x80000000;
  in_ECX[0x14] = 0x80000000;
  return;
}



// 0042ece0  FUN_0042ece0

void FUN_0042ece0(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0x44) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x45) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x46) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x66) = *(undefined4 *)(param_1 + 0x66);
  return;
}



// 0042ed30  FUN_0042ed30

void FUN_0042ed30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x88) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x89) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x8a) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x92) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x9a) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0xa2) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0xaa) = *(undefined4 *)(param_1 + 0x66);
  *(undefined4 *)(in_ECX + 0xb0) = *param_2;
  *(undefined4 *)(in_ECX + 0xb4) = *param_3;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0042edb0  FUN_0042edb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042edb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined7 uStack_9;
  undefined2 local_2;
  
  FUN_004277b0();
  iVar1 = *param_2;
  if (iVar1 == -1) {
    _DAT_011dcdd0 = CONCAT71(uStack_9,1);
    _DAT_011dcdd8 = local_2;
    memset(&DAT_011dcdda,0,0x208);
    return 0;
  }
  _DAT_011dcdd0 = *(undefined8 *)(&DAT_011c30e8 + iVar1 * 10);
  _DAT_011dcdd8 = (&DAT_011c30f0)[iVar1 * 5];
  wcscpy_s(&DAT_011dcdda,0x104,&DAT_011b6434 + iVar1 * 0x20c);
  return 0;
}



// 0042ee50  CPrivateMatchXboxLive::vf02

void CPrivateMatchXboxLive::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e2d40 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    if (DAT_011019d8 == '\0') {
      std::bad_alloc::ctor_dtor(0x1d,0,4);
    }
  }
  else {
    FUN_00421190(*(undefined4 *)(in_ECX + 0x2c),4,1);
  }
  CPrivateMatchBase::vf02(param_1,param_2);
  return;
}



// 0042eec0  CPrivateMatchSysLink::vf12

void CPrivateMatchSysLink::vf12(void)

{
  undefined1 uVar1;
  char cVar2;
  int in_ECX;
  
  uVar1 = FUN_00679db0();
  *(undefined1 *)(in_ECX + 0x9c) = uVar1;
  cVar2 = FUN_00713bd0(*(undefined1 *)(in_ECX + 0x85));
  if (cVar2 != '\0') {
    *(undefined1 *)(in_ECX + 0x26) = 1;
  }
  FUN_0042e2c0(*(undefined4 *)(in_ECX + 0x7c));
  *(undefined1 *)(in_ECX + 0x85) = 0;
  return;
}



// 0042ef10  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  *in_ECX = vftable;
  in_ECX[0x11] = param_1;
  in_ECX[0x12] = param_2;
  in_ECX[0x13] = param_3;
  return;
}



// 0042ef40  CPrivateMatchBase::vf03

void CPrivateMatchBase::vf03(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined1 auStack_18c [4];
  undefined4 uStack_188;
  int *local_184;
  undefined4 uStack_180;
  int local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined **ppuStack_170;
  undefined1 uStack_16c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b85b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_18c;
  ExceptionList = &local_c;
  local_17c = param_1;
  local_178 = param_2;
  local_184 = param_3;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    FUN_00712a60();
    FUN_00712aa0();
  }
  else {
    if (param_1 != *(int *)(in_ECX + 0x5c)) {
      if (param_1 == *(int *)(in_ECX + 0x54)) {
        *param_3 = 1;
        if (DAT_011b6404 == '\0') goto LAB_0042efc0;
        FUN_0042e480();
        FUN_004277d0();
        FUN_00712b60();
      }
      else if (param_1 == *(int *)(in_ECX + 0x58)) {
        FUN_004277d0();
        iVar2 = FUN_0042e2f0();
        if (iVar2 < 0) goto LAB_0042efc0;
        if ((&DAT_011b6848)[iVar2 * 0x106] != 0) {
          if (DAT_011c30e4 == 1) {
            iVar2 = FUN_00656190();
            if (iVar2 != 0) {
              Netlib::TrunkPortAddress::ctor_dtor();
              cVar1 = sr::TreeOfLife::vf34_dup();
              if (cVar1 != '\0') {
                cVar1 = FUN_0063a100();
                thunk_FUN_0063a8c0();
                if (cVar1 != '\0') {
                  AK::SoundEngine::RenderAudio_dup();
                  uStack_4 = 0;
                  Netlib::PortAddress::ctor_dtor();
                  Netlib::NetworkAddress::ctor_dtor();
                  uStack_188 = 1;
                  FUN_0042ed30();
                  if ((DAT_019401c8 == 7) && (uVar3 = FUN_00641520(), 1 < uVar3)) {
                    uStack_188 = 1;
                    FUN_00694050();
                  }
                  else {
                    iVar2 = DAT_01279fd8;
                    uStack_128 = 0;
                    uStack_124 = 0x80000000;
                    uStack_16c = 0;
                    ppuStack_170 = Netlib::DyconetConnectionIdentifier::vftable;
                    FUN_0062f9b0();
                    uStack_16c = 0;
                    uStack_188 = 1;
                    uStack_174 = 1;
                    uStack_180 = *(undefined4 *)(iVar2 + 0x1c);
                    (**(code **)(DAT_01940160 + 0x70))
                              (&uStack_180,&uStack_174,&uStack_188,&PTR_vftable_01101d1c);
                  }
                  uStack_4 = 0xffffffff;
                  FUN_00631560();
                }
              }
              param_3 = local_184;
            }
          }
          else {
            std::bad_alloc::ctor_dtor();
          }
        }
      }
      if (*param_3 == 0) {
        CSRLogo::vf03();
      }
      goto LAB_0042efc0;
    }
    thunk_FUN_00b8275b();
    FUN_004277d0();
    *(undefined1 *)(in_ECX + 0x85) = 1;
    *(undefined1 *)(in_ECX + 0x86) = 1;
    FUN_0042e2c0();
  }
  *param_3 = 1;
LAB_0042efc0:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_18c);
  return;
}



// 0042f280  FUN_0042f280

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
  }
  ExceptionList = local_c;
  return;
}



// 0042f530  FUN_0042f530

undefined4 FUN_0042f530(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int in_ECX;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  char *pcVar9;
  bool bVar10;
  char cVar11;
  int local_8;
  
  iVar2 = FUN_0042e2f0(*(undefined4 *)(in_ECX + 0x58));
  local_8 = -1;
  FUN_0042e4b0(*(undefined4 *)(in_ECX + 0x58));
  iVar7 = 0;
  iVar3 = local_8;
  if (0 < DAT_011dcdcc) {
    puVar8 = &DAT_011b6434;
    pcVar9 = &DAT_011c30e8;
    do {
      if (*pcVar9 == '\0') {
        iVar3 = FUN_00636b90(pcVar9 + 2,&DAT_011dcdd2,8);
        cVar11 = iVar3 == 0;
      }
      else {
        cVar11 = DAT_011dcdd0;
      }
      if (cVar11 != '\0') {
        puVar6 = &DAT_011dcdda;
        puVar4 = puVar8;
        do {
          uVar1 = *puVar4;
          bVar10 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_0042f5d6:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_0042f5db;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar10 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_0042f5d6;
          puVar4 = puVar4 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_0042f5db:
        iVar3 = iVar7;
        if (iVar5 == 0) break;
      }
      iVar7 = iVar7 + 1;
      pcVar9 = pcVar9 + 10;
      puVar8 = puVar8 + 0x20c;
      iVar3 = local_8;
    } while (iVar7 < DAT_011dcdcc);
  }
  local_8 = iVar3;
  if (iVar2 != local_8) {
    FUN_0042e560();
  }
  FUN_0042f280();
  return 0;
}



// 0042f620  CPrivateMatchBase::vf0A

undefined4 CPrivateMatchBase::vf0A(void)

{
  FUN_0042f280();
  return 0;
}



// 0042f630  FUN_0042f630

undefined4 FUN_0042f630(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [16];
  
  FUN_0042f530();
  iVar3 = 0;
  iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 0x58));
  if (0 < iVar1) {
    do {
      iVar1 = FUN_0042e360(*(undefined4 *)(in_ECX + 0x58));
      if ((iVar1 != 0) && (FUN_00b82e9b(iVar1,&local_2c), local_2c != 0)) {
        FUN_00b813d2(local_2c,L"txt_btnlabel",&local_28);
        FUN_00b813d2(local_2c,L"txt_mapsize",&local_20);
        FUN_00b813d2(local_2c,L"txt_btnlabel12",&local_1c);
        FUN_00b813d2(local_2c,L"txt_mapsize12",&local_18);
        if ((local_28 != 0) && (((local_20 != 0 && (local_1c != 0)) && (local_18 != 0)))) {
          uVar2 = FUN_0042e4e0(*(undefined4 *)(in_ECX + 0x58));
          FUN_00b830bf(local_28,uVar2,local_10);
          local_24 = 0.0;
          FUN_0042e260(local_28,&local_24,local_14);
          FUN_0042e2c0(local_28);
          FUN_0042e2c0(local_20);
          FUN_0042e2c0(local_1c);
          FUN_0042e2c0(local_18);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 0x58));
    } while (iVar3 < iVar1);
  }
  return 0;
}



// 0042f7c0  CPrivateMatchXboxLive::vf03

void CPrivateMatchXboxLive::vf03(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    std::bad_alloc::ctor_dtor(0x1e,0,4);
  }
  CPrivateMatchBase::vf03(param_1,param_2,param_3);
  return;
}



// 0042f800  CPrivateMatchBase::vf07

void CPrivateMatchBase::vf07(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    *(undefined1 *)(in_ECX + 0x26) = 0;
    FUN_0042f530();
    iVar1 = FUN_00b809a0(0xff);
    if (iVar1 == *(int *)(in_ECX + 0x54)) {
      FUN_0042e330(*(undefined4 *)(in_ECX + 0x58));
    }
    if (*(char *)(in_ECX + 0x86) != '\0') {
      iVar1 = *(int *)(in_ECX + 0x88);
      if ((-1 < iVar1) && (-1 < *(int *)(in_ECX + 0x8c))) {
        FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar1,iVar1,*(int *)(in_ECX + 0x8c),0,0);
      }
      *(undefined1 *)(in_ECX + 0x86) = 0;
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0042f8f0  CPrivateMatch_ConnectionType::vf02

void CPrivateMatch_ConnectionType::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  DAT_011e2f58 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined1 *)(in_ECX + 0x61) = 0;
  FUN_00427b20(L"btn_XboxLive",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"btn_SystemLink",(undefined4 *)(in_ECX + 0x58));
  FUN_00427b20(L"btn_Local",in_ECX + 0x5c);
  if (DAT_011b640b == '\0') {
    uVar1 = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x4c) = uVar1;
    *(undefined4 *)(in_ECX + 0x48) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 0x4c) = uVar1;
    *(undefined4 *)(in_ECX + 0x48) = uVar1;
  }
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0042f980  CPrivateMatch_ConnectionType::vf03

undefined4 CPrivateMatch_ConnectionType::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  if (*(char *)(in_ECX + 0x61) != '\0') {
    *param_3 = 1;
    return 0;
  }
  FUN_004277d0();
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    FUN_00420630(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    *param_3 = 1;
    *(undefined1 *)(in_ECX + 0x61) = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x54)) {
      if (*(char *)(DAT_01279fd8 + 0x2d4) == '\0') {
        if (DAT_011b6409 == '\0') {
          uVar1 = *(undefined4 *)(in_ECX + 4);
          uVar2 = 0x1c;
        }
        else {
          if (*(char *)(in_ECX + 0x60) != '\0') {
            *(undefined1 *)(in_ECX + 0x61) = 1;
            PCNetwork::RaceIdentifier::ctor_dtor(1,0,0,0,0);
            *param_3 = 1;
            return 0;
          }
          uVar1 = *(undefined4 *)(in_ECX + 4);
          uVar2 = 0x3f;
        }
      }
      else {
        uVar1 = *(undefined4 *)(in_ECX + 4);
        uVar2 = 0x31;
      }
      std::bad_alloc::ctor_dtor(uVar1,uVar2);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      if (*(char *)(DAT_01279fd8 + 0x2d4) == '\0') {
        *(undefined1 *)(in_ECX + 0x61) = 1;
        PCNetwork::RaceIdentifier::ctor_dtor(0,0,0,0,0);
        *param_3 = 1;
        return 0;
      }
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x41);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      *(undefined1 *)(in_ECX + 0x61) = 1;
      PCNetwork::RaceIdentifier::ctor_dtor(3,1,0,0,1);
      *param_3 = 1;
      return 0;
    }
  }
  if (*param_3 == 0) {
    uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
  }
  return uVar1;
}



// 0042fb20  CPrivateMatch_ConnectionType::vf12

void CPrivateMatch_ConnectionType::vf12(void)

{
  int in_ECX;
  
  *(bool *)(in_ECX + 0x60) = *(uint *)(DAT_01279fd8 + 0x1c) < 4;
  CSRLogo::vf12();
  return;
}



// 0042fb40  FUN_0042fb40

void FUN_0042fb40(void)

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



// 0042fb60  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0042fb80  FUN_0042fb80

void FUN_0042fb80(void)

{
  FUN_0042fb40();
  w_memset();
  return;
}



// 0042fba0  FUN_0042fba0

void FUN_0042fba0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fbd0  FUN_0042fbd0

void FUN_0042fbd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fc00  FUN_0042fc00

void FUN_0042fc00(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fc30  FUN_0042fc30

void FUN_0042fc30(void)

{
  FUN_0042fb40();
  w_memset();
  return;
}



// 0042fc50  FUN_0042fc50

void FUN_0042fc50(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fc80  FUN_0042fc80

void FUN_0042fc80(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fcb0  FUN_0042fcb0

void FUN_0042fcb0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fce0  FUN_0042fce0

void FUN_0042fce0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fd10  FUN_0042fd10

void FUN_0042fd10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0042fd40  FUN_0042fd40

undefined4 FUN_0042fd40(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042fb80(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0042fd70  FUN_0042fd70

void FUN_0042fd70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fba0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042fda0  FUN_0042fda0

undefined4 FUN_0042fda0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042fc30(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0042fde0  FUN_0042fde0

void FUN_0042fde0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fc50(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042fe10  FUN_0042fe10

undefined4 FUN_0042fe10(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042fc80(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 0042fe40  FUN_0042fe40

int FUN_0042fe40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042fcb0(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0042fe80  FUN_0042fe80

void FUN_0042fe80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fce0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042feb0  FUN_0042feb0

void FUN_0042feb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fc00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042fee0  FUN_0042fee0

void FUN_0042fee0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0042fd10(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 0042ff70  CPrivateMatch_Setup::vf0D

void CPrivateMatch_Setup::vf0D(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = FUN_0042fda0(*(undefined4 *)(DAT_011e316c + 4));
  puVar1 = &DAT_010b74dc + iVar2 * 0x78;
  FUN_00b82f00(*(undefined4 *)(DAT_011e3168 + 0x74),puVar1,puVar1,puVar1);
  CSRLogo::vf0D(param_1,param_2);
  return;
}



// 0042ffd0  FUN_0042ffd0

undefined4 FUN_0042ffd0(void)

{
  undefined4 in_ECX;
  
  DAT_011e316c = in_ECX;
  return 0;
}



// 0042ffe0  FUN_0042ffe0

undefined4 FUN_0042ffe0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0042fee0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fe80(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e316c + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// 00430030  FUN_00430030

undefined4 FUN_00430030(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < DAT_010ba6dc) {
    if (param_1[1] == 0) {
      param_1[3] = (int)(&DAT_0109ac9c + iVar1 * 0x418);
      *param_2 = 1;
      return 0;
    }
    param_1[3] = (int)(&DAT_010b45fc + iVar1 * 0x78);
    *param_2 = 1;
  }
  return 0;
}



// 00430090  FUN_00430090

undefined4 FUN_00430090(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// 004300b0  CMapList::vf03

void CMapList::vf03(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = *param_2;
  puVar1 = &DAT_010b74dc + iVar2 * 0x78;
  FUN_00b82f00(*(undefined4 *)(DAT_011e3168 + 0x74),puVar1,puVar1,puVar1);
  (**(code **)(*DAT_01277b7c + 0x90))();
  FUN_00744940(iVar2,&DAT_0109ac98);
  CSRBaseList::vf03(param_1,param_2,param_3);
  return;
}



// 00430110  FUN_00430110

undefined4 FUN_00430110(int param_1,char param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if ((DAT_011e3170 == 0) || (iVar2 = FUN_00b82cd5(*(undefined4 *)(DAT_011e3170 + 4)), iVar2 == 0))
  {
    uVar4 = *(undefined4 *)(in_ECX + 4);
    if (param_2 != '\0') {
      iVar2 = 0;
      iVar3 = FUN_0042fe40(uVar4);
      if (iVar3 < 1) {
        return 0;
      }
      while (iVar3 = FUN_0042fe10(*(undefined4 *)(in_ECX + 4)), param_1 != iVar3) {
        iVar2 = iVar2 + 1;
        iVar3 = FUN_0042fe40(*(undefined4 *)(in_ECX + 4));
        if (iVar3 <= iVar2) {
          return 0;
        }
      }
      goto LAB_0043013b;
    }
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 4);
  }
  iVar2 = FUN_0042fda0(uVar4);
LAB_0043013b:
  if (iVar2 != -1) {
    puVar1 = &DAT_010b74dc + iVar2 * 0x78;
    FUN_00b82f00(*(undefined4 *)(DAT_011e3168 + 0x74),puVar1,puVar1,puVar1);
    (**(code **)(*DAT_01277b7c + 0x90))();
    FUN_00744940(iVar2,&DAT_0109ac98);
  }
  return 0;
}



// 004301d0  FUN_004301d0

undefined4 FUN_004301d0(void)

{
  undefined4 in_ECX;
  
  DAT_011e3170 = in_ECX;
  return 0;
}



// 004301e0  FUN_004301e0

void FUN_004301e0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0042fda0(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    FUN_00712860((&DAT_010c7520)[iVar1]);
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    FUN_00427780(0xff);
  }
  return;
}



// 00430230  FUN_00430230

undefined4 FUN_00430230(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
      FUN_00712860((&DAT_010c7520)[iVar2]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(0xff);
      *param_3 = 1;
    }
  }
  return 0;
}



// 004302e0  FUN_004302e0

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



// 00430330  FUN_00430330

undefined4 FUN_00430330(int *param_1,undefined4 *param_2)

{
  if ((param_1[1] == 0) && (*param_1 < DAT_010c76b0)) {
    param_1[3] = (int)(&DAT_010ba6e0 + *param_1 * 0x418);
    *param_2 = 1;
  }
  return 0;
}



// 00430370  FUN_00430370

undefined4 FUN_00430370(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// 00430390  FUN_00430390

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



// 00430530  CPrivateMatch_Setup::vf02

void CPrivateMatch_Setup::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  DAT_011e3168 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"list_maps",(undefined4 *)(in_ECX + 0x6c));
  FUN_00427b20(L"list_games",in_ECX + 0x70);
  FUN_00427b20(L"graphic_map",in_ECX + 0x74);
  puVar2 = (undefined4 *)(in_ECX + 0x78);
  FUN_00427b20(L"XboxAdvancedSetup",puVar2);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"maps",(undefined4 *)(in_ECX + 0x54));
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endmaps",in_ECX + 0x58);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"games",in_ECX + 0x5c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endgames",in_ECX + 0x60);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"popup",in_ECX + 100);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endpopup",in_ECX + 0x68);
  FUN_0042feb0(*puVar2);
  FUN_0042fd70(*puVar2);
  uVar1 = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *puVar2;
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,*(undefined4 *)(in_ECX + 0x58),0,0);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x6c);
  puVar2 = (undefined4 *)(DAT_011e316c + 4);
  FUN_0042fee0(*(undefined4 *)(DAT_011e316c + 4));
  FUN_0042fde0(*puVar2);
  FUN_0042fe80(*puVar2);
  uVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e316c + 4));
  FUN_00b809bb(uVar1);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 004306a0  CSRMainMenu::vf07
// (thunk/external - skipped)

// 004306b0  FUN_004306b0

void FUN_004306b0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (DAT_01953f7c == '\0') {
    (**(code **)(*DAT_01277b7c + 0x90))();
    iStack_4 = param_1 >> 0x1f;
    iStack_8 = param_1;
    iVar1 = FUN_00744dc0(&iStack_8);
    iStack_c = 0;
    FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&iStack_c);
    if (iStack_c != 0) {
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype0",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype1",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype2",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,L"txt_help_privatematch_gametype3",&param_1);
      FUN_0042fd70(iStack_c);
      FUN_00b813d2(iStack_c,*(undefined4 *)(iVar1 + 0x20),&param_1);
      FUN_0042fd70(iStack_c);
    }
  }
  return;
}



// 004307d0  FUN_004307d0

void FUN_004307d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0042fda0(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    if (DAT_010c76b0 == 1) {
      FUN_00712860((&DAT_010ba3bc)[iVar1]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
      return;
    }
    FUN_004302e0();
    FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
                 *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
    FUN_00427ca0(*(undefined4 *)(DAT_011e3170 + 4));
  }
  return;
}



// 00430860  FUN_00430860

undefined4 FUN_00430860(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e316c + 4)), param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
      if (DAT_010c76b0 == 1) {
        FUN_00712860((&DAT_010ba3bc)[iVar3]);
        *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
        FUN_00427780(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
        *param_3 = 1;
        return 0;
      }
      puVar4 = (undefined4 *)(DAT_011e3170 + 4);
      FUN_0042fee0(*(undefined4 *)(DAT_011e3170 + 4));
      FUN_0042fde0(*puVar4);
      FUN_0042fe80(*puVar4);
      uVar2 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4));
      FUN_00b809bb(uVar2);
      FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
                   *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e3170 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 004309b0  CGameTypeList::vf03

void CGameTypeList::vf03(undefined4 param_1,int *param_2,undefined4 param_3)

{
  FUN_004306b0((&DAT_010c7520)[*param_2]);
  CSRBaseList::vf03(param_1,param_2,param_3);
  return;
}



// 004309f0  CPrivateMatch_Setup::vf03

undefined4 CPrivateMatch_Setup::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    if (param_1 == *(int *)(in_ECX + 0x10)) {
      iVar1 = FUN_0042fd40(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 == 0) {
        FUN_004307d0();
      }
      else {
        FUN_004301e0();
      }
    }
    else if (param_1 == *(int *)(in_ECX + 0x18)) {
      FUN_004277d0();
      *param_3 = 1;
      FUN_00430390(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    }
    if (*param_3 == 0) {
      uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar2;
    }
    return 0;
  }
  if (0 < DAT_011b640c) {
    if (DAT_011b640c < 3) {
      iVar1 = FUN_0042fd40(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 != 0) {
        FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x54),
                     *(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),0,0);
        FUN_00427ca0(*(undefined4 *)(DAT_011e316c + 4));
        goto LAB_00430a87;
      }
    }
    else if (DAT_011b640c != 3) goto LAB_00430a87;
    iVar1 = FUN_0042fd40(*(undefined4 *)(DAT_011e3170 + 4));
    if (iVar1 == 0) {
      FUN_00427780(0xff);
    }
    else {
      FUN_004301e0();
    }
  }
LAB_00430a87:
  FUN_004277f0();
  *param_3 = 1;
  return 0;
}



// 00430b50  FUN_00430b50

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



// 00430b70  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00430bd0  FUN_00430bd0

void FUN_00430bd0(void)

{
  FUN_00430b50();
  w_memset();
  return;
}



// 00430bf0  FUN_00430bf0

void FUN_00430bf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430c50  FUN_00430c50

void FUN_00430c50(void)

{
  FUN_00430b50();
  w_memset();
  return;
}



// 00430c70  FUN_00430c70

void FUN_00430c70(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430ca0  FUN_00430ca0

void FUN_00430ca0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430cd0  FUN_00430cd0

void FUN_00430cd0(void)

{
  FUN_00430b50();
  w_memset();
  return;
}



// 00430cf0  FUN_00430cf0

void FUN_00430cf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00430b50();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430d20  FUN_00430d20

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



// 00430d60  FUN_00430d60

undefined4 FUN_00430d60(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430bd0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00430d90  FUN_00430d90

void FUN_00430d90(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430bf0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00430dc0  FUN_00430dc0

undefined4 FUN_00430dc0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430c50(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00430e00  FUN_00430e00

void FUN_00430e00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430c70(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00430e30  FUN_00430e30

int FUN_00430e30(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00430ca0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00430e70  FUN_00430e70

undefined4 FUN_00430e70(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430cd0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00430eb0  FUN_00430eb0

void FUN_00430eb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430cf0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00430ee0  FUN_00430ee0

void FUN_00430ee0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00430d20(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00430f20  FUN_00430f20

void FUN_00430f20(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00430d20(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00430f60  FUN_00430f60

undefined4 FUN_00430f60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00430e70();
  iVar2 = FUN_00430e30();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00430fa0  FUN_00430fa0

int FUN_00430fa0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00430e00();
  if ((iVar1 < 0) || (iVar2 = FUN_00430f60(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00430eb0();
  return iVar1;
}



// 00431000  FUN_00431000

void FUN_00431000(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b7bd38(*in_ECX);
  if (-1 < iVar1) {
    *in_ECX = 0;
  }
  return;
}



// 00431090  FUN_00431090

void FUN_00431090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  FUN_00b81239(param_1,&local_c);
  return;
}



// 004310e0  FUN_004310e0

void FUN_004310e0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  iVar2 = 0;
  FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x1c),&local_18);
  FUN_00b810a1(local_18,&local_20);
  while ((local_20 != 0 && (iVar2 == 0))) {
    iVar1 = FUN_00430d60(local_20);
    if (iVar1 != 0) {
      local_1c = iVar2;
      FUN_00b85c4f(local_14);
      FUN_00b75693(local_20,L"TextColor",&local_1c);
      FUN_00b75993(local_20,local_1c,0,local_14);
      FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextColor",&local_1c);
      FUN_00b77cf1(*(undefined4 *)(in_ECX + 0x78),local_1c,0,local_14);
      iVar2 = FUN_00b81a6f(local_20);
      thunk_FUN_00b85cb4(local_14);
    }
    FUN_00b81119(local_20,&local_20);
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x78),iVar2);
  FUN_00430d90(*(undefined4 *)(in_ECX + 0x1c));
  return;
}



// 004311e0  FUN_004311e0

void FUN_004311e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85da5(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  thunk_FUN_00b85cb4(local_14);
  return;
}



// 00431240  FUN_00431240

void FUN_00431240(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (iVar1 < 0) {
    thunk_FUN_00b85cb4(local_14);
    return;
  }
  FUN_00b85d38(local_14,*param_3);
  FUN_00b77cf1(param_1,local_18,0,local_14);
  thunk_FUN_00b85cb4(local_14);
  return;
}



// 004312b0  FUN_004312b0

void FUN_004312b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85d1c(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  thunk_FUN_00b85cb4(local_14);
  return;
}



// 00431310  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  FUN_00b85c4f(in_ECX);
  return;
}



// 00431410  CPrivateMatch_Setup_Advanced::vf03

undefined4 CPrivateMatch_Setup_Advanced::vf03(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
    uVar2 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar2 < 4) {
      iVar3 = FUN_00430dc0(*(undefined4 *)(in_ECX + 0x60));
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = (uint)(iVar3 != 1) * 4 + 0xc;
      }
      *(int *)(in_ECX + 0x58) = iVar3;
      iVar3 = FUN_00430dc0(*(undefined4 *)(in_ECX + 100));
      *(bool *)(in_ECX + 0x5c) = iVar3 == 1;
      iVar3 = FUN_00430dc0(*(undefined4 *)(in_ECX + 0x6c));
      FUN_00712b20(iVar3 == 0);
      cVar1 = *(char *)(in_ECX + 0x5e);
      iVar3 = FUN_00430dc0(*(undefined4 *)(in_ECX + 0x70));
      *(bool *)(in_ECX + 0x5e) = iVar3 == 1;
      if ((iVar3 == 1) && (cVar1 == '\0')) {
        FUN_0042b570();
      }
      std::bad_alloc::ctor_dtor(0x29,in_ECX + 0x54,0xc,uVar2);
    }
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x74)) {
      FUN_004277d0();
      FUN_0042ac80(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x18)) {
      *(undefined1 *)(in_ECX + 0x7d) = 1;
      *param_3 = 1;
      return 0;
    }
  }
  if (*param_3 == 0) {
    uVar4 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar4;
  }
  return 0;
}



// 00431540  CPrivateMatch_Setup_Advanced::vf12

void CPrivateMatch_Setup_Advanced::vf12(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x7c) != '\0') || (*(char *)(in_ECX + 0x7d) != '\0')) {
    if (*(char *)(in_ECX + 0x7d) == '\0') {
      FUN_0074a4c0(in_ECX + 0x54);
    }
    else {
      FUN_0074a310(in_ECX + 0x54);
    }
    FUN_00430fa0();
    FUN_00430fa0();
    FUN_0068ce30();
    FUN_00430fa0();
    FUN_00430fa0();
    *(undefined1 *)(in_ECX + 0x7c) = 0;
    *(undefined1 *)(in_ECX + 0x7d) = 0;
  }
  FUN_004310e0();
  CSRLogo::vf12();
  return;
}



// 004315f0  FUN_004315f0

void FUN_004315f0(void)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 local_8;
  uint local_4;
  
  pwVar1 = L"SpinnerMatchPrivacy";
  local_4 = (uint)DAT_01268cf8;
  iVar2 = 0;
  do {
    local_8 = 0;
    FUN_00427b20(pwVar1,&local_8);
    FUN_00430f20(local_8);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_SpinnerMatchPrivacy_00f0fad0)[iVar2 * 0xd];
  } while (pwVar1 != (wchar_t *)0x0);
  pwVar1 = L"txt_MaxSize";
  iVar2 = 0;
  ppuVar3 = &PTR_u_Max_Players_00f0f9d0 + local_4;
  do {
    local_8 = 0;
    FUN_00427b20(pwVar1,&local_8);
    FUN_00b81a47(local_8,*ppuVar3);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_txt_MaxSize_00f0f9c8)[iVar2 * 0xd];
    ppuVar3 = ppuVar3 + 0xd;
  } while (pwVar1 != (wchar_t *)0x0);
  pwVar1 = L"XboxBackButton";
  iVar2 = 0;
  do {
    local_4 = 0;
    FUN_00427b20(pwVar1,&local_4);
    FUN_00430ee0(local_4);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_XboxBackButton_00f0f8c0)[iVar2 * 0xd];
  } while (pwVar1 != (wchar_t *)0x0);
  return;
}



// 00431710  FUN_00431710

void FUN_00431710(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x78) != 0) && (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x78)), iVar1 == 0))
  {
    return;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x78));
  iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x78));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// 00431750  FUN_00431750

void FUN_00431750(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85d54(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  thunk_FUN_00b85cb4(local_14);
  return;
}



// 004317d0  FUN_004317d0

void FUN_004317d0(void)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_3c;
  wchar_t *local_38;
  wchar_t *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x78) != 0) {
    iVar3 = FUN_00b755f3(*(int *)(in_ECX + 0x78));
    if (iVar3 == 0) goto LAB_00431828;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x78));
  iVar3 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x78));
  if (-1 < iVar3) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
LAB_00431828:
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(&DAT_00f10b00,&local_38);
  pwVar1 = local_38;
  local_34 = L"SR_frame_popup_large";
  FUN_004311e0(local_38,L"Visual",&local_34);
  local_2c = 0x43370000;
  local_28 = 0xbf800000;
  local_24 = 0;
  FUN_00b81239(pwVar1,&local_2c);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"frame",&local_38);
  FUN_00430d90(local_38);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"frame_header_text",&local_38);
  local_34 = L"SR_frame_header_text_popup";
  FUN_004311e0(local_38,L"Visual",&local_34);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxBackButton",&local_38);
  pwVar1 = local_38;
  FUN_00b83298(local_38,0x43480000,0x42200000);
  local_2c = 0x443c2000;
  local_28 = 0x440ac000;
  local_24 = 0;
  FUN_00b81239(pwVar1,&local_2c);
  local_38 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxSettingsButton",&local_38);
  pwVar1 = local_38;
  FUN_00b83298(local_38,0x43480000,0x42200000);
  FUN_00430d90(pwVar1);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxXButton",&local_34);
  pwVar2 = local_34;
  FUN_00b83298(local_34,0x43960000,0x42200000);
  local_2c = 0x43638000;
  local_28 = 0x440ac000;
  local_24 = 0;
  FUN_00b81239(pwVar2,&local_2c);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"XboxPartyButton",&local_34);
  local_2c = 0x450e0800;
  local_28 = 0x440ac000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  FUN_00430d90(pwVar1);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"SpinnerMaxSize",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x431c0000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  FUN_004311e0(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"SpinnerHandicapping",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x43440000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  FUN_004311e0(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"SpinnerMatchPrivacy",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x436c0000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  FUN_004311e0(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"SpinnerUse_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x438a0000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  FUN_004311e0(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"txt_Change_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43670000;
  local_28 = 0x439e0000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  FUN_00430d90(pwVar1);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"txt_MaxSize",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x43200000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  FUN_00431750(pwVar1,L"TextColor",&local_38);
  local_38 = (wchar_t *)0x41700000;
  FUN_00431240(pwVar1,L"PointSize",&local_38);
  local_38 = (wchar_t *)0x4;
  FUN_004312b0(pwVar1,L"TextStyle",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"txt_Handicapping",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x43480000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  FUN_00431750(pwVar1,L"TextColor",&local_38);
  local_38 = (wchar_t *)0x41700000;
  FUN_00431240(pwVar1,L"PointSize",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"txt_Server",&local_34);
  FUN_00430d90(local_34);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"txt_MatchPrivacy",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x43700000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  FUN_00431750(pwVar1,L"TextColor",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"txt_Use_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x438c0000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  FUN_00431750(pwVar1,L"TextColor",&local_38);
  local_34 = (wchar_t *)0x0;
  FUN_00427b20(L"btn_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x43a00000;
  local_24 = 0;
  FUN_00b81239(local_34,&local_2c);
  local_38 = L"SR_spinner_settings_btn";
  FUN_004311e0(pwVar1,L"Visual",&local_38);
  FUN_00430d90(*(undefined4 *)(in_ECX + 0x1c));
  FUN_00b7bcff(L"XuiText",&local_30);
  *(undefined4 *)(in_ECX + 0x78) = local_30;
  FUN_00430d90(local_30);
  local_2c = 0x438fc000;
  local_28 = 0x43d48000;
  local_24 = 0;
  FUN_00b81239(*(undefined4 *)(in_ECX + 0x78),&local_2c);
  FUN_00b83298(*(undefined4 *)(in_ECX + 0x78),0x44160000,0x42e60000);
  local_3c = 0;
  FUN_00b85c4f(local_20);
  local_4 = 0;
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x1c),L"TextColor",&local_3c);
  FUN_00b75993(*(undefined4 *)(in_ECX + 0x1c),local_3c,0,local_20);
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextColor",&local_3c);
  FUN_00b77cf1(*(undefined4 *)(in_ECX + 0x78),local_3c,0,local_20);
  local_34 = (wchar_t *)0x41700000;
  FUN_00431240(*(undefined4 *)(in_ECX + 0x78),L"PointSize",&local_34);
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextStyle",&local_3c);
  FUN_00b85d1c(local_20,0);
  FUN_00b77cf1(*(undefined4 *)(in_ECX + 0x78),local_3c,0,local_20);
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),&DAT_00f10950,&local_3c);
  FUN_00b85da5(local_20,L"RealHelpText");
  FUN_00b77cf1(*(undefined4 *)(in_ECX + 0x78),local_3c,0,local_20);
  FUN_00b81017(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x78));
  FUN_004310e0();
  FUN_004315f0();
  thunk_FUN_00b85cb4(local_20);
  ExceptionList = local_c;
  return;
}



// 00432040  CPrivateMatch_Setup_Advanced::vf02

void CPrivateMatch_Setup_Advanced::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00427b20(L"SpinnerMaxSize",(undefined4 *)(in_ECX + 0x60));
  FUN_00427b20(L"SpinnerHandicapping",in_ECX + 100);
  FUN_00427b20(L"SpinnerServer",(undefined4 *)(in_ECX + 0x68));
  FUN_00427b20(L"SpinnerMatchPrivacy",in_ECX + 0x6c);
  FUN_00427b20(L"SpinnerUse_Preferences",in_ECX + 0x70);
  FUN_00427b20(L"btn_Preferences",in_ECX + 0x74);
  FUN_00430d90(*(undefined4 *)(in_ECX + 0x68));
  *(undefined1 *)(in_ECX + 0x7c) = 1;
  *(undefined1 *)(in_ECX + 0x7d) = 0;
  FUN_004317d0();
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x60);
  DAT_011e3380 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00432100  FUN_00432100

void FUN_00432100(void)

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



// 00432120  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00432140  FUN_00432140

void FUN_00432140(void)

{
  FUN_00432100();
  w_memset();
  return;
}



// 00432160  FUN_00432160

void FUN_00432160(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432190  FUN_00432190

void FUN_00432190(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004321c0  FUN_004321c0

void FUN_004321c0(void)

{
  FUN_00432100();
  w_memset();
  return;
}



// 004321e0  FUN_004321e0

void FUN_004321e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432210  FUN_00432210

undefined4 FUN_00432210(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00432140(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00432250  FUN_00432250

void FUN_00432250(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00432160(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00432280  FUN_00432280

int FUN_00432280(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00432190(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004322c0  FUN_004322c0

undefined4 FUN_004322c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004321c0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00432300  FUN_00432300

void FUN_00432300(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004321e0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00432330  FUN_00432330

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



// 00432370  FUN_00432370

int FUN_00432370(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00432250();
  if ((iVar1 < 0) || (iVar2 = FUN_00432330(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00432300();
  return iVar1;
}



// 004323b0  CBots::vf03

undefined4 CBots::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    uVar1 = FUN_00432210(*(undefined4 *)(in_ECX + 0x54));
    FUN_007129a0(1,uVar1);
    uVar1 = FUN_00432210(*(undefined4 *)(in_ECX + 0x58));
    FUN_007129a0(0,uVar1);
    uVar1 = FUN_00432210(*(undefined4 *)(in_ECX + 0x5c));
    FUN_007129e0(1,uVar1);
    uVar1 = FUN_00432210(*(undefined4 *)(in_ECX + 0x60));
    FUN_007129e0(0,uVar1);
    iVar2 = FUN_00432210(*(undefined4 *)(in_ECX + 100));
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = FUN_00432210(*(undefined4 *)(in_ECX + 100));
    }
    FUN_007129c0(1,uVar1);
    iVar2 = FUN_00432210(*(undefined4 *)(in_ECX + 0x68));
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = FUN_00432210(*(undefined4 *)(in_ECX + 0x68));
    }
    FUN_007129c0(0,uVar1);
    FUN_004277f0();
    FUN_00427780(0xff);
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



// 004324b0  CBots::vf02

void CBots::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e3590 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"spinner_Number_Lineage",in_ECX + 0x54);
  FUN_00427b20(L"spinner_Number_RNA",(undefined4 *)(in_ECX + 0x58));
  FUN_00427b20(L"spinner_Skill_Lineage",in_ECX + 0x5c);
  FUN_00427b20(L"spinner_Skill_RNA",in_ECX + 0x60);
  FUN_00427b20(L"spinner_Race_Lineage",in_ECX + 100);
  FUN_00427b20(L"spinner_Race_RNA",in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00432550  CBots::vf12

void CBots::vf12(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_00432370();
    FUN_00432370();
    FUN_00432370();
    FUN_00432370();
    FUN_00432370();
    FUN_00432370();
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  return;
}



// 00432620  FUN_00432620

void FUN_00432620(undefined1 param_1)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(*in_ECX + 0xc))(in_ECX[0x26],&param_1,&local_4);
  return;
}



// 00432650  FUN_00432650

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



// 00432700  CRace::vf03

undefined4 CRace::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int *in_ECX;
  undefined4 *unaff_retaddr;
  undefined4 uVar1;
  
  if ((param_1 == in_ECX[3]) || (param_1 == in_ECX[0x20])) {
    param_1 = CONCAT31(param_1._1_3_,0xff);
    param_2 = 0;
    (**(code **)(*in_ECX + 0xc))(in_ECX[0x26],&param_1,&param_2);
    *unaff_retaddr = 1;
    return 0;
  }
  if (param_1 == in_ECX[0x1b]) {
    FUN_004277d0();
    uVar1 = 2;
LAB_00432728:
    FUN_00432650(uVar1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == in_ECX[0x1c]) {
    FUN_004277d0();
    uVar1 = 3;
  }
  else {
    if (param_1 == in_ECX[0x1d]) {
      FUN_004277d0();
      FUN_00432650(4);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == in_ECX[0x1e]) {
      FUN_004277d0();
      uVar1 = 1;
      goto LAB_00432728;
    }
    if (param_1 != in_ECX[0x1f]) {
      if (*param_3 == 0) {
        uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
        return uVar1;
      }
      return 0;
    }
    FUN_004277d0();
    uVar1 = 7;
  }
  FUN_00432650(uVar1);
  *param_3 = 1;
  return 0;
}



// 00432800  CRace::vf02

void CRace::vf02(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  DAT_011e37a0 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  DAT_0109ac39 = 0;
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x2c) = *puVar5;
    *(undefined4 *)(in_ECX + 0x30) = puVar5[1];
  }
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"race_rna",in_ECX + 0x54);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endrace_rna",in_ECX + 0x58);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"race_lineage",in_ECX + 0x5c);
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"endrace_lineage",in_ECX + 0x60);
  puVar5 = (undefined4 *)(in_ECX + 100);
  FUN_00427b20(L"race_rna",puVar5);
  puVar1 = (undefined4 *)(in_ECX + 0x68);
  FUN_00427b20(L"race_lineage",puVar1);
  puVar2 = (undefined4 *)(in_ECX + 0x1c);
  puVar3 = (undefined4 *)(in_ECX + 0x7c);
  *(undefined1 *)(in_ECX + 0x88) = 0;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *puVar3 = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *puVar2 = 0;
  if (DAT_010efab0 == '\0') {
    FUN_00b813d2(*puVar1,L"txt_help",puVar2);
    FUN_00b813d2(*puVar1,L"btn_race_dwarf",in_ECX + 0x6c);
    FUN_00b813d2(*puVar1,L"btn_race_elf",in_ECX + 0x70);
    FUN_00b813d2(*puVar1,L"btn_race_troll",in_ECX + 0x74);
    FUN_00b813d2(*puVar1,L"btn_race_human",in_ECX + 0x78);
    FUN_00b813d2(*puVar1,L"btn_race_random",puVar3);
    FUN_00b813d2(*puVar1,L"txt_gamertag",in_ECX + 0x84);
    uVar7 = *puVar1;
  }
  else {
    FUN_00b813d2(*puVar5,L"txt_help",puVar2);
    FUN_00b813d2(*puVar5,L"btn_race_dwarf",in_ECX + 0x6c);
    FUN_00b813d2(*puVar5,L"btn_race_elf",in_ECX + 0x70);
    FUN_00b813d2(*puVar5,L"btn_race_troll",in_ECX + 0x74);
    FUN_00b813d2(*puVar5,L"btn_race_human",in_ECX + 0x78);
    FUN_00b813d2(*puVar5,L"btn_race_random",puVar3);
    FUN_00b813d2(*puVar5,L"txt_gamertag",in_ECX + 0x84);
    uVar7 = *puVar5;
  }
  FUN_00b813d2(uVar7,L"XboxBackButtonLabel",in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0x48) = *puVar3;
  if (DAT_011e37a4 == '\0') {
    piVar4 = (int *)(in_ECX + 0x2c);
    FUN_00711da0(0,*(undefined4 *)(in_ECX + 0x2c));
    FUN_00711d20(0,*piVar4);
    fVar8 = (float10)FUN_00671f90();
    *(double *)(in_ECX + 0x35150) = (double)fVar8;
    uVar7 = *(undefined4 *)(&DAT_010ee104 + DAT_011b63f8 * 4);
    if (((&DAT_0153cdc0)[*piVar4] != 0) && (iVar6 = FUN_00737990(piVar4), iVar6 != 0)) {
      uVar7 = *(undefined4 *)(iVar6 + 200);
    }
  }
  else if (DAT_010efab0 == '\0') {
    uVar7 = DAT_010c76d0;
  }
  else {
    uVar7 = DAT_010c76cc;
  }
  switch(uVar7) {
  case 1:
    uVar7 = *(undefined4 *)(in_ECX + 0x78);
    break;
  case 2:
    uVar7 = *(undefined4 *)(in_ECX + 0x6c);
    break;
  case 3:
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
    break;
  case 4:
    uVar7 = *(undefined4 *)(in_ECX + 0x74);
    break;
  default:
    uVar7 = *puVar3;
  }
  FUN_00427ca0(uVar7);
  uVar7 = FUN_00b809a0(0xff);
  *(undefined4 *)(in_ECX + 0x98) = uVar7;
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x84),(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] + 0x58);
  if (DAT_010efab0 == '\0') {
    uVar10 = *(undefined4 *)(in_ECX + 0x60);
    uVar7 = *(undefined4 *)(in_ECX + 0x5c);
    uVar9 = *(undefined4 *)(in_ECX + 4);
  }
  else {
    uVar7 = *(undefined4 *)(in_ECX + 0x54);
    uVar10 = *(undefined4 *)(in_ECX + 0x58);
    uVar9 = *(undefined4 *)(in_ECX + 4);
  }
  FUN_00b81691(uVar9,uVar7,uVar7,uVar10,0,0);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00432b20  CRace::vf12

void CRace::vf12(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 auStack_68 [2];
  undefined1 auStack_66 [2];
  int local_64;
  undefined1 auStack_60 [80];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b8f8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_68;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_68 + -8);
  ExceptionList = &local_c;
  iVar3 = FUN_00b809a0(0xff);
  if ((((iVar3 == *(int *)(in_ECX + 0x6c)) || (iVar3 == *(int *)(in_ECX + 0x70))) ||
      (iVar3 == *(int *)(in_ECX + 0x74))) || (iVar3 == *(int *)(in_ECX + 0x78))) {
    *(int *)(in_ECX + 0x98) = iVar3;
  }
  if (*(char *)(in_ECX + 0x89) != '\0') {
    FUN_00b813a5(iVar3,&local_64);
    if (local_64 != 0) {
      FUN_00b82f00(*(undefined4 *)(in_ECX + 0x1c),local_64,local_64,local_64);
      *(undefined1 *)(in_ECX + 0x89) = 0;
    }
  }
  if (*(char *)(in_ECX + 0x88) != '\0') {
    fVar4 = (float10)FUN_00671f90(uVar2);
    if ((float10)0.5 < fVar4 - (float10)*(double *)(in_ECX + 0x90)) {
      AK::SoundEngine::RenderAudio_dup();
      uStack_4 = 0;
      Netlib::Moniker::ctor_dtor((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] + 8);
      if (DAT_0193e588 == 7) {
        cVar1 = FUN_0063d930(auStack_60);
        if (cVar1 == '\0') {
          uStack_4 = 0xffffffff;
          FUN_00631560();
          goto LAB_00432cc3;
        }
        iVar3 = FUN_00680ca0(auStack_60);
        if (*(int *)(iVar3 + 0x1d4) == -0x80000000) {
          FUN_00711d20(*(undefined4 *)(in_ECX + 0x8c),*(undefined4 *)(in_ECX + 0x2c));
          std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(in_ECX + 0x2c));
        }
        else {
          if (DAT_011e20f0 != 0) {
            *(undefined1 *)(DAT_011e20f0 + 0x3510b) = 0;
          }
          if (DAT_011e20f4 != 0) {
            *(undefined1 *)(DAT_011e20f4 + 0x3510b) = 0;
          }
          if (*(int *)(DAT_011b63d8 + 0x68) != 0) {
            DAT_0109ac39 = 1;
          }
          FUN_00427780(0xff);
        }
      }
      fVar4 = (float10)FUN_00671f90();
      *(double *)(in_ECX + 0x90) = (double)fVar4;
      uStack_4 = 0xffffffff;
      FUN_00631560();
    }
  }
  CSRLogo::vf12();
LAB_00432cc3:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_68);
  return;
}



// 00432ce0  FUN_00432ce0

undefined4 FUN_00432ce0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_8);
  if (iVar1 == 0) {
    while (local_8 != 0) {
      uVar2 = FUN_00b7acff(L"XuiScene");
      uVar3 = FUN_00b755d5(local_8);
      iVar1 = FUN_00b77ca5(uVar3,uVar2);
      if (iVar1 != 0) {
        local_4 = 0;
        FUN_00b75505(local_8,&local_4);
        if (local_4 != 0) {
          if (**(int **)(param_1 + 0x10) == 0) {
            uVar2 = FUN_00b809a0(0xff);
          }
          else {
            uVar2 = *(undefined4 *)(in_ECX + 4);
          }
          FUN_00b813a5(uVar2,&param_1);
          if (param_1 == 0) {
            return 0;
          }
          FUN_00b82f00(*(undefined4 *)(local_4 + 0x1c),param_1,param_1,param_1);
          return 0;
        }
      }
      iVar1 = FUN_00b81065(local_8,&local_8);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 0;
}



// 00432dc0  FUN_00432dc0

void FUN_00432dc0(void)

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



// 00432de0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00432e00  FUN_00432e00

void FUN_00432e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432dc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432e30  FUN_00432e30

void FUN_00432e30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432dc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432e60  FUN_00432e60

void FUN_00432e60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00432e00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00432eb0  FUN_00432eb0

int FUN_00432eb0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3bc0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e39b8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3bc0 != 0)) {
      *(undefined1 *)(DAT_011e3bc0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3bc0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3bc0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3bc0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3bc0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3bc0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3bc0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3bc0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3bc0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3bc0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00433050  FUN_00433050

int FUN_00433050(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e86c8 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e84c0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e86c8 != 0)) {
      *(undefined1 *)(DAT_011e86c8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e86c8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e86c8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e86c8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e86c8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e86c8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e86c8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e86c8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e86c8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e86c8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004331f0  FUN_004331f0

int FUN_004331f0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e73e0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e71d8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e73e0 != 0)) {
      *(undefined1 *)(DAT_011e73e0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e73e0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e73e0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e73e0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e73e0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e73e0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e73e0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e73e0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e73e0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e73e0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00433390  FUN_00433390

int FUN_00433390(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3fd8 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3dd0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3fd8 != 0)) {
      *(undefined1 *)(DAT_011e3fd8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3fd8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3fd8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3fd8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3fd8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3fd8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00432e30(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3fd8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fd8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fd8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3fd8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fd8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fd8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3fd8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00433540  CSettings::vf02

void CSettings::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  DAT_011e39b0 = in_ECX;
  local_4 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"btn_Controls",in_ECX + 0x54);
  FUN_00427b20(L"btn_Gamepad",(undefined4 *)(in_ECX + 0x58));
  FUN_00427b20(L"btn_Video",in_ECX + 0x5c);
  FUN_00427b20(L"btn_Audio",in_ECX + 0x60);
  FUN_00427b20(L"btn_Preferences",(undefined4 *)(in_ECX + 100));
  FUN_00427b20(L"btn_ProductID",(undefined4 *)(in_ECX + 0x68));
  FUN_00427b20(L"txt_help",in_ECX + 0x6c);
  uVar1 = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x4c) = uVar1;
  *(undefined4 *)(in_ECX + 0x48) = uVar1;
  FUN_00432e60(*(undefined4 *)(in_ECX + 0x58));
  FUN_00432e60(*(undefined4 *)(in_ECX + 0x68));
  if ((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) {
    FUN_00b816c7(*(undefined4 *)(in_ECX + 4),L"stop",&local_4);
    FUN_00b81691(*(undefined4 *)(in_ECX + 4),local_4,local_4,local_4 + 1,0,0);
  }
  *(undefined1 *)(in_ECX + 0x70) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00433650  CSettings::vf03

undefined4 CSettings::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_004277d0();
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    FUN_00433050(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      FUN_004331f0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      FUN_00433390(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x60)) {
      FUN_00432eb0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 100)) {
      if (DAT_011e4828 != 0) {
        FUN_0041c0c0(*(undefined4 *)(DAT_011e4828 + 4));
      }
      FUN_0042ac80(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 00433760  CSettings::vf12

void CSettings::vf12(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b940;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x70) == '\0') {
    local_14 = 0;
    FUN_00b82e9b(*(undefined4 *)(in_ECX + 0x6c),&local_14);
    if (local_14 != 0) {
      local_20 = 0;
      FUN_00b813d2(local_14,L"txt_help_settings5",&local_20);
      uVar3 = FUN_00b81a6f(local_20);
      FUN_00467320(uVar3);
      local_4 = 0;
      cVar1 = FUN_00466dc0();
      if (cVar1 == '\0') {
        FUN_00469e70(&local_18,&DAT_00f10e58);
        local_4._0_1_ = 1;
        cVar1 = FUN_00466dc0();
        if (cVar1 == '\0') {
          w_InterlockedIncrement(&local_10);
          local_1c = 0;
          local_4._0_1_ = 3;
          FUN_00412400(&local_1c,local_24,local_10);
          FUN_00b81a47(local_20,local_1c);
          thunk_FUN_004020f0();
          thunk_FUN_004020f0();
        }
        *(undefined1 *)(in_ECX + 0x70) = 1;
        if (local_18 != 0) {
          LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_18 + -4,DAT_011e86d8);
          }
        }
      }
      local_4 = 0xffffffff;
      if (local_24 != 0) {
        LVar4 = InterlockedDecrement((LONG *)(local_24 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_24 + -4,DAT_011e86d8);
        }
      }
    }
  }
  CSRLogo::vf12(uVar2);
  ExceptionList = local_c;
  return;
}



// 00433900  CSettings_Audio::vf02

void CSettings_Audio::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e3bc0 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"SliderEffects",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"SliderMusic",in_ECX + 0x58);
  FUN_00427b20(L"SliderVoiceAnnouncer",in_ECX + 0x5c);
  FUN_00427b20(L"SliderVoiceSA",in_ECX + 0x60);
  FUN_00427b20(L"SliderVoiceCombat",in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00433990  CSettings_Audio::vf0A

undefined4 CSettings_Audio::vf0A(undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 == 0) {
    CSRLogo::vf0A(param_1,param_2,param_3);
  }
  return 0;
}



// 004339b0  CSettings_Audio::vf04

undefined4 CSettings_Audio::vf04(undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 004339d0  CSettings_Audio::vf03

undefined4 CSettings_Audio::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = param_1;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
  }
  else {
    FUN_004277d0();
  }
  if ((iVar2 == *(int *)(in_ECX + 0xc)) && (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = *(int *)(DAT_01279fd8 + 0x20);
    param_1 = 0;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x54),&param_1);
    *(int *)(in_ECX + 0x6c + iVar1 * 4) = param_1;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x58),&param_1);
    *(int *)(in_ECX + 0x7c + iVar1 * 4) = param_1;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x5c),&param_1);
    *(int *)(in_ECX + 0x8c + iVar1 * 4) = param_1;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x60),&param_1);
    *(int *)(in_ECX + 0x9c + iVar1 * 4) = param_1;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 100),&param_1);
    *(int *)(in_ECX + 0xac + iVar1 * 4) = param_1;
    std::bad_alloc::ctor_dtor(0x14,in_ECX + 0x68,0x54,iVar1);
  }
  if (iVar2 == *(int *)(in_ECX + 0x18)) {
    *(undefined1 *)(in_ECX + 0xbc) = 1;
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(iVar2,param_2,param_3);
  }
  return 1;
}



// 00433ae0  CSettings_Audio::vf12

void CSettings_Audio::vf12(void)

{
  uint uVar1;
  int in_ECX;
  int local_58 [6];
  undefined4 local_40;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_10;
  
  if (*(char *)(in_ECX + 0xbc) != '\0') {
    local_58[1] = 0xd;
    FUN_0074a250(local_58 + 1);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x54),local_58[2]);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x58),local_40);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x5c),local_30);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x60),local_20);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 100),local_10);
    *(undefined1 *)(in_ECX + 0xbc) = 0;
  }
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074a440(in_ECX + 0x68);
    uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar1 < 4) {
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x6c + uVar1 * 4));
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x7c + uVar1 * 4));
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x8c + uVar1 * 4));
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x9c + uVar1 * 4));
      FUN_00b81cd7(*(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0xac + uVar1 * 4));
      *(undefined1 *)(in_ECX + 0x26) = 0;
    }
  }
  if (DAT_01279030 != 0) {
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x54),local_58);
    FUN_004da1e0((float)local_58[0]);
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x58),local_58);
    FUN_004da1c0((float)local_58[0]);
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x5c),local_58);
    FUN_004da200((float)local_58[0]);
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x60),local_58);
    FUN_004da220((float)local_58[0]);
    FUN_00b81d01(*(undefined4 *)(in_ECX + 100),local_58);
    FUN_004da240((float)local_58[0]);
  }
  return;
}



// 00433c90  FUN_00433c90

void FUN_00433c90(void)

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



// 00433cb0  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00433cd0  FUN_00433cd0

void FUN_00433cd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433d00  FUN_00433d00

void FUN_00433d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433d30  FUN_00433d30

void FUN_00433d30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433d60  FUN_00433d60

void FUN_00433d60(void)

{
  FUN_00433c90();
  w_memset();
  return;
}



// 00433d80  FUN_00433d80

void FUN_00433d80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433db0  FUN_00433db0

void FUN_00433db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433de0  FUN_00433de0

void FUN_00433de0(void)

{
  FUN_00433c90();
  w_memset();
  return;
}



// 00433e00  FUN_00433e00

void FUN_00433e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433e30  FUN_00433e30

void FUN_00433e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00433e60  FUN_00433e60

void FUN_00433e60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00433e90  FUN_00433e90

void FUN_00433e90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00433ed0  FUN_00433ed0

void FUN_00433ed0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433cd0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00433f00  FUN_00433f00

undefined4 FUN_00433f00(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00433d60(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00433f40  FUN_00433f40

void FUN_00433f40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433d80(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00433f70  FUN_00433f70

int FUN_00433f70(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00433db0(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00433fb0  FUN_00433fb0

int FUN_00433fb0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00433db0(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00433ff0  FUN_00433ff0

undefined4 FUN_00433ff0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00433de0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00434030  FUN_00434030

void FUN_00434030(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433e00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00434060  FUN_00434060

void FUN_00434060(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433d30(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00434090  FUN_00434090

void FUN_00434090(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00433e30(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004340c0  FUN_004340c0

void FUN_004340c0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00433e60(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004340f0  FUN_004340f0

void FUN_004340f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00433e90(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00434130  FUN_00434130

undefined4 FUN_00434130(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00433ff0();
  iVar2 = FUN_00433fb0();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00434170  FUN_00434170

int FUN_00434170(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00433f40();
  if ((iVar1 < 0) || (iVar2 = FUN_00434130(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00434030();
  return iVar1;
}



// 00434200  CSettings_Video::vf0B

undefined4 CSettings_Video::vf0B(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    param_1 = 0;
    FUN_00b81d01(*(int *)(in_ECX + 0x54),&param_1);
    param_1 = param_1 * 4 + 0x100;
    *(float *)(in_ECX + 0x70) = (float)param_1 * 0.00390625;
    std::bad_alloc::ctor_dtor(0x15,in_ECX + 0x6c,0x28,*(undefined4 *)(in_ECX + 0x2c));
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf0B(param_1,param_2,param_3);
  }
  return 1;
}



// 00434290  CSettings_Video::vf04

undefined4 CSettings_Video::vf04(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x5c));
  if (iVar1 != 0) {
    FUN_00427cc0(param_1);
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 00434320  FUN_00434320

undefined4 FUN_00434320(void)

{
  bool bVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x74) == *(int *)(in_ECX + 0x9c)) &&
     (*(int *)(in_ECX + 0x78) == *(int *)(in_ECX + 0xa0))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((((*(char *)(in_ECX + 0x7c) == *(char *)(in_ECX + 0xa4)) && (!bVar1)) &&
      (*(float *)(in_ECX + 0x70) == *(float *)(in_ECX + 0x98))) &&
     (*(int *)(in_ECX + 0x90) == *(int *)(in_ECX + 0xb8))) {
    return 0;
  }
  return 1;
}



// 004343a0  CSettings_Video_Advanced::vf02

void CSettings_Video_Advanced::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e3fdc = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"ListModels",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"ListTextures",in_ECX + 0x58);
  FUN_00427b20(L"ListShader",in_ECX + 0x5c);
  FUN_00427b20(L"ListShadows",in_ECX + 0x60);
  FUN_00427b20(L"ListAliasing",in_ECX + 100);
  FUN_00427b20(L"ListVSync",in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  FUN_0074a2a0(in_ECX + 0x94);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00434450  CSettings_Video_Advanced::vf04

undefined4 CSettings_Video_Advanced::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if ((((param_1 == *(int *)(in_ECX + 0x54)) || (param_1 == *(int *)(in_ECX + 0x58))) ||
      (param_1 == *(int *)(in_ECX + 0x5c))) || (param_1 == *(int *)(in_ECX + 0x60))) {
    FUN_00427cc0(param_1);
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 004344a0  CSettings_Video_Advanced::vf0A

undefined4 CSettings_Video_Advanced::vf0A(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x54));
  if (iVar1 == 0) {
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x58));
    if (iVar1 == 0) {
      iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x5c));
      if (iVar1 == 0) {
        iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x60));
        if (iVar1 == 0) {
          if (*param_3 == 0) {
            CSRLogo::vf0A(param_1,param_2,param_3);
          }
          return 0;
        }
      }
    }
  }
  FUN_00427cc0(param_1);
  *param_3 = 1;
  return 0;
}



// 00434520  FUN_00434520

void FUN_00434520(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    break;
  default:
    goto LAB_0043457e;
  case 2:
    break;
  case 4:
    break;
  case 6:
    break;
  case 9:
    break;
  case 0xc:
  }
  FUN_00434170();
LAB_0043457e:
  FUN_00434170();
  FUN_00434170();
  FUN_00434170();
  FUN_00434170();
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_00434170();
    return;
  }
  FUN_00434170();
  return;
}



// 00434620  CSettings_Video_Advanced::vf12

void CSettings_Video_Advanced::vf12(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074a2a0(in_ECX + 0x6c);
    FUN_00434520(in_ECX + 0x6c);
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  iVar1 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x5c));
  if (iVar1 == 1) {
    FUN_00434170();
    uVar2 = *(undefined4 *)(in_ECX + 0x60);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x60);
  }
  FUN_00434060(uVar2);
  if (*(char *)(in_ECX + 0xbc) != '\0') {
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *(undefined1 *)(in_ECX + 0xbc) = 0;
  }
  CSRLogo::vf12();
  return;
}



// 004346a0  FUN_004346a0

undefined4 FUN_004346a0(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x8c) == *(int *)(in_ECX + 0xb4)) &&
       (*(char *)(in_ECX + 0x84) == *(char *)(in_ECX + 0xac))) &&
      (*(char *)(in_ECX + 0x85) == *(char *)(in_ECX + 0xad))) &&
     (((*(char *)(in_ECX + 0x86) == *(char *)(in_ECX + 0xae) &&
       (*(char *)(in_ECX + 0x87) == *(char *)(in_ECX + 0xaf))) &&
      (*(char *)(in_ECX + 0x88) == *(char *)(in_ECX + 0xb0))))) {
    return 0;
  }
  return 1;
}



// 00434700  FUN_00434700

int FUN_00434700(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}



// 00434730  FUN_00434730

int FUN_00434730(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3fdc == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3bc8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3fdc != 0)) {
      *(undefined1 *)(DAT_011e3fdc + 0x27) = 1;
      *(undefined1 *)(DAT_011e3fdc + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3fdc) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3fdc)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3fdc + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3fdc + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00433d00(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3fdc + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3fdc + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3fdc + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004348d0  CSettings_Video::vf02

void CSettings_Video::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e3fd8 = in_ECX;
  FUN_00423690(in_ECX,1,0);
  FUN_00427b20(L"Slider_Gamma",(undefined4 *)(in_ECX + 0x54));
  FUN_00427b20(L"Spinner_ScreenResolution",(undefined4 *)(in_ECX + 0x58));
  FUN_00427b20(L"Spinner_DisplayMode",in_ECX + 0x5c);
  FUN_00427b20(L"btn_AdvancedOptions",in_ECX + 100);
  FUN_00427b20(L"Spinner_AspectRatio",in_ECX + 0x60);
  FUN_00427b20(L"ListMotionBlur",(undefined4 *)(in_ECX + 0x68));
  FUN_00433ed0(*(undefined4 *)(in_ECX + 0x68));
  FUN_00433ed0(*(undefined4 *)(in_ECX + 0x60));
  FUN_00433ed0(*(undefined4 *)(in_ECX + 0x58));
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  *(undefined1 *)(in_ECX + 0xbd) = 0;
  FUN_0074a2a0(in_ECX + 0x94);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 004349d0  CSettings_Video::vf03

undefined4 CSettings_Video::vf03(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int in_ECX;
  undefined4 local_4;
  
  iVar2 = param_1;
  local_4 = 1;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
  }
  else {
    FUN_004277d0();
  }
  piVar3 = param_3;
  if ((iVar2 == *(int *)(in_ECX + 0xc)) || (iVar2 == *(int *)(in_ECX + 100))) {
    param_1 = 0;
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x54),&param_1);
    param_1 = param_1 * 4 + 0x100;
    *(float *)(in_ECX + 0x70) = (float)param_1 * 0.00390625;
    param_1 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x5c));
    if (param_1 == 0) {
      *(undefined1 *)(in_ECX + 0x7c) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x7c) = 0;
    }
    FUN_00b81d01(*(undefined4 *)(in_ECX + 0x68),in_ECX + 0x90);
    FUN_00433f00(*(undefined4 *)(in_ECX + 0x60));
    param_1 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x58));
    if ((*(int *)(in_ECX + 0x74) == *(int *)(in_ECX + 0x9c)) &&
       (*(int *)(in_ECX + 0x78) == *(int *)(in_ECX + 0xa0))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((*(char *)(in_ECX + 0x7c) != *(char *)(in_ECX + 0xa4)) || (bVar1)) {
      *(bool *)(in_ECX + 0xbd) = iVar2 == *(int *)(in_ECX + 100);
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x38);
      *piVar3 = 1;
      local_4 = 0;
    }
    cVar4 = FUN_00434320();
    if (cVar4 != '\0') {
      std::bad_alloc::ctor_dtor(0x15,in_ECX + 0x6c,0x28,*(undefined4 *)(in_ECX + 0x2c));
      std::bad_alloc::ctor_dtor(0x16,0,0,*(undefined4 *)(in_ECX + 0x2c));
    }
  }
  if (iVar2 == *(int *)(in_ECX + 0x18)) {
    std::bad_alloc::ctor_dtor(0x24,0,4);
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *piVar3 = 1;
    return 0;
  }
  if (*piVar3 == 0) {
    if (iVar2 == *(int *)(in_ECX + 100)) {
      FUN_00434730(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *(undefined1 *)(in_ECX + 0xbc) = 1;
      *piVar3 = 1;
      return 0;
    }
    CSRLogo::vf03(iVar2,param_2,piVar3);
  }
  return local_4;
}



// 00434b90  CSettings_Video::vf0C

void CSettings_Video::vf0C(int *param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*param_1 != 1) {
    std::bad_alloc::ctor_dtor(0x15,in_ECX + 0x94,0x28,*(undefined4 *)(in_ECX + 0x2c));
    std::bad_alloc::ctor_dtor(0x16,0,0,*(undefined4 *)(in_ECX + 0x2c));
    *(undefined1 *)(in_ECX + 0x26) = 1;
    CSRNullScreen::vf0C(param_1,param_2);
    return;
  }
  FUN_0074a2a0(in_ECX + 0x94);
  if (*(char *)(in_ECX + 0xbd) == '\0') {
    FUN_00427780(0xff);
    CSRNullScreen::vf0C(param_1,param_2);
    return;
  }
  FUN_00434730(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  *(undefined1 *)(in_ECX + 0xbc) = 1;
  CSRNullScreen::vf0C(param_1,param_2);
  return;
}



// 00434c40  CSettings_Video_Advanced::vf03

undefined4 CSettings_Video_Advanced::vf03(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  uVar4 = 1;
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    FUN_004277f0();
  }
  else {
    FUN_004277d0();
  }
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    uVar2 = FUN_00433f00(*(undefined4 *)(in_ECX + 100));
    switch(uVar2) {
    case 0:
      *(undefined4 *)(in_ECX + 0x8c) = 0;
      break;
    case 1:
      *(undefined4 *)(in_ECX + 0x8c) = 2;
      break;
    case 2:
      *(undefined4 *)(in_ECX + 0x8c) = 4;
      break;
    case 3:
      *(undefined4 *)(in_ECX + 0x8c) = 6;
      break;
    case 4:
      *(undefined4 *)(in_ECX + 0x8c) = 9;
      break;
    case 5:
      *(undefined4 *)(in_ECX + 0x8c) = 0xc;
    }
    iVar3 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x54));
    *(bool *)(in_ECX + 0x84) = iVar3 == 0;
    iVar3 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x58));
    *(bool *)(in_ECX + 0x85) = iVar3 == 0;
    iVar3 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x5c));
    *(bool *)(in_ECX + 0x86) = iVar3 == 0;
    iVar3 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x60));
    *(bool *)(in_ECX + 0x87) = iVar3 == 0;
    iVar3 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x68));
    *(bool *)(in_ECX + 0x88) = iVar3 == 0;
    cVar1 = FUN_004346a0();
    if (cVar1 != '\0') {
      std::bad_alloc::ctor_dtor(0x15,in_ECX + 0x6c,0x28,*(undefined4 *)(in_ECX + 0x2c));
      std::bad_alloc::ctor_dtor(0x16,0,0,*(undefined4 *)(in_ECX + 0x2c));
    }
  }
  if (param_1 == *(int *)(in_ECX + 0x18)) {
    std::bad_alloc::ctor_dtor(0x24,1,4);
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *param_3 = 1;
    uVar4 = 0;
  }
  else if (*param_3 == 0) {
    uVar4 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar4;
  }
  return uVar4;
}



// 00434dc0  FUN_00434dc0

void FUN_00434dc0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  LONG *lpAddend;
  int iVar9;
  int iVar10;
  undefined1 auStack_16 [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b968;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  if ((param_1 < 1) || (iVar9 = param_1, param_2 < 1)) {
    param_2 = *(int *)(in_ECX + 0x78);
    iVar9 = *(int *)(in_ECX + 0x74);
  }
  if (param_3 == '\0') {
    iVar8 = DAT_01942c14 + 0x14;
  }
  else {
    iVar8 = DAT_01942c14 + 4;
  }
  local_14 = 0;
  if (*(int *)(iVar8 + 4) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 3;
  }
  param_3 = '\0';
  iVar4 = FUN_00433f70(*(undefined4 *)(in_ECX + 0x58),uVar3);
  if (param_1 != iVar4) {
    FUN_00433f70(*(undefined4 *)(in_ECX + 0x58),uVar3);
    FUN_004340c0(*(undefined4 *)(in_ECX + 0x58));
    FUN_00434090(*(undefined4 *)(in_ECX + 0x58));
    param_3 = '\x01';
  }
  iVar9 = iVar9 * param_2;
  iVar10 = 0;
  iVar4 = 0x7fffffff;
  if (0 < param_1) {
    do {
      param_2 = 0;
      local_4 = 0;
      iVar1 = *(int *)(*(int *)(iVar8 + 4) + 4 + iVar10 * 8);
      iVar2 = *(int *)(*(int *)(iVar8 + 4) + iVar10 * 8);
      uVar3 = iVar1 * iVar2 - iVar9;
      uVar7 = (int)uVar3 >> 0x1f;
      iVar5 = (uVar3 ^ uVar7) - uVar7;
      if (iVar5 < iVar4) {
        *(int *)(in_ECX + 0x74) = iVar2;
        *(int *)(in_ECX + 0x78) = iVar1;
        iVar4 = iVar5;
        local_14 = iVar10;
      }
      FUN_00412400(&param_2,L"%dx%d",iVar2,iVar1);
      iVar1 = param_2;
      FUN_004340f0(*(undefined4 *)(in_ECX + 0x58));
      local_4 = 0xffffffff;
      if (iVar1 != 0) {
        lpAddend = (LONG *)(iVar1 + -4);
        LVar6 = InterlockedDecrement(lpAddend);
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_1);
  }
  if ((param_3 != '\0') || (iVar9 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x58)), iVar9 != local_14)
     ) {
    FUN_00433f40(*(undefined4 *)(in_ECX + 0x58));
    FUN_00434170();
  }
  ExceptionList = local_c;
  return;
}



// 00434f80  CSettings_Video::vf0A

undefined4 CSettings_Video::vf0A(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x5c));
  if (iVar2 != 0) {
    FUN_00427cc0(param_1);
    *param_3 = 1;
  }
  if (param_1 == *(int *)(in_ECX + 0x5c)) {
    FUN_00434dc0(*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78),*param_2 == 0);
  }
  if (param_1 == *(int *)(in_ECX + 0x58)) {
    iVar2 = FUN_00433f00(*(undefined4 *)(in_ECX + 0x5c));
    if (iVar2 == 0) {
      iVar2 = DAT_01942c14 + 4;
    }
    else {
      iVar2 = DAT_01942c14 + 0x14;
    }
    iVar1 = *param_2;
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(*(int *)(iVar2 + 4) + iVar1 * 8);
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(*(int *)(iVar2 + 4) + 4 + iVar1 * 8);
  }
  if (*param_3 == 0) {
    CSRLogo::vf0A(param_1,param_2,param_3);
  }
  return 0;
}



// 00435030  CSettings_Video::vf12

void CSettings_Video::vf12(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x26) != '\0') {
    FUN_0074a2a0(in_ECX + 0x6c);
    iVar1 = -0x100 - (int)(*(float *)(in_ECX + 0x70) * -256.0);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x54),(int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
    FUN_00b81cd7(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x90));
    FUN_00434170();
    FUN_00434dc0(*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78),
                 *(undefined1 *)(in_ECX + 0x7c));
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  FUN_00433f00(*(undefined4 *)(in_ECX + 0x5c));
  FUN_00434060(*(undefined4 *)(in_ECX + 0x60));
  if (*(char *)(in_ECX + 0xbc) != '\0') {
    *(undefined1 *)(in_ECX + 0x26) = 1;
    *(undefined1 *)(in_ECX + 0xbc) = 0;
  }
  CSRLogo::vf12();
  return;
}



// 004350f0  FUN_004350f0

void FUN_004350f0(void)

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



// 00435110  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 00435130  FUN_00435130

void FUN_00435130(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// 00435150  FUN_00435150

void FUN_00435150(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435180  FUN_00435180

void FUN_00435180(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// 004351a0  FUN_004351a0

void FUN_004351a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004351d0  FUN_004351d0

void FUN_004351d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435200  FUN_00435200

void FUN_00435200(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435230  FUN_00435230

void FUN_00435230(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// 00435250  FUN_00435250

void FUN_00435250(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435280  FUN_00435280

void FUN_00435280(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 004352b0  FUN_004352b0

undefined4 FUN_004352b0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00435130(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 004352e0  FUN_004352e0

undefined4 FUN_004352e0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00435180(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00435320  FUN_00435320

void FUN_00435320(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004351a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00435350  FUN_00435350

undefined4 FUN_00435350(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004351d0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// 00435380  FUN_00435380

int FUN_00435380(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00435200(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004353c0  FUN_004353c0

int FUN_004353c0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00435200(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00435400  FUN_00435400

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



// 00435440  FUN_00435440

void FUN_00435440(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00435250(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 00435470  FUN_00435470

void FUN_00435470(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00435280(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// 004354a0  FUN_004354a0

undefined4 FUN_004354a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00435400();
  iVar2 = FUN_004353c0();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 004354e0  FUN_004354e0

int FUN_004354e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00435320();
  if ((iVar1 < 0) || (iVar2 = FUN_004354a0(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00435440();
  return iVar1;
}



// 00435540  CStartHere::vf0D

void CStartHere::vf0D(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = FUN_004352e0(DAT_011e41ec[1]);
  local_4 = 0xffffffff;
  (**(code **)(*DAT_011e41ec + 0xc))(DAT_011e41ec[1],&local_8,param_2);
  CSRLogo::vf0D(local_8,param_2);
  return;
}



// 004355b0  FUN_004355b0

undefined4 FUN_004355b0(void)

{
  undefined4 in_ECX;
  
  DAT_011e41ec = in_ECX;
  return 0;
}



// 004355c0  FUN_004355c0

undefined4 FUN_004355c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41ec + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_00435350(*(undefined4 *)(DAT_011e41ec + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41ec + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_00435320(*(undefined4 *)(in_ECX + 4));
      FUN_00b81691(*(undefined4 *)(DAT_011e41e8 + 4),*(undefined4 *)(DAT_011e41e8 + 0x6c),
                   *(undefined4 *)(DAT_011e41e8 + 0x6c),*(undefined4 *)(DAT_011e41e8 + 0x70),0,0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e41f0 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 004356a0  FUN_004356a0

undefined4 FUN_004356a0(int *param_1,undefined4 *param_2)

{
  if (*param_1 < DAT_010ba6dc) {
    if (param_1[1] == 0) {
      param_1[3] = (int)(&DAT_0109ac9c + *param_1 * 0x418);
    }
    *param_2 = 1;
  }
  return 0;
}



// 004356e0  FUN_004356e0

undefined4 FUN_004356e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// 00435700  FUN_00435700

undefined4 FUN_00435700(void)

{
  int in_ECX;
  
  DAT_011e41f0 = in_ECX;
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  return 0;
}



// 00435720  FUN_00435720

undefined4 FUN_00435720(void)

{
  int in_ECX;
  
  FUN_00435470(*(undefined4 *)(in_ECX + 4));
  FUN_004354e0();
  return 0;
}



// 00435750  FUN_00435750

undefined4 FUN_00435750(int *param_1,undefined4 *param_2)

{
  if ((param_1[1] == 0) && (*param_1 < DAT_010c76b0)) {
    param_1[3] = (int)(&DAT_010ba6e0 + *param_1 * 0x418);
    *param_2 = 1;
  }
  return 0;
}



// 00435790  FUN_00435790

undefined4 FUN_00435790(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// 004357b0  FUN_004357b0

int FUN_004357b0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6764 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6558,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6764 != 0)) {
      *(undefined1 *)(DAT_011e6764 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6764 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6764) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6764)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6764 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6764 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6764 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6764 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6764 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6764 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435950  FUN_00435950

int FUN_00435950(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6768 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6350,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6768 != 0)) {
      *(undefined1 *)(DAT_011e6768 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6768 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6768) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6768)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6768 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6768 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6768 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6768 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6768 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6768 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435af0  FUN_00435af0

int FUN_00435af0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e676c == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6148,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e676c != 0)) {
      *(undefined1 *)(DAT_011e676c + 0x27) = 1;
      *(undefined1 *)(DAT_011e676c + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e676c) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e676c)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e676c + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e676c + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e676c + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e676c + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e676c + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e676c + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435c90  FUN_00435c90

int FUN_00435c90(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6770 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5f40,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6770 != 0)) {
      *(undefined1 *)(DAT_011e6770 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6770 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6770) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6770)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6770 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6770 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00435150(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6770 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6770 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6770 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6770 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



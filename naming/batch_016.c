// ===== 00402130 FUN_00402130

void FUN_00402130(int param_1)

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



// ===== 00407a00 FUN_00407a00

void FUN_00407a00(void)

{
  return;
}



// ===== 004091d0 FUN_004091d0

void FUN_004091d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_14 = param_1;
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  FUN_00b7f9b0(&local_14,0);
  return;
}



// ===== 0040c000 FUN_0040c000

void FUN_0040c000(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00412400 FUN_00412400

void FUN_00412400(undefined4 *param_1,wchar_t *param_2,char param_3)

{
  int iVar1;
  size_t _SizeInWords;
  
  iVar1 = _vscwprintf(param_2,&param_3);
  _SizeInWords = iVar1 + 1;
  std::bad_alloc::ctor_dtor(_SizeInWords);
  _vsnwprintf_s((wchar_t *)*param_1,_SizeInWords,_SizeInWords,param_2,&param_3);
  return;
}



// ===== 00414120 FUN_00414120

void FUN_00414120(byte param_1)

{
  undefined4 in_ECX;
  
  XUI::CSRScoreBoardList::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0041aba0 FUN_0041aba0

undefined4 FUN_0041aba0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ad7b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = FUN_004665d0(0x174,DAT_011e18b8);
  local_4 = 0;
  if (iVar2 != 0) {
    iVar2 = CSettings_Control_Xbox_Thumbsticks::ctor_dtor(uVar1);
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



// ===== 0041bf70 FUN_0041bf70

undefined4 FUN_0041bf70(HWND param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  tagRECT local_10;
  
  GetClientRect(param_1,&local_10);
  if (param_2 < 0x201) {
    if (param_2 != 0x200) {
      if (param_2 == 0x100) {
        if (*(char *)(DAT_011b63d8 + 0x5d) == '\0') {
          return 0;
        }
        FUN_00418c20(0x100,param_3,1,param_4);
        return 0;
      }
      if (param_2 != 0x101) {
        return 0;
      }
      *(undefined1 *)(DAT_011b63d8 + 0x5c) = 1;
      if (*(char *)(DAT_011b63d8 + 0x5d) == '\0') {
        return 0;
      }
      FUN_00418c20(0x101,param_3,2,param_4);
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x201:
    case 0x204:
    case 0x207:
      uVar1 = GetWindowLongA(param_1,-0x10);
      if ((uVar1 & 0x40000000) != 0) {
        SetFocus(param_1);
      }
      FUN_00410320();
      break;
    case 0x202:
    case 0x205:
    case 0x208:
      break;
    default:
      goto switchD_0041c02e_caseD_203;
    }
  }
  if (((param_2 == 0x202) || (param_2 == 0x205)) || (param_2 == 0x208)) {
    *(undefined1 *)(DAT_011b63d8 + 0x5c) = 1;
  }
  if (*(char *)(DAT_011b63d8 + 0x5d) != '\0') {
    FUN_00418f30(param_2,param_3,param_4);
  }
switchD_0041c02e_caseD_203:
  return 0;
}



// ===== 0041c0c0 FUN_0041c0c0

void FUN_0041c0c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x8c);
  if (piVar1 != *(int **)(in_ECX + 0x8c)) {
    do {
      if (param_1 == piVar1[2]) {
        piVar2 = (int *)*piVar1;
        if (piVar1 != *(int **)(in_ECX + 0x8c)) {
          *(int **)piVar1[1] = piVar2;
          *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1,DAT_011e86d8);
        }
      }
      else {
        piVar2 = (int *)*piVar1;
      }
      piVar1 = piVar2;
    } while (piVar2 != *(int **)(in_ECX + 0x8c));
  }
  FUN_00b8173a(param_1,0xffffffff);
  FUN_00b7bd38(param_1);
  return;
}



// ===== 0041e9f0 FUN_0041e9f0

uint FUN_0041e9f0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5b000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413df00041b320);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004227e0 FUN_004227e0

void FUN_004227e0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  undefined1 auStack_26 [18];
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2afc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = param_1[0x15];
  iVar2 = param_1[0x16];
  piVar5 = param_1 + 0x17;
  uVar3 = (**(code **)(*param_1 + 0x58))(piVar5,DAT_01106d90 ^ (uint)(auStack_26 + -0xe));
  uVar3 = sr::XUIAlertCommand::ctor_dtor(iVar2,iVar1,uVar3,piVar5);
  uStack_4 = 0;
  sr::XUICommand::ctor_dtor(uVar3);
  uStack_4 = 0xffffffff;
  if (iStack_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iStack_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_14 + -4,DAT_011e86d8);
    }
  }
  sr::XUICommand::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 004247b0 FUN_004247b0

void FUN_004247b0(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_004202d0(*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),in_ECX + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00424f20 FUN_00424f20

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



// ===== 00427470 FUN_00427470

uint FUN_00427470(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_00427370(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 00427de0 FUN_00427de0

undefined4 FUN_00427de0(void)

{
  return 0;
}



// ===== 00428160 FUN_00428160

void FUN_00428160(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  FUN_00427240();
  w_memset();
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = param_4;
  return;
}



// ===== 0042bbd0 FUN_0042bbd0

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
// ===== 0042c2e0 FUN_0042c2e0

void FUN_0042c2e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e1b0 FUN_0042e1b0

void FUN_0042e1b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042dff0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fd70 FUN_0042fd70

void FUN_0042fd70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fba0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00430110 FUN_00430110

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



// ===== 004380c0 FUN_004380c0

undefined4 FUN_004380c0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437f00(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 004389d0 FUN_004389d0

void FUN_004389d0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0))
    break;
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 0043a530 FUN_0043a530

undefined4
FUN_0043a530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_0043a1d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 00449c30 FUN_00449c30

void FUN_00449c30(int param_1,uint param_2,undefined4 *param_3)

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
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c2f0;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_2c = *param_3;
  local_28 = param_3[1];
  local_24 = param_3[2];
  local_1c = param_3[4];
  local_20 = param_3[3];
  iVar3 = *(int *)(in_ECX + 4);
  local_18 = *(undefined1 *)(param_3 + 5);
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
        iVar3 = FUN_00447ca0();
        uVar6 = iVar3 + param_2;
      }
// ===== 00451900 FUN_00451900

void FUN_00451900(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// ===== 00453430 FUN_00453430

void FUN_00453430(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00455f60 FUN_00455f60

int FUN_00455f60(int param_1,int param_2,undefined4 *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 / 2;
    cVar2 = (*param_4)(*param_3,*(undefined4 *)(param_1 + iVar3 * 4));
    if (cVar2 == '\0') {
      param_1 = param_1 + 4 + iVar3 * 4;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}



// ===== 00459080 FUN_00459080

undefined4 FUN_00459080(void)

{
  int in_ECX;
  
  FUN_00458270();
  *(undefined1 *)(in_ECX + 0x44) = 1;
  return 0;
}



// ===== 0045c2f0 FUN_0045c2f0

void FUN_0045c2f0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x7d) = param_2;
  *(undefined1 *)(in_ECX + 0x7e) = param_3;
  *(undefined1 *)(in_ECX + 0x7f) = param_4;
  *(int *)(in_ECX + 0x74) = param_1;
  *(undefined1 *)(in_ECX + 0x80) = param_5;
  FUN_00b82f00(*(undefined4 *)(in_ECX + 0x60),(&PTR_u_BadDisk_010f058c)[param_1 * 2],
               (&PTR_u_BadDisk_010f058c)[param_1 * 2],(&PTR_u_EndBadDisk_010f0590)[param_1 * 2]);
  iVar1 = *(int *)(in_ECX + 0x58);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x84) == 2)) {
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(int *)(in_ECX + 0x48) = iVar1;
  }
  return;
}



// ===== 0045dee0 FUN_0045dee0

void FUN_0045dee0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d060;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 8;
    local_8 = 0;
    uVar2 = FUN_0045dca0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 0045e980 FUN_0045e980

undefined4 * FUN_0045e980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2d131;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      FUN_0045dee0(param_1 + 2);
    }
    param_3 = param_3 + 6;
  }
  ExceptionList = local_10;
  return param_3;
}



// ===== 0045ed80 FUN_0045ed80

int FUN_0045ed80(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045ec00(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// ===== 0045f7b0 FUN_0045f7b0

void FUN_0045f7b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 0046a5c0 FUN_0046a5c0

int * FUN_0046a5c0(int *param_1)

{
  int iVar1;
  uchar *puVar2;
  char *_Str;
  size_t sVar3;
  int *piVar4;
  LONG LVar5;
  int *in_ECX;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d651;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[1] = 0;
  iVar1 = *in_ECX;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  local_18[1] = 1;
  if (1 < *(int *)(*param_1 + -4)) {
    std::bad_alloc::ctor_dtor(*param_1);
  }
  _Str = strstr((char *)*param_1,"{");
  if (_Str == (char *)0x0) {
    piVar4 = (int *)FUN_0046a2d0(local_18,DAT_0127668c);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_18[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18[0] + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18[0] + -4,DAT_011e86d8);
      }
    }
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    puVar2 = (uchar *)*param_1;
    sVar3 = _mbstrnlen((char *)puVar2,0x7fffffff);
    _mbslwr_s(puVar2,sVar3 + 1);
  }
  else {
    sVar3 = strnlen(_Str,0x7fffffff);
    std::bad_alloc::ctor_dtor(_Str,sVar3 + 1);
    *_Str = '\0';
    local_4 = 1;
    piVar4 = (int *)FUN_0046a2d0(local_18,DAT_0127668c);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_18[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18[0] + -4));
// ===== 0046c180 FUN_0046c180

void FUN_0046c180(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8c;
  undefined1 local_7c [112];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d7c3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_7c + -0x18));
  _eh_vector_constructor_iterator_
            (local_7c,0x1c,4,(_func_void_void_ptr *)&LAB_0046b580,
             (_func_void_void_ptr *)&LAB_0046b5a0);
  local_4 = 0;
  iVar2 = 0;
  do {
    uVar1 = FUN_0047ac30(0x20,0,0,FUN_0047aae0);
    *(undefined4 *)(local_7c + iVar2 * 4 + -0x10) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  WaitForMultipleObjects(4,(HANDLE *)&local_8c,1,0xffffffff);
  if (DAT_011e8cec != (undefined4 *)0x0) {
    (**(code **)*DAT_011e8cec)(1);
  }
  DAT_011e8cec = (undefined4 *)0x0;
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_7c,0x1c,4,(_func_void_void_ptr *)&LAB_0046b5a0);
  ExceptionList = local_c;
  return;
}



// ===== 0047cea0 FUN_0047cea0

void FUN_0047cea0(uint param_1,int param_2)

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
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  float fVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  uint *in_ECX;
  int iVar40;
  float *pfVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  ushort *puVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  int local_214;
  int local_1f4;
  
  *(undefined1 *)(in_ECX + 1) = 1;
  in_ECX[2] = param_1;
  FUN_0047c770(param_2);
  *(undefined1 *)(in_ECX + 4) = 1;
  uVar35 = FasaAnim::ChannelData::ctor_dtor(4);
  in_ECX[5] = uVar35;
  std::bad_alloc::ctor_dtor(*(undefined4 *)(param_2 + 0x40));
  iVar36 = (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] != *in_ECX) {
    iVar36 = 0;
  }
  iVar37 = *(int *)(iVar36 + 0x40);
  local_1f4 = 0;
  iVar28 = *(int *)(iVar37 + 0x30);
  iVar29 = *(int *)(iVar37 + 0x24);
  iVar30 = *(int *)(param_2 + 0x40);
  iVar42 = *(int *)(iVar30 + 0x2c) + *(int *)(iVar30 + 0x24);
  iVar40 = *(int *)(iVar30 + 0x30) + *(int *)(iVar30 + 0x24);
  uVar35 = in_ECX[5];
  uVar31 = in_ECX[2];
// ===== 00481c80 FUN_00481c80

void FUN_00481c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00481a30(param_1,param_2,param_3,param_4,0,0);
  return;
}



// ===== 00485e30 FUN_00485e30

void FUN_00485e30(void)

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



// ===== 00487830 FUN_00487830

void FUN_00487830(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  LONG LVar4;
  LONG *lpAddend;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f3b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  DVar3 = GetLastError();
  local_10 = 0;
  local_4 = 0;
  FUN_00412400(&local_10,L"%u %u",param_1,DVar3,uVar2);
  iVar1 = local_10;
  thunk_FUN_00405050(local_10);
  if (iVar1 != 0) {
    lpAddend = (LONG *)(iVar1 + -4);
    LVar4 = InterlockedDecrement(lpAddend);
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00489070 FUN_00489070

void FUN_00489070(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// ===== 00491220 FUN_00491220

void FUN_00491220(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00496c00 FUN_00496c00

undefined1 FUN_00496c00(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e308d8;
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



// ===== 0049f770 FUN_0049f770

float10 FUN_0049f770(float param_1)

{
  return (float10)(param_1 -
                  (float)(int)(((float)((uint)param_1 & 0xc0490fdb | 0x40490fdb) + param_1) /
                              6.2831855) * 6.2831855);
}



// ===== 004a0620 FUN_004a0620

undefined4 * FUN_004a0620(void)

{
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  return &DAT_012779a8;
}



// ===== 004a6800 FUN_004a6800

float10 FUN_004a6800(void)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  float local_24;
  float local_14;
  float local_c;
  
  local_c = 0.0;
  switch(*(undefined4 *)(in_ECX + 0x24)) {
  case 1:
    local_c = 0.0;
    break;
  case 2:
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x2c))();
    local_c = (float)fVar3;
    break;
  case 3:
  case 4:
  case 5:
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x38) + 0x38))();
    local_c = (float)fVar3;
  }
  if (local_c <= *(float *)(in_ECX + 0x98)) {
    fVar1 = *(float *)(in_ECX + 0x98) - local_c;
  }
  else {
    fVar1 = (1.0 - local_c) + *(float *)(in_ECX + 0x98);
  }
  local_14 = 1.0;
  if (((*(int *)(in_ECX + 0x24) == 3) || (*(int *)(in_ECX + 0x24) == 2)) &&
     (cVar2 = FUN_00488590(*(undefined4 *)(in_ECX + 0x80),0x38d1b717), cVar2 == '\0')) {
    local_14 = (*(float *)(in_ECX + 0x80) - fVar1) / *(float *)(in_ECX + 0x80);
  }
  else if ((*(int *)(in_ECX + 0x24) == 5) &&
          (cVar2 = FUN_00488590(*(undefined4 *)(in_ECX + 0x84),0x38d1b717), cVar2 == '\0')) {
    local_14 = (*(float *)(in_ECX + 0x84) - fVar1) / *(float *)(in_ECX + 0x84);
  }
  else if (*(int *)(in_ECX + 0x24) == 4) {
    local_14 = local_c;
  }
  if (*(int *)(in_ECX + 0x24) == 2) {
    if (*(int **)(in_ECX + 0x40) == (int *)0x0) {
      local_14 = 1.0;
    }
    else {
      fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x2c))();
      fVar1 = (float)fVar3;
      if (local_c < 0.0) {
        if (fVar1 < 0.0) {
          local_24 = *(float *)(in_ECX + 0x88);
          fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x50))();
          if (0.0 < (float)fVar3) {
            local_24 = *(float *)(in_ECX + 0x88) / (float)fVar3;
          }
          local_14 = local_24 / *(float *)(in_ECX + 0x80);
        }
        else {
          if (fVar1 <= *(float *)(in_ECX + 0x98)) {
            fVar1 = *(float *)(in_ECX + 0x98) - fVar1;
          }
          else {
            fVar1 = (1.0 - fVar1) + *(float *)(in_ECX + 0x98);
          }
          cVar2 = FUN_00488590(*(undefined4 *)(in_ECX + 0x80),0x38d1b717);
          if (cVar2 == '\0') {
            local_14 = (*(float *)(in_ECX + 0x80) - fVar1) / *(float *)(in_ECX + 0x80);
          }
        }
      }
      else {
        if (local_c <= *(float *)(in_ECX + 0x98)) {
          local_c = *(float *)(in_ECX + 0x98) - local_c;
        }
        else {
          local_c = (1.0 - local_c) + *(float *)(in_ECX + 0x98);
// ===== 004b68c0 FUN_004b68c0

void FUN_004b68c0(void)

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



// ===== 004b6a20 FUN_004b6a20

void FUN_004b6a20(void)

{
  FUN_004b6820();
  return;
}



// ===== 004b9d40 FUN_004b9d40

undefined4 FUN_004b9d40(void)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar2 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3279e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  iVar5 = *(int *)(in_ECX + 0x2c);
  if (iVar5 < 1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
    uVar3 = *(int *)(in_ECX + 0x30) + 10;
    local_4._0_1_ = 0;
    local_4._1_3_ = 0;
    if (*(int *)(in_ECX + 0x38) < (int)uVar3) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x34) != 0) {
        uVar1 = *(uint *)(in_ECX + 0x38);
        if ((int)uVar3 < (int)*(uint *)(in_ECX + 0x38)) {
          uVar1 = uVar3;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(iVar5 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34) = iVar5;
      *(uint *)(in_ECX + 0x38) = uVar3;
      *(uint *)(in_ECX + 0x30) = uVar3;
    }
    if (*(int *)(in_ECX + 0x30) < 9) {
      *(undefined4 *)(in_ECX + 0x30) = 9;
    }
    if (*(int *)(in_ECX + 0x38) < 9) {
      uVar3 = *(uint *)(in_ECX + 0x30);
      iVar5 = *(int *)(in_ECX + 0x2c);
      if (uVar3 != *(uint *)(in_ECX + 0x38)) {
        if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar4 = *(int *)(in_ECX + 0x38);
          if (iVar5 < *(int *)(in_ECX + 0x38)) {
            iVar4 = iVar5;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar6 + (iVar4 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
// ===== 004bdc80 FUN_004bdc80

void FUN_004bdc80(int param_1)

{
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  LONG *Destination;
  bool bVar6;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e329f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  Destination = (LONG *)(param_1 + 0x1c);
  local_4 = 0;
  Comperand = *(uint *)(param_1 + 0x1c);
  do {
    if ((Comperand & 0x70000) == 0x70000) goto LAB_004bdd4b;
    uVar3 = InterlockedCompareExchange
                      (Destination,Comperand + 1 & 0xffff | Comperand & 0xfffa0000 | 0x20000,
                       Comperand);
    bVar6 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar6);
  piVar4 = (int *)FUN_004bd440(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4),
                               &param_1,&LAB_004bcc20,0,uVar2);
  iVar1 = *piVar4;
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
LAB_004bdd4b:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  ExceptionList = local_c;
  return;
}



// ===== 004c9de0 FUN_004c9de0

void FUN_004c9de0(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 **)(in_ECX + 0x18) = param_1;
  return;
}



// ===== 004ccbe0 FUN_004ccbe0

void FUN_004ccbe0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(char *)(in_ECX + 0x18) == '\0') || (iVar3 = FUN_004ea990(), iVar3 == 0)) ||
     (piVar6 = (int *)**(int **)(in_ECX + 0x10), piVar6 == *(int **)(in_ECX + 0x10))) {
    return;
  }
  do {
    local_8 = (&DAT_011e8cf0)[(piVar6[6] & 0xffffU) * 2];
    local_4 = (&DAT_011e8cf4)[(piVar6[6] & 0xffffU) * 2];
    uVar4 = FUN_004ea990();
    cVar2 = FUN_004b89a0(uVar4);
    if (cVar2 != '\0') {
      piVar5 = piVar6 + 7;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        piVar5 = (int *)FUN_004cc330();
        (**(code **)(*piVar5 + 0x1c))();
        std::out_of_range::ctor_dtor(auStack_c,piVar6);
        return;
      }
    }
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      piVar5 = (int *)piVar6[2];
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        cVar2 = *(char *)(*piVar5 + 0x21);
        piVar6 = piVar5;
        piVar5 = (int *)*piVar5;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*piVar5 + 0x21);
          piVar6 = piVar5;
          piVar5 = (int *)*piVar5;
        }
      }
      else {
        cVar2 = *(char *)(piVar6[1] + 0x21);
        piVar1 = (int *)piVar6[1];
        piVar5 = piVar6;
        while ((piVar6 = piVar1, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
          cVar2 = *(char *)(piVar6[1] + 0x21);
          piVar1 = (int *)piVar6[1];
          piVar5 = piVar6;
        }
      }
    }
  } while (piVar6 != *(int **)(in_ECX + 0x10));
  return;
}



// ===== 004ce410 FUN_004ce410

void FUN_004ce410(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e2a60 FUN_004e2a60

void FUN_004e2a60(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004deec0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004e9580 FUN_004e9580

void FUN_004e9580(void)

{
  FUN_004e90f0();
  return;
}



// ===== 004ef280 FUN_004ef280

undefined4 FUN_004ef280(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004efb90 FUN_004efb90

void FUN_004efb90(void)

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



// ===== 0050c350 FUN_0050c350

undefined4 FUN_0050c350(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005115c0 FUN_005115c0

void FUN_005115c0(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// ===== 00516540 FUN_00516540

void FUN_00516540(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  
  iVar6 = param_1 * 0x30;
  FUN_00514b80(*(int *)(in_ECX + 0x260) + iVar6);
  iVar1 = *(int *)(in_ECX + 0x250);
  iVar2 = *(int *)(in_ECX + 0x260);
  iVar3 = *(int *)(*(int *)(in_ECX + 0x268) + param_1 * 4) * 0x30;
  pfVar4 = (float *)(iVar3 + iVar1);
  pfVar5 = (float *)(iVar2 + iVar6);
  *(float *)(iVar1 + iVar6) =
       *(float *)(iVar2 + 4 + iVar6) * *(float *)(iVar3 + 0xc + iVar1) +
       *(float *)(iVar2 + iVar6) * *(float *)(iVar3 + iVar1) + pfVar5[2] * pfVar4[6];
  *(float *)(iVar1 + 0xc + iVar6) =
       pfVar5[4] * pfVar4[3] + *pfVar4 * pfVar5[3] + pfVar4[6] * pfVar5[5];
  *(float *)(iVar1 + 0x18 + iVar6) =
       pfVar5[7] * pfVar4[3] + *pfVar4 * pfVar5[6] + pfVar4[6] * pfVar5[8];
  *(float *)(iVar1 + 0x24 + iVar6) =
       pfVar5[10] * pfVar4[3] + *pfVar4 * pfVar5[9] + pfVar4[6] * pfVar5[0xb] + pfVar4[9];
  *(float *)(iVar1 + 4 + iVar6) =
       pfVar5[1] * pfVar4[4] + *pfVar5 * pfVar4[1] + pfVar4[7] * pfVar5[2];
  *(float *)(iVar1 + 0x10 + iVar6) =
       pfVar5[4] * pfVar4[4] + pfVar4[1] * pfVar5[3] + pfVar4[7] * pfVar5[5];
  *(float *)(iVar1 + 0x1c + iVar6) =
       pfVar5[7] * pfVar4[4] + pfVar4[1] * pfVar5[6] + pfVar4[7] * pfVar5[8];
  *(float *)(iVar1 + 0x28 + iVar6) =
       pfVar5[10] * pfVar4[4] + pfVar4[1] * pfVar5[9] + pfVar4[7] * pfVar5[0xb] + pfVar4[10];
  *(float *)(iVar1 + 8 + iVar6) =
       *pfVar5 * pfVar4[2] + pfVar5[1] * pfVar4[5] + pfVar5[2] * pfVar4[8];
  *(float *)(iVar1 + 0x14 + iVar6) =
       pfVar4[2] * pfVar5[3] + pfVar5[4] * pfVar4[5] + pfVar5[5] * pfVar4[8];
  *(float *)(iVar1 + 0x20 + iVar6) =
       pfVar4[2] * pfVar5[6] + pfVar5[7] * pfVar4[5] + pfVar5[8] * pfVar4[8];
  *(float *)(iVar1 + 0x2c + iVar6) =
       pfVar4[2] * pfVar5[9] + pfVar5[10] * pfVar4[5] + pfVar5[0xb] * pfVar4[8] + pfVar4[0xb];
  return;
}



// ===== 00518fc0 FUN_00518fc0

void FUN_00518fc0(int *param_1,byte *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int in_ECX;
  int iVar2;
  
  *(uint *)(in_ECX + 0x184) = (uint)*param_2;
  bVar1 = *param_2;
  *param_2 = bVar1 + 1;
  *(int *)(*param_1 + (uint)bVar1 * 4) = in_ECX;
  *(undefined4 *)(in_ECX + 0x1c4) = *(undefined4 *)*param_1;
  if (-1 < *(int *)(in_ECX + 0x188)) {
    FUN_00514b80(in_ECX + 400);
    if (*(int *)(in_ECX + 0x184) == 0) {
      iVar2 = in_ECX + 0x90;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 0x250);
    }
    *(int *)(*param_4 + *(int *)(in_ECX + 0x188) * 4) = iVar2;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x1d8)) {
    do {
      FUN_00518fc0(param_1,param_2,param_3,param_4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x1d8));
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x1cc)) {
    do {
      FUN_005289d0(in_ECX);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x1cc));
  }
  return;
}



// ===== 0051c7a0 FUN_0051c7a0

void FUN_0051c7a0(void)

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



// ===== 0052adf0 FUN_0052adf0

undefined4
FUN_0052adf0(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,undefined4 param_5,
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
  puStack_18 = &LAB_00e36fc8;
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
  FUN_0052ec30(puVar4,param_1,param_5,4,DAT_01279658);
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
    uVar3 = FUN_0052aae0(puVar4,uVar1,param_6,param_7,DAT_01279618);
  }
  uStack_24 = 0xffffffff;
  IO::DynamicStream::ctor_dtor();
  ExceptionList = pvStack_2c;
  return uVar3;
}



// ===== 00531ac0 FUN_00531ac0

void FUN_00531ac0(int param_1)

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



// ===== 00538d40 FUN_00538d40

void FUN_00538d40(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  int in_ECX;
  undefined2 *unaff_EDI;
  undefined4 *puVar1;
  undefined4 local_4;
  
  puVar1 = &local_4;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)*(ushort *)(in_ECX + 0xe) * (uint)*(byte *)(in_ECX + 0x10),
             (uint)param_2 * (uint)*(byte *)(in_ECX + 0x10),puVar1,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *unaff_EDI = *(undefined2 *)(in_ECX + 0xe);
  *(short *)(in_ECX + 0xe) = *(short *)(in_ECX + 0xe) + param_2;
  return;
}



// ===== 00549f80 FUN_00549f80

void FUN_00549f80(float *param_1)

{
  undefined1 *puVar1;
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
  int in_ECX;
  float unaff_ESI;
  float10 fVar20;
  undefined1 auStack_15c [44];
  float fStack_120;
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
  float fStack_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_50 [19];
  
  fVar20 = (float10)_CIfmod();
  fVar2 = (float)fVar20;
  fStack_e0 = *(float *)(in_ECX + 0x4e0) + fVar2 * *(float *)(in_ECX + 0x4e8);
  fStack_dc = *(float *)(in_ECX + 0x4ec) * fVar2 + *(float *)(in_ECX + 0x4e4);
  if (*(float *)(in_ECX + 0x520) != 0.0) {
    uStack_d8 = (double)fStack_e0;
    fVar20 = (float10)_CIfmod();
    fStack_e0 = (float)uStack_d8 - (float)fVar20;
  }
  if (*(float *)(in_ECX + 0x524) != 0.0) {
    uStack_d8 = (double)fStack_dc;
    fVar20 = (float10)_CIfmod();
    fStack_dc = (float)uStack_d8 - (float)fVar20;
  }
  fVar4 = *(float *)(in_ECX + 0x4f8) * fVar2 + *(float *)(in_ECX + 0x4f0);
  uStack_d8 = 3.0517585287270776e-05;
  fVar3 = *(float *)(in_ECX + 0x4fc) * fVar2 + *(float *)(in_ECX + 0x4f4);
  fVar2 = fVar2 * *(float *)(in_ECX + 0x504) + *(float *)(in_ECX + 0x500);
  D3DXMatrixScaling();
  puVar1 = auStack_15c + 0x2c;
// ===== 0054e130 FUN_0054e130

int * FUN_0054e130(int *param_1)

{
  int iVar1;
  uint unaff_ESI;
  uint uVar2;
  int *unaff_retaddr;
  undefined1 local_8 [8];
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x80 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x80),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar2 = unaff_ESI;
      }
      if (uVar2 != 0) {
        iVar1 = uVar2 << 7;
        do {
          iVar1 = iVar1 + -0x80;
          uVar2 = uVar2 - 1;
          FUN_0054c8c0(*unaff_retaddr + iVar1);
        } while (uVar2 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 7);
  }
  return param_1;
}



// ===== 005518d0 FUN_005518d0

undefined1 FUN_005518d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    return 0;
  }
  DAT_01279ac8 = 0;
  return 1;
}



// ===== 00551f10 FUN_00551f10

undefined4 FUN_00551f10(undefined4 param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[4];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_3[8];
  local_50 = fVar1 * fVar3 + fVar2 * fVar4 + param_2[2] * fVar5;
  local_40 = param_2[3] * fVar1 + param_2[4] * fVar2 + param_2[5] * fVar5;
  fVar6 = param_2[0xb];
  local_30 = param_2[6] * fVar1 + param_2[7] * fVar2 + param_2[8] * fVar5;
  fVar7 = param_2[9];
  fVar8 = param_2[10];
  local_20 = fVar7 * fVar1 + fVar8 * fVar2 + fVar6 * fVar5 + param_3[0xc];
  fVar1 = param_2[2];
  local_4c = param_3[1] * fVar3 + param_3[5] * fVar4 + param_3[9] * fVar1;
  fVar2 = param_2[3];
  fVar5 = param_2[4];
  fVar9 = param_2[5];
  local_3c = param_3[1] * fVar2 + param_3[5] * fVar5 + param_3[9] * fVar9;
  fVar10 = param_2[6];
  fVar11 = param_2[7];
  fVar12 = param_2[8];
  local_2c = param_3[1] * fVar10 + param_3[5] * fVar11 + param_3[9] * fVar12;
  local_1c = param_3[1] * fVar7 + param_3[5] * fVar8 + param_3[9] * fVar6 + param_3[0xd];
  local_48 = param_3[2] * fVar3 + param_3[6] * fVar4 + param_3[10] * fVar1;
  local_38 = param_3[2] * fVar2 + param_3[6] * fVar5 + param_3[10] * fVar9;
  local_28 = param_3[2] * fVar10 + param_3[6] * fVar11 + param_3[10] * fVar12;
  local_18 = param_3[2] * fVar7 + param_3[6] * fVar8 + param_3[10] * fVar6 + param_3[0xe];
  fVar13 = param_3[3];
  fVar14 = param_3[7];
  fVar15 = param_3[0xb];
  local_44 = fVar13 * fVar3 + fVar14 * fVar4 + fVar15 * fVar1;
  local_34 = fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar9;
  local_24 = fVar13 * fVar10 + fVar14 * fVar11 + fVar15 * fVar12;
  local_14 = fVar13 * fVar7 + fVar14 * fVar8 + fVar15 * fVar6 + param_3[0xf];
  thunk_FUN_004027b0(&local_50);
  return param_1;
}



// ===== 00553fc0 FUN_00553fc0

void FUN_00553fc0(void)

{
  FUN_00552e60();
  return;
}



// ===== 005583a0 FUN_005583a0

void FUN_005583a0(byte param_1)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005590a0 FUN_005590a0

undefined4
FUN_005590a0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 *puVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar1 = (undefined4 *)FUN_00558f50();
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x1e] = param_5;
      puVar1[0x1f] = param_6;
      puVar1[0x20] = param_7;
      puVar1[0x21] = param_8;
      puVar1[0x22] = param_9;
      puVar1[0x1c] = param_3;
      puVar1[0x1d] = param_4;
      puVar1[0x23] = param_10;
      puVar1[0xc] = *param_2;
      puVar1[0xd] = param_2[4];
      puVar1[0xe] = param_2[8];
      puVar1[0xf] = param_2[0xc];
      puVar1[0x10] = param_2[1];
      puVar1[0x11] = param_2[5];
      puVar1[0x12] = param_2[9];
      puVar1[0x13] = param_2[0xd];
      puVar1[0x14] = param_2[2];
      puVar1[0x15] = param_2[6];
      puVar1[0x16] = param_2[10];
      puVar1[0x17] = param_2[0xe];
      puVar1[0x18] = param_2[3];
      puVar1[0x19] = param_2[7];
      puVar1[0x1a] = param_2[0xb];
      puVar1[0x1b] = param_2[0xf];
      *puVar1 = *param_1;
      puVar1[1] = param_1[3];
      puVar1[2] = param_1[6];
      puVar1[3] = param_1[9];
      puVar1[4] = param_1[1];
      puVar1[5] = param_1[4];
      puVar1[6] = param_1[7];
      puVar1[7] = param_1[10];
      puVar1[8] = param_1[2];
      puVar1[9] = param_1[5];
      puVar1[10] = param_1[8];
      puVar1[0xb] = param_1[0xb];
      return 1;
    }
  }
  return 0;
}



// ===== 005630b0 FUN_005630b0

void FUN_005630b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0x9c))(param_6,param_7,param_8);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      FUN_00563000(param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,0,0,0,0,param_3,
                   param_8);
      (**(code **)(*piVar2 + 0x9c))(param_6,param_7,param_8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// ===== 00581e10 FUN_00581e10

int FUN_00581e10(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01279c0c + 1;
  bVar2 = DAT_01279c0c == 0;
  DAT_01279c0c = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01279c0c;
}



// ===== 00586250 FUN_00586250

void FUN_00586250(int *param_1)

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



// ===== 00586d60 FUN_00586d60

void FUN_00586d60(byte param_1)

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



// ===== 00589470 FUN_00589470

int * FUN_00589470(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar1 = *param_1;
    *param_3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 00591c60 FUN_00591c60

void FUN_00591c60(void)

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



// ===== 0059d080 FUN_0059d080

void FUN_0059d080(void)

{
  if (DAT_01279cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cb8)(1);
  }
  DAT_01279cb8 = (undefined4 *)0x0;
  return;
}



// ===== 005a07b0 FUN_005a07b0

void FUN_005a07b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0059e600(param_1,param_2,param_3);
  return;
}



// ===== 005a2400 FUN_005a2400

undefined4 FUN_005a2400(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x1f8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = gaia::Platoon::ctor_dtor(DAT_01279cd0);
  return uVar2;
}



// ===== 005a3900 FUN_005a3900

void FUN_005a3900(void)

{
  if (DAT_01279cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cd4)(1);
  }
  DAT_01279cd4 = (undefined4 *)0x0;
  return;
}



// ===== 005b21c0 FUN_005b21c0

void FUN_005b21c0(void)

{
  if (DAT_01279d60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d60)(1);
  }
  DAT_01279d60 = (undefined4 *)0x0;
  return;
}



// ===== 005b4670 FUN_005b4670

void FUN_005b4670(void)

{
  if (DAT_01279d6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d6c)(1);
  }
  DAT_01279d6c = (undefined4 *)0x0;
  return;
}



// ===== 005b6890 FUN_005b6890

void FUN_005b6890(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *local_4;
  
  local_4 = (int *)0x0;
  FUN_00480c70();
  iVar4 = FUN_00480de0();
  iVar3 = param_1;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar3 + 4);
    param_1 = *(undefined4 *)(iVar4 + 4);
    iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar4;
    **(int **)(iVar4 + 4) = iVar4;
    piVar2 = (int *)*local_4;
    if (local_4 != *(int **)(in_ECX + 0x10)) break;
    iVar4 = FUN_00480de0();
    local_4 = piVar2;
  }
  *(int **)local_4[1] = piVar2;
  *(int *)(*local_4 + 4) = local_4[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(local_4,DAT_011e86d8);
}



// ===== 005ba5a0 FUN_005ba5a0

void FUN_005ba5a0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_005b9df0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x19) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x19) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x19);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x19);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x19);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x19);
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



// ===== 005c2bc0 FUN_005c2bc0

void FUN_005c2bc0(void)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *_Src;
  
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    do {
      iVar1 = *piVar2;
      if ((((*(int *)(iVar1 + 0x4b4) == 0) && (*(char *)(iVar1 + 0x148) == '\0')) &&
          (*(int *)(iVar1 + 0x46c) != 6)) && (*(int *)(iVar1 + 0x4c8) != 0)) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    _Src = piVar2 + 1;
    do {
      iVar1 = *piVar2;
      if (((*(int *)(iVar1 + 0x4b4) == 0) && (*(char *)(iVar1 + 0x148) == '\0')) &&
         (*(int *)(iVar1 + 0x46c) != 6)) {
        if (iVar1 != 0) {
          gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
        iVar1 = *(int *)(in_ECX + 0x230) - (int)_Src >> 2;
        if (0 < iVar1) {
          _DstSize = iVar1 * 4;
          memmove_s(piVar2,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -4;
      }
      else {
        piVar2 = piVar2 + 1;
        _Src = _Src + 1;
      }
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  return;
}



// ===== 005d6df0 FUN_005d6df0

void FUN_005d6df0(void)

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



// ===== 005dfe10 FUN_005dfe10

void FUN_005dfe10(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3f181;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0x38);
  local_4 = 2;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00401235);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x30);
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_
              (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
               Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x28),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x20),DAT_011e86d8);
  }
  return;
}



// ===== 005e12b0 FUN_005e12b0

void FUN_005e12b0(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_28;
  int local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  fVar1 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_14 = *(float *)(param_1 + 0x18) + fVar1;
  local_c = 0xff7b68ee;
  FUN_005d5d00(&local_18);
  local_18 = *param_5;
  local_10 = param_5[2];
  local_14 = (float)param_5[1] + fVar1;
  FUN_005d5d00(&local_18);
  local_18 = *param_5;
  local_10 = param_5[2];
  local_14 = (float)param_5[1] + fVar1;
  FUN_005d5d00(&local_18);
  iVar3 = param_3[1];
  iVar6 = 0;
  local_c = 0xff7fffd4;
  if (0 < iVar3) {
    local_28 = 0;
    do {
      puVar4 = (undefined4 *)(*param_3 + local_28);
      local_10 = puVar4[2];
      local_18 = *puVar4;
      fVar2 = (float)iVar6 / (float)iVar3;
      local_14 = fVar2 * 0.5 + (float)puVar4[1];
      FUN_005d5d00(&local_18);
      local_20 = (int)(longlong)ROUND(fVar2 * 200.0);
      iVar3 = -local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar5 = 0x7f - local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 150.0);
      local_c = (iVar3 - 1U & 0xff | 0xffff0000) << 8 | iVar5 * 0x10000 | -local_20 - 0x2cU & 0xff;
      FUN_005d5d00(&local_18);
      iVar3 = param_3[1];
      local_28 = local_28 + 0xc;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  local_18 = *param_6;
  local_10 = param_6[2];
  local_14 = (float)param_6[1] + fVar1;
  local_c = 0xff800080;
  FUN_005d5d00(&local_18);
  local_18 = *param_6;
  local_10 = param_6[2];
  local_14 = (float)param_6[1] + fVar1;
  FUN_005d5d00(&local_18);
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  FUN_005d5d00(&local_18);
  return;
}

// ===== 005e15f0 FUN_005e15f0

void FUN_005e15f0(int param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int local_2c;
  int local_28;
  int local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar4 = *(int *)(in_ECX + 4);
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
  local_c = 0xffdaa520;
  FUN_005d5d00(&local_18);
  local_2c = 0;
  if (0 < param_3[1]) {
    local_28 = 0;
    do {
      puVar5 = (undefined4 *)(*param_3 + local_28);
      local_18 = *puVar5;
      local_10 = puVar5[2];
      local_14 = (float)puVar5[1] + fVar1;
      FUN_005d5d00(&local_18);
      fVar2 = (float)local_2c / (float)param_3[1];
      local_20 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar4 = -local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 140.0);
      iVar3 = -local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 30.0);
      local_c = ((iVar4 - 0x66U | 0xffffff00) << 8 | iVar3 - 0x33U & 0xff) << 8 |
                0x32U - local_20 & 0xff;
      FUN_005d5d00(&local_18);
      local_28 = local_28 + 0xc;
      local_2c = local_2c + 1;
    } while (local_2c < param_3[1]);
  }
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  FUN_005d5d00(&local_18);
  return;
}



// ===== 005e8950 FUN_005e8950

undefined4 FUN_005e8950(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    FUN_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    FUN_006083f0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0xd0;
}



// ===== 005e8e40 FUN_005e8e40

int FUN_005e8e40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005e6eb0(param_1);
    iVar2 = param_1 + 0x24;
    *(uint *)(param_3 + 0x20) =
         *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^ *(uint *)(param_3 + 0x20);
    *(uint *)(param_3 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + 0x20) = uVar1;
    *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    param_3 = param_3 + 0x24;
    param_1 = iVar2;
  } while (iVar2 != param_2);
  return param_3;
}



// ===== 005ec940 FUN_005ec940

void FUN_005ec940(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];
  int iStack_14;
  
  iStack_14 = 4;
  aiStack_1c[0] = 0x5ec956;
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
  aiStack_1c[0] = 4;
  iStack_20 = in_ECX + 4;
  iStack_24 = 0x5ec965;
  (**(code **)(*piVar1 + 0x18))();
  iStack_24 = 4;
  piStack_28 = aiStack_1c + 4;
  piStack_2c = (int *)0x5ec975;
  (**(code **)(*param_1 + 0x18))();
  iVar2 = iStack_14;
  if (0 < iStack_14) {
    do {
      piStack_2c = param_1;
      FUN_005ec7b0();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piStack_2c = (int *)0x4;
  (**(code **)(*param_1 + 0x18))(&iStack_14);
  if (0 < aiStack_1c[0]) {
    iVar2 = in_ECX + 0xf8;
    iVar3 = aiStack_1c[0];
    do {
      (**(code **)(*param_1 + 0x18))(iVar2,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar2 = 4;
  (**(code **)(*param_1 + 0x18))(aiStack_1c);
  if (0 < iStack_24) {
    iVar3 = in_ECX + 0x104;
    iVar4 = iStack_24;
    do {
      (**(code **)(*param_1 + 0x18))(iVar3,4);
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  (**(code **)(*param_1 + 0x18))(&iStack_24,4);
  if (0 < (int)piStack_2c) {
    iVar3 = in_ECX + 0x11c;
    piVar1 = piStack_2c;
    do {
      (**(code **)(*param_1 + 0x18))(iVar3,4);
      iVar3 = iVar3 + 4;
      piVar1 = (int *)((int)piVar1 + -1);
    } while (piVar1 != (int *)0x0);
  }
  (**(code **)(*param_1 + 0x18))(&piStack_2c,4);
  if (0 < iVar2) {
    iVar3 = in_ECX + 0x144;
    do {
      (**(code **)(*param_1 + 0x18))(iVar3,4);
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (0x1d4dc < DAT_010f3764) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x15c,1);
  }
  return;
// ===== 005f8fc0 FUN_005f8fc0

float10 FUN_005f8fc0(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x1d) != '\0') goto LAB_005f907f;
  *(undefined4 *)(in_ECX + 4) = 0;
  if (0.0001 < ABS(*(float *)(in_ECX + 0x6c) - 0.0)) {
LAB_005f9064:
    fVar1 = (float10)_CIatan2();
    *(float *)(in_ECX + 4) = (float)fVar1;
  }
  else if (0.0001 < ABS(*(float *)(in_ECX + 0x74) - 0.0)) goto LAB_005f9064;
  *(undefined1 *)(in_ECX + 0x1d) = 1;
LAB_005f907f:
  return (float10)*(float *)(in_ECX + 4);
}



// ===== 005fbc90 FUN_005fbc90

void FUN_005fbc90(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_e + -6));
  FUN_005e6e40();
  FUN_005e6e40();
  *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) & 0xfffffff0;
  FUN_004e8df0(0xff);
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00605990 FUN_00605990

void FUN_00605990(void)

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



// ===== 006084b0 FUN_006084b0

void FUN_006084b0(int *param_1)

{
  float fVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar4 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  sVar2 = *(short *)(*(int *)(iVar4 + 0x20) + param_1[2] * 2);
  iVar6 = param_1[3];
  fVar1 = *(float *)(iVar4 + 0xc);
  iVar7 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar3 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
  if (cVar3 != '\0') {
    iVar5 = FUN_005fd6b0(0xff3,&DAT_01279e9c);
    FUN_005d89e0(iVar5,&local_18,&local_14);
    local_c = (float)local_18 * fVar1 + fVar1 * 0.5 + (float)param_1[5];
    local_4 = (float)param_1[7] + (float)local_14 * fVar1 + fVar1 * 0.5;
    local_8 = (float)(*(byte *)(sVar2 * 900 + iVar6 * 0x38 + iVar7 + 0x28 + iVar5) & 0x7f) *
              *(float *)(iVar4 + 0x10) + (float)param_1[6] + 0.0;
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        FUN_00609050(iVar7,iVar6,&local_c,*param_1,local_10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      iVar6 = iVar6 + 1;
      local_10 = local_10 + 4;
    } while (iVar6 < 3);
  }
  return;
}



// ===== 006189a0 FUN_006189a0

undefined4 FUN_006189a0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return *(undefined4 *)(in_ECX + 0xc);
  }
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX,DAT_011e86d8);
}



// ===== 0062f230 FUN_0062f230

void FUN_0062f230(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  FUN_0065d1d0(8);
  return;
}



// ===== 006328a0 FUN_006328a0

void FUN_006328a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4189e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)aiStack_14);
  local_4 = 0;
  DAT_01279ff8 = 1;
  timeBeginPeriod(1);
  (**(code **)(*DAT_0153caa8 + 4))();
  FUN_00633280();
  FUN_00633830();
  pvVar4 = (void *)0x10;
  uVar3 = 4;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(4);
  local_c._0_1_ = 1;
  if (iVar1 != 0) {
    w_CryptAcquireContextA(uVar3,pvVar4,iVar1);
  }
  uVar2 = 0x16;
  uVar3 = 0x20;
  local_c = (void *)((uint)local_c._1_3_ << 8);
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x20,0x16);
  aiStack_14[0]._0_1_ = 2;
  if (iVar1 != 0) {
    FUN_00667cb0(uVar3,uVar2,iVar1);
  }
  aiStack_14[0] = (uint)aiStack_14[0]._1_3_ << 8;
  FUN_00662ca0();
  FUN_00631ff0(local_c,local_4);
  FUN_00663340();
  FUN_006399c0();
  FUN_006394d0(puStack_8);
  FUN_0065ff60();
  FUN_00661270();
  FUN_00633b20();
  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor();
  DAT_01279ff8 = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_01279ff0);
  aiStack_14[0] = -1;
  FUN_00631560();
  ExceptionList = pvVar4;
  return;
}



// ===== 00637510 FUN_00637510

void FUN_00637510(byte param_1)

{
  FUN_00636f80();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// ===== 006380d0 FUN_006380d0

void FUN_006380d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// ===== 0063b2f0 FUN_0063b2f0

void FUN_0063b2f0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xbc0) = 1;
  return;
}



// ===== 0063cf80 FUN_0063cf80

void FUN_0063cf80(int param_1)

{
  if (param_1 == 0) {
    thunk_FUN_0065d3a0();
    return;
  }
  thunk_FUN_0065d3a0();
  return;
}



// ===== 0064a940 FUN_0064a940

void FUN_0064a940(int param_1)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x68) == 7) && (*(char *)(in_ECX + 0xaf8) == '\0')) &&
     ((*(int *)(in_ECX + 0xf60) == 0 || (*(int *)(in_ECX + 0xf60) == 1)))) {
    FUN_00649b90(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
  }
  return;
}



// ===== 00656240 FUN_00656240

void FUN_00656240(void)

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



// ===== 006593d0 FUN_006593d0

void FUN_006593d0(void)

{
  int *in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44a1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
  puVar1 = DAT_0153dcd4;
  if (DAT_0153dcd4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dcd4 == (undefined *)0x0) {
      if ((DAT_0153dcd0 & 1) == 0) {
        DAT_0153dcd0 = DAT_0153dcd0 | 1;
        uStack_4 = 0;
        FUN_00633920(1,"DyconetHive");
        uStack_4 = 0xffffffff;
      }
      DAT_0153dcd4 = &DAT_0153dcc4;
    }
    puVar1 = DAT_0153dcd4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"dyconet hive initialized");
  }
  ExceptionList = local_c;
  return;
}



// ===== 0065d8d0 FUN_0065d8d0

void FUN_0065d8d0(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  if (*(char *)(in_ECX + 0x31) == '\0') {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -0x20;
  }
  return;
}



// ===== 006640a0 FUN_006640a0

void FUN_006640a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  FUN_00663c70();
  *in_ECX = param_1;
  in_ECX[7] = 0x46800000;
  in_ECX[1] = 100;
  in_ECX[2] = 100;
  in_ECX[9] = 0;
  in_ECX[6] = 0x100000;
  in_ECX[3] = 5;
  in_ECX[8] = 0;
  return;
}



// ===== 006678f0 FUN_006678f0

undefined4 FUN_006678f0(void)

{
  return DAT_015405a8;
}



// ===== 0068a770 FUN_0068a770

void FUN_0068a770(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e4801b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 9;
  *(undefined4 *)(iVar2 + 0x170) = *puStack_4;
  *(undefined4 *)(iVar2 + 0x174) = puStack_4[1];
  *(undefined4 *)(iVar2 + 0x178) = puStack_4[2];
  *(undefined4 *)(iVar2 + 0x17c) = puStack_4[3];
  ExceptionList = pvVar1;
  return;
}



// ===== 0068b1e0 FUN_0068b1e0

void FUN_0068b1e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a8a0(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// ===== 00694b80 FUN_00694b80

void FUN_00694b80(void)

{
  int iVar1;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  FUN_0068fa40(uStack_4);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(iVar1);
  local_c = (void *)0xffffffff;
  FUN_00631560();
  ExceptionList = unaff_ESI;
  return;
}



// ===== 006a0a10 FUN_006a0a10

void FUN_006a0a10(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062fa30(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,2 < *param_1);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_0062fa20(puVar1);
    }
  }
  return;
}



// ===== 006a3ba0 FUN_006a3ba0

undefined4 * FUN_006a3ba0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_006a20d0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_006a20d0(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_006a20d0(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_006a1ea0();
      cVar3 = FUN_006a20d0(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x149) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_006a20d0(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_0067af60();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_006a20d0(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_006a3d21;
      }
      if (*(char *)(param_2[2] + 0x149) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_006a3d21:
  puVar4 = (undefined4 *)FUN_006a3840(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 006b8bb0 FUN_006b8bb0

void FUN_006b8bb0(void)

{
  if (DAT_01941a70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a70)(1);
  }
  DAT_01941a70 = (undefined4 *)0x0;
  return;
}



// ===== 006da2a0 FUN_006da2a0

void FUN_006da2a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e4b830;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_3);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// ===== 006e0850 FUN_006e0850

undefined4 FUN_006e0850(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006f0060 FUN_006f0060

void FUN_006f0060(void)

{
  LPCWSTR pWVar1;
  LPCWSTR pWVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 uVar5;
  int unaff_ESI;
  int unaff_EDI;
  int iVar6;
  undefined4 uStack_44c;
  LPCWSTR pWStack_438;
  int iStack_434;
  int iStack_430;
  int iStack_42c;
  LPCWSTR pWStack_428;
  int iStack_424;
  int iStack_420;
  int iStack_41c;
  WCHAR aWStack_418 [246];
  undefined1 auStack_22c [20];
  undefined1 local_218 [512];
  undefined4 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c9a1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&pWStack_438;
  uStack_44c = DAT_01106d90 ^ (uint)(aWStack_418 + -0x18);
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    SHGetFolderPathW(0,0x801a,0,0,local_218);
    FUN_00467320(auStack_22c);
    uStack_18 = 0;
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x16,L"\\Microsoft\\Shadowrun");
    if ((unaff_ESI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
    }
    pWVar1 = (LPCWSTR)*puVar3;
    if (pWVar1 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar1 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_44c - 4,DAT_011e86d8);
    }
    CreateDirectoryW(pWVar1,(LPSECURITY_ATTRIBUTES)0x0);
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x16,L"\\DedicatedServer.ini");
    if ((pWVar1 != (LPCWSTR)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(pWVar1 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWVar1 + -2,DAT_011e86d8);
    }
    pWVar1 = (LPCWSTR)*puVar3;
    if (pWVar1 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar1 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_44c - 4,DAT_011e86d8);
    }
    FUN_00467320(auStack_22c);
    uStack_18 = CONCAT31(uStack_18._1_3_,1);
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x18,L"\\Microsoft\\Shadowrun");
    if ((unaff_EDI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EDI + -4,DAT_011e86d8);
    }
    pWVar2 = (LPCWSTR)*puVar3;
    if (pWVar2 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar2 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
// ===== 006f5be0 FUN_006f5be0

void FUN_006f5be0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_3 < param_2) {
    do {
      iVar3 = (param_2 + -1) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar3 * 8);
      cVar2 = (*param_6)(puVar1,&param_4);
      if (cVar2 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 8) = *puVar1;
      *(undefined4 *)(param_1 + 4 + param_2 * 8) = puVar1[1];
      param_2 = iVar3;
    } while (param_3 < iVar3);
  }
  *(undefined4 *)(param_1 + param_2 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = param_5;
  return;
}



// ===== 006f67f0 FUN_006f67f0

void FUN_006f67f0(void)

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



// ===== 007127b0 FUN_007127b0

void FUN_007127b0(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x652) == '\0') {
    if (*(char *)(in_ECX + 0x650) == '\x01') {
      *(undefined1 *)(in_ECX + 0x650) = 0;
      thunk_FUN_00672060();
      return;
    }
  }
  else {
    if (*(char *)(in_ECX + 0x1d8) == '\0') {
      FUN_00423340();
      piVar1 = DAT_01279898;
      if (((*(undefined **)(in_ECX + 0xd4) == &DAT_01942de0) ||
          (*(undefined **)(in_ECX + 0xd4) == &DAT_01942da0)) &&
         (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2300)) {
        (**(code **)(*DAT_01279898 + 0x10))(0,1,1);
        (**(code **)(*piVar1 + 0x10))(0,0,1);
      }
    }
    if (*(char *)(in_ECX + 0x650) == '\0') {
      *(undefined1 *)(in_ECX + 0x650) = 1;
      FUN_0041ff30();
      return;
    }
  }
  return;
}



// ===== 00712ae0 FUN_00712ae0

void FUN_00712ae0(void)

{
  std::bad_alloc::ctor_dtor(4,7,0,4);
  return;
}



// ===== 0071ed20 FUN_0071ed20

undefined4 FUN_0071ed20(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00732e30 FUN_00732e30

void FUN_00732e30(void)

{
  int iVar1;
  
  iVar1 = DAT_01279898;
  if (DAT_01279898 != 0) {
    Elemental::RenderTargetManager::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01279898 = 0;
  return;
}



// ===== 00734080 FUN_00734080

void FUN_00734080(void)

{
  if (DAT_011e6da8 == 0) {
    return;
  }
  FUN_0044f520();
  return;
}



// ===== 00738da0 FUN_00738da0

undefined4 FUN_00738da0(void)

{
  return 0x4d5307d6;
}



// ===== 0073e650 FUN_0073e650

void FUN_0073e650(void)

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



// ===== 0075b210 FUN_0075b210

undefined4 FUN_0075b210(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e7010(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0075b1a0(iVar1);
  return uVar2;
}



// ===== 0076f800 FUN_0076f800

int FUN_0076f800(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53ba0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2c + -0x14);
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    if (param_2 == -1) {
      (**(code **)(*DAT_0127905c + 0x25c))(0);
      iVar2 = FUN_0071eb40();
      ExceptionList = pvStack_10;
      return iVar2;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(param_2);
    iVar2 = FUN_0071eb40();
    ExceptionList = pvStack_10;
    return iVar2;
  case 2:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar1);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    iStack_4 = 0;
    FUN_005ce2d0(auStack_2c,0,1);
    uStack_30 = FUN_004808c0();
    iVar2 = param_2;
    iVar7 = 0;
    if (0 < uStack_30) {
      do {
        piVar3 = (int *)FUN_00480a20(iVar7);
        param_1 = 0;
        iStack_4._0_1_ = 1;
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
        FUN_00412400(&param_1,L"%s:tree%d",*puVar4,iVar2);
        iVar5 = FUN_004b7160(&param_1,0);
        if (iVar5 != 0) {
LAB_0076f96d:
          if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
LAB_0076f997:
          iStack_4 = 0xffffffff;
          FUN_00480fc0();
          ExceptionList = local_c;
          return iVar5;
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < uStack_30);
    }
    break;
// ===== 00770160 FUN_00770160

undefined4 FUN_00770160(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  0 < *(int *)(*(int *)(in_ECX + 0x1d8) + 0x270));
}



// ===== 0077d000 FUN_0077d000

void FUN_0077d000(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + *(int *)(in_ECX + 0x300)) != '\0') {
      FUN_00721eb0(in_ECX,iVar1,0,0,0xffffffff);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 9);
  return;
}



// ===== 00787a70 FUN_00787a70

void FUN_00787a70(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [20];
  undefined1 local_1e4 [268];
  undefined1 local_d8 [200];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5495b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_200;
  ExceptionList = &local_c;
  if (*param_2 == 0) {
    local_1fc = DAT_01278c34;
    FUN_0067e600(DAT_01106d90 ^ (uint)(local_1f8 + -0x18));
    local_4 = 0;
    cVar1 = FUN_00679b10(param_3,local_1f8);
    if (cVar1 != '\0') {
      local_200 = 1;
      Netlib::DyconetConnectionIdentifier::ctor_dtor
                (param_1,param_2,&local_200,local_1e4,local_d8,0);
    }
    local_4 = 0xffffffff;
    FUN_0067b7b0();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_200);
  return;
}



// ===== 0078e900 FUN_0078e900

void FUN_0078e900(int param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  if (iVar2 != 0) {
    while( true ) {
      FUN_00480d20();
      cVar1 = FUN_00488ca0();
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xb0) == param_1)) break;
      iVar2 = FUN_00480de0();
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_009084c0(param_2,param_3,param_4);
  }
  return;
}



// ===== 00790530 FUN_00790530

void FUN_00790530(void)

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



// ===== 00792460 FUN_00792460

int FUN_00792460(int param_1,int param_2,undefined4 param_3)

{
  FUN_00791c70(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 0079e1f0 FUN_0079e1f0

void FUN_0079e1f0(void)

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



// ===== 007a1380 FUN_007a1380

void FUN_007a1380(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1e4) = 1;
  cVar1 = Connect::ParamErrorBase::ctor_dtor();
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor();
    if (cVar1 != '\0') {
      Connect::ParamErrorBase::ctor_dtor();
      return;
    }
  }
  return;
}



// ===== 007c5740 FUN_007c5740

void FUN_007c5740(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x67c) == '\0') {
    iVar1 = FUN_00441f30();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0078e260(0x12);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(1);
      }
    }
  }
  return;
}



// ===== 007ca050 FUN_007ca050

float10 FUN_007ca050(void)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_CIacos();
  fVar1 = (float)fVar2 * 2.0;
  return (float10)(fVar1 - (float)(int)(((float)((uint)fVar1 & 0xc0490fdb | 0x40490fdb) + fVar1) /
                                       6.2831855) * 6.2831855);
}



// ===== 007df530 FUN_007df530

void FUN_007df530(void)

{
  if (DAT_01957c80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c80)(1);
  }
  DAT_01957c80 = (undefined4 *)0x0;
  return;
}



// ===== 007e3030 FUN_007e3030

int FUN_007e3030(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xf8) == 0 && *(int *)(in_ECX + 0xfc) == 0) {
    return 0;
  }
  iVar2 = FUN_00504b30();
  if ((iVar2 == 0) && (cVar1 = FUN_004b51e0(), cVar1 != '\0')) {
    FUN_0049ce70(in_ECX + 0xf8,0);
    iVar2 = FUN_00504b30();
  }
  return iVar2;
}



// ===== 0080e630 FUN_0080e630

void FUN_0080e630(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 auStack_136 [2];
  int local_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [196];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b726;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_134 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_134 != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*piVar9 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_136 + -0x12));
  if (piVar3 == (int *)0x0) {
    ExceptionList = pvStack_10;
    return;
  }
  (**(code **)(*piVar9 + 0x208))();
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (piVar4 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
    piVar4 = piVar3 + 0x38;
  }
  local_134 = piVar4[9];
  iStack_130 = piVar4[10];
  iStack_12c = piVar4[0xb];
  iVar5 = (**(code **)(*piVar9 + 0x1cc))();
  iStack_128 = *(int *)(iVar5 + 0x24);
  uStack_124 = *(undefined4 *)(iVar5 + 0x28);
  uStack_120 = *(undefined4 *)(iVar5 + 0x2c);
  FUN_005fbc90();
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
// ===== 0081d0a0 FUN_0081d0a0

int FUN_0081d0a0(void)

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
  if (iVar2 != 0) {
    if (*(char *)(in_ECX + 0x3c) != '\0') {
      return *(int *)(in_ECX + 0x48) + 0x150;
    }
    if (*(int *)(piVar3[0x61] + 8) == 4) {
      return *(int *)(in_ECX + 0x48) + 0xa8;
    }
    if (*(char *)(iVar2 + 0x4d6) != '\0') {
      return *(int *)(in_ECX + 0x48) + 0x38;
    }
    if (*(int *)(piVar3[0x76] + 0x434) != 0) {
      if (*(char *)(piVar3[0x76] + 0x44a) == '\0') {
        return *(int *)(in_ECX + 0x48) + 0x118;
      }
      return *(int *)(in_ECX + 0x48) + 0xe0;
    }
    if (*(char *)(iVar2 + 0x4d7) != '\0') {
      return *(int *)(in_ECX + 0x48) + 0x70;
    }
  }
  return *(int *)(in_ECX + 0x48);
}



// ===== 0082a6d0 FUN_0082a6d0

void FUN_0082a6d0(int param_1)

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



// ===== 0082f9e0 FUN_0082f9e0

void FUN_0082f9e0(void)

{
  if (DAT_0195967c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195967c)(1);
  }
  DAT_0195967c = (undefined4 *)0x0;
  return;
}



// ===== 00830730 FUN_00830730

void FUN_00830730(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int local_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint local_10;
  uint local_c;
  undefined1 *local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_8 = (undefined1 *)(&DAT_011e8cf0)[uVar5 * 2];
  local_4 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar6 = 0;
  puStack_28 = (uint *)0;
  if (local_4 == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_28 = (uint *)local_8;
  }
  puStack_24 = (uint *)0x1;
  local_2c = 0x83078c;
  piVar3 = (int *)FUN_005887e0();
  puStack_24 = (uint *)0x83079b;
  cVar2 = FUN_00466df0();
  if (cVar2 == '\0') {
    puStack_24 = &local_c;
    local_2c = *(int *)(in_ECX + 0x88);
    puStack_28 = &local_10;
    local_8 = (undefined1 *)&local_2c;
    piVar1 = &local_2c;
    if (local_2c != 0) {
      InterlockedIncrement((LONG *)(local_2c + -4));
      piVar1 = (int *)local_8;
    }
    local_8 = (undefined1 *)piVar1;
    (**(code **)(*piVar3 + 0x1b0))();
    iVar4 = (&DAT_011e8cf0)[(local_10 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_10 & 0xffff) * 2] != local_10) {
      iVar4 = 0;
    }
    iVar6 = (&DAT_011e8cf0)[(local_c & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_c & 0xffff) * 2] != local_c) {
      iVar6 = 0;
    }
  }
  else {
    puStack_24 = (uint *)0x8307a7;
    iVar4 = FUN_004ce200();
  }
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
    return;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
  }
  return;
}



// ===== 00831f00 FUN_00831f00

void FUN_00831f00(void)

{
  if (DAT_0195968c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195968c)(1);
  }
  DAT_0195968c = (undefined4 *)0x0;
  return;
}



// ===== 00833f60 FUN_00833f60

void FUN_00833f60(void)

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



// ===== 00844010 FUN_00844010

undefined4 FUN_00844010(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if ((cVar1 == '\0') && ((char)piVar2[0x123] != '\0')) break;
    piVar2 = (int *)FUN_00480de0();
  }
  uVar3 = FUN_00843b90();
  return uVar3;
}


// ===== 00845580 FUN_00845580

void FUN_00845580(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = FUN_00480a20(param_2);
  puVar2 = (uint *)(**(code **)(*param_1 + 0x19c))();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar3 = 0;
  }
  if (iVar3 != iVar1) {
    (**(code **)(*param_1 + 0x1a0))(iVar1);
  }
  return;
}



// ===== 0084ef20 FUN_0084ef20

void FUN_0084ef20(void)

{
  if (DAT_01959730 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959730)(1);
  }
  DAT_01959730 = (undefined4 *)0x0;
  return;
}



// ===== 00858660 FUN_00858660

void FUN_00858660(undefined4 param_1,undefined4 param_2)

{
  FUN_00858370(param_1,0,0,1,param_2);
  return;
}



// ===== 0085a3e0 FUN_0085a3e0

void FUN_0085a3e0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5f520;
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
      uVar4 = FUN_00859800(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_0085a180(uVar4,param_2,&local_20);
      FUN_00859800(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
// ===== 0085cfd0 FUN_0085cfd0

void FUN_0085cfd0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f8fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01959a78;
  if (DAT_01959a78 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01959a78 == (int *)0x0) {
      if ((DAT_01959a74 & 1) == 0) {
        DAT_01959a74 = DAT_01959a74 | 1;
        local_4 = 0;
        FUN_00473140(3,"outofsyncerror");
        local_4 = 0xffffffff;
      }
      DAT_01959a78 = &DAT_01959a68;
    }
    piVar2 = DAT_01959a78;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"OutofSyncDisconnect");
  }
  DAT_01942e60 = 1;
  ExceptionList = local_c;
  return;
}



// ===== 0085eda0 FUN_0085eda0

void FUN_0085eda0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00866f00 FUN_00866f00

void FUN_00866f00(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e601d0;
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



// ===== 0087aad0 FUN_0087aad0

void FUN_0087aad0(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint *local_c;
  int local_8;
  uint local_4;
  
  piVar3 = (int *)**(int **)(in_ECX + 0xe8);
  if (piVar3 == *(int **)(in_ECX + 0xe8)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar3[2];
    local_8 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    local_4 = (&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2];
    if (local_4 == *puVar1) {
      iVar2 = local_8;
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == param_1) break;
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)*(int *)(in_ECX + 0xe8)) {
      return;
    }
  }
  local_c = puVar1;
  FUN_0087a880(&local_c);
  piVar3 = (int *)FUN_008798e0();
  if (piVar3 != (int *)0x0) {
    if ((short)puVar1[1] == 0) {
      FUN_008b6d70(piVar3);
    }
    (**(code **)(*piVar3 + 0x54))();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(puVar1,DAT_011e86d8);
}



// ===== 008817c0 FUN_008817c0

undefined4 FUN_008817c0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,L"noEquipment");
  if (cVar1 == '\0') {
    *param_2 = 0xffffffff;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"minionMagic");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"teleportMagic");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"strangleMagic");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"treeOfLifeMagic");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"ghostMagic");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"gustMagic");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"resurrectionMagic");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"mageBlastMagic");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"transformMagic");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"geckoTech");
  if (cVar1 == '\0') {
    *param_2 = 10;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"gliderTech");
  if (cVar1 == '\0') {
    *param_2 = 0xb;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"zoomTech");
  if (cVar1 == '\0') {
    *param_2 = 0xc;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"hologramTech");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"visionTech");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 1;
// ===== 00888620 FUN_00888620

void FUN_00888620(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b0c;
  iVar1 = *(int *)(in_ECX + 0x4fc);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x4f8) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x4f8) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// ===== 00890d70 FUN_00890d70

undefined4 FUN_00890d70(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = w_Ordinal_5020();
    return uVar2;
  }
  return 0;
}



// ===== 0089af40 FUN_0089af40

void FUN_0089af40(byte param_1)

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



// ===== 008a2180 FUN_008a2180

void FUN_008a2180(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    FUN_008a1d30(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    FUN_008a14f0(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 008a6290 FUN_008a6290

void FUN_008a6290(void)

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



// ===== 008a7100 FUN_008a7100

void FUN_008a7100(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    FUN_008a6f40(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_008a4f70(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// ===== 008a7770 FUN_008a7770

void FUN_008a7770(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_60;
  undefined1 local_50 [48];
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62ef8;
  local_10 = ExceptionList;
  uStack_60 = DAT_01106d90 ^ (uint)(local_50 + 0x4c);
  local_14 = (undefined1 *)&uStack_60;
  ExceptionList = &local_10;
  FUN_008a4e90(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar6 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x34;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
    }
    if (0x4ec4ec4U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
    }
    if (uVar6 < iVar1 + param_2) {
      if (0x4ec4ec4 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
      }
      if (uVar6 < iVar2 + param_2) {
        iVar2 = FUN_008a3330();
        uVar6 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_008a6180(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_008a7090(uVar3,param_2,local_50);
      local_1c = local_1c & 0xffffff00;
      FUN_008a6180(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
// ===== 008ae510 FUN_008ae510

void FUN_008ae510(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e638a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 5;
  FUN_004eaa00(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4._0_1_ = 4;
  FUN_004eaa00();
  local_4._0_1_ = 3;
  FUN_004eaa00();
  local_4._0_1_ = 2;
  FUN_004eaa00();
  local_4._0_1_ = 1;
  FUN_004eaa00();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004eaa00();
  local_4 = 0xffffffff;
  FUN_004eaa00();
  ExceptionList = local_c;
  return;
}



// ===== 008af800 FUN_008af800

void FUN_008af800(uint param_1)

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
  puStack_c = &LAB_00e639c0;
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
    FUN_008aedc0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 008d14d0 FUN_008d14d0

undefined4 FUN_008d14d0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,L"nonCarriedProjectile");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"fragmentationGrenade");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"antimagicGrenade");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"flashbangGrenade");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"smokeGrenade");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"EMPGrenade");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"gasGrenade");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  return 0;
}



// ===== 008e71a0 FUN_008e71a0

void FUN_008e71a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 local_15c;
  undefined4 local_154;
  int *local_150;
  int local_14c;
  undefined4 *local_148;
  undefined1 local_144 [4];
  int local_140 [2];
  undefined1 local_138 [300];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66001;
  local_c = ExceptionList;
  if ((uint)in_ECX[2] < 2) {
    return;
  }
  ExceptionList = &local_c;
  piVar4 = (int *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_144 + -0x28));
  local_14c = 0;
  local_4 = 0;
  local_150 = piVar4;
  _eh_vector_constructor_iterator_(local_144,0xc,0x1a,FUN_008e3900,FUN_008e3920);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_15c = 0;
  if (in_ECX[2] != 0) {
    do {
      piVar6 = *(int **)in_ECX[1];
      iVar5 = *piVar6;
      iVar1 = *piVar4;
      if (&local_154 != in_ECX) {
        std::length_error::ctor_dtor(1);
        in_ECX[2] = in_ECX[2] + -1;
        piVar4 = local_150;
      }
      *(int *)piVar6[1] = iVar5;
      **(int **)(iVar5 + 4) = iVar1;
      **(int **)(iVar1 + 4) = (int)piVar6;
      iVar2 = *(int *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar5 + 4);
      *(int *)(iVar5 + 4) = piVar6[1];
      piVar6[1] = iVar2;
      uVar8 = 0;
      if (local_15c == 0) {
LAB_008e72d4:
        local_150 = (int *)local_140[uVar8 * 3];
        local_140[uVar8 * 3] = (int)piVar4;
        iVar5 = local_140[uVar8 * 3 + 1];
        local_140[uVar8 * 3 + 1] = local_14c;
        local_14c = iVar5;
        if (uVar8 == local_15c) {
          local_15c = local_15c + 1;
        }
      }
      else {
        piVar6 = local_140 + 1;
        do {
          if (*piVar6 == 0) break;
          FUN_008e6eb0(&local_154);
          piVar4 = (int *)piVar6[-1];
          piVar6[-1] = (int)local_150;
          iVar5 = *piVar6;
          *piVar6 = local_14c;
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 3;
          local_14c = iVar5;
// ===== 008eb280 FUN_008eb280

undefined4 FUN_008eb280(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00900340 FUN_00900340

void FUN_00900340(void)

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



// ===== 00909910 FUN_00909910

void FUN_00909910(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = 4;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  return;
}



// ===== 00910c50 FUN_00910c50

void FUN_00910c50(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e67998;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_14;
  local_30 = *(float *)(in_ECX + 0x10);
  local_2c = *(float *)(in_ECX + 0x14);
  if (*(char *)(DAT_01942c18 + 0x24) == '\0') {
    local_38 = *(float *)(in_ECX + 0x248) + 640.0;
    local_34 = *(float *)(in_ECX + 0x24c) + 360.0;
  }
  else {
    FUN_0078cdd0(in_ECX + 0x248,1,1,&local_38);
  }
  iVar3 = *(int *)(in_ECX + 600);
  for (iVar5 = *(int *)(in_ECX + 0x254); iVar5 != iVar3; iVar5 = iVar5 + 4) {
    FUN_0078ad20(&local_38,&local_30,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
  }
  local_28 = *(float *)(in_ECX + 0x260) * local_30 + local_38;
  local_24 = *(float *)(in_ECX + 0x264) * local_2c + local_34;
  if (*(char *)(in_ECX + 0xc1) == '\0') {
    uVar4 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
    iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
    if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
      iVar3 = 0;
    }
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    local_20 = (&DAT_011e8cf0)[uVar4 * 2];
    local_1c = (&DAT_011e8cf4)[uVar4 * 2];
    iVar3 = FUN_007d5fb0(*(undefined4 *)
                          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
                          *(int *)(in_ECX + 0xb4) * 0x30 + 0x24));
    if ((iVar3 == 0) || (iVar3 = FUN_0087d360(), iVar3 != 0)) {
      uVar2 = FUN_004ea990(uVar1);
      FUN_00467320(uVar2);
      local_c = 2;
      uVar2 = FUN_0078bd60(*(undefined4 *)(in_ECX + 0x26c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_3c,uVar2,2,0x3f800000);
      if (local_3c == 0) {
        ExceptionList = local_14;
        return;
      }
      iVar3 = InterlockedDecrement((LONG *)(local_3c + -4));
      local_40 = local_3c;
    }
    else {
      uVar2 = FUN_004ea990(uVar1);
      FUN_00467320(uVar2);
      local_c = 1;
      uVar2 = FUN_0078bd60(*(undefined4 *)(in_ECX + 0x26c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_40,uVar2,2,0x3f800000);
      if (local_40 == 0) {
        ExceptionList = local_14;
        return;
      }
// ===== 00915190 FUN_00915190

int FUN_00915190(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x44;
    param_3 = param_3 + -0x44;
    FUN_00914e50(param_2);
  }
  return param_3;
}



// ===== 0091c350 FUN_0091c350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091c350(float *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  
  if ((double)*(float *)(in_ECX + 0xbc) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xb8)) {
    *(int *)(in_ECX + 0xb4) = *(int *)(in_ECX + 0xb4) + 1;
    iVar2 = *(int *)(in_ECX + 0xb4);
    if (2 < iVar2) {
      *(undefined4 *)(in_ECX + 0xb0) = 0;
    }
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 0x1dc);
    }
    else {
      if (iVar2 != 2) goto LAB_0091c3d2;
      uVar1 = *(undefined4 *)(in_ECX + 0x1d8);
    }
    *(undefined4 *)(in_ECX + 0xbc) = uVar1;
    *(float *)(in_ECX + 0xb8) = (float)*(double *)(DAT_0126deec + 0x30);
  }
LAB_0091c3d2:
  fVar4 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0xbc))) &&
     (fVar4 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0xb8)) /
              *(float *)(in_ECX + 0xbc), 1.0 < fVar4)) {
    fVar4 = 1.0;
  }
  iVar2 = *(int *)(in_ECX + 0xb4);
  if (iVar2 == 1) {
    fVar4 = 1.0;
  }
  else if (iVar2 == 2) {
    fVar4 = 1.0 - fVar4;
  }
  else if (iVar2 == 3) {
    fVar4 = 0.0;
  }
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0.0;
    DAT_01279ab4 = 0.0;
    DAT_01279ab8 = 0.0;
    DAT_01279abc = 1.0;
  }
  *param_1 = DAT_01279ab0;
  param_1[1] = DAT_01279ab4;
  param_1[2] = DAT_01279ab8;
  param_1[3] = DAT_01279abc;
  fVar3 = 1.0 - fVar4;
  *param_1 = *param_2 * fVar3 + *param_3 * fVar4;
  param_1[1] = param_2[1] * fVar3 + param_3[1] * fVar4;
  param_1[2] = param_2[2] * fVar3 + param_3[2] * fVar4;
  param_1[3] = param_2[3] * fVar3 + param_3[3] * fVar4;
  return;
}



// ===== 00925720 FUN_00925720

void FUN_00925720(void)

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



// ===== 0093f4a0 FUN_0093f4a0

undefined4 FUN_0093f4a0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x870);
}



// ===== 009526e0 FUN_009526e0

undefined1 FUN_009526e0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *in_ECX;
  undefined1 auStack_4 [4];
  
  iVar3 = FUN_00680cd0();
  *(undefined1 *)(in_ECX + 0x15) = 0;
  iVar1 = DAT_0127905c;
  if (DAT_0127905c == 0) goto LAB_00952873;
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar4 = FUN_004e70e0(1);
  iVar5 = FUN_004e70e0(0);
  cVar2 = FUN_00682cf0();
  if (cVar2 == '\0') {
    cVar2 = FUN_00682d10();
    if (cVar2 != '\0') goto LAB_00952752;
    uVar6 = 1;
  }
  else {
LAB_00952752:
    uVar6 = 0;
  }
  *in_ECX = uVar6;
  uVar7 = FUN_00679e10();
  in_ECX[1] = uVar7 & 0xffff;
  in_ECX[2] = DAT_0193e530;
  *(undefined1 *)((int)in_ECX + 0x55) = 1;
  *(undefined1 *)((int)in_ECX + 0x56) = 1;
  in_ECX[3] = 64000;
  if (DAT_0153e260 != '\0') {
    uVar6 = FUN_00661b20();
    in_ECX[3] = uVar6;
  }
  in_ECX[4] = 0;
  if (DAT_010fc7f0 != '\0') {
    in_ECX[4] = DAT_010fc8cc;
  }
  puVar8 = (undefined4 *)FUN_00684d30(auStack_4);
  in_ECX[5] = *puVar8;
  puVar8 = (undefined4 *)FUN_00684db0(auStack_4);
  in_ECX[6] = *puVar8;
  puVar8 = (undefined4 *)FUN_00684e20(auStack_4);
  in_ECX[7] = *puVar8;
  in_ECX[0x12] = *(undefined4 *)(iVar1 + 200);
  in_ECX[0x13] = *(undefined4 *)(iVar4 + 0x54);
  in_ECX[0x14] = *(undefined4 *)(iVar5 + 0x54);
  uVar6 = *(undefined4 *)(iVar3 + 0x20);
  in_ECX[9] = *(undefined4 *)(iVar3 + 0x24);
  in_ECX[8] = uVar6;
  uVar6 = *(undefined4 *)(iVar3 + 0x30);
  in_ECX[0xb] = *(undefined4 *)(iVar3 + 0x34);
  in_ECX[10] = uVar6;
  uVar6 = (**(code **)(DAT_0193e520 + 0x1c))();
  in_ECX[0xe] = uVar6;
  uVar6 = FUN_00641520();
  in_ECX[0xf] = uVar6;
  in_ECX[0xc] = in_ECX[0xe] - in_ECX[0xf] & 0x1f;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = *(undefined4 *)(iVar1 + 0x2e8);
  in_ECX[0x11] = *(undefined4 *)(iVar1 + 0x2ec);
  in_ECX[0x16] = (uint)*(byte *)(iVar3 + 200);
  *(undefined1 *)(in_ECX + 0x15) = 1;
LAB_00952873:
  return *(undefined1 *)(in_ECX + 0x15);
}



// ===== 0096d240 FUN_0096d240

void FUN_0096d240(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    iVar2 = 0;
  }
  FUN_00468cc0(*(int *)(in_ECX + 0x644) * 0x30 + *(int *)(iVar2 + 600));
  *(undefined4 *)(in_ECX + 0x690) = local_20;
  *(undefined4 *)(in_ECX + 0x694) = local_1c;
  *(undefined4 *)(in_ECX + 0x698) = local_18;
  *(undefined4 *)(in_ECX + 0x69c) = local_14;
  return;
}



// ===== 0096e450 FUN_0096e450

void FUN_0096e450(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    uVar2 = 0;
  }
  if ((0 < *(int *)(in_ECX + 0x630)) && (0 < *(int *)(in_ECX + 0x634))) {
    FUN_0096c5f0(uVar2,*(undefined4 *)(in_ECX + 0x62c),*(undefined4 *)(in_ECX + 0x64c),
                 *(int *)(in_ECX + 0x630),*(int *)(in_ECX + 0x634),in_ECX + 0x5a0);
  }
  if ((0 < *(int *)(in_ECX + 0x638)) && (0 < *(int *)(in_ECX + 0x640))) {
    FUN_0096c5f0(uVar2,*(int *)(in_ECX + 0x638),*(undefined4 *)(in_ECX + 0x650),
                 *(undefined4 *)(in_ECX + 0x63c),*(int *)(in_ECX + 0x640),in_ECX + 0x5d0);
  }
  return;
}



// ===== 00987230 FUN_00987230

void FUN_00987230(void)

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



// ===== 00988460 FUN_00988460

undefined1 FUN_00988460(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7e);
}



// ===== 0098ec10 FUN_0098ec10

void FUN_0098ec10(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    FUN_0098c110(0xf8);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x20;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      local_8[3] = param_2;
      local_8[4] = param_3;
      local_8[10] = param_4;
      local_8[6] = param_5;
      local_8[7] = param_6;
      local_8[8] = param_7;
      local_8[9] = param_8;
      iVar1 = DAT_0195aee0;
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// ===== 009912a0 FUN_009912a0

undefined4 FUN_009912a0(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  undefined1 local_8 [8];
  
  if (param_1 != (void *)0x0) {
    puVar4 = *(undefined4 **)(in_ECX + 0x58);
    puVar2 = (undefined4 *)0x0;
    while (puVar1 = puVar4, puVar1 != (undefined4 *)0x0) {
      if (param_1 == (void *)puVar1[2]) {
        FUN_00990150(param_1,0xd,1);
        FUN_00995ca0(*(undefined4 *)((int)param_1 + 0x28));
        FUN_009905f0(local_8,param_1,in_ECX + 0x58,puVar1,puVar2);
        break;
      }
      puVar2 = puVar1;
      puVar4 = (undefined4 *)*puVar1;
    }
    if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
      piVar3 = *(int **)(in_ECX + 0x38);
      piVar6 = (int *)0x0;
      while (piVar5 = piVar3, param_1 != (void *)piVar5[2]) {
        piVar3 = (int *)*piVar5;
        piVar6 = piVar5;
        if ((int *)*piVar5 == (int *)0x0) {
          return 1;
        }
      }
      FUN_00990150(param_1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)param_1 + 0x28));
      (**(code **)(**(int **)((int)param_1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)param_1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,param_1);
      if (piVar5 == *(int **)(in_ECX + 0x38)) {
        *(int *)(in_ECX + 0x38) = *piVar5;
      }
      else {
        *piVar6 = *piVar5;
      }
      if (piVar5 == *(int **)(in_ECX + 0x3c)) {
        *(int **)(in_ECX + 0x3c) = piVar6;
      }
      *piVar5 = *(int *)(in_ECX + 0x40);
      *(int **)(in_ECX + 0x40) = piVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// ===== 00992c10 FUN_00992c10

void FUN_00992c10(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[10] = 0;
  return;
}



// ===== 00994de0 FUN_00994de0

void FUN_00994de0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int aiStack_5c [5];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 local_24 [9];
  
  iVar1 = *(int *)(param_1 + 0x48);
  puVar4 = *(undefined4 **)(in_ECX + 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
LAB_00994e06:
      if (((code *)puVar4[0x10] != (code *)0x0) && ((*(byte *)(puVar4 + 0x12) & 2) != 0)) {
        uStack_40 = puVar4[0x11];
        uStack_44 = puVar4[10];
        uStack_38 = 0xc;
        iStack_3c = param_2;
        uStack_48 = puVar4[9];
        aiStack_5c[3] = 2;
        aiStack_5c[2] = 0x994e2b;
        aiStack_5c[4] = iVar1;
        (*(code *)puVar4[0x10])();
      }
      if ((puVar4[9] & 0x40000000) == 0) {
        uStack_38 = *(undefined4 *)(param_2 + 8);
        uVar2 = puVar4[0xc];
        local_24[0] = 0;
        puVar5 = local_24;
        piVar6 = aiStack_5c;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        FUN_0098ef90(iVar1,puVar4[10],uVar2,puVar4[0xd],puVar4[0xe],puVar4[0xf],0x1b);
      }
      return;
    }
    if (puVar4[2] == iVar1) {
      puVar4 = puVar4 + 4;
      goto LAB_00994e06;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}



// ===== 00995910 FUN_00995910

undefined4 * FUN_00995910(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00995936:
      cVar3 = FUN_00995330();
      if (cVar3 != '\0') {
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
        iVar2 = in_ECX[1];
        piVar4 = (int *)(iVar2 + 8);
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          return (undefined4 *)(iVar2 + 0x10);
        }
      }
      return (undefined4 *)0x0;
    }
    if (puVar1[2] == param_1) {
      if (puVar1 + 4 != (undefined4 *)0x0) {
        return puVar1 + 4;
      }
      goto LAB_00995936;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 0099b1e0 FUN_0099b1e0

undefined4 FUN_0099b1e0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x1f;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (DAT_0195aefc == 0) {
    DAT_0195aef8 = param_1;
  }
  else {
    *(int *)(DAT_0195aefc + 0xc) = param_1;
  }
  DAT_0195af00 = DAT_0195af00 + 1;
  DAT_0195aefc = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  FUN_009bc180();
  uVar1 = FUN_009bd630(param_2,param_3 == 1);
  return uVar1;
}



// ===== 0099bf60 FUN_0099bf60

int FUN_0099bf60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = param_1;
  iVar1 = FUN_0099bb20(&local_8);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 0099dd10 FUN_0099dd10

undefined4 FUN_0099dd10(int param_1,undefined4 param_2)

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
    if ((piVar2 != piVar1) && (piVar2 != (int *)0xfffffffc)) {
      FUN_0099d940(param_2);
      return 1;
    }
  }
  return 0x14;
}



// ===== 009a0340 FUN_009a0340

undefined4 FUN_009a0340(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0x1c;
  for (piVar2 = *(int **)(param_1 + 0x2c);
      (piVar2 != *(int **)(param_1 + 0x30) && (*piVar2 != param_2)); piVar2 = piVar2 + 1) {
  }
  if (((uint)piVar2 & (piVar2 == *(int **)(param_1 + 0x30)) - 1) == 0) {
    uVar1 = 0x1b;
    if (*(char *)(param_1 + 0x39) != -1) {
      uVar1 = 1;
      FUN_009a0130(param_2);
      *(char *)(param_1 + 0x39) = *(char *)(param_1 + 0x39) + '\x01';
    }
    if (*(char *)(param_1 + 0x3a) != '\0') {
      *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
    }
  }
  return uVar1;
}



// ===== 009a45d0 FUN_009a45d0

void FUN_009a45d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633c4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009a8cb0 FUN_009a8cb0

void FUN_009a8cb0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f634c0;
  if (DAT_0195ae40 != 0) {
    if ((in_ECX[0xd] != 0) && (in_ECX[0x29] != 0)) {
      FUN_0099ffb0(in_ECX[0xd],in_ECX[0x29]);
    }
    *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfe;
    in_ECX[0xd] = 0;
    if ((in_ECX[0xe] != 0) && (in_ECX[0x29] != 0)) {
      FUN_0099ffb0(in_ECX[0xe],in_ECX[0x29]);
    }
    in_ECX[0xe] = 0;
    *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfd;
  }
  if (in_ECX[0x10] != 0) {
    FUN_0099f0e0(in_ECX[0x10]);
  }
  if (in_ECX[0x12] != 0) {
    FUN_009a9b10();
    in_ECX[0x12] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// ===== 009a8fe0 FUN_009a8fe0

void FUN_009a8fe0(byte param_1)

{
  FUN_009a8cb0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009a9cf0 FUN_009a9cf0

undefined4 FUN_009a9cf0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  return 1;
}



// ===== 009aa890 FUN_009aa890

undefined4 FUN_009aa890(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x1c + uVar2 * 4);
  *(int *)(iVar1 + 0x1c + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x98) = *(int *)(iVar1 + 0x98) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 009ac190 FUN_009ac190

void FUN_009ac190(int *param_1,int *param_2)

{
  int *in_ECX;
  
  if (param_1 == (int *)*in_ECX) {
    *in_ECX = *param_1;
  }
  else {
    *param_2 = *param_1;
  }
  if (param_1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)param_2;
  }
  if ((param_1 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 2 <= param_1)) {
    AK::MemoryMgr::Free(in_ECX[7],param_1);
    in_ECX[3] = in_ECX[3] + -1;
    return;
  }
  *param_1 = in_ECX[2];
  in_ECX[2] = (int)param_1;
  in_ECX[3] = in_ECX[3] + -1;
  return;
}



// ===== 009acb30 FUN_009acb30

void FUN_009acb30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x48))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009acd10 FUN_009acd10

uint FUN_009acd10(int *param_1,undefined1 *param_2,short *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  undefined2 uVar5;
  short sVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int in_ECX;
  int iVar12;
  ushort unaff_retaddr;
  int local_4;
  
  piVar3 = param_1;
  *param_2 = 1;
  piVar1 = *(int **)(in_ECX + 0xac);
  iVar12 = 0;
  local_4 = -1;
  if (*(short *)((int)param_1 + 0xe) == 0) {
    if ((param_3 != (short *)0x0) &&
       (((*(byte *)(param_3 + 1) & 1) == 0 ||
        (((*(byte *)(param_3 + 1) & 2) == 0 && (*param_3 = *param_3 + -1, *param_3 == 0)))))) {
      *param_2 = 0;
      return 0;
    }
    uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    *(undefined2 *)((int)param_1 + 0xe) = uVar5;
    uVar8 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    FUN_009c5010(uVar8);
    if (((byte)*(undefined4 *)(in_ECX + 0xe4) & 0x30) == 0x10) {
      puVar2 = (undefined4 *)param_1[4];
      param_1[2] = param_1[1];
      for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
        uVar9 = (**(code **)(*piVar1 + 0x2c))(*(undefined2 *)(puVar2 + 1));
        param_1[2] = param_1[2] - (uVar9 & 0xff);
      }
    }
    *(short *)(param_1 + 3) = (short)param_1[3] - (short)param_1[7];
  }
  if ((*(byte *)(in_ECX + 0xe8) & 1) == 0) {
    iVar10 = rand();
    uVar7 = *(ushort *)(param_1 + 3);
    do {
      if ((*(byte *)(in_ECX + 0xe4) & 0x30) == 0) {
        if (*(short *)(in_ECX + 0xd4) != 0) {
          cVar4 = FUN_009c50a0(iVar12);
          goto joined_r0x009acfa0;
        }
LAB_009ace9c:
        local_4 = local_4 + 1;
      }
      else {
        cVar4 = FUN_009c4fd0(iVar12);
        if (cVar4 == '\0') {
          cVar4 = FUN_009c50a0(iVar12);
joined_r0x009acfa0:
          if (cVar4 == '\0') goto LAB_009ace9c;
        }
      }
      iVar12 = iVar12 + 1;
    } while (local_4 < (int)(iVar10 % (int)(uint)uVar7 & 0xffffU));
  }
  else {
    uVar9 = rand();
    param_1 = (int *)(uVar9 % (uint)param_1[2] & 0xffff);
    do {
      if ((*(byte *)(in_ECX + 0xe4) & 0x30) == 0) {
        if (*(short *)(in_ECX + 0xd4) != 0) {
          cVar4 = FUN_009c50a0(iVar12);
          goto joined_r0x009ace5a;
        }
LAB_009ace26:
        uVar9 = (**(code **)(*piVar1 + 0x2c))(iVar12);
// ===== 009ae6d0 FUN_009ae6d0

undefined4 * FUN_009ae6d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// ===== 009af790 FUN_009af790

undefined4 * FUN_009af790(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[2] != 0) {
LAB_009af7bc:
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
    puVar2 = (undefined4 *)(iVar1 + 8);
    for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    return (undefined4 *)(iVar1 + 8);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0x70);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009af7bc;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009b3580 FUN_009b3580

undefined4 FUN_009b3580(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_009a1e10(in_ECX);
  if (*(int *)(in_ECX + 0x44) == 0) {
    iVar1 = FUN_009c7590(0x38,DAT_01106dd8);
    if (iVar1 != 0) {
      uVar2 = FUN_009b3120();
      uVar2 = FUN_009c6480(in_ECX,uVar2);
      *(undefined4 *)(in_ECX + 0x44) = uVar2;
      return uVar2;
    }
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return *(undefined4 *)(in_ECX + 0x44);
}



// ===== 009b4e60 FUN_009b4e60

void FUN_009b4e60(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x50))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b5f40 FUN_009b5f40

void FUN_009b5f40(void)

{
  undefined4 *in_ECX;
  
  FUN_009c6b30();
  *in_ECX = &PTR_FUN_00f642cc;
  in_ECX[0x1f] = 0;
  return;
}



// ===== 009b6760 FUN_009b6760

undefined4 FUN_009b6760(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6920(param_1);
  FUN_009ba130(0x14,param_1,0,0);
  return uVar1;
}



// ===== 009b7220 FUN_009b7220

void FUN_009b7220(void)

{
  undefined4 *in_ECX;
  
  FUN_009c6b30();
  *in_ECX = &PTR_FUN_00f642d0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  return;
}



// ===== 009b8320 FUN_009b8320

void FUN_009b8320(int param_1)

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
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      if (piVar3 < piVar2 + -2) {
        uVar1 = ((uint)((int)(piVar2 + -2) + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe
        ;
        piVar2 = piVar3 + 2;
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
    }
  }
  return;
}



// ===== 009b8370 FUN_009b8370

undefined4 FUN_009b8370(void)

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



// ===== 009bb380 FUN_009bb380

void FUN_009bb380(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  return;
}



// ===== 009bb430 FUN_009bb430

undefined4 FUN_009bb430(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (param_1 < 8) {
    *(undefined4 *)(in_ECX + 0x90 + param_1 * 4) = param_2;
    *(undefined4 *)(in_ECX + 0xb0 + param_1 * 4) = param_3;
    return 1;
  }
  return 2;
}



// ===== 009bd0c0 FUN_009bd0c0

undefined4 FUN_009bd0c0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 1;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x104))();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != *(int **)(iVar1 + 8))) {
    do {
      if ((*piVar3 == *(int *)(in_ECX + 0xb4)) && (*(int *)(in_ECX + 0xb8) != 0)) {
        uVar2 = FUN_009a5a20(*(int *)(in_ECX + 0xb8),piVar3[1],piVar3[2],piVar3[3],piVar3[6],
                             piVar3[4],piVar3[5],*(undefined4 *)(in_ECX + 0x80),0);
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 8));
  }
  iVar1 = FUN_009c4970();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != *(int **)(iVar1 + 8))) {
    do {
      if ((*piVar3 == *(int *)(in_ECX + 0xc4)) && (*(int *)(in_ECX + 200) != 0)) {
        uVar2 = FUN_009a5a20(*(int *)(in_ECX + 200),piVar3[1],piVar3[2],piVar3[3],piVar3[6],
                             piVar3[4],piVar3[5],*(undefined4 *)(in_ECX + 0x80),0);
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 8));
  }
  return uVar2;
}



// ===== 009c24e0 FUN_009c24e0

int FUN_009c24e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined4 local_4;
  
  piVar1 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 == (int *)0x0) {
    FUN_0098e790(0x3ec);
    return 0xf;
  }
  local_4 = *(undefined4 *)(in_ECX + 0x10);
  local_14 = *(undefined4 *)(param_1 + 0x34);
  local_18 = 3;
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
  if (iVar2 == 1) {
    iVar2 = FUN_00991aa0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(param_1 + 0x34));
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// ===== 009c2600 FUN_009c2600

undefined4 * FUN_009c2600(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64860;
  puVar1[9] = 0;
  puVar1[10] = 0;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c2cb0 FUN_009c2cb0

void FUN_009c2cb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64920;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c41f0 FUN_009c41f0

void FUN_009c41f0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa4))
            (0,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c8a40 FUN_009c8a40

void FUN_009c8a40(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009ca420 FUN_009ca420

int * FUN_009ca420(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  puVar1 = DAT_01106fa0;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ca442:
      FUN_009bbb90(&local_4);
      piVar2 = (int *)FUN_009c9f10(param_1,local_4);
      if ((piVar2 != (int *)0x0) && (iVar3 = FUN_009cedd0(param_1), iVar3 != 1)) {
        (**(code **)(*piVar2 + 8))(0);
        FUN_009c9fe0(piVar2[0x1c]);
        FUN_009c8140(piVar2);
        piVar2 = (int *)0x0;
      }
      return piVar2;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        return (int *)puVar1[2];
      }
      goto LAB_009ca442;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


// ===== 009cb550 FUN_009cb550

undefined4 FUN_009cb550(void)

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



// ===== 009ce920 FUN_009ce920

undefined4 FUN_009ce920(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    FUN_009d52b0(param_1);
    *(char *)(in_ECX + 0x67) = (char)param_1;
  }
  return 1;
}



// ===== 009d1210 FUN_009d1210

void FUN_009d1210(void)

{
  DAT_0195b420 = &DAT_01107010;
  DAT_0195b424 = &DAT_011081a8;
  DAT_0195b428 = &DAT_01109340;
  DAT_0195b42c = &DAT_0110a4d8;
  DAT_0195b430 = &DAT_0110b670;
  return;
}



// ===== 009d1bb0 FUN_009d1bb0

undefined4 FUN_009d1bb0(int *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *local_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [40];
  
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_5c = (int *)0x0;
  local_4c = 0x24;
  local_48 = 0x10080;
  if (DAT_0195afda != '\0') {
    local_48 = 0x18080;
  }
  local_3c = local_28;
  if (*(int *)(in_ECX + 0x18) == 3) {
    iVar3 = *param_1;
    *(undefined2 *)(in_ECX + 0x44) = 4;
  }
  else {
    if (*(int *)(in_ECX + 0x18) != 0x3f) goto LAB_009d1d43;
    iVar3 = *param_1 * 3;
    *(undefined2 *)(in_ECX + 0x44) = 0xc;
  }
  iVar3 = iVar3 << 0xc;
  local_44 = iVar3;
  FUN_009d1a60();
  *(int *)(in_ECX + 0x24) = iVar3;
  *(int *)(in_ECX + 0x34) = iVar3;
  iVar3 = (**(code **)(*DAT_0195b434 + 0xc))(DAT_0195b434,&local_4c,&local_5c,0);
  if (-1 < iVar3) {
    puVar1 = (undefined4 *)(in_ECX + 0x20);
    param_1 = (int *)0x0;
    uStack_58 = 0;
    iVar3 = (**(code **)*local_5c)(local_5c,&DAT_00fef58c,puVar1);
    if ((-1 < iVar3) &&
       (iVar3 = (**(code **)(*(int *)*puVar1 + 0x2c))
                          ((int *)*puVar1,0,*(undefined4 *)(in_ECX + 0x24),&param_1,&uStack_54,
                           &uStack_58,&uStack_50,1), -1 < iVar3)) {
      uVar2 = uStack_54 >> 2;
      *(int **)(in_ECX + 0x28) = param_1;
      *(int **)(in_ECX + 0x2c) = param_1;
      piVar4 = param_1;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      for (uVar2 = uStack_54 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)piVar4 = 0;
        piVar4 = (int *)((int)piVar4 + 1);
      }
      iVar3 = (**(code **)(*(int *)*puVar1 + 0x4c))
                        ((int *)*puVar1,param_1,uStack_54,uStack_58,uStack_50);
      if (-1 < iVar3) {
        piVar4 = (int *)0x0;
        (**(code **)(*(int *)*puVar1 + 0x3c))((int *)*puVar1);
        (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1,48000);
        (**(code **)(*piVar4 + 8))(piVar4);
// ===== 009d2110 FUN_009d2110

void FUN_009d2110(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (0x3ff < *(uint *)(in_ECX + 0x38)) {
    uVar4 = (uint)*(ushort *)(in_ECX + 0x44) * param_1;
    FUN_009d1a00(uVar4 >> 2);
    do {
      uVar2 = *(uint *)(in_ECX + 0x34);
      if ((int)uVar4 < (int)*(uint *)(in_ECX + 0x34)) {
        uVar2 = uVar4;
      }
      puVar5 = *(undefined4 **)(in_ECX + 0x2c);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      iVar1 = *(int *)(in_ECX + 0x2c) + uVar2;
      uVar4 = uVar4 - uVar2;
      *(int *)(in_ECX + 0x2c) = iVar1;
      uVar2 = iVar1 - *(int *)(in_ECX + 0x28);
      *(uint *)(in_ECX + 0x30) = uVar2;
      if (*(uint *)(in_ECX + 0x24) <= uVar2) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
        *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x28);
      }
      uVar2 = *(uint *)(in_ECX + 0x30);
      if (uVar2 < *(uint *)(in_ECX + 0x3c)) {
        *(uint *)(in_ECX + 0x34) = *(uint *)(in_ECX + 0x3c) - uVar2;
      }
      else {
        *(uint *)(in_ECX + 0x34) = *(uint *)(in_ECX + 0x24) - uVar2;
      }
    } while (0 < (int)uVar4);
  }
  return;
}



// ===== 009d23d0 FUN_009d23d0

int FUN_009d23d0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 **ppuVar2;
  undefined4 *puStack_b4;
  int *piStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  uStack_a4 = 0x9d23f2;
  CoCreateInstance((IID *)&DAT_00fef64c,(LPUNKNOWN)0x0,1,(IID *)&DAT_00fef5ac,&DAT_0195b434);
  iVar1 = (**(code **)(*DAT_0195b434 + 0x28))();
  if (iVar1 < 0) {
    return 2;
  }
  uStack_a4 = 0x9d241c;
  iVar1 = (**(code **)(*DAT_0195b434 + 0x18))();
  if (iVar1 < 0) {
    return 2;
  }
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_a4 = 0;
  uStack_78 = 0;
  iStack_a8 = in_ECX + 0x1c;
  iStack_ac = (int)register0x00000010 + -0x98;
  piStack_b0 = DAT_0195b434;
  puStack_b4 = (undefined4 *)0x9d246b;
  iVar1 = (**(code **)(*DAT_0195b434 + 0xc))();
  if (iVar1 < 0) {
    return 2;
  }
  puStack_b4 = &uStack_84;
  uStack_84 = 0x60;
  iVar1 = (**(code **)(*DAT_0195b434 + 0x10))(DAT_0195b434);
  if (iVar1 < 0) {
    return 2;
  }
  ppuVar2 = &puStack_b4;
  iVar1 = (**(code **)(*DAT_0195b434 + 0x20))(DAT_0195b434,ppuVar2);
  if (iVar1 < 0) {
    return 2;
  }
  iVar1 = FUN_009d1db0(ppuVar2);
  if ((iVar1 == 1) || (iVar1 = FUN_009d1db0(4), iVar1 == 1)) {
    return 1;
  }
  return iVar1;
}



// ===== 009d34b0 FUN_009d34b0

void FUN_009d34b0(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x18));
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  FUN_009d38f0();
  return;
}



// ===== 009d5bf0 FUN_009d5bf0

void FUN_009d5bf0(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))();
  if ((void *)in_ECX[0x17] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[0x17]);
    in_ECX[0x17] = 0;
  }
  return;
}



// ===== 009d7f00 FUN_009d7f00

void FUN_009d7f00(undefined4 *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ushort uVar5;
  short *psVar6;
  float *pfVar7;
  short *psVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  
  uVar5 = *(ushort *)((int)param_1 + 6);
  psVar6 = (short *)*param_1;
  pfVar7 = (float *)*param_2;
  uVar12 = (uint)(uVar5 >> 4);
  iVar10 = (uint)uVar5 + uVar12 * -0x10;
  pfVar1 = pfVar7 + *(ushort *)(param_2 + 2);
  psVar8 = psVar6;
  pfVar9 = pfVar1;
  pfVar11 = pfVar7;
  if ((0xf < uVar12 * 0x10) && (psVar6 < psVar6 + uVar12 * 0x20)) {
    do {
      uVar3 = *(undefined8 *)psVar8;
      uVar4 = *(undefined8 *)(psVar8 + 4);
      *pfVar11 = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar11[1] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar11[2] = (float)(int)(short)uVar4 * 3.0517578e-05;
      pfVar11[3] = (float)(int)(short)((ulonglong)uVar4 >> 0x20) * 3.0517578e-05;
      *pfVar9 = (float)((int)uVar3 >> 0x10) * 3.0517578e-05;
      pfVar9[1] = (float)(int)((longlong)uVar3 >> 0x30) * 3.0517578e-05;
      pfVar9[2] = (float)((int)uVar4 >> 0x10) * 3.0517578e-05;
      pfVar9[3] = (float)(int)((longlong)uVar4 >> 0x30) * 3.0517578e-05;
      uVar3 = *(undefined8 *)(psVar8 + 8);
      uVar4 = *(undefined8 *)(psVar8 + 0xc);
      pfVar2 = (float *)((int)pfVar7 + (0x10 - (int)psVar6) + (int)psVar8);
      *pfVar2 = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar2[1] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar2[2] = (float)(int)(short)uVar4 * 3.0517578e-05;
      pfVar2[3] = (float)(int)(short)((ulonglong)uVar4 >> 0x20) * 3.0517578e-05;
      pfVar2 = (float *)((int)pfVar1 + (0x10 - (int)psVar6) + (int)psVar8);
      *pfVar2 = (float)((int)uVar3 >> 0x10) * 3.0517578e-05;
      pfVar2[1] = (float)(int)((longlong)uVar3 >> 0x30) * 3.0517578e-05;
      pfVar2[2] = (float)((int)uVar4 >> 0x10) * 3.0517578e-05;
      pfVar2[3] = (float)(int)((longlong)uVar4 >> 0x30) * 3.0517578e-05;
      uVar3 = *(undefined8 *)(psVar8 + 0x10);
      uVar4 = *(undefined8 *)(psVar8 + 0x14);
      pfVar2 = (float *)((int)pfVar7 + (0x20 - (int)pfVar1) + (int)pfVar9);
      *pfVar2 = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar2[1] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar2[2] = (float)(int)(short)uVar4 * 3.0517578e-05;
      pfVar2[3] = (float)(int)(short)((ulonglong)uVar4 >> 0x20) * 3.0517578e-05;
      pfVar9[8] = (float)((int)uVar3 >> 0x10) * 3.0517578e-05;
      pfVar9[9] = (float)(int)((longlong)uVar3 >> 0x30) * 3.0517578e-05;
      pfVar9[10] = (float)((int)uVar4 >> 0x10) * 3.0517578e-05;
      pfVar9[0xb] = (float)(int)((longlong)uVar4 >> 0x30) * 3.0517578e-05;
      uVar3 = *(undefined8 *)(psVar8 + 0x18);
      uVar4 = *(undefined8 *)(psVar8 + 0x1c);
      pfVar11[0xc] = (float)(int)(short)uVar3 * 3.0517578e-05;
      pfVar11[0xd] = (float)(int)(short)((ulonglong)uVar3 >> 0x20) * 3.0517578e-05;
      pfVar11[0xe] = (float)(int)(short)uVar4 * 3.0517578e-05;
      pfVar11[0xf] = (float)(int)(short)((ulonglong)uVar4 >> 0x20) * 3.0517578e-05;
      pfVar9[0xc] = (float)((int)uVar3 >> 0x10) * 3.0517578e-05;
      pfVar9[0xd] = (float)(int)((longlong)uVar3 >> 0x30) * 3.0517578e-05;
      pfVar9[0xe] = (float)((int)uVar4 >> 0x10) * 3.0517578e-05;
      pfVar9[0xf] = (float)(int)((longlong)uVar4 >> 0x30) * 3.0517578e-05;
      psVar8 = psVar8 + 0x20;
      pfVar11 = pfVar11 + 0x10;
      pfVar9 = pfVar9 + 0x10;
    } while (psVar8 < psVar6 + uVar12 * 0x20);
  }
  if (iVar10 == 0) {
    *(ushort *)((int)param_2 + 6) = uVar5;
    return;
  }
// ===== 009da860 FUN_009da860

void FUN_009da860(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f65890;
  in_ECX[1] = &PTR_LAB_00f6588c;
  w_DeleteCriticalSection();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009dc170 FUN_009dc170

void FUN_009dc170(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65aac;
  in_ECX[2] = &PTR_FUN_00f659ec;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  in_ECX[0x22] = 0;
  in_ECX[0x24] = in_ECX[0x24] & 0xffffff7f | 0x40;
  in_ECX[0x26] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_FUN_00f65b78;
  in_ECX[2] = &PTR_FUN_00f65b48;
  in_ECX[0x26] = &PTR_LAB_00f65b44;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x24] = in_ECX[0x24] & 0xfffffff9 | 1;
  return;
}



// ===== 009dc8f0 FUN_009dc8f0

void FUN_009dc8f0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((uint)*(byte *)(in_ECX + 0xce) < (uint)(*(int *)(in_ECX + 200) - *(int *)(in_ECX + 0xc4) >> 3)
     ) {
    iVar4 = (*(int *)(in_ECX + 200) - *(int *)(in_ECX + 0xc4) >> 3) + -1;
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
  return;
}



// ===== 009de2d0 FUN_009de2d0

void FUN_009de2d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f65a7c;
  in_ECX[2] = &PTR_FUN_00f65a4c;
  in_ECX[0x26] = &PTR_LAB_00f65a48;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  in_ECX[0x26] = &PTR_LAB_00f62e0c;
  in_ECX[2] = &PTR_FUN_00f659ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009de380 FUN_009de380

undefined4 FUN_009de380(void)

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



// ===== 009de5d0 FUN_009de5d0

undefined4 * FUN_009de5d0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009de1c0(8);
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



// ===== 009e1610 FUN_009e1610

void FUN_009e1610(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x58)) {
    if (*(int *)(in_ECX + 8) == 0) {
      FUN_009e30e0(fVar1);
    }
    else {
      FUN_009e2c10(fVar1);
    }
    *(float *)(in_ECX + 0x58) = fVar1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x5c)) {
    uVar6 = 0;
    if (*(int *)(in_ECX + 0xe4) != 0) {
      iVar5 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x10);
        fVar7 = (float)*(int *)(iVar3 + iVar5);
        iVar4 = iVar3 + iVar5;
        if (*(int *)(iVar3 + iVar5) < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        if (fVar7 * 0.5 <= fVar1) {
          *(undefined4 *)(iVar4 + 8) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        else {
          fVar7 = 1.0 - (fVar1 * 2.0) / fVar7;
          fVar7 = fVar7 * fVar7;
          *(float *)(iVar4 + 0xc) = fVar7;
          fVar7 = 1.0 - fVar7;
          *(float *)(iVar4 + 8) = fVar7;
          *(float *)(iVar4 + 8) = (fVar7 + 1e-18) - 1e-18;
          *(float *)(iVar4 + 0xc) = (*(float *)(iVar4 + 0xc) + 1e-18) - 1e-18;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar6 < *(uint *)(in_ECX + 0xe4));
    }
    *(float *)(in_ECX + 0x5c) = fVar1;
  }
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 0x60))(param_1,param_3);
  MXCSR = MXCSR & 0xffff7fff;
  return;
}



// ===== 00a50050 FUN_00a50050

undefined4 FUN_00a50050(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// ===== 00a50350 FUN_00a50350

undefined4 FUN_00a50350(uint param_1,void *param_2)

{
  char *pcVar1;
  size_t _Size;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  pcVar1 = *(char **)(in_ECX + 8);
  if ((pcVar1 == (char *)0x0) || ((param_1 & (int)*pcVar1) == 0)) {
    return 1;
  }
  _Size = FUN_00a50080();
  iVar3 = 1;
  uVar2 = 1;
  if (1 < (int)param_1) {
    do {
      if ((uVar2 & (int)*pcVar1) != 0) {
        iVar3 = iVar3 + _Size;
      }
      uVar2 = uVar2 * 2;
    } while ((int)uVar2 < (int)param_1);
  }
  memcpy(param_2,(void *)(*(int *)(in_ECX + 8) + iVar3),_Size);
  return 0;
}



// ===== 00a7d2c0 FUN_00a7d2c0

void FUN_00a7d2c0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a7c280;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,6,3);
  local_14 = &LAB_00a7c2c0;
  local_10 = Havok::hk_00a7c300;
  local_c = Havok::hk_00a7ce50;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,3,6);
  return;
}



// ===== 00a98bb0 FUN_00a98bb0

uint FUN_00a98bb0(undefined4 param_1,size_t param_2,byte param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  uVar4 = param_2 + 3 & 0xfffffffc;
  iVar5 = param_4[1] + uVar4;
  if ((int)(param_4[2] & 0x3fffffffU) < iVar5) {
    iVar2 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    FUN_00a4dbe0(param_4,iVar2,1);
  }
  param_4[1] = iVar5;
  if (puVar1[1] == param_2) {
    memcpy((void *)(*param_4 + param_5),(void *)*puVar1,param_2);
  }
  else {
    memset((void *)(*param_4 + param_5),(uint)param_3,param_2);
  }
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_5;
  return uVar4;
}



// ===== 00aa44e0 FUN_00aa44e0

void FUN_00aa44e0(void)

{
  FUN_00ac7020();
  return;
}



// ===== 00aae460 FUN_00aae460

void FUN_00aae460(int *param_1)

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



// ===== 00ab14f0 FUN_00ab14f0

int FUN_00ab14f0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x30 + *in_ECX;
}



// ===== 00ab76f0 FUN_00ab76f0

void FUN_00ab76f0(int param_1)

{
  int in_ECX;
  
  FUN_00ac1820();
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2c) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4);
  return;
}



// ===== 00abcf70 FUN_00abcf70

void FUN_00abcf70(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  piVar4 = (int *)*param_1 + 1;
  *param_1 = (int)piVar4;
  iVar2 = *piVar4;
  local_14 = 0x3f000000;
  FUN_00bf1ff0((iVar1 + 5) * 0x10 + param_4,(iVar1 + 8) * 0x10 + param_4,
               (iVar2 + 5) * 0x10 + param_4,(iVar2 + 8) * 0x10 + param_4,local_30,local_18);
  puVar3 = (undefined4 *)*param_2;
  local_20 = *puVar3;
  *param_2 = (int)(puVar3 + 4);
  local_1c = puVar3[1];
  FUN_00be2960(local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00adad70 FUN_00adad70

void FUN_00adad70(void)

{
  float *pfVar1;
  short *psVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar3 = in_EAX[1];
  pfVar1 = (float *)in_EAX[3];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)*in_EAX;
    do {
      *(undefined4 *)(unaff_ESI + 0x38) = puVar4[3];
      *(undefined4 *)(unaff_ESI + 0x3c) = puVar4[4];
      *(uint *)(unaff_ESI + 0x30) = (uint)*(ushort *)(puVar4 + 6) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x34) = (uint)*(ushort *)((int)puVar4 + 0x1a) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x50) = (uint)*(ushort *)(puVar4 + 6);
      *(uint *)(unaff_ESI + 0x54) = (uint)*(ushort *)((int)puVar4 + 0x1a);
      *(undefined4 *)(unaff_ESI + 0x48) = puVar4[1];
      *(undefined4 *)(unaff_ESI + 0x4c) = puVar4[2];
      *(undefined4 *)(unaff_ESI + 0x58) = puVar4[2];
      psVar2 = (short *)*puVar4;
      if (*psVar2 == 0x16) {
        FUN_00bf06c0(psVar2);
      }
      else {
        FUN_00be6010(psVar2,*(undefined2 *)(puVar4 + 5));
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 7;
    } while (iVar3 != 0);
  }
  if (*(char *)(in_EAX + 6) == '\0') {
    *pfVar1 = 0.0;
    return;
  }
  if (0 < in_EAX[4] - (int)pfVar1) {
    pfVar1[1] = (float)(in_EAX[4] - (int)pfVar1);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 2;
  }
  return;
}



// ===== 00ae00d0 FUN_00ae00d0

void FUN_00ae00d0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xc;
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
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  return;
}



// ===== 00ae0970 FUN_00ae0970

undefined4 FUN_00ae0970(byte param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x14;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  return uVar2;
}



// ===== 00af8be0 FUN_00af8be0

uint FUN_00af8be0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float local_34;
  
  fVar1 = param_2[2] * param_4[2] + *param_2 * *param_4 + param_2[1] * param_4[1];
  fVar2 = (param_3[1] - param_1[1]) * param_2[1] + (*param_3 - *param_1) * *param_2 +
          (param_3[2] - param_1[2]) * param_2[2];
  fVar7 = (param_3[1] - param_1[1]) * param_4[1] + *param_4 * (*param_3 - *param_1) +
          param_4[2] * (param_3[2] - param_1[2]);
  fVar3 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar4 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  fVar5 = ABS(fVar4 * fVar3 - fVar1 * fVar1);
  local_34 = fVar4 * fVar2 - fVar7 * fVar1;
  if (local_34 * fVar5 < fVar5 * fVar5) {
    if (NAN(local_34) || local_34 < 0.0 == (local_34 == 0.0)) {
      if (fVar5 <= (fVar1 * fVar1 + fVar4 * fVar3) * 9.536743e-07) {
        uVar8 = 1;
        local_34 = 1.0;
      }
      else {
        local_34 = local_34 / fVar5;
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 2;
      local_34 = 0.0;
    }
  }
  else {
    uVar8 = 1;
    local_34 = 1.0;
  }
  fVar7 = local_34 * fVar1 - fVar7;
  if (fVar7 < fVar4) {
    if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
      fVar7 = fVar7 / fVar4;
      goto LAB_00af8e1e;
    }
    uVar8 = 8;
    local_34 = 0.0;
  }
  else {
    uVar8 = 4;
    local_34 = 1.0;
  }
  fVar2 = fVar2 + local_34 * fVar1;
  fVar7 = local_34;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
      local_34 = fVar2 / fVar3;
    }
    else {
      uVar8 = uVar8 | 1;
      local_34 = 1.0;
    }
  }
  else {
    uVar8 = uVar8 | 2;
    local_34 = 0.0;
  }
LAB_00af8e1e:
  *param_5 = *param_2 * local_34 + *param_1;
  param_5[1] = local_34 * param_2[1] + param_1[1];
  param_5[2] = param_2[2] * local_34 + param_1[2];
  param_5[3] = local_34 * param_2[3] + param_1[3];
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
// ===== 00afacb0 FUN_00afacb0

void FUN_00afacb0(float *param_1)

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
  float *in_EAX;
  float *in_EDX;
  float *unaff_ESI;
  
  fVar10 = param_1[8] - param_1[4];
  fVar11 = param_1[9] - param_1[5];
  fVar12 = param_1[10] - param_1[6];
  fVar13 = *param_1 - param_1[8];
  fVar14 = param_1[1] - param_1[9];
  fVar15 = param_1[2] - param_1[10];
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = unaff_ESI[3];
  fVar16 = fVar7 * (fVar11 * fVar15 - fVar12 * fVar14);
  fVar17 = (fVar13 * fVar12 - fVar10 * fVar15) * fVar7;
  fVar18 = (fVar14 * fVar10 - fVar11 * fVar13) * fVar7;
  *in_EDX = fVar16;
  in_EDX[1] = fVar17;
  in_EDX[2] = fVar18;
  in_EDX[3] = fVar7 * 0.0;
  fVar7 = *unaff_ESI;
  fVar8 = unaff_ESI[1];
  fVar9 = unaff_ESI[2];
  fVar2 = fVar9 * (fVar1 - fVar2);
  fVar1 = (fVar3 - fVar4) * fVar9;
  fVar9 = fVar9 * (fVar5 - fVar6);
  *in_EAX = fVar7 * fVar11 * fVar18 - fVar12 * fVar7 * fVar17;
  in_EAX[1] = fVar16 * fVar12 * fVar7 - fVar7 * fVar10 * fVar18;
  in_EAX[2] = fVar17 * fVar7 * fVar10 - fVar7 * fVar11 * fVar16;
  in_EAX[3] = 0.0;
  in_EAX[4] = fVar8 * fVar14 * fVar18 - fVar17 * fVar15 * fVar8;
  in_EAX[5] = fVar15 * fVar8 * fVar16 - fVar18 * fVar8 * fVar13;
  in_EAX[6] = fVar17 * fVar8 * fVar13 - fVar16 * fVar8 * fVar14;
  in_EAX[7] = 0.0;
  in_EAX[8] = fVar1 * fVar18 - fVar17 * fVar9;
  in_EAX[9] = fVar9 * fVar16 - fVar2 * fVar18;
  in_EAX[10] = fVar17 * fVar2 - fVar1 * fVar16;
  in_EAX[0xb] = 0.0;
  fVar1 = in_EAX[4];
  in_EAX[4] = in_EAX[1];
  in_EAX[1] = fVar1;
  fVar1 = in_EAX[8];
  in_EAX[8] = in_EAX[2];
  in_EAX[2] = fVar1;
  fVar1 = in_EAX[9];
  in_EAX[9] = in_EAX[6];
  in_EAX[6] = fVar1;
  in_EAX[3] = *in_EDX;
  in_EAX[7] = in_EDX[1];
  in_EAX[0xb] = in_EDX[2];
  in_EAX[0xf] = 0.0;
  in_EAX[0xe] = 0.0;
  in_EAX[0xd] = 0.0;
  in_EAX[0xc] = 0.0;
// ===== 00afaf50 FUN_00afaf50

undefined4
FUN_00afaf50(float *param_1,float param_2,float *param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  float local_84;
  float fStack_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  
  local_60[0] = param_1[4] - *param_1;
  local_60[1] = param_1[5] - param_1[1];
  local_60[2] = param_1[6] - param_1[2];
  local_60[3] = param_1[7] - param_1[3];
  local_50 = param_3[4] - *param_3;
  local_4c = param_3[5] - param_3[1];
  local_48 = param_3[6] - param_3[2];
  local_44 = param_3[7] - param_3[3];
  iVar4 = FUN_00af8be0(param_1,local_60,param_3,&local_50,&local_40);
  param_5 = param_2 + param_4 + param_5;
  if (param_5 * param_5 < local_20) {
    return 1;
  }
  fVar7 = (float10)_CIsqrt();
  if (iVar4 == 0) {
    fVar2 = local_48 * local_60[1] - local_4c * local_60[2];
    fVar1 = local_50 * local_60[2] - local_60[0] * local_48;
    fVar3 = local_4c * local_60[0] - local_60[1] * local_50;
    fStack_64 = 0.0;
    if (1.1920929e-07 < fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) {
      if (fVar3 * fStack_28 + fVar2 * fStack_30 + fVar1 * fStack_2c < 0.0) {
        fVar2 = -fVar2;
        fVar1 = -fVar1;
        fVar3 = -fVar3;
        fStack_64 = -0.0;
      }
      param_6[4] = fVar2;
      param_6[5] = fVar1;
      param_6[6] = fVar3;
      param_6[7] = fStack_64;
      goto LAB_00afb20c;
    }
  }
  else if (0.0 < local_20) {
    param_6[4] = fStack_30;
    param_6[5] = fStack_2c;
    param_6[6] = fStack_28;
    param_6[7] = fStack_24;
    goto LAB_00afb20c;
  }
  fVar2 = ABS(local_60[0]);
  fVar1 = ABS(local_60[1]);
  bVar6 = fVar2 <= fVar1;
  if (bVar6) {
    local_84 = fVar2;
  }
  else {
    local_84 = fVar1;
  }
  uVar5 = 2;
// ===== 00b29a60 FUN_00b29a60

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00b29a60(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  float *pfVar4;
  LPVOID pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int local_10a0;
  int local_109c;
  uint local_1098;
  int local_1094;
  undefined4 local_1090;
  undefined4 local_108c;
  undefined4 local_1088;
  undefined4 local_1084;
  undefined4 local_1080;
  undefined4 local_107c;
  undefined4 local_1078;
  undefined4 local_1074;
  undefined4 local_1070;
  undefined4 local_106c;
  undefined4 local_1068;
  undefined4 local_1064;
  undefined4 local_1060;
  undefined4 local_105c;
  undefined4 local_1058;
  undefined4 local_1050;
  undefined4 local_104c;
  undefined4 *local_1048;
  undefined1 local_1040 [24];
  float local_1028;
  undefined1 local_1024 [4];
  undefined1 *local_1020;
  int local_101c;
  int local_1018;
  undefined1 local_1010 [4092];
  undefined4 uStack_14;
  
  uStack_14 = 0xb29a70;
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar8 = "TtplanesToVerts";
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 3;
  }
  uVar2 = param_1[1];
  local_10a0 = 0;
  local_109c = 0;
  local_1098 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_1094 = piVar6[8];
  iVar11 = (uVar2 + 1) * 0x10;
  uVar1 = local_1094 + iVar11;
  if ((uint)piVar6[0xb] < uVar1) {
    local_1094 = (**(code **)(*piVar6 + 0x14))(iVar11);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_1098 = uVar2 | 0x80000000;
  local_109c = param_1[1];
  iVar11 = 0;
  if (0 < local_109c) {
    iVar12 = 0;
    do {
// ===== 00b3cc20 FUN_00b3cc20

void FUN_00b3cc20(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  param_1[2] = in_ECX[2];
  param_1[3] = 0;
  param_1[4] = in_ECX[4];
  param_1[5] = in_ECX[5];
  param_1[6] = in_ECX[6];
  param_1[7] = 0;
  param_1[8] = in_ECX[8];
  param_1[9] = in_ECX[9];
  param_1[10] = in_ECX[10];
  param_1[0xb] = 0;
  param_1[0xc] = in_ECX[0xc];
  param_1[0xd] = in_ECX[0xd];
  param_1[0xe] = in_ECX[0xe];
  param_1[0xf] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}



// ===== 00b420c0 FUN_00b420c0

void FUN_00b420c0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (param_1 - in_ECX[3]) * in_ECX[7];
  fVar2 = 1.0 - fVar1;
  local_20 = in_ECX[0xc] * fVar1 + fVar2 * in_ECX[8];
  local_1c = in_ECX[0xd] * fVar1 + in_ECX[9] * fVar2;
  local_18 = in_ECX[0xe] * fVar1 + in_ECX[10] * fVar2;
  local_14 = fVar2 * in_ECX[0xb] + in_ECX[0xf] * fVar1;
  fVar3 = 0.0;
  if (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20 != 0.0)
  {
    fVar4 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar4;
  }
  local_20 = fVar3 * local_20;
  local_1c = fVar3 * local_1c;
  local_18 = fVar3 * local_18;
  local_14 = fVar3 * local_14;
  FUN_00b42520(&local_20);
  param_2[0xc] = fVar1 * in_ECX[4] + fVar2 * *in_ECX;
  param_2[0xd] = in_ECX[5] * fVar1 + in_ECX[1] * fVar2;
  param_2[0xe] = in_ECX[6] * fVar1 + in_ECX[2] * fVar2;
  param_2[0xf] = fVar1 * in_ECX[7] + in_ECX[3] * fVar2;
  fVar1 = in_ECX[0x10];
  fVar2 = in_ECX[0x11];
  fVar3 = in_ECX[0x12];
  param_2[0xc] = param_2[0xc] - (fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8]);
  param_2[0xd] = param_2[0xd] - (param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2);
  param_2[0xe] = param_2[0xe] - (fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0xf] - 0.0;
  return;
}



// ===== 00b4c860 FUN_00b4c860

undefined4 FUN_00b4c860(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = param_1;
  iVar2 = FUN_00bdb0b0(param_1,&param_1);
  if (iVar2 == 0) {
    return param_1;
  }
  uVar3 = FUN_00a4e320(uVar1);
  uVar1 = *(undefined4 *)(in_ECX + 0x60);
  FUN_00bdaf60(uVar3,uVar1);
  if (*(uint *)(in_ECX + 0x60) == (*(uint *)(in_ECX + 100) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 0x5c),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x60) * 4) = uVar3;
  *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
  return uVar1;
}



// ===== 00b4cff0 FUN_00b4cff0

void FUN_00b4cff0(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b500e0 FUN_00b500e0

int FUN_00b500e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00bdb0f0(param_2,0);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
    (**(code **)(iVar1 + 4))(param_1);
  }
  return iVar1;
}



// ===== 00b60140 FUN_00b60140

undefined4 FUN_00b60140(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  local_54 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  iVar4 = 0;
  local_60 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  if (0 < param_1[1]) {
    iVar3 = *param_1;
    iVar5 = 0;
    do {
      FUN_00b3bfa0(iVar5 + 0x50 + iVar3,iVar5 + 0x10 + iVar3);
      iVar3 = *param_1;
      fVar1 = *(float *)(iVar5 + 4 + iVar3);
      iVar4 = iVar4 + 1;
      local_60 = local_60 + fVar1 * local_50;
      local_5c = local_4c * fVar1 + local_5c;
      local_58 = local_48 * fVar1 + local_58;
      local_54 = fVar1 * local_44 + local_54;
      local_6c = *(float *)(iVar5 + 4 + iVar3) + local_6c;
      fVar1 = *(float *)(iVar5 + iVar3) + local_68;
      iVar5 = iVar5 + 0x90;
      local_68 = fVar1;
    } while (iVar4 < param_1[1]);
    if (NAN(local_6c) || local_6c < 0.0 == (local_6c == 0.0)) {
      fVar2 = 1.0 / local_6c;
      iVar4 = 0;
      param_2[4] = fVar2 * local_60;
      param_2[5] = local_5c * fVar2;
      param_2[6] = local_58 * fVar2;
      param_2[7] = fVar2 * local_54;
      param_2[1] = local_6c;
      local_68 = 0.0;
      *param_2 = fVar1;
      param_2[8] = 0.0;
      param_2[9] = 0.0;
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      param_2[0xc] = 0.0;
      param_2[0xd] = 0.0;
      param_2[0xe] = 0.0;
      param_2[0xf] = 0.0;
      param_2[0x10] = 0.0;
      param_2[0x11] = 0.0;
      param_2[0x12] = 0.0;
      param_2[0x13] = 0.0;
      if (0 < param_1[1]) {
        do {
// ===== 00b64350 FUN_00b64350

void FUN_00b64350(undefined4 param_1,float param_2)

{
  float local_a0;
  float local_9c;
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
  
  FUN_00b646c0();
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_9c = 0.0;
  local_a0 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  FUN_00b63610(param_1,&local_50,&local_a0);
  if (local_a0 == 0.0) {
    return;
  }
  local_9c = (param_2 / local_a0) * local_9c;
  FUN_00b41c00(param_2 / local_a0);
// ===== 00b6c4a0 FUN_00b6c4a0

void FUN_00b6c4a0(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  in_ECX[0x23] = param_1[0x23];
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  in_ECX[0x27] = param_1[0x27];
  in_ECX[0x28] = param_1[0x28];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  return;
}



// ===== 00b7741c FUN_00b7741c

int FUN_00b7741c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 3) {
      iVar1 = FUN_00b94616(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b77cd6 FUN_00b77cd6

void FUN_00b77cd6(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b751b5();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b78497 FUN_00b78497

void FUN_00b78497(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b76665();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b78592 FUN_00b78592

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78592(void)

{
  if ((_DAT_0198780c & 1) == 0) {
    _DAT_0198780c = _DAT_0198780c | 1;
    FUN_00b85c5d(&DAT_019877f8,0);
    FUN_0098982e(&LAB_00f013b0);
  }
  return &DAT_019877f8;
}



// ===== 00b801fd FUN_00b801fd

undefined4 FUN_00b801fd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  FUN_00b7fba2(param_2,param_3);
  puVar3 = local_24;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7adf4(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b803d3 FUN_00b803d3

int FUN_00b803d3(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  undefined4 local_14;
  
  pbVar1 = param_2;
  iVar2 = *(int *)(param_2 + 4);
  if ((*param_2 & 4) != 0) {
    FUN_00b85c4f(&local_18);
    iVar2 = (**(code **)(*param_1 + 0x10))
                      (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
    if (-1 < iVar2) {
      if (local_18 == 9) {
        piVar3 = *(int **)(pbVar1 + 8);
        iVar4 = 0;
        if (0 < *piVar3) {
          do {
            iVar2 = FUN_00b803d3(local_14,piVar3[1] * iVar4 + 8 + (int)piVar3,param_3);
            if (iVar2 < 0) goto LAB_00b8040a;
            piVar3 = *(int **)(pbVar1 + 8);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar3);
        }
        goto LAB_00b80534;
      }
      iVar2 = -0x7fcfffff;
    }
LAB_00b8040a:
    thunk_FUN_00b85cb4(&local_18);
    return iVar2;
  }
  if (*(int *)(iVar2 + 0x14) == 10) {
    iVar4 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(iVar2 + 4),&param_1);
    if (iVar4 < 0) {
      return iVar4;
    }
    if ((*pbVar1 & 1) == 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x14))
                        (param_1,*(undefined4 **)(pbVar1 + 8) + 1,**(undefined4 **)(pbVar1 + 8),0);
    }
    else {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0xc))(param_1,*(undefined4 *)(pbVar1 + 8));
    }
    if (iVar2 < 0) {
      return iVar2;
    }
    return 0;
  }
  FUN_00b85c4f(&local_18);
  FUN_00b9a7a5(pbVar1,&local_18);
  iVar4 = (**(code **)(*param_1 + 0x14))
                    (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
  local_18 = 0;
  if (iVar4 < 0) {
    thunk_FUN_00b85cb4(&local_18);
    return iVar4;
  }
  if (param_3 != 0) {
    if (DAT_01165e94 == -1) {
      iVar4 = FUN_00b757b1(DAT_019871d0,L"ClassOverride",&param_1);
      if (-1 < iVar4) {
        DAT_01165e94 = param_1[1];
      }
      if (DAT_01165e94 == -1) goto LAB_00b80534;
    }
    if (*(int *)(iVar2 + 4) == DAT_01165e94) {
      FUN_00b9a75f(pbVar1,param_3);
    }
  }
LAB_00b80534:
  thunk_FUN_00b85cb4(&local_18);
  return 0;
}

// ===== 00b8098e FUN_00b8098e

bool FUN_00b8098e(void)

{
  return 0 < DAT_01988590;
}



// ===== 00b83225 FUN_00b83225

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b83225(void)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_01988634 & 1) == 0) {
    _DAT_01988634 = _DAT_01988634 | 1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_00b8621a(&DAT_01988620,&local_14);
    FUN_0098982e(&LAB_00f014b6);
  }
  return &DAT_01988620;
}



// ===== 00b85aec FUN_00b85aec

int FUN_00b85aec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b858ef(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00b857ba(0);
  }
  return iVar1;
}



// ===== 00b88033 FUN_00b88033

bool FUN_00b88033(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined2 *)FUN_00427700(8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(int *)(puVar1 + 2) = *in_ECX;
    *in_ECX = (int)puVar1;
  }
  else {
    FUN_00b73c80();
  }
  return puVar1 != (undefined2 *)0x0;
}



// ===== 00b88d8e FUN_00b88d8e

wchar_t * FUN_00b88d8e(void)

{
  return L"XuiElement";
}



// ===== 00b893c3 FUN_00b893c3

undefined4 FUN_00b893c3(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88874(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b894d2 FUN_00b894d2

void FUN_00b894d2(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b8890f(local_14);
  FUN_00b7adf4(param_1,local_28);
  return;
}



// ===== 00b896dc FUN_00b896dc

void FUN_00b896dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88b33(param_2,0,1,param_3,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b8dec0 FUN_00b8dec0

undefined4 FUN_00b8dec0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x90);
  }
  return uVar2;
}



// ===== 00b90c2f FUN_00b90c2f

void FUN_00b90c2f(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 100;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0x30;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  return;
}



// ===== 00b970c6 FUN_00b970c6

void FUN_00b970c6(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}



// ===== 00b978f0 FUN_00b978f0

int FUN_00b978f0(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x14;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        FUN_00b85c4f(param_1);
        param_1 = param_1 + 0x14;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b98c5e FUN_00b98c5e

undefined4 FUN_00b98c5e(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b98ba5(&local_8);
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(*in_ECX);
  FUN_00b7adf4(uVar1,puVar2);
  return local_8;
}



// ===== 00b9ac02 FUN_00b9ac02

void FUN_00b9ac02(void)

{
  FUN_00b9ab04(0x7da);
  w_memset();
  return;
}



// ===== 00b9b06d FUN_00b9b06d

void FUN_00b9b06d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b9ac84(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00b9bac9 FUN_00b9bac9

void FUN_00b9bac9(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb8);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  return;
}



// ===== 00b9c978 FUN_00b9c978

void FUN_00b9c978(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_8 [4];
  
  iVar2 = param_1;
  uVar4 = *(uint *)(in_ECX + 0x68);
  if (param_1 < (int)uVar4) {
    FUN_00b9addb(param_1 + -4);
  }
  else if (uVar4 != ~uVar4) {
    do {
      if (iVar2 <= (int)uVar4) {
        return;
      }
      iVar3 = FUN_00b9c64e(iVar2,local_8,&param_1);
      if (iVar3 != 0) {
        return;
      }
      uVar1 = *(uint *)(in_ECX + 0x68);
      FUN_00b9addb(uVar1 + 4);
      uVar4 = *(uint *)(in_ECX + 0x68);
    } while (uVar4 != uVar1);
  }
  return;
}



// ===== 00b9e849 FUN_00b9e849

int FUN_00b9e849(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 3) {
      iVar1 = FUN_00b9e169(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9f992 FUN_00b9f992

void FUN_00b9f992(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== 00ba1ad2 FUN_00ba1ad2

void FUN_00ba1ad2(void)

{
  FUN_00ba1a86(0x7d2);
  w_memset();
  return;
}



// ===== 00ba40b7 FUN_00ba40b7

void FUN_00ba40b7(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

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
  (**(code **)(*(int *)*param_1 + 0x34))((int *)*param_1,0,1,3);
  (**(code **)(*(int *)*param_1 + 0x34))((int *)*param_1,0,2,3);
  FUN_00ba3e2b(2,2);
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



// ===== 00ba9c1f FUN_00ba9c1f

int FUN_00ba9c1f(short *param_1,float param_2,uint param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  piVar2 = param_5;
  if ((param_5 == (int *)0x0) || (param_2 < 1.0)) {
    return -0x7ff8ffa9;
  }
  param_3 = param_3 & 0xe;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    piVar3 = (int *)FUN_00b7f8fd();
  }
  else {
    piVar3 = (int *)FUN_00b7f7a5(param_1);
  }
  if (((piVar3 == (int *)0x0) || (piVar3[1] == 0)) || (*piVar3 == 0)) {
    return -0x7fff0001;
  }
  bVar6 = DAT_01988bd5 == '\0';
  *piVar2 = 0;
  if (bVar6) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 150.0;
    if (param_2 <= 150.0) goto LAB_00ba9ca0;
  }
  param_2 = fVar1;
LAB_00ba9ca0:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  param_1 = (short *)FUN_00ba808a(piVar3,param_2,param_3);
  if ((param_1 == (short *)0x0) &&
     (iVar4 = FUN_00ba9ba3(piVar3,param_2,param_3,&param_1), iVar4 < 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    return iVar4;
  }
  iVar4 = (int)param_1;
  uVar5 = FUN_00ba42d8();
  *(undefined4 *)(iVar4 + 0x10) = uVar5;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  *param_5 = iVar4;
  return 0;
}



// ===== 00bab540 FUN_00bab540

int FUN_00bab540(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = FUN_00b75bf5(in_ECX,param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 4) = param_2;
    *(int **)(in_ECX + 0x28) = param_3;
    (**(code **)(*param_3 + 4))(param_3);
    *(undefined4 *)(in_ECX + 0x38) = param_5;
    *(undefined4 *)(in_ECX + 8) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0xc);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00bab740 FUN_00bab740

undefined4 FUN_00bab740(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  
  if (param_1 == param_3) {
    iVar3 = 0;
    if (0 < param_1) {
      pfVar2 = (float *)(param_4 + 4);
      do {
        if ((*(float *)(param_2 + iVar3 * 8) != pfVar2[-1]) ||
           (*pfVar2 != *(float *)((param_2 - param_4) + (int)pfVar2))) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        pfVar2 = pfVar2 + 2;
      } while (iVar3 < param_1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00bb1f0c FUN_00bb1f0c

void FUN_00bb1f0c(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c [40];
  undefined1 local_7c [96];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_7c;
  local_124 = 0;
  local_12c = 0;
  if (*(uint *)(in_ECX + 0x1c) < 0x118) {
    local_128 = -1;
    goto LAB_00bb1f4a;
  }
  iVar1 = in_ECX + 0x14;
  local_128 = FUN_00bb419d(iVar1,0,0x118,&local_120);
  if (-1 < local_128) {
    local_120 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_120,local_120._1_1_),local_120._2_1_),
                         local_120._3_1_);
    local_1c = CONCAT31(CONCAT21(CONCAT11((undefined1)local_1c,local_1c._1_1_),local_1c._2_1_),
                        local_1c._3_1_);
    local_18 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_18,local_18._1_1_),local_18._2_1_),
                        local_18._3_1_);
    local_14 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_14,local_14._1_1_),local_14._2_1_),
                        local_14._3_1_);
    local_10 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_10,local_10._1_1_),local_10._2_1_),
                        local_10._3_1_);
    local_c = CONCAT31(CONCAT21(CONCAT11((undefined1)local_c,local_c._1_1_),local_c._2_1_),
                       local_c._3_1_);
    if (((local_c == 0x10000) && (local_18 == *(int *)(in_ECX + 0x1c))) &&
       (local_1c <= local_18 - 0x100U)) {
      local_128 = FUN_00bb40ba(iVar1,0x104,local_1c,&local_12c);
      if (-1 < local_128) {
        *(undefined4 *)(in_ECX + 0x28) = local_10;
        iVar2 = FUN_00427700(local_10);
        *(int *)(in_ECX + 0x20) = iVar2;
        if (iVar2 == 0) {
          local_128 = -8;
        }
        else {
          iVar2 = thunk_FUN_00bb325b(iVar2,(undefined4 *)(in_ECX + 0x28),local_12c + 0x14,local_14);
          if (iVar2 != 0) {
            FUN_00427720(*(undefined4 *)(in_ECX + 0x20));
            *(undefined4 *)(in_ECX + 0x20) = 0;
            goto LAB_00bb20cd;
          }
          *(undefined4 *)(in_ECX + 0x10) = 1;
          puVar3 = local_11c;
          puVar4 = (undefined4 *)(in_ECX + 0x30);
          for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
        }
      }
    }
    else {
LAB_00bb20cd:
      local_124 = 0x80004005;
    }
  }
  if (local_12c != 0) {
    FUN_00bb417a(iVar1,local_12c);
  }
// ===== 00bb496d FUN_00bb496d

void FUN_00bb496d(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    FUN_00427720(iVar1);
    *(int *)(param_1 + 0x124) = 0;
  }
  FUN_00bb65c5(param_1 + 0x180);
  iVar1 = *(int *)(param_1 + 0x198);
  if (iVar1 != 0) {
    FUN_00427720(iVar1);
    *(int *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x128);
  if (iVar1 != 0) {
    FUN_00427720(iVar1);
    *(int *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
  }
  return;
}



// ===== 00bcd220 FUN_00bcd220

void FUN_00bcd220(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_1c [28];
  
  if (param_5 == -1) {
    uStack_3c = (undefined1 *)0xbcd23c;
    param_5 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    piStack_44 = *(int **)(in_ECX + 4);
    uStack_3c = auStack_1c;
    uStack_48 = 0xbcd261;
    iStack_40 = param_4;
    (**(code **)(*piStack_44 + 0x44))();
    uStack_48 = 0x10;
    (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),param_4,auStack_1c + -0x18,0)
    ;
    FUN_00bccc20(param_1,&uStack_3c,&uStack_48);
    (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),param_4);
  }
  return;
}



// ===== 00bce4c0 FUN_00bce4c0

void FUN_00bce4c0(void)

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



// ===== 00bd6060 FUN_00bd6060

void FUN_00bd6060(void)

{
  FUN_00bd5d50();
  return;
}



// ===== 00bd66d0 FUN_00bd66d0

void FUN_00bd66d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00bd91a0 FUN_00bd91a0

int FUN_00bd91a0(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00beb090 FUN_00beb090

float10 FUN_00beb090(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
                    float param_7)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_7 -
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
                             param_6 * ((*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) *
                                        param_1[8] +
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



// ===== 00bf2260 FUN_00bf2260

float10 FUN_00bf2260(float *param_1,int param_2,int param_3)

{
  return (float10)(param_1[3] -
                  (*(float *)(param_3 + 0x24) * param_1[9] + *(float *)(param_2 + 0x24) * param_1[5]
                   + param_1[1] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
                   *(float *)(param_3 + 0x20) * param_1[8] + *(float *)(param_2 + 0x20) * param_1[4]
                   + *param_1 * (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) +
                  *(float *)(param_3 + 0x28) * param_1[10] + *(float *)(param_2 + 0x28) * param_1[6]
                  + param_1[2] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18))));
}



// ===== 00c0aae0 FUN_00c0aae0

void FUN_00c0aae0(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  byte bVar16;
  byte bVar17;
  
  pfVar1 = param_1 + *(int *)(param_2 + 8) * 8 + 0x19;
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar5 = ABS(*(float *)(param_2 + 0x10)) * fVar2 + ABS(*(float *)(param_2 + 0x20)) * fVar3;
  fVar4 = ABS(*(float *)(param_2 + 0x24)) * fVar3 + ABS(*(float *)(param_2 + 0x14)) * fVar2;
  fVar3 = ABS(*(float *)(param_2 + 0x28)) * fVar3 + ABS(*(float *)(param_2 + 0x18)) * fVar2;
  fVar2 = *param_1;
  if (1e+06 <= ABS(*(float *)(param_2 + 0x10))) {
    bVar17 = 0;
  }
  else {
    bVar17 = 8;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x14))) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x18))) {
    bVar9 = 0;
  }
  else {
    bVar9 = 2;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x20))) {
    bVar14 = 0;
  }
  else {
    bVar14 = 8;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x24))) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x28))) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (*(float *)(param_2 + 0x10) == *(float *)(param_2 + 0x10)) {
    bVar15 = 8;
  }
  else {
    bVar15 = 0;
  }
  if (*(float *)(param_2 + 0x14) == *(float *)(param_2 + 0x14)) {
    bVar11 = 4;
  }
  else {
    bVar11 = 0;
  }
  if (*(float *)(param_2 + 0x18) == *(float *)(param_2 + 0x18)) {
    bVar7 = 2;
  }
// ===== 00c1c550 FUN_00c1c550

void FUN_00c1c550(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_1[5];
  fVar5 = param_1[1];
  fVar6 = param_1[9];
  fVar7 = param_1[6];
  fVar8 = param_1[2];
  fVar9 = param_1[10];
  fVar10 = param_3[4];
  fVar11 = param_3[5];
  fVar12 = param_3[6];
  fVar13 = param_1[0x21];
  fVar14 = param_1[0x1d];
  fVar15 = param_1[0x25];
  fVar16 = param_1[0x22];
  fVar17 = param_1[0x1e];
  fVar18 = param_1[0x26];
  fVar25 = *param_2 - *param_3;
  fVar26 = param_2[1] - param_3[1];
  fVar27 = param_2[2] - param_3[2];
  fVar19 = param_1[0x3c];
  fVar20 = param_1[0x3d];
  fVar21 = param_1[0x3e];
  fVar22 = param_1[0x41];
  fVar23 = param_1[0x40];
  fVar24 = param_1[0x42];
  *param_4 = param_1[0x39] * fVar26 + param_1[0x38] * fVar25 + fVar27 * param_1[0x3a] +
             ((fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8]) -
             (fVar10 * param_1[0x1c] + fVar11 * param_1[0x20] + fVar12 * param_1[0x24]));
  param_4[1] = ((fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2) -
               (fVar15 * fVar12 + fVar14 * fVar10 + fVar13 * fVar11)) +
               fVar21 * fVar27 + fVar25 * fVar19 + fVar20 * fVar26;
  param_4[2] = ((fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1) -
               (fVar10 * fVar17 + fVar16 * fVar11 + fVar18 * fVar12)) +
               fVar22 * fVar26 + fVar23 * fVar25 + fVar24 * fVar27;
  param_4[3] = 0.0;
  return;
}



